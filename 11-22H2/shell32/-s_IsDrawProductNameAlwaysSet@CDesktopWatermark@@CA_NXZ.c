/*
 * XREFs of ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800C4840
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x1800ABF90 (DoesDesktopHaveWatermarkText.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180149F74 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool CDesktopWatermark::s_IsDrawProductNameAlwaysSet(void)
{
  int v0; // r14d
  int v1; // edi
  void *v2; // rbx
  int v4; // r15d
  unsigned __int8 *v5; // r12
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r10
  int v12; // eax
  void *v13; // r10
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  size_t v19; // rdx
  int v20; // r9d
  int v21; // eax
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r9d
  unsigned int v26; // esi
  HANDLE v27; // rax
  void *v28; // rax
  void *v29; // rsi
  unsigned int v30; // r11d
  _DWORD *v31; // rax
  int v32; // r10d
  int v33; // eax
  int v34; // r10d
  unsigned int *v35; // rax
  int v36; // r9d
  unsigned int v37; // r10d
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  size_t v42; // rdx
  int v43; // r10d
  unsigned int v44; // r10d
  int v45; // eax
  unsigned int *v46; // r11
  __int64 v47; // r11
  unsigned int v48; // r10d
  unsigned int v49; // r9d
  unsigned int *v50; // r11
  _QWORD *v51; // rax
  size_t v52; // rcx
  unsigned int *v53; // r9
  __int64 v54; // r9
  unsigned int v55; // r10d
  _DWORD *v56; // r9
  unsigned int *v57; // r9
  __int64 v58; // r9
  _DWORD *v59; // r9
  __int64 v60; // r11
  void *v61; // rcx
  int v62; // eax
  __int64 v63; // r11
  int v64; // r10d
  unsigned int v65; // r11d
  __int64 v66; // rcx
  unsigned int v67; // r9d
  unsigned int v68; // r11d
  unsigned int v69; // r11d
  unsigned int v70; // r11d
  unsigned int v71; // r11d
  int v72; // r9d
  _DWORD *v73; // rax
  unsigned int *v74; // r9
  __int64 v75; // r9
  unsigned int v76; // r10d
  _DWORD *v77; // r9
  _DWORD *v78; // rax
  unsigned int *v79; // r9
  __int64 v80; // r9
  unsigned int v81; // r10d
  unsigned int *v82; // r9
  unsigned __int64 v83; // rdx
  int v84; // r9d
  unsigned int v85; // r10d
  int v86; // r15d
  unsigned int v87; // ecx
  unsigned int v88; // esi
  HANDLE v89; // rax
  SIZE_T v90; // r9
  void *v91; // r9
  __int64 v92; // rcx
  char *v93; // r9
  void *v94; // r10
  HANDLE v95; // rax
  unsigned __int8 *v96; // r15
  unsigned __int8 v97; // al
  unsigned __int64 v98; // rcx
  int v99; // r11d
  unsigned __int8 *v100; // r9
  unsigned int v101; // r10d
  unsigned int v102; // r8d
  int v103; // r11d
  char v104; // bl
  int v105; // ecx
  _BYTE *v106; // rdx
  unsigned int v107; // r11d
  int v108; // r15d
  unsigned int v109; // ecx
  unsigned int v110; // edi
  char v111; // r14
  unsigned __int8 *v112; // r12
  size_t v113; // rdi
  _BYTE *v114; // r13
  int v115; // r15d
  int v116; // r14d
  int v117; // esi
  int v118; // r9d
  int v119; // r8d
  int v120; // ecx
  int v121; // r9d
  int v122; // r8d
  int v123; // r11d
  int v124; // r10d
  int v125; // edx
  int v126; // r10d
  int v127; // r11d
  int v128; // r10d
  int v129; // r11d
  unsigned int v130; // r10d
  int v131; // r11d
  int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  int v135; // r11d
  int v136; // r10d
  unsigned int v137; // r11d
  unsigned int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  unsigned int v147; // r11d
  int v148; // r10d
  unsigned int v149; // ecx
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  HANDLE v158; // rax
  _DWORD *v159; // rax
  int v160; // r15d
  HANDLE v161; // rax
  LPVOID v162; // rdx
  void *v163; // rax
  _QWORD *v164; // rax
  void *v165; // rcx
  _QWORD *v166; // r15
  HANDLE v167; // rax
  LPVOID v168; // rax
  _OWORD *v169; // rcx
  HANDLE v170; // rax
  LPVOID v171; // rax
  _QWORD *v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  void *v177; // rdx
  HANDLE v178; // rax
  _QWORD *v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  unsigned int *v184; // r10
  void *v185; // r9
  int v186; // eax
  __int64 v187; // rdx
  unsigned int v188; // r11d
  int v189; // r15d
  __int64 v190; // r10
  unsigned int v191; // r11d
  __int64 v192; // r10
  unsigned int v193; // esi
  HANDLE v194; // rax
  _DWORD *v195; // rax
  int v196; // eax
  const void **v197; // r9
  void *v198; // rcx
  _DWORD *v199; // r9
  LPVOID v200; // rcx
  __int64 v201; // r9
  void *v202; // r10
  void *v203; // r11
  _DWORD *v204; // r9
  LPVOID v205; // rcx
  __int64 v206; // r9
  void *v207; // r10
  void *v208; // r11
  unsigned int v209; // eax
  HANDLE v210; // rax
  _QWORD *v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  _QWORD *v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  int v224; // r9d
  __int64 v225; // r11
  int *v226; // rax
  HANDLE v227; // rax
  int v228; // eax
  unsigned int v229; // ecx
  void *v230; // r10
  void *v231; // r11
  unsigned int v232; // eax
  void *v233; // r10
  void *v234; // r11
  _DWORD *v235; // rcx
  _DWORD *v236; // rcx
  unsigned int v237; // ecx
  void *v238; // r10
  SIZE_T v239; // r11
  unsigned int v240; // r15d
  HANDLE v241; // rax
  void *v242; // rax
  void *v243; // rcx
  void *v244; // rax
  FARPROC ProcAddress; // rax
  int v246; // eax
  unsigned int v247; // edx
  void *v248; // r10
  void *v249; // r8
  unsigned __int8 *v250; // r11
  void *v251; // rax
  void *v252; // rcx
  signed int LastError; // eax
  void *v254; // r11
  SIZE_T v255; // r15
  void *v256; // r10
  unsigned int *v257; // rdi
  SIZE_T v258; // r8
  unsigned int v259; // eax
  unsigned int v260; // r8d
  unsigned int v261; // r8d
  void *v262; // rax
  HANDLE v263; // rax
  _QWORD *v264; // rax
  unsigned int *v265; // r8
  int v266; // r15d
  HANDLE v267; // rax
  void *v268; // rcx
  void *v269; // r9
  HANDLE v270; // rax
  void *v271; // rcx
  void *v272; // rdx
  void *v273; // rcx
  void *v274; // rax
  SIZE_T v275; // rax
  unsigned int v276; // r15d
  HANDLE v277; // rax
  void *v278; // rcx
  _QWORD *v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  unsigned int *v284; // r10
  _QWORD *v285; // rsi
  void *v286; // r15
  HANDLE v287; // rax
  void *v288; // r15
  HANDLE v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  HANDLE v292; // rax
  char v293; // r15
  void *v294; // rax
  unsigned __int64 v295; // rdx
  SIZE_T v296; // r8
  SIZE_T v297; // rcx
  unsigned __int8 *v298; // rdi
  int v299; // ecx
  unsigned int v300; // ecx
  int v301; // r15d
  unsigned int v302; // r15d
  int v303; // ecx
  _BYTE *v304; // r8
  unsigned int v305; // ebx
  unsigned int v306; // eax
  int v307; // r9d
  SIZE_T v308; // r11
  char v309; // r10
  unsigned int v310; // r10d
  int v311; // r11d
  _BYTE *v312; // r13
  int v313; // ebx
  unsigned __int8 *v314; // r12
  int v315; // r14d
  size_t v316; // rdx
  unsigned int v317; // esi
  int v318; // r9d
  int v319; // r8d
  int v320; // eax
  int v321; // r9d
  int v322; // r15d
  int v323; // r8d
  int v324; // r10d
  int v325; // r15d
  unsigned int v326; // r10d
  int v327; // r15d
  int v328; // r10d
  unsigned int v329; // r15d
  int v330; // r10d
  int v331; // r15d
  int v332; // r10d
  unsigned int v333; // r15d
  int v334; // r10d
  int v335; // r15d
  unsigned int v336; // r10d
  int v337; // r15d
  int v338; // r10d
  int v339; // r15d
  int v340; // r10d
  int v341; // r15d
  int v342; // r10d
  int v343; // r15d
  int v344; // r10d
  unsigned int v345; // r15d
  int v346; // r10d
  int v347; // ecx
  int v348; // eax
  int v349; // r10d
  int v350; // ecx
  int v351; // r15d
  int v352; // r15d
  int v353; // r10d
  int v354; // r15d
  int v355; // r10d
  int v356; // r15d
  int v357; // r10d
  unsigned __int64 i; // rax
  int v359; // r15d
  void *v360; // r9
  void *v361; // r11
  void *v362; // r10
  void *v363; // r10
  void *v364; // r11
  void *v365; // r11
  void *v366; // r10
  void *v367; // r10
  void *v368; // r11
  void *v369; // rcx
  void *v370; // rax
  void *v371; // r10
  unsigned int *v372; // r10
  __int64 v373; // r10
  void *v374; // r11
  SIZE_T v375; // rdx
  size_t v376; // r8
  unsigned int v377; // edx
  HANDLE v378; // rax
  void *v379; // rcx
  LPVOID v380; // rcx
  unsigned int v381; // r10d
  int v382; // r9d
  int v383; // r9d
  __int64 v384; // r11
  size_t *v385; // rax
  LPVOID v386; // rcx
  unsigned int v387; // r10d
  int v388; // r9d
  int v389; // r9d
  __int64 v390; // r11
  _DWORD *v391; // rax
  LPVOID v392; // rcx
  unsigned int v393; // r10d
  int v394; // r9d
  int v395; // r9d
  __int64 v396; // r11
  LPVOID v397; // rax
  LPVOID v398; // rcx
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r9d
  int v402; // r11d
  _DWORD *v403; // rax
  _DWORD *v404; // rcx
  int v405; // r11d
  int v406; // eax
  int v407; // r11d
  _DWORD *v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  unsigned __int8 *v415; // r12
  void *v416; // r13
  HANDLE v417; // rax
  unsigned __int8 *v418; // rax
  HANDLE v419; // rax
  _QWORD *v420; // rax
  int v421; // eax
  void *v422; // r9
  unsigned int v423; // r11d
  unsigned int v424; // r11d
  unsigned int v425; // r11d
  unsigned int v426; // esi
  HANDLE v427; // rax
  void *v428; // rax
  unsigned int v429; // r11d
  _DWORD *v430; // rax
  int v431; // eax
  unsigned int *v432; // r10
  __int64 v433; // r10
  unsigned int v434; // r9d
  unsigned int *v435; // r10
  unsigned int v436; // r11d
  int v437; // r9d
  unsigned int *v438; // r10
  __int64 v439; // r10
  unsigned int v440; // r9d
  _DWORD *v441; // r10
  int v442; // r9d
  unsigned int *v443; // r10
  __int64 v444; // r10
  unsigned int v445; // r9d
  _DWORD *v446; // r10
  _QWORD *v447; // rax
  SIZE_T v448; // rcx
  __int64 v449; // rcx
  unsigned int v450; // r9d
  unsigned __int64 v451; // rdx
  int v452; // esi
  unsigned int v453; // r9d
  unsigned int v454; // ecx
  unsigned int v455; // esi
  HANDLE v456; // rax
  _DWORD *v457; // rax
  int v458; // eax
  SIZE_T v459; // r9
  size_t v460; // rcx
  int v461; // eax
  SIZE_T v462; // r9
  HANDLE v463; // rax
  int v464; // esi
  unsigned __int8 *v465; // rsi
  unsigned __int8 v466; // al
  unsigned __int64 v467; // rcx
  int v468; // r11d
  size_t v469; // rcx
  unsigned __int8 *v470; // r8
  unsigned int v471; // r10d
  int v472; // edx
  unsigned int v473; // ecx
  int v474; // r11d
  char v475; // di
  int v476; // r9d
  _BYTE *v477; // rsi
  unsigned int v478; // r11d
  unsigned int v479; // r9d
  unsigned int v480; // ecx
  int v481; // ebx
  char v482; // r14
  size_t v483; // rsi
  _BYTE *v484; // r13
  int v485; // r15d
  unsigned __int8 *v486; // r12
  size_t v487; // rdi
  int v488; // r14d
  int v489; // esi
  int v490; // r9d
  int v491; // r8d
  int v492; // ecx
  int v493; // r9d
  int v494; // r8d
  int v495; // r11d
  int v496; // edx
  int v497; // r11d
  int v498; // r10d
  int v499; // r11d
  unsigned int v500; // r10d
  int v501; // r11d
  int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  unsigned int v507; // r11d
  unsigned int v508; // r10d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  unsigned int v517; // r11d
  int v518; // r10d
  unsigned int v519; // r11d
  int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  void *v528; // rbx
  HANDLE v529; // rax
  _QWORD *v530; // rsi
  int v531; // esi
  void *v532; // rax
  HANDLE v533; // rax
  void *v534; // rax
  HANDLE v535; // rax
  _OWORD *v536; // rax
  HANDLE v537; // rax
  LPVOID v538; // rax
  _QWORD *v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  LPVOID v544; // rdx
  HANDLE v545; // rax
  _QWORD *v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  unsigned int *v551; // r9
  __int64 v552; // rdx
  int v553; // esi
  unsigned int v554; // r10d
  __int64 v555; // r9
  unsigned int v556; // r10d
  __int64 v557; // r9
  unsigned int v558; // ebx
  HANDLE v559; // rax
  _DWORD *v560; // rax
  int v561; // eax
  const void **v562; // r9
  void *v563; // rcx
  _DWORD *v564; // r9
  LPVOID v565; // rcx
  int v566; // eax
  __int64 v567; // r9
  void *v568; // r10
  _DWORD *v569; // r9
  LPVOID v570; // rcx
  int v571; // eax
  __int64 v572; // r9
  void *v573; // r10
  HANDLE v574; // rax
  _QWORD *v575; // rbx
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  _QWORD *v587; // rbx
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  _DWORD *v597; // rbx
  LPVOID v598; // rcx
  int *v599; // rax
  unsigned int v600; // r9d
  int v601; // r11d
  void *v602; // rsi
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  int v608; // ebx
  HANDLE v609; // rax
  int v610; // eax
  unsigned int v611; // ecx
  void *v612; // r9
  void *v613; // r11
  unsigned int v614; // eax
  void *v615; // r9
  void *v616; // r11
  _DWORD *v617; // rcx
  int v618; // r11d
  _DWORD *v619; // rcx
  int v620; // r11d
  unsigned int v621; // ecx
  unsigned int v622; // r11d
  void *v623; // r9
  SIZE_T v624; // r10
  unsigned int v625; // esi
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r11
  void *v629; // rax
  FARPROC v630; // rax
  int v631; // eax
  unsigned int v632; // edx
  void *v633; // r8
  void *v634; // rcx
  unsigned __int8 *v635; // r9
  void *v636; // r10
  void *v637; // rax
  signed int v638; // eax
  void *v639; // r9
  void *v640; // r10
  SIZE_T v641; // rsi
  unsigned int *v642; // rdi
  __int64 v643; // rcx
  unsigned int *v644; // r8
  unsigned int v645; // edi
  unsigned int v646; // ecx
  unsigned __int64 v647; // rax
  unsigned int v648; // r8d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  unsigned int *v651; // r8
  int v652; // esi
  HANDLE v653; // rax
  void *v654; // rcx
  void *v655; // r9
  HANDLE v656; // rax
  void *v657; // rcx
  void *v658; // rdx
  void *v659; // rax
  void *v660; // rcx
  size_t v661; // rax
  unsigned int v662; // esi
  HANDLE v663; // rax
  void *v664; // rcx
  _QWORD *v665; // rax
  HANDLE v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  unsigned int *v670; // r9
  _QWORD *v671; // rbx
  void *v672; // rsi
  HANDLE v673; // rax
  void *v674; // rsi
  HANDLE v675; // rax
  void *v676; // rsi
  HANDLE v677; // rax
  HANDLE v678; // rax
  char v679; // si
  void *v680; // rdx
  DirectUI *v681; // r10
  SIZE_T v682; // rax
  void *v683; // r11
  size_t v684; // r9
  int v685; // r15d
  unsigned __int8 *v686; // rdi
  int v687; // ecx
  unsigned int v688; // ecx
  int v689; // esi
  int v690; // ecx
  unsigned int v691; // esi
  int v692; // ecx
  unsigned int v693; // r10d
  int v694; // r9d
  _BYTE *v695; // rax
  unsigned int v696; // r8d
  char v697; // r11
  int v698; // ecx
  _BYTE *v699; // r13
  int v700; // r14d
  unsigned __int8 *v701; // r12
  __int64 v702; // r11
  unsigned int v703; // ebx
  int v704; // r15d
  int v705; // r10d
  int v706; // r9d
  int v707; // eax
  unsigned int v708; // r10d
  int v709; // esi
  int v710; // r9d
  int v711; // r8d
  int v712; // esi
  unsigned int v713; // r8d
  int v714; // esi
  int v715; // r8d
  unsigned int v716; // esi
  int v717; // r8d
  int v718; // esi
  int v719; // r8d
  unsigned int v720; // esi
  int v721; // r8d
  int v722; // esi
  unsigned int v723; // r8d
  int v724; // esi
  int v725; // r8d
  int v726; // esi
  int v727; // r8d
  int v728; // esi
  int v729; // r8d
  int v730; // esi
  unsigned int v731; // r8d
  int v732; // ecx
  int v733; // esi
  int v734; // esi
  int v735; // ecx
  int v736; // esi
  int v737; // ecx
  int v738; // esi
  int v739; // ecx
  unsigned __int64 j; // rax
  void *v741; // rdi
  int v742; // esi
  void *v743; // r10
  void *v744; // r9
  void *v745; // r9
  char *v746; // r10
  void *v747; // r11
  void *v748; // r10
  void *v749; // r9
  void *v750; // r11
  int v751; // eax
  void *v752; // r11
  void *v753; // r9
  void *v754; // r10
  void *v755; // r11
  void *v756; // rdi
  void *v757; // r9
  LPVOID v758; // rcx
  unsigned int *v759; // rcx
  void *v760; // r10
  void *v761; // r11
  SIZE_T v762; // rax
  HANDLE v763; // rax
  SIZE_T v764; // rdi
  void *v765; // rcx
  LPVOID v766; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v767; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v768; // [rsp+48h] [rbp-C0h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-B8h] BYREF
  size_t v770; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v771; // [rsp+60h] [rbp-A8h]
  LPVOID v772; // [rsp+68h] [rbp-A0h]
  LPVOID v773; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 *v774; // [rsp+78h] [rbp-90h]
  unsigned int v775; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v776; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v777; // [rsp+90h] [rbp-78h] BYREF
  void *v778; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v779; // [rsp+A0h] [rbp-68h]
  _DWORD v780[3]; // [rsp+A4h] [rbp-64h] BYREF
  SIZE_T v781; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v782; // [rsp+B8h] [rbp-50h]
  SIZE_T v783; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v784; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v785; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v787; // [rsp+E0h] [rbp-28h] BYREF
  size_t Size; // [rsp+E8h] [rbp-20h] BYREF
  void *Src; // [rsp+F0h] [rbp-18h]
  size_t v790; // [rsp+F8h] [rbp-10h] BYREF
  void *v791; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v792; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v793; // [rsp+110h] [rbp+8h]
  LPVOID v794; // [rsp+118h] [rbp+10h]
  size_t v795; // [rsp+120h] [rbp+18h] BYREF
  void *v796; // [rsp+128h] [rbp+20h]
  void *v797; // [rsp+130h] [rbp+28h]
  SIZE_T v798; // [rsp+138h] [rbp+30h] BYREF
  void *v799; // [rsp+140h] [rbp+38h] BYREF
  LPVOID v800; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v801; // [rsp+150h] [rbp+48h]
  int v802; // [rsp+154h] [rbp+4Ch]
  unsigned int v803; // [rsp+158h] [rbp+50h] BYREF
  int v804; // [rsp+15Ch] [rbp+54h]
  unsigned int v805; // [rsp+160h] [rbp+58h] BYREF
  LPVOID v806[2]; // [rsp+168h] [rbp+60h]
  unsigned int v807; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v808; // [rsp+17Ch] [rbp+74h] BYREF
  LPVOID v809[2]; // [rsp+180h] [rbp+78h]
  unsigned int v810; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v811; // [rsp+194h] [rbp+8Ch] BYREF
  int v812; // [rsp+198h] [rbp+90h]
  int v813; // [rsp+19Ch] [rbp+94h]
  void *v814; // [rsp+1A0h] [rbp+98h]
  int *v815; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE phModule; // [rsp+1B8h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v818; // [rsp+1CCh] [rbp+C4h]
  _QWORD v819[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v820; // [rsp+1E8h] [rbp+E0h]
  unsigned int v821; // [rsp+1ECh] [rbp+E4h]
  int v822; // [rsp+1F0h] [rbp+E8h]
  _QWORD v823[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v824; // [rsp+208h] [rbp+100h]
  unsigned int v825; // [rsp+20Ch] [rbp+104h]
  int v826; // [rsp+210h] [rbp+108h]
  __int64 v827; // [rsp+220h] [rbp+118h]
  __int64 v828; // [rsp+228h] [rbp+120h]
  __int64 v829; // [rsp+238h] [rbp+130h]
  __int64 v830; // [rsp+240h] [rbp+138h]
  LPVOID v831; // [rsp+258h] [rbp+150h] BYREF
  LPVOID lpMem; // [rsp+260h] [rbp+158h]

  v0 = 0;
  v1 = 0;
  v812 = 0;
  v815 = 0LL;
  v802 = 0;
  v813 = 0;
  v799 = 0LL;
  LODWORD(v792) = 0;
  v814 = LocalAlloc(0x40u, 4uLL);
  v2 = v814;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v799);
  if ( !v2 )
  {
    v799 = 0LL;
    v4 = -2147024882;
    goto LABEL_876;
  }
  v799 = v2;
  *(_OWORD *)v806 = 0LL;
  v5 = 0LL;
  Src = 0LL;
  v6 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v804 = -1;
  v801 = 56;
  v4 = -1073741801;
  if ( !v8 )
    goto LABEL_39;
  v5 = v8;
  *(_OWORD *)v8 = xmmword_180824B30[0];
  *((_OWORD *)v8 + 1) = *((_OWORD *)&_ImageBase + 533684);
  *((_OWORD *)v8 + 2) = *((_OWORD *)&_ImageBase + 533685);
  *((_OWORD *)v8 + 3) = *((_OWORD *)&_ImageBase + 533686);
  *((_OWORD *)v8 + 4) = *((_OWORD *)&_ImageBase + 533687);
  *((_OWORD *)v8 + 5) = *((_OWORD *)&_ImageBase + 533688);
  *((_OWORD *)v8 + 6) = *((_OWORD *)&_ImageBase + 533689);
  *((_OWORD *)v8 + 7) = *((_OWORD *)&_ImageBase + 533690);
  *((_OWORD *)v8 + 8) = xmmword_180824B30[8];
  *((_OWORD *)v8 + 9) = xmmword_180824B30[9];
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  if ( !v10 )
    goto LABEL_39;
  *v10 = qword_180824B20;
  v790 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v767) = RtlUIntAdd(4LL, 4LL, &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
  {
    v6 = v11;
    goto LABEL_508;
  }
  v12 = RtlUIntAdd(0LL, v775, &dwBytes);
  v4 = v12 | 0x10000000;
  v6 = v13;
  LODWORD(v767) = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  LODWORD(v767) = RtlUIntAdd(4LL, 160LL, &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
    goto LABEL_508;
  v14 = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
  v4 = v15 | v14;
  LODWORD(v767) = v15 | v14;
  if ( (v15 | v14) < 0 )
    goto LABEL_508;
  LODWORD(v767) = RtlUIntAdd(4LL, 8LL, &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
    goto LABEL_508;
  v16 = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
  v4 = v17 | v16;
  LODWORD(v767) = v17 | v16;
  if ( (v17 | v16) < 0 )
    goto LABEL_508;
  LODWORD(v767) = RtlUIntAdd(4LL, 8LL, &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
    goto LABEL_508;
  v18 = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
  v4 = v20 | v18;
  LODWORD(v767) = v20 | v18;
  if ( (v20 | v18) < 0 )
    goto LABEL_508;
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v19, &pcchLength) < 0 )
    goto LABEL_95;
  LODWORD(v767) = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
    goto LABEL_508;
  v21 = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
  v4 = v21 | 0x10000000;
  LODWORD(v767) = v21 | 0x10000000;
  if ( v21 < 0 )
    goto LABEL_508;
  LODWORD(v767) = RtlUIntAdd(4LL, 4LL, &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
    goto LABEL_508;
  v22 = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
  v4 = v23 | v22;
  LODWORD(v767) = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_508;
  LODWORD(v767) = RtlUIntAdd(4LL, 4LL, &v775);
  v4 = v767;
  if ( (v767 & 0x80000000) != 0LL )
    goto LABEL_508;
  v24 = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
  v4 = v25 | v24;
  LODWORD(v767) = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_508;
  HIDWORD(Size) = dwBytes;
  v26 = dwBytes;
  v27 = GetProcessHeap();
  v28 = HeapAlloc(v27, 8u, v26);
  if ( v28 )
  {
    Src = v28;
    LODWORD(Size) = 0;
    v782 = v814;
    v774 = v5;
    v29 = v814;
    v831 = v28;
    v770 = (size_t)v28;
    v776 = v6;
    LODWORD(v781) = 8;
    LODWORD(v767) = RtlULongLongAdd(v28, 4LL, &v787);
    v4 = v767;
    if ( (v767 & 0x80000000) != 0LL )
      goto LABEL_508;
    if ( (char *)v831 + 8 > (char *)Src + HIDWORD(Size) )
      goto LABEL_94;
    v31 = v787;
    *(_DWORD *)v831 = 4;
    *v31 = 0;
    v32 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v30 )
      goto LABEL_38;
    if ( Src )
    {
      v35 = (unsigned int *)Src;
      *(_QWORD *)&v780[1] = Src;
      v770 = (size_t)Src;
      v775 = 0;
      if ( v32 )
      {
        while ( 1 )
        {
          LODWORD(v767) = RtlUIntAdd(4LL, *v35, &v783);
          v4 = v767;
          if ( (v767 & 0x80000000) != 0LL )
            goto LABEL_508;
          LODWORD(v767) = RtlULongLongAdd(*(_QWORD *)&v780[1], (unsigned int)v783, &v770);
          v4 = v767;
          if ( (v767 & 0x80000000) != 0LL )
            goto LABEL_508;
          if ( ++v775 >= v37 )
            break;
          v35 = (unsigned int *)v770;
          *(_QWORD *)&v780[1] = v770;
        }
        v774 = v5;
        v35 = (unsigned int *)v770;
        *(_QWORD *)&v780[1] = v770;
        v776 = v6;
        LODWORD(v781) = v36;
        v782 = v29;
      }
      LODWORD(v767) = RtlULongLongAdd(v35, 4LL, &v787);
      v4 = v767;
      if ( (v767 & 0x80000000) != 0LL )
      {
LABEL_44:
        if ( v4 < 0 )
          goto LABEL_508;
LABEL_45:
        if ( v6 )
        {
          if ( !(_DWORD)v781 )
            goto LABEL_38;
        }
        else if ( (_DWORD)v781 )
        {
          goto LABEL_38;
        }
        if ( Src )
        {
          v46 = (unsigned int *)Src;
          v770 = (size_t)Src;
          v775 = 0;
          if ( v34 )
          {
            do
            {
              LODWORD(v767) = RtlUIntAdd(4LL, *v46, &v783);
              v4 = v767;
              if ( (v767 & 0x80000000) != 0LL )
                goto LABEL_508;
              LODWORD(v767) = RtlULongLongAdd(v47, (unsigned int)v783, &v770);
              v4 = v767;
              if ( (v767 & 0x80000000) != 0LL )
                goto LABEL_508;
              v46 = (unsigned int *)v770;
              ++v775;
            }
            while ( v775 < v48 );
            v776 = v6;
            v774 = v5;
            v782 = v29;
          }
          LODWORD(v767) = RtlULongLongAdd(v46, 4LL, &v787);
          v4 = v767;
          if ( (v767 & 0x80000000) != 0LL )
          {
LABEL_62:
            if ( v4 < 0 )
              goto LABEL_508;
LABEL_63:
            if ( Src )
            {
              v53 = (unsigned int *)Src;
              v770 = (size_t)Src;
              v775 = 0;
              if ( v40 )
              {
                do
                {
                  LODWORD(v767) = RtlUIntAdd(4LL, *v53, &v783);
                  v4 = v767;
                  if ( (v767 & 0x80000000) != 0LL )
                    goto LABEL_508;
                  LODWORD(v767) = RtlULongLongAdd(v54, (unsigned int)v783, &v770);
                  v4 = v767;
                  if ( (v767 & 0x80000000) != 0LL )
                    goto LABEL_508;
                  v53 = (unsigned int *)v770;
                  ++v775;
                }
                while ( v775 < v55 );
                v776 = v6;
                v774 = v5;
                v782 = v29;
              }
              LODWORD(v767) = RtlULongLongAdd(v53, 4LL, &v787);
              v4 = v767;
              if ( (v767 & 0x80000000) != 0LL )
              {
LABEL_66:
                if ( v4 < 0 )
                  goto LABEL_508;
LABEL_67:
                if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v42, &v770) >= 0 )
                {
                  LODWORD(v767) = RtlULongLongAdd(v770, 1LL, &v770);
                  v4 = v767;
                  if ( (v767 & 0x80000000) != 0LL )
                    goto LABEL_106;
                  if ( 2 * (_DWORD)v770 )
                  {
                    if ( !Src )
                    {
                      LODWORD(v767) = RtlUIntAdd(4LL, (unsigned int)(2 * v770), &v775);
                      v4 = v767;
                      if ( (v767 & 0x80000000) == 0LL )
                      {
                        v45 = RtlUIntAdd(HIDWORD(Size), v775, (char *)&Size + 4);
                        v44 = Size;
                        v4 = v45;
                        LODWORD(v767) = v45;
                        if ( v45 >= 0 )
                        {
                          v44 = Size + 1;
                          LODWORD(v767) = 0;
                          LODWORD(Size) = Size + 1;
                          v4 = 0;
                        }
                      }
                      goto LABEL_106;
                    }
                    v57 = (unsigned int *)Src;
                    v770 = (size_t)Src;
                    v775 = 0;
                    if ( v44 )
                    {
                      while ( 1 )
                      {
                        LODWORD(v767) = RtlUIntAdd(4LL, *v57, &v783);
                        v4 = v767;
                        if ( (v767 & 0x80000000) != 0LL )
                          break;
                        LODWORD(v767) = RtlULongLongAdd(v58, (unsigned int)v783, &v770);
                        v4 = v767;
                        if ( (v767 & 0x80000000) != 0LL )
                          break;
                        v57 = (unsigned int *)v770;
                        if ( ++v775 >= v44 )
                          goto LABEL_100;
                      }
LABEL_106:
                      if ( v4 < 0 )
                        goto LABEL_508;
                      if ( Src )
                      {
                        v74 = (unsigned int *)Src;
                        v770 = (size_t)Src;
                        v775 = 0;
                        if ( v44 )
                        {
                          do
                          {
                            LODWORD(v767) = RtlUIntAdd(4LL, *v74, &v783);
                            v4 = v767;
                            if ( (v767 & 0x80000000) != 0LL )
                              goto LABEL_508;
                            LODWORD(v767) = RtlULongLongAdd(v75, (unsigned int)v783, &v770);
                            v4 = v767;
                            if ( (v767 & 0x80000000) != 0LL )
                              goto LABEL_508;
                            v74 = (unsigned int *)v770;
                            ++v775;
                          }
                          while ( v775 < v76 );
                          v776 = v6;
                          v774 = v5;
                          v782 = v29;
                        }
                        LODWORD(v767) = RtlULongLongAdd(v74, 4LL, &v787);
                        v4 = v767;
                        if ( (v767 & 0x80000000) != 0LL )
                        {
LABEL_110:
                          if ( v4 < 0 )
                            goto LABEL_508;
LABEL_111:
                          if ( Src )
                          {
                            v79 = (unsigned int *)Src;
                            v770 = (size_t)Src;
                            v775 = 0;
                            if ( v64 )
                            {
                              do
                              {
                                LODWORD(v767) = RtlUIntAdd(4LL, *v79, &v783);
                                v4 = v767;
                                if ( (v767 & 0x80000000) != 0LL )
                                  goto LABEL_508;
                                LODWORD(v767) = RtlULongLongAdd(v80, (unsigned int)v783, &v770);
                                v4 = v767;
                                if ( (v767 & 0x80000000) != 0LL )
                                  goto LABEL_508;
                                v79 = (unsigned int *)v770;
                                ++v775;
                              }
                              while ( v775 < v81 );
                              v776 = v6;
                              v63 = 4LL;
                              v774 = v5;
                              v782 = v29;
                            }
                            LODWORD(v767) = RtlULongLongAdd(v79, v63, &v787);
                            v4 = v767;
                            if ( (v767 & 0x80000000) != 0LL )
                            {
LABEL_114:
                              if ( v4 < 0 )
                                goto LABEL_508;
LABEL_115:
                              LODWORD(v767) = RtlUIntAdd(v65, v65, &v775);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_508;
                              LODWORD(dwBytes) = v775;
                              LODWORD(v767) = RtlUIntAdd(v66, 8LL, &v775);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_508;
                              LODWORD(v767) = RtlUIntAdd(v67, v775, &dwBytes);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_145;
                              LODWORD(v767) = RtlUIntAdd(v68, v68, &v775);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_508;
                              LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_145;
                              LODWORD(v767) = RtlUIntAdd(v69, v69, &v775);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_508;
                              LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_145;
                              LODWORD(v767) = RtlUIntAdd(v70, v70, &v775);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_508;
                              LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_145;
                              LODWORD(v767) = RtlUIntAdd(v71, v71, &v775);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                                goto LABEL_508;
                              LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, v775, &dwBytes);
                              v4 = v767;
                              if ( (v767 & 0x80000000) != 0LL )
                              {
LABEL_145:
                                if ( v4 < 0 )
                                  goto LABEL_508;
                                v72 = (int)v778;
                              }
                              else
                              {
                                v72 = dwBytes;
                              }
                              LODWORD(dwBytes) = v72;
                              v773 = 0LL;
                              LODWORD(v783) = 0;
                              v768 = 0LL;
                              v771 = 0LL;
                              v775 = 0;
                              v772 = 0LL;
                              v780[0] = 0;
                              v785 = 0LL;
                              v831 = 0LL;
                              pcchLength = __rdtsc();
                              v805 = 8;
                              v86 = RtlUIntAdd(8LL, HIDWORD(Size), &v805);
                              if ( v86 >= 0 )
                              {
                                v87 = (v805 + 7) & 0xFFFFFFF8;
                                if ( v87 < v805 )
                                {
                                  v4 = -805306219;
                                  goto LABEL_39;
                                }
                                v805 = (v805 + 7) & 0xFFFFFFF8;
                                v766 = v29;
                                v88 = v87;
                                LODWORD(v781) = v84;
                                v89 = GetProcessHeap();
                                v784 = (SIZE_T)HeapAlloc(v89, 8u, v88);
                                v90 = v784;
                                if ( !v784 )
                                {
                                  v4 = -805306345;
                                  goto LABEL_39;
                                }
                                *(_DWORD *)v784 = Size;
                                *(_QWORD *)&v780[1] = v90;
                                v86 = RtlULongLongAdd(v90, 4LL, &v780[1]);
                                lpMem = v91;
                                v29 = v766;
                                LODWORD(dwBytes) = v781;
                                v776 = v6;
                                v774 = v5;
                                v782 = v766;
                                if ( v86 < 0 )
                                  goto LABEL_155;
                                v92 = *(_QWORD *)&v780[1];
                                **(_DWORD **)&v780[1] = HIDWORD(Size);
                                v86 = RtlULongLongAdd(v92, 4LL, &v780[1]);
                                lpMem = v93;
                                LODWORD(dwBytes) = v781;
                                v776 = v6;
                                v774 = v5;
                                v782 = v94;
                                if ( v86 < 0 )
                                {
LABEL_155:
                                  v95 = GetProcessHeap();
                                  HeapFree(v95, 0, lpMem);
                                  v85 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v93[v805 - 8] = pcchLength;
                                  memcpy_0(*(void **)&v780[1], Src, HIDWORD(Size));
                                  v85 = v805;
                                  v773 = (LPVOID)v784;
                                  LODWORD(v783) = v805;
                                  LODWORD(dwBytes) = v781;
                                  v776 = v6;
                                  v774 = v5;
                                  v782 = v29;
                                }
                              }
                              v4 = v86 | 0x10000000;
                              LODWORD(v767) = v4;
                              if ( v4 < 0 )
                                goto LABEL_224;
                              v96 = (unsigned __int8 *)v773;
                              v766 = 0LL;
                              if ( !v773 )
                              {
                                v4 = -805306355;
                                goto LABEL_39;
                              }
                              if ( !v85
                                || (*(_QWORD *)&v780[1] = v85 + 8LL,
                                    (v777 = (SIZE_T)DirectUI::HAlloc(*(DirectUI **)&v780[1], v83)) == 0) )
                              {
                                v4 = -805306367;
                                LODWORD(v767) = -805306367;
LABEL_226:
                                v210 = GetProcessHeap();
                                HeapFree(v210, 0, v773);
LABEL_227:
                                v211 = v768;
                                if ( v768 )
                                {
                                  pcchLength = *((_QWORD *)v768 + 1);
                                  if ( pcchLength )
                                  {
                                    v212 = GetProcessHeap();
                                    HeapFree(v212, 0, (LPVOID)pcchLength);
                                    v211 = v768;
                                    *((_QWORD *)v768 + 1) = 0LL;
                                  }
                                  pcchLength = v211[3];
                                  if ( pcchLength )
                                  {
                                    v213 = GetProcessHeap();
                                    HeapFree(v213, 0, (LPVOID)pcchLength);
                                    v211 = v768;
                                    *((_QWORD *)v768 + 3) = 0LL;
                                  }
                                  pcchLength = v211[5];
                                  if ( pcchLength )
                                  {
                                    v214 = GetProcessHeap();
                                    HeapFree(v214, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v768 + 5) = 0LL;
                                  }
                                  v215 = GetProcessHeap();
                                  HeapFree(v215, 0, v768);
                                }
                                if ( v771 )
                                {
                                  v216 = GetProcessHeap();
                                  HeapFree(v216, 0, v771);
                                }
                                if ( v772 )
                                {
                                  v217 = GetProcessHeap();
                                  HeapFree(v217, 0, v772);
                                }
                                v218 = v785;
                                if ( v785 )
                                {
                                  pcchLength = *((_QWORD *)v785 + 1);
                                  if ( pcchLength )
                                  {
                                    v219 = GetProcessHeap();
                                    HeapFree(v219, 0, (LPVOID)pcchLength);
                                    v218 = v785;
                                    *((_QWORD *)v785 + 1) = 0LL;
                                  }
                                  pcchLength = v218[3];
                                  if ( pcchLength )
                                  {
                                    v220 = GetProcessHeap();
                                    HeapFree(v220, 0, (LPVOID)pcchLength);
                                    v218 = v785;
                                    *((_QWORD *)v785 + 3) = 0LL;
                                  }
                                  pcchLength = v218[5];
                                  if ( pcchLength )
                                  {
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v785 + 5) = 0LL;
                                  }
                                  v222 = GetProcessHeap();
                                  HeapFree(v222, 0, v785);
                                }
                                if ( v831 )
                                {
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, v831);
                                }
                                if ( v4 < 0 )
                                  goto LABEL_508;
                                if ( !LODWORD(v806[0]) )
                                  goto LABEL_452;
                                if ( v806[1] )
                                {
                                  pcchLength = (size_t)v806[1];
                                  LODWORD(v767) = RtlULongLongAdd(v806[1], 4LL, &pcchLength);
                                  v4 = v767;
                                  if ( (v767 & 0x80000000) != 0LL )
                                    goto LABEL_508;
                                  v226 = (int *)pcchLength;
                                  if ( !v224 )
                                    v226 = 0LL;
                                  if ( v224 == (_DWORD)v225 )
                                  {
                                    v4 = *v226;
                                    LODWORD(v767) = v4;
                                    if ( v4 == -805306333 )
                                    {
                                      v775 = -2147024774;
                                    }
                                    else
                                    {
                                      v775 = v4;
                                      if ( v4 != -2147024774 )
                                      {
                                        v775 = v4;
                                        if ( v4 < 0 )
                                          goto LABEL_508;
                                      }
                                    }
                                    if ( LODWORD(v806[0]) == 6 )
                                    {
                                      if ( v806[1] )
                                      {
                                        v380 = v806[1];
                                        v766 = v806[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v767) = RtlULongLongAdd(v380, v225, &v766);
                                          v4 = v767;
                                          if ( (v767 & 0x80000000) != 0LL )
                                            goto LABEL_508;
                                          LODWORD(v767) = RtlULongLongAdd(v766, v381, &v766);
                                          v4 = v767;
                                          if ( (v767 & 0x80000000) != 0LL )
                                            goto LABEL_508;
                                          v380 = v766;
                                          if ( v382 != -1 )
                                          {
                                            LODWORD(v767) = RtlULongLongAdd(v766, v225, &v766);
                                            v4 = v767;
                                            if ( (v767 & 0x80000000) != 0LL )
                                              goto LABEL_508;
                                            v385 = (size_t *)v766;
                                            if ( !v383 )
                                              v385 = 0LL;
                                            if ( v383 != 8 )
                                              goto LABEL_94;
                                            pcchLength = *v385;
                                            if ( !v806[1] )
                                              goto LABEL_38;
                                            v386 = v806[1];
                                            v766 = v806[1];
                                            while ( 1 )
                                            {
                                              LODWORD(v767) = RtlULongLongAdd(v386, v384, &v766);
                                              v4 = v767;
                                              if ( (v767 & 0x80000000) != 0LL )
                                                goto LABEL_508;
                                              LODWORD(v767) = RtlULongLongAdd(v766, v387, &v766);
                                              v4 = v767;
                                              if ( (v767 & 0x80000000) != 0LL )
                                                goto LABEL_508;
                                              v386 = v766;
                                              if ( (unsigned int)(v388 + 1) >= 2 )
                                              {
                                                LODWORD(v767) = RtlULongLongAdd(v766, v384, &v766);
                                                v4 = v767;
                                                if ( (v767 & 0x80000000) != 0LL )
                                                  goto LABEL_508;
                                                v391 = v766;
                                                if ( !v389 )
                                                  v391 = 0LL;
                                                if ( v389 != (_DWORD)v390 )
                                                  goto LABEL_94;
                                                LODWORD(v794) = *v391;
                                                if ( !v806[1] )
                                                  goto LABEL_38;
                                                v392 = v806[1];
                                                v766 = v806[1];
                                                while ( 1 )
                                                {
                                                  LODWORD(v767) = RtlULongLongAdd(v392, v390, &v766);
                                                  v4 = v767;
                                                  if ( (v767 & 0x80000000) != 0LL )
                                                    goto LABEL_508;
                                                  LODWORD(v767) = RtlULongLongAdd(v766, v393, &v766);
                                                  v4 = v767;
                                                  if ( (v767 & 0x80000000) != 0LL )
                                                    goto LABEL_508;
                                                  v392 = v766;
                                                  if ( (unsigned int)(v394 + 1) >= 3 )
                                                  {
                                                    v780[0] = *(_DWORD *)v766;
                                                    LODWORD(v767) = RtlULongLongAdd(v766, v390, &v766);
                                                    v4 = v767;
                                                    if ( (v767 & 0x80000000) != 0LL )
                                                      goto LABEL_508;
                                                    v397 = v766;
                                                    if ( !v395 )
                                                      v397 = 0LL;
                                                    v784 = (SIZE_T)v397;
                                                    if ( v806[1] )
                                                    {
                                                      v398 = v806[1];
                                                      v766 = v806[1];
                                                      while ( 1 )
                                                      {
                                                        LODWORD(v767) = RtlULongLongAdd(v398, v396, &v766);
                                                        v4 = v767;
                                                        if ( (v767 & 0x80000000) != 0LL )
                                                          goto LABEL_508;
                                                        LODWORD(v767) = RtlULongLongAdd(v766, v399, &v766);
                                                        v4 = v767;
                                                        if ( (v767 & 0x80000000) != 0LL )
                                                          goto LABEL_508;
                                                        v398 = v766;
                                                        if ( v400 + 1 >= (unsigned int)v396 )
                                                        {
                                                          LODWORD(v767) = RtlULongLongAdd(v766, v396, &v766);
                                                          v4 = v767;
                                                          if ( (v767 & 0x80000000) != 0LL )
                                                            goto LABEL_508;
                                                          v403 = v766;
                                                          if ( !v401 )
                                                            v403 = 0LL;
                                                          if ( v401 != v402 )
                                                            goto LABEL_94;
                                                          LODWORD(v783) = *v403;
                                                          if ( !v806[1] )
                                                            goto LABEL_38;
                                                          v404 = v806[1];
                                                          v766 = v806[1];
                                                          while ( 1 )
                                                          {
                                                            LODWORD(v778) = *v404;
                                                            LODWORD(v767) = RtlULongLongAdd(v404, 4LL, &v766);
                                                            v4 = v767;
                                                            if ( (v767 & 0x80000000) != 0LL )
                                                              goto LABEL_508;
                                                            LODWORD(v767) = RtlULongLongAdd(
                                                                              v766,
                                                                              (unsigned int)v778,
                                                                              &v766);
                                                            v4 = v767;
                                                            if ( (v767 & 0x80000000) != 0LL )
                                                              goto LABEL_508;
                                                            v404 = v766;
                                                            if ( (unsigned int)(v405 + 1) >= 5 )
                                                            {
                                                              v406 = RtlULongLongAdd(v766, 4LL, &v766);
                                                              LODWORD(v767) = v406;
                                                              v4 = v406;
                                                              if ( v406 < 0 )
                                                              {
                                                                LODWORD(v767) = v406;
                                                                goto LABEL_508;
                                                              }
                                                              v408 = v766;
                                                              if ( !v407 )
                                                                v408 = 0LL;
                                                              if ( v407 == 4 )
                                                              {
                                                                if ( v790 != pcchLength )
                                                                  goto LABEL_452;
                                                                LODWORD(v792) = *v408;
                                                                v813 = (int)v794;
                                                                if ( (unsigned int)v783 > 4 || v780[0] > 4u )
                                                                {
                                                                  v4 = -2147024774;
                                                                  goto LABEL_39;
                                                                }
                                                                memcpy_0(v29, (const void *)v784, v780[0]);
                                                                if ( v775 )
                                                                {
                                                                  v4 = v775;
                                                                  LODWORD(v767) = v775;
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
                              v97 = 0;
                              v779 = 0;
                              v98 = 0LL;
                              if ( (_DWORD)v783 )
                              {
                                do
                                  v97 ^= v96[v98++];
                                while ( v98 < (unsigned int)v783 );
                                v779 = v97;
                              }
                              v770 = v777;
                              v99 = -1;
                              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
                              LODWORD(v781) = 0;
                              v100 = v96;
                              LODWORD(v767) = 0;
                              v101 = 0;
                              v102 = v783 & 7;
                              if ( (v783 & 7) != 0 )
                              {
                                v103 = 0;
                                v104 = 56;
                                do
                                {
                                  v105 = *v100++;
                                  LODWORD(v781) = v105;
                                  if ( (unsigned int)v0 >= 4 )
                                  {
                                    LODWORD(v781) = (_DWORD)v781 << v104;
                                    v103 |= v781;
                                  }
                                  else
                                  {
                                    LODWORD(v781) = (_DWORD)v781 << (v104 - 32);
                                    v101 |= v781;
                                  }
                                  ++v0;
                                  LODWORD(v781) = v103;
                                  v104 -= 8;
                                  LODWORD(v767) = v101;
                                }
                                while ( v0 < (int)v102 );
                                v101 ^= 0xB17A307A;
                                v106 = (_BYTE *)v770;
                                v107 = v103 ^ 0x42F6B18D;
                                v773 = v96;
                                v108 = 0;
                                v776 = v6;
                                v109 = v101;
                                v774 = v5;
                                v110 = v107;
                                v782 = v29;
                                do
                                {
                                  pcchLength = (size_t)(v106 + 1);
                                  if ( v108 >= 4 )
                                  {
                                    v110 = __ROL4__(v110, 8);
                                    v111 = v110;
                                  }
                                  else
                                  {
                                    v109 = __ROL4__(v109, 8);
                                    v111 = v109;
                                  }
                                  *v106 = v111;
                                  ++v108;
                                  v106 = (_BYTE *)pcchLength;
                                }
                                while ( v108 < (int)v102 );
                                v96 = (unsigned __int8 *)v773;
                                v770 = pcchLength;
                                v0 = 0;
                                if ( v102 <= 4 )
                                {
                                  v99 = 0;
                                  if ( v102 < 4 )
                                    v101 = v101 >> (8 * (4 - v102)) << (8 * (4 - v102));
                                }
                                else
                                {
                                  v99 = v107 >> (8 * (8 - v102)) << (8 * (8 - v102));
                                }
                              }
                              pcchLength = (unsigned __int64)(unsigned int)v783 >> 3;
                              if ( pcchLength )
                              {
                                v112 = v100 + 2;
                                v113 = pcchLength;
                                v114 = (_BYTE *)(v770 + 7);
                                v115 = v781;
                                v116 = v767;
                                v117 = WORD2(lpMem);
                                LODWORD(v778) = WORD1(lpMem);
                                do
                                {
                                  v118 = *(v112 - 1) | (*(v112 - 2) << 8);
                                  v119 = v112[2] << 8;
                                  v120 = *v112;
                                  v112 += 8;
                                  v121 = *(v112 - 7) | ((v120 | (v118 << 8)) << 8);
                                  v122 = *(v112 - 3) | ((*(v112 - 4) | ((*(v112 - 5) | v119) << 8)) << 8);
                                  v123 = v122 ^ v99;
                                  v124 = v101 ^ v121 ^ (v123 - 19032);
                                  v125 = __ROR4__(v124, 15);
                                  v126 = HIDWORD(lpMem) ^ v124;
                                  v127 = (__ROR4__(v126, 7) + WORD1(lpMem) * v125) ^ v123;
                                  v128 = (v117 * __ROR4__(v127 - 1313519016, 9) - __ROR4__(v127, 10)) ^ v126;
                                  v129 = (__ROL4__(v128, 5) + HIWORD(lpMem) * __ROL4__(v128 ^ v117, 4)) ^ v127;
                                  v130 = (HIDWORD(lpMem) - (v129 ^ 0xB1B54A58)) ^ v128;
                                  v131 = (WORD1(lpMem) * (v130 - 19032) - (v130 >> 6)) ^ v129;
                                  v132 = (19032 * (v117 ^ __ROR4__(v131, 15))) ^ v130;
                                  v133 = (v117 * (HIWORD(lpMem) + __ROR4__(~v132, 3))) ^ v131;
                                  v134 = (v133 - 19032 - HIDWORD(lpMem)) ^ v132;
                                  v135 = ((_DWORD)v778 * (v134 ^ HIWORD(lpMem))) ^ __ROR4__(v134, 10) ^ v133;
                                  v136 = __ROR4__(v135, 3) ^ (v117 * __ROL4__(v135 ^ 0x4A58, 6)) ^ v134;
                                  v137 = (19032 * (__ROR4__(v136, 15) - HIWORD(lpMem))) ^ v135;
                                  v138 = (v137 >> 15) ^ (19032 * __ROL4__(v137 - v117, 3)) ^ (v137 >> 1) ^ (19032 * (v137 ^ HIWORD(lpMem))) ^ v136;
                                  v139 = (WORD1(lpMem) * (v138 - v117) - (v138 >> 13)) ^ v137;
                                  v140 = __ROR4__(v139, 11) ^ (v117 * __ROR4__(-1313519016 - v139, 9)) ^ v138;
                                  v141 = (v140 + 1313519016 - HIWORD(lpMem)) ^ v139;
                                  v142 = (19032 * (v141 ^ WORD1(lpMem)) - __ROR4__(v141, 7)) ^ v140;
                                  v143 = (WORD1(lpMem) * __ROL4__(v142 ^ HIWORD(lpMem), 4) - __ROR4__(v142, 16)) ^ v141;
                                  v144 = (__ROR4__(v143, 4) + v117 * __ROR4__(-1313519016 - v143, 10)) ^ v142;
                                  v145 = __ROR4__(v144, 9) ^ (HIWORD(lpMem) * __ROR4__(v144 + 1313519016, 4)) ^ v143;
                                  v146 = (19032 * __ROL4__(HIDWORD(lpMem) ^ v145, 8) - __ROL4__(v145, 2)) ^ v144;
                                  v147 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v146, 11) - __ROR4__(v146, 12)) ^ v145;
                                  v148 = (v147 >> 8) ^ (v117 * (v147 ^ WORD1(lpMem))) ^ v146;
                                  v149 = v148 ^ 0xB1B54A58;
                                  v150 = v116 ^ v148;
                                  *(v114 - 4) = v150;
                                  v116 = v121;
                                  v151 = v115 ^ HIDWORD(lpMem) ^ v149 ^ v147;
                                  v152 = __ROR4__(v150, 8);
                                  *v114 = v151;
                                  v115 = v122;
                                  *(v114 - 5) = v152;
                                  v114 += 8;
                                  v153 = __ROR4__(v151, 8);
                                  *(v114 - 9) = v153;
                                  v154 = __ROR4__(v152, 8);
                                  *(v114 - 14) = v154;
                                  v155 = __ROR4__(v153, 8);
                                  *(v114 - 10) = v155;
                                  v156 = __ROR4__(v154, 8);
                                  v157 = __ROR4__(v155, 8);
                                  *(v114 - 15) = v156;
                                  *(v114 - 11) = v157;
                                  v99 = __ROR4__(v157, 8);
                                  v101 = __ROR4__(v156, 8);
                                  --v113;
                                }
                                while ( v113 );
                                v97 = v779;
                                v0 = 0;
                                v5 = v774;
                                v6 = v776;
                                v29 = v782;
                                v96 = (unsigned __int8 *)v773;
                              }
                              LODWORD(v781) = dwBytes;
                              pcchLength = (size_t)v96;
                              *(_QWORD *)(v777 + (unsigned int)v783) = v97;
                              v827 = 8LL;
                              v828 = 160LL;
                              v158 = GetProcessHeap();
                              v159 = HeapAlloc(v158, 8u, 0x30uLL);
                              v776 = v159;
                              if ( !v159 )
                              {
                                v160 = -1073741801;
                                goto LABEL_199;
                              }
                              LODWORD(dwBytes) = v781;
                              *v159 = v780[1];
                              v773 = v96;
                              v161 = GetProcessHeap();
                              v162 = HeapAlloc(v161, 8u, v780[1]);
                              if ( v162 )
                              {
                                v164 = v776;
                                *((_QWORD *)v776 + 1) = v162;
                                v165 = (void *)v164[1];
                                v776 = v164;
                                memcpy_0(v165, (const void *)v777, v780[1]);
                                v774 = v96;
                                v166 = v776;
                                v766 = v29;
                                LODWORD(v783) = dwBytes;
                                *((_DWORD *)v776 + 4) = 160;
                                v167 = GetProcessHeap();
                                v168 = HeapAlloc(v167, 8u, 0xA0uLL);
                                if ( !v168 )
                                {
LABEL_191:
                                  v160 = -1073741801;
                                  v172 = v776;
                                  v766 = 0LL;
                                  pcchLength = *((_QWORD *)v776 + 1);
                                  if ( pcchLength )
                                  {
                                    v173 = GetProcessHeap();
                                    HeapFree(v173, 0, (LPVOID)pcchLength);
                                    v172 = v776;
                                    *((_QWORD *)v776 + 1) = 0LL;
                                  }
                                  pcchLength = v172[3];
                                  if ( pcchLength )
                                  {
                                    v174 = GetProcessHeap();
                                    HeapFree(v174, 0, (LPVOID)pcchLength);
                                    v172 = v776;
                                    *((_QWORD *)v776 + 3) = 0LL;
                                  }
                                  pcchLength = v172[5];
                                  if ( pcchLength )
                                  {
                                    v175 = GetProcessHeap();
                                    HeapFree(v175, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v776 + 5) = 0LL;
                                  }
                                  v176 = GetProcessHeap();
                                  HeapFree(v176, 0, v776);
LABEL_199:
                                  v782 = v29;
                                  v178 = GetProcessHeap();
                                  HeapFree(v178, 0, (LPVOID)v777);
                                  v179 = v766;
                                  if ( v766 )
                                  {
                                    pcchLength = *((_QWORD *)v766 + 1);
                                    if ( pcchLength )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, (LPVOID)pcchLength);
                                      v179 = v766;
                                      *((_QWORD *)v766 + 1) = 0LL;
                                    }
                                    pcchLength = v179[3];
                                    if ( pcchLength )
                                    {
                                      v181 = GetProcessHeap();
                                      HeapFree(v181, 0, (LPVOID)pcchLength);
                                      v179 = v766;
                                      *((_QWORD *)v766 + 3) = 0LL;
                                    }
                                    pcchLength = v179[5];
                                    if ( pcchLength )
                                    {
                                      v182 = GetProcessHeap();
                                      HeapFree(v182, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)v766 + 5) = 0LL;
                                    }
                                    v183 = GetProcessHeap();
                                    HeapFree(v183, 0, v766);
                                    v184 = (unsigned int *)v768;
                                    v185 = v773;
                                    v186 = dwBytes;
                                    v782 = v29;
                                  }
                                  else
                                  {
                                    v185 = v773;
                                    v184 = (unsigned int *)v768;
                                    v186 = dwBytes;
                                  }
                                  v4 = v160 | 0x10000000;
                                  v777 = (SIZE_T)v185;
                                  LODWORD(v767) = v4;
                                  v778 = v29;
                                  LODWORD(v781) = v186;
                                  v766 = v184;
                                  if ( v4 < 0 )
                                    goto LABEL_225;
                                  v187 = *v184;
                                  *(_QWORD *)&v780[1] = v184;
                                  LODWORD(v767) = 4;
                                  v189 = RtlUIntAdd(4LL, v187, &v767);
                                  if ( v189 >= 0 )
                                  {
                                    v189 = RtlUIntAdd((unsigned int)v767, v188, &v767);
                                    if ( v189 >= 0 )
                                    {
                                      v189 = RtlUIntAdd((unsigned int)v767, *(unsigned int *)(v190 + 16), &v767);
                                      if ( v189 >= 0 )
                                      {
                                        v189 = RtlUIntAdd((unsigned int)v767, v191, &v767);
                                        if ( v189 >= 0 )
                                        {
                                          v189 = RtlUIntAdd((unsigned int)v767, *(unsigned int *)(v192 + 32), &v767);
                                          if ( v189 >= 0 )
                                          {
                                            LODWORD(v783) = v767;
                                            v193 = v767;
                                            v194 = GetProcessHeap();
                                            v195 = HeapAlloc(v194, 8u, v193);
                                            v770 = (size_t)v195;
                                            if ( !v195 )
                                              goto LABEL_223;
                                            v776 = v195;
                                            *v195 = **(_DWORD **)&v780[1];
                                            v196 = RtlULongLongAdd(v195, 4LL, &v776);
                                            v29 = v778;
                                            v189 = v196;
                                            v794 = v198;
                                            v773 = (LPVOID)v777;
                                            v768 = v197;
                                            LODWORD(dwBytes) = v781;
                                            v782 = v778;
                                            if ( v196 >= 0 )
                                            {
                                              memcpy_0(v776, v197[1], *(unsigned int *)v197);
                                              v189 = RtlULongLongAdd(v776, (unsigned int)**(_DWORD **)&v780[1], &v776);
                                              v794 = (LPVOID)v770;
                                              v768 = v199;
                                              LODWORD(dwBytes) = v781;
                                              v782 = v29;
                                              v773 = (LPVOID)v777;
                                              if ( v189 >= 0 )
                                              {
                                                v200 = v776;
                                                *(_DWORD *)v776 = v199[4];
                                                v189 = RtlULongLongAdd(v200, 4LL, &v776);
                                                v794 = v202;
                                                v768 = (LPVOID)v201;
                                                LODWORD(dwBytes) = v781;
                                                v782 = v29;
                                                v773 = v203;
                                                if ( v189 >= 0 )
                                                {
                                                  memcpy_0(
                                                    v776,
                                                    *(const void **)(v201 + 24),
                                                    *(unsigned int *)(v201 + 16));
                                                  v189 = RtlULongLongAdd(
                                                           v776,
                                                           *(unsigned int *)(*(_QWORD *)&v780[1] + 16LL),
                                                           &v776);
                                                  v794 = (LPVOID)v770;
                                                  v768 = v204;
                                                  LODWORD(dwBytes) = v781;
                                                  v782 = v29;
                                                  v773 = (LPVOID)v777;
                                                  if ( v189 >= 0 )
                                                  {
                                                    v205 = v776;
                                                    *(_DWORD *)v776 = v204[8];
                                                    v189 = RtlULongLongAdd(v205, 4LL, &v776);
                                                    v794 = v207;
                                                    v768 = (LPVOID)v206;
                                                    LODWORD(dwBytes) = v781;
                                                    v782 = v29;
                                                    v773 = v208;
                                                    if ( v189 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        v776,
                                                        *(const void **)(v206 + 40),
                                                        *(unsigned int *)(v206 + 32));
                                                      v189 = RtlULongLongAdd(
                                                               v776,
                                                               *(unsigned int *)(*(_QWORD *)&v780[1] + 32LL),
                                                               &v776);
                                                      LODWORD(dwBytes) = v781;
                                                      v794 = (LPVOID)v770;
                                                      v773 = (LPVOID)v777;
                                                      v768 = v766;
                                                      v782 = v29;
                                                      if ( v189 >= 0 )
                                                      {
                                                        v771 = (LPVOID)v770;
                                                        v185 = (void *)v777;
                                                        v775 = v783;
                                                        v209 = v781;
                                                        v768 = v766;
                                                        v782 = v29;
                                                        v773 = (LPVOID)v777;
                                                        goto LABEL_260;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v227 = GetProcessHeap();
                                            HeapFree(v227, 0, v794);
                                            v185 = v773;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v209 = dwBytes;
LABEL_260:
                                  v4 = v189 | 0x10000000;
                                  LODWORD(v767) = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_225;
                                  v807 = 8;
                                  v228 = RtlUIntAdd(8LL, v209, &v807);
                                  v4 = v228 | 0x10000000;
                                  LODWORD(v767) = v228 | 0x10000000;
                                  if ( v228 < 0 )
                                    goto LABEL_225;
                                  v232 = (v807 + 7) & 0xFFFFFFF8;
                                  if ( v232 < v807 )
                                  {
                                    v4 = -1073741675;
LABEL_383:
                                    LODWORD(v767) = v4;
                                    goto LABEL_225;
                                  }
                                  v811 = (v807 + 7) & 0xFFFFFFF8;
                                  v771 = v231;
                                  v773 = v185;
                                  v768 = v230;
                                  LODWORD(v767) = RtlUIntAdd(v232, v229, &v811);
                                  v4 = v767;
                                  if ( (v767 & 0x80000000) != 0LL )
                                    goto LABEL_225;
                                  v768 = v233;
                                  v773 = v185;
                                  v771 = v234;
                                  if ( !Src )
                                    goto LABEL_285;
                                  v768 = v233;
                                  v773 = v185;
                                  v771 = v234;
                                  if ( (unsigned int)Size <= 1 )
                                    goto LABEL_285;
                                  v235 = Src;
                                  v766 = Src;
                                  LODWORD(v783) = 0;
                                  v782 = v29;
                                  do
                                  {
                                    LODWORD(v778) = *v235;
                                    LODWORD(v767) = RtlULongLongAdd(v235, 4LL, &v766);
                                    v4 = v767;
                                    if ( (v767 & 0x80000000) != 0LL )
                                      goto LABEL_225;
                                    LODWORD(v767) = RtlULongLongAdd(v766, (unsigned int)v778, &v766);
                                    v4 = v767;
                                    if ( (v767 & 0x80000000) != 0LL )
                                      goto LABEL_225;
                                    v235 = v766;
                                    LODWORD(v783) = v783 + 1;
                                  }
                                  while ( !(_DWORD)v783 );
                                  LODWORD(v794) = *(_DWORD *)v766;
                                  LODWORD(v767) = RtlULongLongAdd(v766, 4LL, &v766);
                                  v4 = v767;
                                  if ( (v767 & 0x80000000) != 0LL )
                                    goto LABEL_225;
                                  if ( !Src || (unsigned int)Size <= 2 )
                                  {
LABEL_285:
                                    v4 = -1073741811;
                                    goto LABEL_383;
                                  }
                                  v236 = Src;
                                  v766 = Src;
                                  LODWORD(v783) = 0;
                                  do
                                  {
                                    LODWORD(v778) = *v236;
                                    LODWORD(v767) = RtlULongLongAdd(v236, 4LL, &v766);
                                    v4 = v767;
                                    if ( (v767 & 0x80000000) != 0LL )
                                      goto LABEL_225;
                                    LODWORD(v767) = RtlULongLongAdd(v766, (unsigned int)v778, &v766);
                                    v4 = v767;
                                    if ( (v767 & 0x80000000) != 0LL )
                                      goto LABEL_225;
                                    v236 = v766;
                                    LODWORD(v783) = v783 + 1;
                                  }
                                  while ( (unsigned int)v783 < 2 );
                                  LODWORD(v778) = *(_DWORD *)v766;
                                  LODWORD(v767) = RtlULongLongAdd(v766, 4LL, &v766);
                                  v4 = v767;
                                  if ( (v767 & 0x80000000) != 0LL )
                                    goto LABEL_225;
                                  LODWORD(dwBytes) = 4;
                                  LODWORD(v767) = RtlUIntAdd(4LL, v811, &dwBytes);
                                  v4 = v767;
                                  if ( (v767 & 0x80000000) != 0LL )
                                    goto LABEL_286;
                                  LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, v237, &dwBytes);
                                  v4 = v767;
                                  if ( (v767 & 0x80000000) != 0LL
                                    || (LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v794, &dwBytes),
                                        v4 = v767,
                                        (v767 & 0x80000000) != 0LL)
                                    || (LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                        v4 = v767,
                                        (v767 & 0x80000000) != 0LL)
                                    || (LODWORD(v767) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes),
                                        v4 = v767,
                                        (v767 & 0x80000000) != 0LL) )
                                  {
LABEL_286:
                                    if ( v4 < 0 )
                                      goto LABEL_225;
                                    v240 = v818;
                                  }
                                  else
                                  {
                                    v240 = dwBytes;
                                  }
                                  v780[0] = v240;
                                  if ( v240 > 0x400000 )
                                  {
                                    v4 = -2147418113;
                                    goto LABEL_383;
                                  }
                                  v777 = v239;
                                  v778 = v185;
                                  lpMem = v29;
                                  v774 = v5;
                                  v776 = v6;
                                  v766 = v238;
                                  v241 = GetProcessHeap();
                                  v242 = HeapAlloc(v241, 8u, v240);
                                  if ( v242 )
                                  {
                                    v243 = v242;
                                    v772 = v242;
                                    v244 = (void *)v777;
                                    if ( !v777 )
                                    {
                                      v4 = -2147024809;
                                      v185 = v778;
                                      v768 = v766;
                                      v773 = v778;
                                      v772 = v243;
LABEL_295:
                                      LODWORD(v767) = v4;
                                      v771 = v244;
                                      goto LABEL_225;
                                    }
                                    v823[0] = v777;
                                    v823[1] = v243;
                                    v824 = v775;
                                    v825 = v240;
                                    v826 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v246 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v823);
                                      v247 = v780[0];
                                      v4 = v246 | 0x10000000;
                                      LODWORD(v767) = v246 | 0x10000000;
                                      if ( v246 >= 0 )
                                      {
                                        v247 = v825;
                                        v248 = v29;
                                        v249 = (void *)v777;
                                        v250 = v5;
                                        v251 = v778;
                                        v252 = v6;
                                        goto LABEL_312;
                                      }
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v4 = LastError;
                                      if ( LastError > 0 )
                                        v4 = (unsigned __int16)LastError | 0x80070000;
                                      v247 = v780[0];
                                      if ( v4 >= 0 )
                                        v4 = -2147467259;
                                      LODWORD(v767) = v4;
                                    }
                                    if ( v4 == -805306333 )
                                    {
                                      v4 = -2147024774;
                                      v185 = v778;
                                      v254 = (void *)v777;
                                      v768 = v766;
LABEL_308:
                                      v773 = v185;
                                      goto LABEL_310;
                                    }
                                    v252 = v6;
                                    v249 = (void *)v777;
                                    v250 = v5;
                                    v768 = v766;
                                    v248 = v29;
                                    v251 = v778;
                                    v773 = v778;
                                    v185 = v778;
                                    v771 = (LPVOID)v777;
                                    if ( v4 < 0 )
                                      goto LABEL_225;
LABEL_312:
                                    pcchLength = 0LL;
                                    if ( v247 < 4 )
                                    {
                                      v4 = -805306306;
                                      v29 = lpMem;
                                      v6 = v252;
                                      v185 = v251;
LABEL_315:
                                      v5 = v250;
                                      v768 = v766;
                                      v773 = v251;
LABEL_318:
                                      LODWORD(v767) = v4;
                                      v771 = v249;
                                      goto LABEL_225;
                                    }
                                    v29 = v248;
                                    v6 = v776;
                                    v255 = *(unsigned int *)v772;
                                    v767 = (SIZE_T)v772 + 4;
                                    v185 = v251;
                                    LODWORD(v794) = v255;
                                    if ( (char *)v772 + 4 < v772 )
                                    {
                                      v4 = -805306219;
                                      goto LABEL_315;
                                    }
                                    v256 = v766;
                                    v254 = v249;
                                    v5 = v774;
                                    v773 = v251;
                                    v771 = v249;
                                    v768 = v766;
                                    if ( v247 - 4 < (unsigned int)v255 )
                                    {
                                      v4 = -805306306;
                                    }
                                    else
                                    {
                                      v793 = v255;
                                      v257 = (unsigned int *)(v767 + (unsigned int)v255);
                                      dwBytes = (SIZE_T)v257;
                                      if ( (unsigned __int64)v257 >= v767 )
                                      {
                                        if ( (unsigned int)v255 < 0xFFFFFFFC )
                                        {
                                          if ( v247 - ((_DWORD)v255 + 4) < 4 )
                                            goto LABEL_338;
                                          v771 = v249;
                                          v773 = v251;
                                          v768 = v766;
                                          v258 = *v257;
                                          v780[0] = *v257;
                                          if ( v257 + 1 < v257 )
                                            goto LABEL_449;
                                          v775 = v255 + 8;
                                          if ( (int)v255 + 8 >= (unsigned int)(v255 + 4) )
                                          {
                                            if ( v247 - v775 < (unsigned int)v258 )
                                              goto LABEL_338;
                                            v784 = v258;
                                            v771 = v254;
                                            v773 = v251;
                                            v768 = v766;
                                            v770 = dwBytes + 4 + v258;
                                            if ( v770 < dwBytes + 4 )
                                              goto LABEL_449;
                                            v259 = v775;
                                            v260 = v775 + v258;
                                            v775 = v260;
                                            if ( v260 >= v259 )
                                            {
                                              if ( v247 - v260 < 4 )
                                                goto LABEL_338;
                                              v771 = v254;
                                              v773 = v185;
                                              v768 = v766;
                                              v261 = *(_DWORD *)v770;
                                              LODWORD(v781) = *(_DWORD *)v770;
                                              v766 = (LPVOID)(v770 + 4);
                                              if ( v770 + 4 >= v770 )
                                              {
                                                LODWORD(v783) = v775 + 4;
                                                if ( v775 + 4 >= v775 )
                                                {
                                                  v798 = (SIZE_T)v254;
                                                  v800 = v185;
                                                  *(_QWORD *)&v780[1] = v256;
                                                  v777 = (SIZE_T)v772;
                                                  if ( v247 - (unsigned int)v783 >= v261 )
                                                  {
                                                    v773 = v185;
                                                    LODWORD(v778) = v783 + v261;
                                                    if ( (unsigned int)v783 + v261 >= (unsigned int)v783 )
                                                    {
                                                      v768 = *(LPVOID *)&v780[1];
                                                      v262 = (void *)v777;
                                                      v771 = v254;
                                                      v772 = (LPVOID)v777;
                                                      v782 = v29;
                                                      if ( v247 != (_DWORD)v778 )
                                                      {
LABEL_337:
                                                        v772 = v262;
                                                        v4 = -805306306;
                                                        v768 = *(LPVOID *)&v780[1];
                                                        LODWORD(v767) = -805306306;
                                                        v773 = v185;
                                                        v771 = v254;
                                                        goto LABEL_225;
                                                      }
                                                      if ( (unsigned int)v255 + v261 + v780[0] + 12LL != v247 )
                                                      {
                                                        v262 = (void *)v777;
                                                        goto LABEL_337;
                                                      }
                                                      v263 = GetProcessHeap();
                                                      v264 = HeapAlloc(v263, 8u, 0x30uLL);
                                                      lpMem = v264;
                                                      v265 = (unsigned int *)v264;
                                                      if ( !v264 )
                                                      {
                                                        v4 = -805306345;
                                                        v772 = (LPVOID)v777;
                                                        v768 = *(LPVOID *)&v780[1];
                                                        v185 = v800;
                                                        v773 = v800;
                                                        v244 = (void *)v798;
                                                        goto LABEL_295;
                                                      }
                                                      v266 = 0;
                                                      if ( v767 )
                                                      {
                                                        *(_DWORD *)v264 = (_DWORD)v794;
                                                        v267 = GetProcessHeap();
                                                        v268 = HeapAlloc(v267, 8u, v793);
                                                        if ( !v268 )
                                                          goto LABEL_351;
                                                        *((_QWORD *)lpMem + 1) = v268;
                                                        memcpy_0(v268, (const void *)v767, v793);
                                                        v265 = (unsigned int *)lpMem;
                                                        v269 = v766;
                                                      }
                                                      else
                                                      {
                                                        v269 = v766;
                                                        *(_DWORD *)v264 = 0;
                                                        v766 = v269;
                                                        v264[1] = 0LL;
                                                      }
                                                      v782 = v29;
                                                      v774 = v5;
                                                      v776 = v6;
                                                      lpMem = v265;
                                                      if ( dwBytes == -4LL )
                                                      {
                                                        v273 = v768;
                                                        v274 = v771;
                                                        v272 = v772;
                                                        v265[4] = 0;
                                                        *((_QWORD *)v265 + 3) = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v265[4] = v780[0];
                                                        v270 = GetProcessHeap();
                                                        v271 = HeapAlloc(v270, 8u, v784);
                                                        if ( !v271 )
                                                          goto LABEL_351;
                                                        *((_QWORD *)lpMem + 3) = v271;
                                                        v266 = 0;
                                                        memcpy_0(v271, (const void *)(dwBytes + 4), v784);
                                                        v265 = (unsigned int *)lpMem;
                                                        v269 = v766;
                                                        v272 = v772;
                                                        v273 = v768;
                                                        v274 = v771;
                                                        v776 = v6;
                                                        v774 = v5;
                                                        v782 = v29;
                                                      }
                                                      if ( !v269 )
                                                      {
                                                        v265[8] = 0;
                                                        *((_QWORD *)v265 + 5) = 0LL;
                                                        goto LABEL_359;
                                                      }
                                                      v275 = (unsigned int)v781;
                                                      v265[8] = v781;
                                                      v276 = v275;
                                                      v784 = v275;
                                                      v277 = GetProcessHeap();
                                                      v278 = HeapAlloc(v277, 8u, v276);
                                                      if ( v278 )
                                                      {
                                                        *((_QWORD *)lpMem + 5) = v278;
                                                        v266 = 0;
                                                        memcpy_0(v278, v766, v784);
                                                        v272 = v772;
                                                        v273 = v768;
                                                        v265 = (unsigned int *)lpMem;
                                                        v274 = v771;
                                                        v776 = v6;
                                                        v774 = v5;
                                                        v782 = v29;
LABEL_359:
                                                        pcchLength = (size_t)v265;
                                                        goto LABEL_360;
                                                      }
LABEL_351:
                                                      v266 = -1073741801;
                                                      v279 = lpMem;
                                                      v784 = *((_QWORD *)lpMem + 1);
                                                      if ( v784 )
                                                      {
                                                        v280 = GetProcessHeap();
                                                        HeapFree(v280, 0, (LPVOID)v784);
                                                        v279 = lpMem;
                                                        *((_QWORD *)lpMem + 1) = 0LL;
                                                      }
                                                      v784 = v279[3];
                                                      if ( v784 )
                                                      {
                                                        v281 = GetProcessHeap();
                                                        HeapFree(v281, 0, (LPVOID)v784);
                                                        v279 = lpMem;
                                                        *((_QWORD *)lpMem + 3) = 0LL;
                                                      }
                                                      v784 = v279[5];
                                                      if ( v784 )
                                                      {
                                                        v282 = GetProcessHeap();
                                                        HeapFree(v282, 0, (LPVOID)v784);
                                                        *((_QWORD *)lpMem + 5) = 0LL;
                                                      }
                                                      v283 = GetProcessHeap();
                                                      HeapFree(v283, 0, lpMem);
                                                      v273 = v768;
                                                      v265 = 0LL;
                                                      v274 = v771;
                                                      v272 = v772;
LABEL_360:
                                                      v185 = v773;
                                                      v770 = (size_t)v773;
                                                      v777 = (SIZE_T)v274;
                                                      v798 = (SIZE_T)v29;
                                                      v797 = v273;
                                                      v800 = v272;
                                                      v775 = v266;
                                                      if ( v266 < 0 )
                                                      {
                                                        v785 = 0LL;
                                                        v284 = 0LL;
                                                        v772 = v272;
                                                        v768 = v273;
                                                        v776 = v6;
                                                        v774 = v5;
                                                        v782 = v29;
                                                        v771 = v274;
                                                        if ( v265 )
                                                        {
                                                          v285 = (_QWORD *)pcchLength;
                                                          v286 = *(void **)(pcchLength + 8);
                                                          if ( v286 )
                                                          {
                                                            v287 = GetProcessHeap();
                                                            HeapFree(v287, 0, v286);
                                                            v285[1] = 0LL;
                                                          }
                                                          v288 = (void *)v285[3];
                                                          if ( v288 )
                                                          {
                                                            v289 = GetProcessHeap();
                                                            HeapFree(v289, 0, v288);
                                                            v285[3] = 0LL;
                                                          }
                                                          v290 = (void *)v285[5];
                                                          if ( v290 )
                                                          {
                                                            v291 = GetProcessHeap();
                                                            HeapFree(v291, 0, v290);
                                                            v285[5] = 0LL;
                                                          }
                                                          v292 = GetProcessHeap();
                                                          HeapFree(v292, 0, v285);
                                                          v284 = 0LL;
                                                          v29 = (void *)v798;
                                                          v185 = (void *)v770;
                                                          v266 = v775;
                                                          v772 = v800;
                                                          v768 = v797;
                                                          v771 = (LPVOID)v777;
                                                          v785 = 0LL;
                                                          v776 = v6;
                                                          v774 = v5;
                                                          v782 = (LPVOID)v798;
                                                          v773 = (LPVOID)v770;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v284 = v265;
                                                        v785 = v265;
                                                      }
                                                      v4 = v266 | 0x10000000;
                                                      LODWORD(v767) = v4;
                                                      if ( v4 >= 0 )
                                                      {
                                                        if ( !v284 || (v793 = *((_QWORD *)v284 + 1)) == 0 || !*v284 )
                                                        {
                                                          v4 = -805306355;
                                                          goto LABEL_383;
                                                        }
                                                        *(_QWORD *)&v780[1] = *v284 - 8LL;
                                                        v293 = v780[1];
                                                        v294 = DirectUI::HAlloc(
                                                                 *(DirectUI **)&v780[1],
                                                                 (unsigned __int64)v272);
                                                        v784 = (SIZE_T)v294;
                                                        if ( !v294 )
                                                          goto LABEL_403;
                                                        v296 = v793;
                                                        v297 = (SIZE_T)v294;
                                                        v777 = (SIZE_T)v294;
                                                        LOBYTE(v295) = 0;
                                                        v779 = 0;
                                                        v831 = (LPVOID)0x7F1137FAB69605ELL;
                                                        pcchLength = v293 & 7;
                                                        v766 = (LPVOID)v793;
                                                        if ( (v293 & 7) == 0 )
                                                        {
                                                          v311 = 0;
                                                          LODWORD(v783) = -1;
                                                          v310 = 0;
                                                          v302 = 0;
LABEL_395:
                                                          pcchLength = *(_QWORD *)&v780[1] >> 3;
                                                          if ( *(_QWORD *)&v780[1] >> 3 )
                                                          {
                                                            v312 = (_BYTE *)(v297 + 7);
                                                            v313 = v783;
                                                            v314 = (unsigned __int8 *)(v296 + 2);
                                                            v315 = HIDWORD(v831);
                                                            LODWORD(dwBytes) = WORD2(v831);
                                                            LODWORD(v778) = HIDWORD(v831) ^ 0xAB69605E;
                                                            v316 = pcchLength;
                                                            v317 = HIDWORD(v831) ^ 0xAB69605E;
                                                            LODWORD(v794) = WORD1(v831);
                                                            LODWORD(v781) = 24670;
                                                            do
                                                            {
                                                              v318 = *(v314 - 1) | (*(v314 - 2) << 8);
                                                              v319 = v314[2] << 8;
                                                              v320 = *v314;
                                                              v314 += 8;
                                                              v321 = *(v314 - 7) | ((v320 | (v318 << 8)) << 8);
                                                              v322 = v321 ^ v302;
                                                              v323 = *(v314 - 3) | ((*(v314 - 4) | ((*(v314 - 5) | v319) << 8)) << 8);
                                                              v324 = v317 ^ v322 ^ v323 ^ v310;
                                                              v325 = (__ROL4__(v324, 10)
                                                                    + dwBytes * __ROL4__(v324 + 1419157410, 5)) ^ v322;
                                                              v326 = (WORD1(v831) * __ROR4__(v315 + v325, 9)
                                                                    - __ROL4__(v325, 2)) ^ v324;
                                                              v327 = (v781 * (v326 - dwBytes) - (v326 >> 13)) ^ v325;
                                                              v328 = (HIWORD(v831) * __ROL4__(WORD1(v831) ^ v327, 6)
                                                                    - __ROL4__(v327, 2)) ^ v326;
                                                              v329 = (v315 - (v328 ^ 0xAB69605E)) ^ v327;
                                                              v330 = ((_DWORD)v794 * (dwBytes ^ v329)) ^ __ROR4__(v329, 6) ^ v328;
                                                              v331 = (__ROL4__(v330, 2)
                                                                    + v781 * __ROR4__(v315 + v330, 15)) ^ v329;
                                                              v332 = (HIWORD(v831) * __ROR4__(v331 + 1419157410, 14)
                                                                    - __ROL4__(v331, 8)) ^ v330;
                                                              v333 = __ROR4__(v332, 10) ^ (dwBytes
                                                                                         * __ROR4__(
                                                                                             v332 ^ 0xAB69605E,
                                                                                             12)) ^ v331;
                                                              v334 = (v333 >> 10) ^ (WORD1(v831) * (HIWORD(v831) ^ v333)) ^ v332;
                                                              v335 = (HIWORD(v831) * (v781 + __ROR4__(~v334, 5))) ^ v333;
                                                              v336 = (v335 - HIWORD(v831)) ^ 0xAB69605E ^ v334;
                                                              v337 = ((v336 >> 2)
                                                                    + dwBytes * __ROL4__(HIWORD(v831) ^ v336, 2)) ^ v335;
                                                              v338 = (__ROL4__(v337, 7)
                                                                    + WORD1(v831) * __ROR4__(v337 - v315, 6)) ^ v336;
                                                              v339 = (v781 * (dwBytes ^ v338) + __ROR4__(v338, 9)) ^ v337;
                                                              v340 = (__ROL4__(v339, 7)
                                                                    + HIWORD(v831) * __ROL4__(WORD1(v831) ^ v339, 5)) ^ v338;
                                                              v341 = v317 ^ v340 ^ v339;
                                                              v342 = (dwBytes * (__ROR4__(v341, 3) - WORD1(v831))) ^ v340;
                                                              v343 = (v781 * __ROR4__(v342 - v315, 1) - __ROR4__(v342, 6)) ^ v341;
                                                              v344 = (__ROL4__(v343, 14)
                                                                    + HIWORD(v831) * __ROL4__(v343 - 1419157410, 3)) ^ v342;
                                                              v345 = (dwBytes * __ROL4__(v344 - 1419157410, 15)
                                                                    - __ROR4__(v344, 14)) ^ v343;
                                                              v346 = (v345 >> 3) ^ (WORD1(v831) * (v781 ^ v345)) ^ v344;
                                                              v347 = v346 ^ v315;
                                                              v348 = v346;
                                                              v349 = v313 ^ v346;
                                                              v313 = v323;
                                                              v350 = v311 ^ __ROL4__(v348, 2) ^ (v781 * __ROL4__(v347, 4));
                                                              v311 = v321;
                                                              v351 = v350 ^ v345;
                                                              *(v312 - 4) = v351;
                                                              *v312 = v349;
                                                              v312 += 8;
                                                              v352 = __ROR4__(v351, 8);
                                                              *(v312 - 13) = v352;
                                                              v353 = __ROR4__(v349, 8);
                                                              *(v312 - 9) = v353;
                                                              v354 = __ROR4__(v352, 8);
                                                              *(v312 - 14) = v354;
                                                              v355 = __ROR4__(v353, 8);
                                                              *(v312 - 10) = v355;
                                                              v356 = __ROR4__(v354, 8);
                                                              v357 = __ROR4__(v355, 8);
                                                              *(v312 - 15) = v356;
                                                              *(v312 - 11) = v357;
                                                              v310 = __ROR4__(v357, 8);
                                                              v302 = __ROR4__(v356, 8);
                                                              --v316;
                                                            }
                                                            while ( v316 );
                                                            v295 = v779;
                                                            v5 = v774;
                                                            v0 = 0;
                                                            v6 = v776;
                                                            v29 = v782;
                                                          }
                                                          for ( i = 0LL; i < *(_QWORD *)&v780[1]; ++i )
                                                            LOBYTE(v295) = *(_BYTE *)(i + v784) ^ v295;
                                                          dwBytes = (SIZE_T)v768;
                                                          v778 = v773;
                                                          v776 = v771;
                                                          lpMem = v29;
                                                          v783 = (SIZE_T)v772;
                                                          if ( (unsigned __int8)v295 != *(_QWORD *)(*(_QWORD *)&v780[1]
                                                                                                  + v793) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v784, (void *)v295);
LABEL_403:
                                                            v4 = -805306367;
                                                            v831 = 0LL;
                                                            LODWORD(v767) = -805306367;
                                                            goto LABEL_224;
                                                          }
                                                          LODWORD(v781) = 0;
                                                          v767 = v784;
                                                          if ( v780[1] < 4u )
                                                          {
                                                            v359 = -1073741762;
                                                            v185 = v778;
                                                            v773 = v778;
                                                            v831 = (LPVOID)v784;
                                                            v768 = (LPVOID)dwBytes;
                                                            goto LABEL_382;
                                                          }
                                                          LODWORD(v794) = *(_DWORD *)v784;
                                                          v359 = RtlULongLongAdd(v784, 4LL, &v767);
                                                          v772 = v360;
                                                          v185 = v778;
                                                          v768 = (LPVOID)dwBytes;
                                                          v771 = v776;
                                                          v831 = v361;
                                                          v785 = v362;
                                                          v773 = v778;
                                                          if ( v359 < 0 )
                                                            goto LABEL_382;
                                                          v359 = RtlUIntAdd(0LL, 4LL, &v781);
                                                          v771 = v776;
                                                          v831 = v364;
                                                          v785 = v363;
                                                          v772 = (LPVOID)v783;
                                                          v768 = (LPVOID)dwBytes;
                                                          v773 = v185;
                                                          if ( v359 < 0 )
                                                            goto LABEL_382;
                                                          if ( (unsigned int)(v780[1] - v781) < 4 )
                                                          {
                                                            v772 = (LPVOID)v783;
                                                            v768 = (LPVOID)dwBytes;
LABEL_415:
                                                            v359 = -1073741762;
                                                            v771 = v776;
                                                            v785 = v363;
                                                            v831 = v364;
                                                            v773 = v185;
                                                            goto LABEL_382;
                                                          }
                                                          v780[0] = *(_DWORD *)v767;
                                                          v359 = RtlULongLongAdd(v767, 4LL, &v767);
                                                          v831 = v365;
                                                          v772 = (LPVOID)v783;
                                                          v768 = (LPVOID)dwBytes;
                                                          v771 = v776;
                                                          v785 = v366;
                                                          v773 = v185;
                                                          if ( v359 < 0 )
                                                            goto LABEL_382;
                                                          v359 = RtlUIntAdd((unsigned int)v781, 4LL, &v781);
                                                          v771 = v776;
                                                          v831 = v364;
                                                          v785 = v363;
                                                          v772 = (LPVOID)v783;
                                                          v768 = (LPVOID)dwBytes;
                                                          v773 = v185;
                                                          if ( v359 < 0 )
                                                            goto LABEL_382;
                                                          if ( (unsigned int)(v780[1] - v781) < v780[0] )
                                                          {
                                                            v772 = (LPVOID)v783;
                                                            v768 = (LPVOID)dwBytes;
                                                          }
                                                          else
                                                          {
                                                            v359 = RtlUIntAdd((unsigned int)v781, v780[0], &v781);
                                                            v185 = v778;
                                                            v771 = v776;
                                                            v831 = v364;
                                                            v785 = v363;
                                                            v772 = (LPVOID)v783;
                                                            v768 = (LPVOID)dwBytes;
                                                            v773 = v778;
                                                            if ( v359 < 0 )
                                                              goto LABEL_382;
                                                            if ( (unsigned __int64)v364 + v780[1] >= v780[0] + v767
                                                              && (unsigned __int64)v364 + v780[1] - v767 - v780[0] < 8 )
                                                            {
                                                              v359 = 0;
                                                              v29 = lpMem;
                                                              v773 = v778;
                                                              v771 = v776;
                                                              v793 = 0LL;
                                                              v775 = 0;
                                                              v831 = v364;
                                                              v785 = v363;
                                                              v772 = (LPVOID)v783;
                                                              v768 = (LPVOID)dwBytes;
                                                              v782 = lpMem;
                                                              if ( v767 )
                                                              {
                                                                v781 = v767;
                                                                v359 = RtlULongLongAdd(v767, v780[0], &v770);
                                                                v771 = v776;
                                                                v773 = v778;
                                                                v831 = v368;
                                                                v785 = v367;
                                                                v772 = (LPVOID)v783;
                                                                v768 = (LPVOID)dwBytes;
                                                                v782 = v29;
                                                                if ( v359 < 0 )
                                                                {
LABEL_380:
                                                                  v29 = v782;
LABEL_381:
                                                                  v185 = v773;
LABEL_382:
                                                                  v4 = v359 | 0x10000000;
                                                                  goto LABEL_383;
                                                                }
                                                                v185 = v778;
                                                                v773 = v778;
                                                                v771 = v776;
                                                                v831 = v368;
                                                                v785 = v367;
                                                                v772 = (LPVOID)v783;
                                                                v768 = (LPVOID)dwBytes;
                                                                v782 = v29;
                                                                if ( v781 < v770 )
                                                                {
                                                                  v369 = v367;
                                                                  v831 = v368;
                                                                  v370 = (void *)v783;
                                                                  v771 = v776;
                                                                  v371 = (void *)dwBytes;
                                                                  v785 = v369;
                                                                  v772 = (LPVOID)v783;
                                                                  v768 = (LPVOID)dwBytes;
                                                                  v782 = v29;
                                                                  v773 = v778;
                                                                  while ( 1 )
                                                                  {
                                                                    v766 = v370;
                                                                    v776 = v371;
                                                                    *(_QWORD *)&v780[1] = v369;
                                                                    v777 = (SIZE_T)v831;
                                                                    v359 = RtlULongLongAdd(v781, 4LL, &v798);
                                                                    if ( v359 < 0 )
                                                                      break;
                                                                    if ( v798 > v770 )
                                                                      goto LABEL_434;
                                                                    v359 = RtlUIntAdd(4LL, *v372, &v778);
                                                                    if ( v359 < 0 )
                                                                      goto LABEL_382;
                                                                    v359 = RtlULongLongAdd(
                                                                             v373,
                                                                             (unsigned int)v778,
                                                                             &v800);
                                                                    v782 = v29;
                                                                    v831 = (LPVOID)v777;
                                                                    v785 = *(LPVOID *)&v780[1];
                                                                    v772 = v766;
                                                                    v768 = v776;
                                                                    v773 = v185;
                                                                    v771 = v374;
                                                                    if ( v359 < 0 )
                                                                      goto LABEL_380;
                                                                    v375 = (SIZE_T)v800;
                                                                    v376 = v770;
                                                                    v781 = (SIZE_T)v800;
                                                                    v773 = v185;
                                                                    v771 = v374;
                                                                    v831 = (LPVOID)v777;
                                                                    if ( (unsigned __int64)v800 > v770 )
                                                                    {
                                                                      v359 = -1073741811;
                                                                      v785 = *(LPVOID *)&v780[1];
                                                                      v772 = v766;
                                                                      v768 = v776;
                                                                      goto LABEL_382;
                                                                    }
                                                                    ++v775;
                                                                    v369 = *(void **)&v780[1];
                                                                    v370 = v766;
                                                                    v371 = v776;
                                                                    v785 = *(LPVOID *)&v780[1];
                                                                    v772 = v766;
                                                                    v768 = v776;
                                                                    v782 = v29;
                                                                    if ( (unsigned __int64)v800 >= v770 )
                                                                    {
                                                                      v831 = (LPVOID)v777;
                                                                      v772 = v766;
                                                                      v785 = *(LPVOID *)&v780[1];
                                                                      v768 = v776;
                                                                      v782 = v29;
                                                                      v773 = v185;
                                                                      v771 = v374;
                                                                      goto LABEL_436;
                                                                    }
                                                                  }
LABEL_445:
                                                                  if ( v359 >= 0 )
                                                                  {
                                                                    v29 = v782;
                                                                    if ( (_DWORD)v794 != LODWORD(v806[0]) )
                                                                      v359 = -1073741762;
                                                                    goto LABEL_381;
                                                                  }
                                                                  goto LABEL_380;
                                                                }
                                                                v375 = v781;
                                                                v376 = v770;
LABEL_436:
                                                                if ( v375 != v376 )
                                                                {
LABEL_434:
                                                                  v359 = -1073741811;
                                                                  goto LABEL_382;
                                                                }
                                                              }
                                                              v377 = v780[0];
                                                              if ( v780[0] )
                                                              {
                                                                v378 = GetProcessHeap();
                                                                v793 = (SIZE_T)HeapAlloc(v378, 8u, v780[0]);
                                                                v379 = (void *)v793;
                                                                if ( !v793 )
                                                                {
                                                                  v359 = -1073741801;
                                                                  goto LABEL_381;
                                                                }
                                                                v377 = v780[0];
                                                                v359 = 0;
                                                              }
                                                              else
                                                              {
                                                                v379 = 0LL;
                                                              }
                                                              if ( v767 )
                                                                memcpy_0(v379, (const void *)v767, v377);
                                                              v806[1] = (LPVOID)v793;
                                                              LODWORD(v806[0]) = v775;
                                                              goto LABEL_445;
                                                            }
                                                            v29 = lpMem;
                                                            v772 = (LPVOID)v783;
                                                            v768 = (LPVOID)dwBytes;
                                                          }
                                                          v185 = v778;
                                                          goto LABEL_415;
                                                        }
                                                        LODWORD(v781) = 0;
                                                        v295 = 0LL;
                                                        v298 = (unsigned __int8 *)v766;
                                                        v775 = 56;
                                                        do
                                                        {
                                                          v299 = *v298++;
                                                          v780[0] = v299;
                                                          v300 = v775;
                                                          if ( (unsigned int)v781 >= 4 )
                                                          {
                                                            v780[0] <<= v775;
                                                            v0 |= v780[0];
                                                          }
                                                          else
                                                          {
                                                            v780[0] <<= v775 - 32;
                                                            v295 = v780[0] | (unsigned int)v295;
                                                            v300 = v775;
                                                          }
                                                          LODWORD(v781) = v781 + 1;
                                                          v775 = v300 - 8;
                                                        }
                                                        while ( (int)v781 < (int)pcchLength );
                                                        v301 = v295;
                                                        LODWORD(v783) = v0;
                                                        v780[0] = v295;
                                                        LOBYTE(v295) = v779;
                                                        v302 = v301 ^ 0x92F65A5;
                                                        v303 = v0 ^ 0x699A899C;
                                                        v766 = v298;
                                                        v0 = 0;
                                                        v304 = (_BYTE *)v777;
                                                        v305 = v302;
                                                        v306 = pcchLength;
                                                        v307 = 0;
                                                        LODWORD(v794) = v303;
                                                        v776 = v6;
                                                        v774 = v5;
                                                        v782 = v29;
                                                        do
                                                        {
                                                          v308 = (SIZE_T)(v304 + 1);
                                                          if ( v307 >= 4 )
                                                          {
                                                            v303 = __ROL4__(v303, 8);
                                                            v309 = v303;
                                                          }
                                                          else
                                                          {
                                                            v305 = __ROL4__(v305, 8);
                                                            v309 = v305;
                                                          }
                                                          ++v307;
                                                          *v304++ = v309;
                                                        }
                                                        while ( v307 < (int)v306 );
                                                        v297 = v308;
                                                        v777 = v308;
                                                        if ( v306 <= 4 )
                                                        {
                                                          v310 = 0;
                                                          if ( v306 < 4 )
                                                          {
                                                            v296 = (SIZE_T)v766;
                                                            v302 = v302 >> (8 * (4 - v306)) << (8 * (4 - v306));
                                                            v297 = v777;
                                                            goto LABEL_394;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v310 = (unsigned int)v794 >> (8 * (8 - v306)) << (8 * (8 - v306));
                                                          v297 = v308;
                                                        }
                                                        v296 = (SIZE_T)v766;
LABEL_394:
                                                        v311 = v780[0];
                                                        goto LABEL_395;
                                                      }
LABEL_225:
                                                      if ( !v185 )
                                                        goto LABEL_227;
                                                      goto LABEL_226;
                                                    }
                                                    v4 = -805306219;
                                                    v768 = v256;
LABEL_310:
                                                    LODWORD(v767) = v4;
                                                    v771 = v254;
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
                                        v768 = v256;
                                        goto LABEL_308;
                                      }
                                      v4 = -805306219;
                                    }
                                    v185 = v778;
                                    v29 = lpMem;
                                    v773 = v778;
                                    v768 = v766;
                                    goto LABEL_318;
                                  }
LABEL_223:
                                  v29 = v782;
                                  v4 = -805306345;
                                  LODWORD(v767) = -805306345;
LABEL_224:
                                  v185 = v773;
                                  goto LABEL_225;
                                }
                                v166[3] = v168;
                                v169 = (_OWORD *)v166[3];
                                LODWORD(dwBytes) = v783;
                                v773 = v774;
                                *v169 = xmmword_180824A80[0];
                                v169[1] = xmmword_180824A80[1];
                                v169[2] = xmmword_180824A80[2];
                                v169[3] = xmmword_180824A80[3];
                                v169[4] = xmmword_180824A80[4];
                                v169[5] = xmmword_180824A80[5];
                                v169[6] = xmmword_180824A80[6];
                                v169[7] = xmmword_180824A80[7];
                                v169[8] = xmmword_180824A80[8];
                                v169[9] = xmmword_180824A80[9];
                                *((_DWORD *)v166 + 8) = 8;
                                v170 = GetProcessHeap();
                                v171 = HeapAlloc(v170, 8u, 8uLL);
                                if ( v171 )
                                {
                                  v166[5] = v171;
                                  v177 = v776;
                                  v160 = 0;
                                  **((_QWORD **)v776 + 5) = qword_180824A78;
                                  v768 = v177;
                                  v766 = 0LL;
                                  goto LABEL_199;
                                }
                                v29 = v766;
                                LODWORD(dwBytes) = v783;
                                v163 = v774;
                                v776 = v166;
                              }
                              else
                              {
                                LODWORD(dwBytes) = v781;
                                v163 = (void *)pcchLength;
                              }
                              v773 = v163;
                              goto LABEL_191;
                            }
                            if ( v82 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                              goto LABEL_94;
                            v78 = v787;
                            *v82 = v65;
                            *v78 = v65;
                          }
                          else
                          {
                            LODWORD(v767) = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &v775);
                            v4 = v767;
                            if ( (v767 & 0x80000000) != 0LL )
                              goto LABEL_508;
                            LODWORD(v767) = RtlUIntAdd(HIDWORD(Size), v775, (char *)&Size + 4);
                            v4 = v767;
                            if ( (v767 & 0x80000000) != 0LL )
                              goto LABEL_114;
                          }
                          LODWORD(Size) = Size + 1;
                          goto LABEL_115;
                        }
                        if ( v77 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                          goto LABEL_94;
                        v73 = v787;
                        *v77 = v63;
                        *v73 = 0;
                        v64 = Size;
                      }
                      else
                      {
                        LODWORD(v767) = RtlUIntAdd(4LL, 4LL, &v775);
                        v4 = v767;
                        if ( (v767 & 0x80000000) != 0LL )
                          goto LABEL_508;
                        v62 = RtlUIntAdd(HIDWORD(Size), v775, (char *)&Size + 4);
                        v64 = Size;
                        v4 = v62;
                        LODWORD(v767) = v62;
                        if ( v62 < 0 )
                          goto LABEL_110;
                      }
                      LODWORD(Size) = ++v64;
                      goto LABEL_111;
                    }
LABEL_100:
                    LODWORD(v767) = RtlULongLongAdd(v57, 4LL, &v787);
                    v4 = v767;
                    if ( (v767 & 0x80000000) != 0LL )
                      goto LABEL_106;
                    if ( (char *)v59 + v60 + 4 <= (char *)Src + HIDWORD(Size) )
                    {
                      v61 = v787;
                      *v59 = v60;
                      memcpy_0(v61, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v60);
                      v44 = Size + 1;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_106;
                    }
                    v4 = -1073741789;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  LODWORD(v767) = v4;
                  goto LABEL_106;
                }
LABEL_95:
                v4 = -1073741762;
                goto LABEL_39;
              }
              if ( v56 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                goto LABEL_94;
              v51 = v787;
              v52 = v790;
              *v56 = 8;
              *v51 = v52;
              v43 = Size;
            }
            else
            {
              LODWORD(v767) = RtlUIntAdd(4LL, 8LL, &v775);
              v4 = v767;
              if ( (v767 & 0x80000000) != 0LL )
                goto LABEL_508;
              v41 = RtlUIntAdd(HIDWORD(Size), v775, (char *)&Size + 4);
              v43 = Size;
              v4 = v41;
              LODWORD(v767) = v41;
              if ( v41 < 0 )
                goto LABEL_66;
            }
            LODWORD(Size) = v43 + 1;
            goto LABEL_67;
          }
          if ( (char *)v50 + v49 + 4 > (char *)Src + HIDWORD(Size) )
            goto LABEL_94;
          *v50 = v49;
          if ( v6 )
            memcpy_0(v787, v6, v49);
          v40 = Size;
        }
        else
        {
          LODWORD(v767) = RtlUIntAdd(4LL, (unsigned int)v781, &v775);
          v4 = v767;
          if ( (v767 & 0x80000000) != 0LL )
            goto LABEL_508;
          v39 = RtlUIntAdd(HIDWORD(Size), v775, (char *)&Size + 4);
          v40 = Size;
          v4 = v39;
          LODWORD(v767) = v39;
          if ( v39 < 0 )
            goto LABEL_62;
        }
        LODWORD(Size) = ++v40;
        goto LABEL_63;
      }
      if ( (unsigned __int64)v38 + *(_QWORD *)&v780[1] + 4LL > (unsigned __int64)Src + HIDWORD(Size) )
        goto LABEL_94;
      **(_DWORD **)&v780[1] = v38;
      memcpy_0(v787, v5, v38);
      v34 = Size;
    }
    else
    {
      LODWORD(v767) = RtlUIntAdd(4LL, v30, &v775);
      v4 = v767;
      if ( (v767 & 0x80000000) != 0LL )
        goto LABEL_508;
      v33 = RtlUIntAdd(HIDWORD(Size), v775, (char *)&Size + 4);
      v34 = Size;
      v4 = v33;
      LODWORD(v767) = v33;
      if ( v33 < 0 )
        goto LABEL_44;
    }
    LODWORD(Size) = ++v34;
    goto LABEL_45;
  }
  v4 = -1073741801;
LABEL_39:
  LODWORD(v767) = v4;
LABEL_508:
  Size = 0LL;
  v409 = Src;
  if ( Src )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    Src = 0LL;
  }
  v806[0] = 0LL;
  v411 = v806[1];
  if ( v806[1] )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v806[1] = 0LL;
  }
  if ( v5 )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v5);
  }
  if ( v6 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v6);
  }
  if ( v4 >= 0 )
  {
    if ( !(_DWORD)v792 )
    {
LABEL_688:
      v608 = v813;
      v1 = v812;
      v815 = (int *)v814;
      v799 = 0LL;
      goto LABEL_11;
    }
    v796 = 0LL;
    *(_OWORD *)v809 = 0LL;
    v415 = 0LL;
    v416 = 0LL;
    v417 = GetProcessHeap();
    v418 = (unsigned __int8 *)HeapAlloc(v417, 8u, 0xA0uLL);
    if ( !v418 )
      goto LABEL_680;
    v415 = v418;
    *(_OWORD *)v418 = xmmword_180824B30[0];
    *((_OWORD *)v418 + 1) = xmmword_180824B30[1];
    *((_OWORD *)v418 + 2) = xmmword_180824B30[2];
    *((_OWORD *)v418 + 3) = xmmword_180824B30[3];
    *((_OWORD *)v418 + 4) = xmmword_180824B30[4];
    *((_OWORD *)v418 + 5) = xmmword_180824B30[5];
    *((_OWORD *)v418 + 6) = xmmword_180824B30[6];
    *((_OWORD *)v418 + 7) = xmmword_180824B30[7];
    *((_OWORD *)v418 + 8) = xmmword_180824B30[8];
    *((_OWORD *)v418 + 9) = xmmword_180824B30[9];
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, 8uLL);
    if ( !v420 )
      goto LABEL_680;
    *v420 = qword_180824B20;
    v784 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v421 = RtlUIntAdd(4LL, 4LL, &v778);
    v416 = v422;
    if ( v421 < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v778, &dwBytes) < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd(v423, 160LL, &v778) < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes) < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd(v424, 8LL, &v778) < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes) < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd(v425, 8LL, &v778) < 0 )
      goto LABEL_680;
    if ( (int)RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes) < 0 )
      goto LABEL_680;
    HIDWORD(v795) = dwBytes;
    v426 = dwBytes;
    v427 = GetProcessHeap();
    v428 = HeapAlloc(v427, 8u, v426);
    if ( !v428 )
      goto LABEL_680;
    v796 = v428;
    LODWORD(v795) = 0;
    v770 = (size_t)v428;
    *(_QWORD *)&v780[1] = v428;
    lpMem = v416;
    v774 = v415;
    if ( (int)RtlULongLongAdd(v428, 4LL, &v791) < 0 || v770 + 8 > (unsigned __int64)v796 + HIDWORD(v795) )
      goto LABEL_680;
    v430 = v791;
    *(_DWORD *)v770 = 4;
    *v430 = 4;
    v431 = v795 + 1;
    LODWORD(v795) = v795 + 1;
    if ( v796 )
    {
      v432 = (unsigned int *)v796;
      v777 = (SIZE_T)v796;
      LODWORD(v792) = 0;
      if ( v431 )
      {
        while ( (int)RtlUIntAdd(4LL, *v432, &v778) >= 0 && (int)RtlULongLongAdd(v433, (unsigned int)v778, &v777) >= 0 )
        {
          v432 = (unsigned int *)v777;
          LODWORD(v792) = v792 + 1;
          lpMem = v416;
          v774 = v415;
          if ( (unsigned int)v792 >= v434 )
            goto LABEL_539;
        }
        goto LABEL_680;
      }
LABEL_539:
      if ( (int)RtlULongLongAdd(v432, 4LL, &v791) < 0 || (char *)v435 + v436 + 4 > (char *)v796 + HIDWORD(v795) )
        goto LABEL_680;
      *v435 = v436;
      memcpy_0(v791, v415, v436);
    }
    else if ( (int)RtlUIntAdd(4LL, v429, &v778) < 0
           || (int)RtlUIntAdd(HIDWORD(v795), (unsigned int)v778, (char *)&v795 + 4) < 0 )
    {
      goto LABEL_680;
    }
    v437 = v795 + 1;
    LODWORD(v795) = v795 + 1;
    if ( !v416 )
      goto LABEL_680;
    if ( v796 )
    {
      v438 = (unsigned int *)v796;
      v777 = (SIZE_T)v796;
      LODWORD(v792) = 0;
      if ( v437 )
      {
        while ( (int)RtlUIntAdd(4LL, *v438, &v778) >= 0 && (int)RtlULongLongAdd(v439, (unsigned int)v778, &v777) >= 0 )
        {
          v438 = (unsigned int *)v777;
          LODWORD(v792) = v792 + 1;
          lpMem = v416;
          v774 = v415;
          if ( (unsigned int)v792 >= v440 )
            goto LABEL_551;
        }
        goto LABEL_680;
      }
LABEL_551:
      if ( (int)RtlULongLongAdd(v438, 4LL, &v791) < 0 || v441 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
        goto LABEL_680;
      *v441 = 8;
      memcpy_0(v791, v416, 8uLL);
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v778) < 0
           || (int)RtlUIntAdd(HIDWORD(v795), (unsigned int)v778, (char *)&v795 + 4) < 0 )
    {
      goto LABEL_680;
    }
    v442 = v795 + 1;
    LODWORD(v795) = v795 + 1;
    if ( v796 )
    {
      v443 = (unsigned int *)v796;
      v777 = (SIZE_T)v796;
      LODWORD(v792) = 0;
      if ( v442 )
      {
        while ( (int)RtlUIntAdd(4LL, *v443, &v778) >= 0 && (int)RtlULongLongAdd(v444, (unsigned int)v778, &v777) >= 0 )
        {
          v443 = (unsigned int *)v777;
          LODWORD(v792) = v792 + 1;
          lpMem = v416;
          v774 = v415;
          if ( (unsigned int)v792 >= v445 )
            goto LABEL_562;
        }
        goto LABEL_680;
      }
LABEL_562:
      if ( (int)RtlULongLongAdd(v443, 4LL, &v791) < 0 || v446 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
        goto LABEL_680;
      v447 = v791;
      v448 = v784;
      *v446 = 8;
      *v447 = v448;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v778) < 0
           || (int)RtlUIntAdd(HIDWORD(v795), (unsigned int)v778, (char *)&v795 + 4) < 0 )
    {
      goto LABEL_680;
    }
    LODWORD(v795) = v795 + 1;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v778) < 0 )
      goto LABEL_680;
    LODWORD(v792) = (_DWORD)v778;
    if ( (int)RtlUIntAdd(v449, (unsigned int)(v449 + 4), &v778) < 0
      || (int)RtlUIntAdd(v450, (unsigned int)v778, &v792) < 0 )
    {
      goto LABEL_680;
    }
    LODWORD(v794) = v792;
    v782 = 0LL;
    v775 = 0;
    v768 = 0LL;
    v771 = 0LL;
    LODWORD(v783) = 0;
    v772 = 0LL;
    v780[0] = 0;
    v785 = 0LL;
    v776 = 0LL;
    v793 = __rdtsc();
    v803 = 8;
    v452 = RtlUIntAdd(8LL, HIDWORD(v795), &v803);
    if ( v452 >= 0 )
    {
      v454 = (v803 + 7) & 0xFFFFFFF8;
      if ( v454 < v803 )
        goto LABEL_680;
      v803 = (v803 + 7) & 0xFFFFFFF8;
      v455 = v454;
      v456 = GetProcessHeap();
      v457 = HeapAlloc(v456, 8u, v455);
      v798 = (SIZE_T)v457;
      if ( !v457 )
        goto LABEL_680;
      v770 = (size_t)v457;
      *v457 = v795;
      v458 = RtlULongLongAdd(v457, 4LL, &v770);
      v784 = v459;
      v452 = v458;
      lpMem = v416;
      v774 = v415;
      if ( v458 < 0
        || (v460 = v770,
            *(_DWORD *)v770 = HIDWORD(v795),
            v461 = RtlULongLongAdd(v460, 4LL, &v770),
            v784 = v462,
            v452 = v461,
            lpMem = v416,
            v774 = v415,
            v461 < 0) )
      {
        v463 = GetProcessHeap();
        HeapFree(v463, 0, (LPVOID)v784);
        v453 = 0;
      }
      else
      {
        *(_QWORD *)(v803 + v462 - 8) = v793;
        memcpy_0((void *)v770, v796, HIDWORD(v795));
        v453 = v803;
        v782 = (LPVOID)v798;
        v775 = v803;
        lpMem = v416;
        v774 = v415;
      }
    }
    v464 = v452 | 0x10000000;
    if ( v464 < 0 )
    {
LABEL_640:
      v528 = v782;
      goto LABEL_641;
    }
    v465 = (unsigned __int8 *)v782;
    v773 = 0LL;
    if ( v782 )
    {
      pcchLength = v453;
      if ( !v453 || (v777 = v453 + 8LL, (v799 = DirectUI::HAlloc((DirectUI *)v777, v451)) == 0LL) )
      {
        v528 = v782;
        v464 = -805306367;
LABEL_642:
        v574 = GetProcessHeap();
        HeapFree(v574, 0, v528);
LABEL_643:
        v575 = v768;
        if ( v768 )
        {
          v576 = (void *)*((_QWORD *)v768 + 1);
          if ( v576 )
          {
            v577 = GetProcessHeap();
            HeapFree(v577, 0, v576);
            v575[1] = 0LL;
          }
          v578 = (void *)v575[3];
          if ( v578 )
          {
            v579 = GetProcessHeap();
            HeapFree(v579, 0, v578);
            v575[3] = 0LL;
          }
          v580 = (void *)v575[5];
          if ( v580 )
          {
            v581 = GetProcessHeap();
            HeapFree(v581, 0, v580);
            v575[5] = 0LL;
          }
          v582 = GetProcessHeap();
          HeapFree(v582, 0, v575);
        }
        v583 = v771;
        if ( v771 )
        {
          v584 = GetProcessHeap();
          HeapFree(v584, 0, v583);
        }
        v585 = v772;
        if ( v772 )
        {
          v586 = GetProcessHeap();
          HeapFree(v586, 0, v585);
        }
        v587 = v785;
        if ( v785 )
        {
          v588 = (void *)*((_QWORD *)v785 + 1);
          if ( v588 )
          {
            v589 = GetProcessHeap();
            HeapFree(v589, 0, v588);
            v587[1] = 0LL;
          }
          v590 = (void *)v587[3];
          if ( v590 )
          {
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v590);
            v587[3] = 0LL;
          }
          v592 = (void *)v587[5];
          if ( v592 )
          {
            v593 = GetProcessHeap();
            HeapFree(v593, 0, v592);
            v587[5] = 0LL;
          }
          v594 = GetProcessHeap();
          HeapFree(v594, 0, v587);
        }
        v595 = v776;
        if ( v776 )
        {
          v596 = GetProcessHeap();
          HeapFree(v596, 0, v595);
        }
        if ( v464 >= 0 )
        {
          if ( LODWORD(v809[0]) )
          {
            v597 = v809[1];
            if ( v809[1] )
            {
              v790 = (size_t)v809[1];
              if ( (int)RtlULongLongAdd(v809[1], 4LL, &v790) >= 0 )
              {
                v599 = (int *)v790;
                if ( !*v597 )
                  v599 = 0LL;
                if ( *v597 == 4 && *v599 >= 0 && v597 && LODWORD(v809[0]) > 1 )
                {
                  v766 = v597;
                  while ( (int)RtlULongLongAdd(v598, 4LL, &v766) >= 0 && (int)RtlULongLongAdd(v766, v600, &v766) >= 0 )
                  {
                    v598 = v766;
                    if ( v601 != -1 )
                    {
                      RtlULongLongAdd(v766, 4LL, &v766);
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
      v466 = 0;
      v779 = 0;
      v467 = 0LL;
      if ( v775 )
      {
        do
          v466 ^= v465[v467++];
        while ( v467 < v775 );
        v779 = v466;
      }
      v468 = -1;
      v831 = (LPVOID)0xC81ECB17B1B54A58LL;
      LODWORD(v781) = 0;
      v469 = (size_t)v799;
      v770 = (size_t)v799;
      v470 = v465;
      LODWORD(dwBytes) = 0;
      v471 = 0;
      v472 = v775 & 7;
      if ( (v775 & 7) != 0 )
      {
        v473 = 0;
        v474 = 0;
        LODWORD(v792) = 0;
        v475 = 56;
        do
        {
          v476 = *v470++;
          if ( v473 >= 4 )
            v474 |= v476 << v475;
          else
            v471 |= v476 << (v475 - 32);
          v475 -= 8;
          v473 = v792 + 1;
          LODWORD(v781) = v474;
          LODWORD(dwBytes) = v471;
          LODWORD(v792) = v473;
        }
        while ( (int)v473 < v472 );
        v471 ^= 0xB17A307A;
        v782 = v465;
        v477 = (_BYTE *)v770;
        v478 = v474 ^ 0x42F6B18D;
        v479 = v478;
        lpMem = v416;
        v480 = v471;
        v774 = v415;
        v481 = 0;
        do
        {
          v790 = (size_t)(v477 + 1);
          if ( v481 >= 4 )
          {
            v479 = __ROL4__(v479, 8);
            v482 = v479;
          }
          else
          {
            v480 = __ROL4__(v480, 8);
            v482 = v480;
          }
          *v477 = v482;
          ++v481;
          v477 = (_BYTE *)v790;
        }
        while ( v481 < v472 );
        v469 = v790;
        v770 = v790;
        v0 = 0;
        if ( (unsigned int)v472 <= 4 )
        {
          v468 = 0;
          if ( (unsigned int)v472 < 4 )
          {
            v471 = v471 >> (8 * (4 - v472)) << (8 * (4 - v472));
            v469 = v770;
          }
        }
        else
        {
          v468 = v478 >> (8 * (8 - v472)) << (8 * (8 - v472));
          v469 = v790;
        }
      }
      v483 = v775;
      v790 = (unsigned __int64)v775 >> 3;
      if ( v790 )
      {
        v484 = (_BYTE *)(v469 + 7);
        v485 = WORD2(v831);
        v486 = v470 + 2;
        v487 = v790;
        v488 = v781;
        v489 = dwBytes;
        LODWORD(v792) = WORD1(v831);
        do
        {
          v490 = *(v486 - 1) | (*(v486 - 2) << 8);
          v491 = v486[2] << 8;
          v492 = *v486;
          v486 += 8;
          v493 = *(v486 - 7) | ((v492 | (v490 << 8)) << 8);
          v494 = *(v486 - 3) | ((*(v486 - 4) | ((*(v486 - 5) | v491) << 8)) << 8);
          v495 = v494 ^ v468;
          v496 = v471 ^ v493 ^ (v495 - 19032);
          v497 = (__ROR4__(v496 ^ HIDWORD(v831), 7) + WORD1(v831) * __ROR4__(v496, 15)) ^ v495;
          v498 = (v485 * __ROR4__(v497 - 1313519016, 9) - __ROR4__(v497, 10)) ^ v496 ^ HIDWORD(v831);
          v499 = (__ROL4__(v498, 5) + HIWORD(v831) * __ROL4__(v498 ^ v485, 4)) ^ v497;
          v500 = (HIDWORD(v831) - (v499 ^ 0xB1B54A58)) ^ v498;
          v501 = (WORD1(v831) * (v500 - 19032) - (v500 >> 6)) ^ v499;
          v502 = (19032 * (v485 ^ __ROR4__(v501, 15))) ^ v500;
          v503 = (v485 * (HIWORD(v831) + __ROR4__(~v502, 3))) ^ v501;
          v504 = (v503 - 19032 - HIDWORD(v831)) ^ v502;
          v505 = (v792 * (v504 ^ HIWORD(v831))) ^ __ROR4__(v504, 10) ^ v503;
          v506 = __ROR4__(v505, 3) ^ (v485 * __ROL4__(v505 ^ 0x4A58, 6)) ^ v504;
          v507 = (19032 * (__ROR4__(v506, 15) - HIWORD(v831))) ^ v505;
          v508 = (v507 >> 15) ^ (19032 * __ROL4__(v507 - v485, 3)) ^ (v507 >> 1) ^ (19032 * (v507 ^ HIWORD(v831))) ^ v506;
          v509 = (WORD1(v831) * (v508 - v485) - (v508 >> 13)) ^ v507;
          v510 = __ROR4__(v509, 11) ^ (v485 * __ROR4__(-1313519016 - v509, 9)) ^ v508;
          v511 = (v510 - HIWORD(v831) + 1313519016) ^ v509;
          v512 = (19032 * (v792 ^ v511) - __ROR4__(v511, 7)) ^ v510;
          v513 = (WORD1(v831) * __ROL4__(v512 ^ HIWORD(v831), 4) - __ROR4__(v512, 16)) ^ v511;
          v514 = (__ROR4__(v513, 4) + v485 * __ROR4__(-1313519016 - v513, 10)) ^ v512;
          v515 = __ROR4__(v514, 9) ^ (HIWORD(v831) * __ROR4__(v514 + 1313519016, 4)) ^ v513;
          v516 = (19032 * __ROL4__(v515 ^ HIDWORD(v831), 8) - __ROL4__(v515, 2)) ^ v514;
          v517 = (WORD1(v831) * __ROR4__(HIDWORD(v831) - v516, 11) - __ROR4__(v516, 12)) ^ v515;
          v518 = (v517 >> 8) ^ (v485 * (v517 ^ WORD1(v831))) ^ v516;
          v519 = v518 ^ HIDWORD(v831) ^ v517 ^ 0xB1B54A58;
          v520 = v489 ^ v518;
          *(v484 - 4) = v520;
          v521 = v488 ^ v519;
          *v484 = v521;
          v489 = v493;
          v522 = __ROR4__(v520, 8);
          v488 = v494;
          *(v484 - 5) = v522;
          v484 += 8;
          v523 = __ROR4__(v521, 8);
          *(v484 - 9) = v523;
          v524 = __ROR4__(v522, 8);
          *(v484 - 14) = v524;
          v525 = __ROR4__(v523, 8);
          *(v484 - 10) = v525;
          v526 = __ROR4__(v524, 8);
          v527 = __ROR4__(v525, 8);
          *(v484 - 15) = v526;
          *(v484 - 11) = v527;
          v468 = __ROR4__(v527, 8);
          v471 = __ROR4__(v526, 8);
          --v487;
        }
        while ( v487 );
        v466 = v779;
        v0 = 0;
        v4 = v767;
        v415 = v774;
        v416 = lpMem;
        v483 = pcchLength;
      }
      v528 = v782;
      *(_QWORD *)((char *)v799 + v483) = v466;
      v829 = 8LL;
      v830 = 160LL;
      v529 = GetProcessHeap();
      v766 = HeapAlloc(v529, 8u, 0x30uLL);
      v530 = v766;
      if ( !v766 )
      {
        v531 = -1073741801;
        v532 = 0LL;
        goto LABEL_615;
      }
      *(_DWORD *)v766 = v777;
      v533 = GetProcessHeap();
      v534 = HeapAlloc(v533, 8u, (unsigned int)v777);
      if ( v534 )
      {
        v530[1] = v534;
        v766 = v530;
        memcpy_0(v534, v799, (unsigned int)v777);
        v784 = (SIZE_T)v528;
        *((_DWORD *)v530 + 4) = 160;
        v535 = GetProcessHeap();
        v536 = HeapAlloc(v535, 8u, 0xA0uLL);
        if ( v536 )
        {
          v530[3] = v536;
          *v536 = xmmword_180824A80[0];
          v536[1] = xmmword_180824A80[1];
          v536[2] = xmmword_180824A80[2];
          v536[3] = xmmword_180824A80[3];
          v536[4] = xmmword_180824A80[4];
          v536[5] = xmmword_180824A80[5];
          v536[6] = xmmword_180824A80[6];
          v536[7] = xmmword_180824A80[7];
          v536[8] = xmmword_180824A80[8];
          v536[9] = xmmword_180824A80[9];
          *((_DWORD *)v530 + 8) = 8;
          v537 = GetProcessHeap();
          v538 = HeapAlloc(v537, 8u, 8uLL);
          if ( v538 )
          {
            v530[5] = v538;
            v544 = v766;
            v531 = 0;
            **((_QWORD **)v766 + 5) = qword_180824A78;
            v532 = v544;
            v773 = 0LL;
            goto LABEL_615;
          }
          v766 = v530;
          v528 = (void *)v784;
        }
      }
      v531 = -1073741801;
      v539 = v766;
      v773 = 0LL;
      v790 = *((_QWORD *)v766 + 1);
      if ( v790 )
      {
        v540 = GetProcessHeap();
        HeapFree(v540, 0, (LPVOID)v790);
        v539 = v766;
        *((_QWORD *)v766 + 1) = 0LL;
      }
      v790 = v539[3];
      if ( v790 )
      {
        v541 = GetProcessHeap();
        HeapFree(v541, 0, (LPVOID)v790);
        v539 = v766;
        *((_QWORD *)v766 + 3) = 0LL;
      }
      v790 = v539[5];
      if ( v790 )
      {
        v542 = GetProcessHeap();
        HeapFree(v542, 0, (LPVOID)v790);
        *((_QWORD *)v766 + 5) = 0LL;
      }
      v543 = GetProcessHeap();
      HeapFree(v543, 0, v766);
      v532 = 0LL;
LABEL_615:
      v782 = v528;
      v768 = v532;
      v545 = GetProcessHeap();
      HeapFree(v545, 0, v799);
      v546 = v773;
      if ( v773 )
      {
        v790 = *((_QWORD *)v773 + 1);
        if ( v790 )
        {
          v547 = GetProcessHeap();
          HeapFree(v547, 0, (LPVOID)v790);
          v546 = v773;
          *((_QWORD *)v773 + 1) = 0LL;
        }
        v790 = v546[3];
        if ( v790 )
        {
          v548 = GetProcessHeap();
          HeapFree(v548, 0, (LPVOID)v790);
          v546 = v773;
          *((_QWORD *)v773 + 3) = 0LL;
        }
        v790 = v546[5];
        if ( v790 )
        {
          v549 = GetProcessHeap();
          HeapFree(v549, 0, (LPVOID)v790);
          *((_QWORD *)v773 + 5) = 0LL;
        }
        v550 = GetProcessHeap();
        HeapFree(v550, 0, v773);
        v551 = (unsigned int *)v768;
        v782 = v528;
      }
      else
      {
        v551 = (unsigned int *)v768;
      }
      v464 = v531 | 0x10000000;
      v777 = (SIZE_T)v528;
      v766 = v551;
      if ( v464 < 0 )
        goto LABEL_641;
      v552 = *v551;
      v770 = (size_t)v551;
      LODWORD(dwBytes) = 4;
      v553 = RtlUIntAdd(4LL, v552, &dwBytes);
      if ( v553 >= 0 )
      {
        v553 = RtlUIntAdd((unsigned int)dwBytes, v554, &dwBytes);
        if ( v553 >= 0 )
        {
          v553 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v555 + 16), &dwBytes);
          if ( v553 >= 0 )
          {
            v553 = RtlUIntAdd((unsigned int)dwBytes, v556, &dwBytes);
            if ( v553 >= 0 )
            {
              v553 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v557 + 32), &dwBytes);
              if ( v553 >= 0 )
              {
                LODWORD(v792) = dwBytes;
                v558 = dwBytes;
                v559 = GetProcessHeap();
                v560 = HeapAlloc(v559, 8u, v558);
                v799 = v560;
                if ( !v560 )
                {
LABEL_639:
                  v464 = -805306345;
                  goto LABEL_640;
                }
                v831 = v560;
                *v560 = *(_DWORD *)v770;
                v561 = RtlULongLongAdd(v560, 4LL, &v831);
                v528 = (void *)v777;
                v553 = v561;
                v782 = (LPVOID)v777;
                v773 = v563;
                v768 = v562;
                if ( v561 < 0 )
                  goto LABEL_689;
                memcpy_0(v831, v562[1], *(unsigned int *)v562);
                v553 = RtlULongLongAdd(v831, *(unsigned int *)v770, &v831);
                v773 = v799;
                v768 = v564;
                v782 = v528;
                if ( v553 < 0 )
                  goto LABEL_689;
                v565 = v831;
                *(_DWORD *)v831 = v564[4];
                v566 = RtlULongLongAdd(v565, 4LL, &v831);
                v773 = v568;
                v553 = v566;
                v768 = (LPVOID)v567;
                v782 = v528;
                if ( v566 < 0 )
                  goto LABEL_689;
                memcpy_0(v831, *(const void **)(v567 + 24), *(unsigned int *)(v567 + 16));
                v553 = RtlULongLongAdd(v831, *(unsigned int *)(v770 + 16), &v831);
                v773 = v799;
                v768 = v569;
                v782 = v528;
                if ( v553 < 0 )
                  goto LABEL_689;
                v570 = v831;
                *(_DWORD *)v831 = v569[8];
                v571 = RtlULongLongAdd(v570, 4LL, &v831);
                v773 = v573;
                v553 = v571;
                v768 = (LPVOID)v572;
                v782 = v528;
                if ( v571 < 0
                  || (memcpy_0(v831, *(const void **)(v572 + 40), *(unsigned int *)(v572 + 32)),
                      v553 = RtlULongLongAdd(v831, *(unsigned int *)(v770 + 32), &v831),
                      v773 = v799,
                      v768 = v766,
                      v782 = v528,
                      v553 < 0) )
                {
LABEL_689:
                  v609 = GetProcessHeap();
                  HeapFree(v609, 0, v773);
                }
                else
                {
                  v771 = v799;
                  LODWORD(v783) = v792;
                  v768 = v766;
                  v782 = v528;
                }
              }
            }
          }
        }
      }
      v464 = v553 | 0x10000000;
      if ( v464 < 0 )
        goto LABEL_641;
      v808 = 8;
      v610 = RtlUIntAdd(8LL, (unsigned int)v794, &v808);
      v464 = v610 | 0x10000000;
      if ( v610 < 0 )
        goto LABEL_641;
      v614 = (v808 + 7) & 0xFFFFFFF8;
      if ( v614 < v808 )
      {
        v464 = -1073741675;
        goto LABEL_641;
      }
      v810 = (v808 + 7) & 0xFFFFFFF8;
      v771 = v613;
      v768 = v612;
      v464 = RtlUIntAdd(v614, v611, &v810);
      if ( v464 < 0 )
        goto LABEL_641;
      v768 = v615;
      v771 = v616;
      if ( !v796 )
        goto LABEL_715;
      v768 = v615;
      v771 = v616;
      if ( (unsigned int)v795 <= 1 )
        goto LABEL_715;
      v617 = v796;
      v766 = v796;
      v782 = v528;
      do
      {
        LODWORD(v778) = *v617;
        v464 = RtlULongLongAdd(v617, 4LL, &v766);
        if ( v464 < 0 )
          goto LABEL_641;
        v464 = RtlULongLongAdd(v766, (unsigned int)v778, &v766);
        if ( v464 < 0 )
          goto LABEL_641;
        v617 = v766;
      }
      while ( v618 == -1 );
      LODWORD(v794) = *(_DWORD *)v766;
      v464 = RtlULongLongAdd(v766, 4LL, &v766);
      if ( v464 < 0 )
        goto LABEL_641;
      if ( !v796 || (unsigned int)v795 <= 2 )
      {
LABEL_715:
        v464 = -1073741811;
        goto LABEL_641;
      }
      v619 = v796;
      v766 = v796;
      do
      {
        LODWORD(v778) = *v619;
        v464 = RtlULongLongAdd(v619, 4LL, &v766);
        if ( v464 < 0 )
          goto LABEL_641;
        v464 = RtlULongLongAdd(v766, (unsigned int)v778, &v766);
        if ( v464 < 0 )
          goto LABEL_641;
        v619 = v766;
      }
      while ( (unsigned int)(v620 + 1) < 2 );
      v464 = RtlULongLongAdd(v766, 4LL, &v766);
      if ( v464 < 0 )
        goto LABEL_641;
      LODWORD(dwBytes) = 4;
      v464 = RtlUIntAdd(4LL, v810, &dwBytes);
      if ( v464 < 0 )
        goto LABEL_641;
      v464 = RtlUIntAdd((unsigned int)dwBytes, v621, &dwBytes);
      if ( v464 < 0 )
        goto LABEL_641;
      v464 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v794, &dwBytes);
      if ( v464 < 0 )
        goto LABEL_641;
      v464 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
      if ( v464 < 0 )
        goto LABEL_641;
      v464 = RtlUIntAdd((unsigned int)dwBytes, v622, &dwBytes);
      if ( v464 < 0 )
        goto LABEL_641;
      v625 = dwBytes;
      v780[0] = dwBytes;
      if ( (unsigned int)dwBytes > 0x400000 )
      {
        v464 = -2147418113;
        goto LABEL_641;
      }
      v777 = v624;
      v774 = v415;
      v831 = v416;
      v766 = v623;
      v626 = GetProcessHeap();
      v627 = HeapAlloc(v626, 8u, v625);
      if ( v627 )
      {
        v628 = v627;
        v772 = v627;
        v629 = (void *)v777;
        if ( !v777 )
        {
          v464 = -2147024809;
          v768 = v766;
          v772 = v628;
LABEL_765:
          v771 = v629;
          goto LABEL_641;
        }
        v819[0] = v777;
        v820 = v783;
        v819[1] = v628;
        v821 = v625;
        v822 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v630 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v631 = ((__int64 (__fastcall *)(__int64, _QWORD *))v630)(134LL, v819);
          v632 = v780[0];
          v464 = v631 | 0x10000000;
          if ( v631 >= 0 )
          {
            v632 = v821;
            v633 = v528;
            v634 = (void *)v777;
            v635 = v415;
            v636 = v766;
            v637 = v416;
            goto LABEL_736;
          }
        }
        else
        {
          v638 = GetLastError();
          v464 = v638;
          if ( v638 > 0 )
            v464 = (unsigned __int16)v638 | 0x80070000;
          v632 = v780[0];
          if ( v464 >= 0 )
            v464 = -2147467259;
        }
        if ( v464 == -805306333 )
        {
          v464 = -2147024774;
          v639 = v766;
          v640 = (void *)v777;
LABEL_734:
          v768 = v639;
          v771 = v640;
          goto LABEL_641;
        }
        v636 = v766;
        v637 = v416;
        v634 = (void *)v777;
        v635 = v415;
        v768 = v766;
        v633 = v528;
        v771 = (LPVOID)v777;
        if ( v464 < 0 )
          goto LABEL_641;
LABEL_736:
        v800 = 0LL;
        v415 = v635;
        if ( v632 < 4 )
        {
          v464 = -805306306;
          v528 = v633;
          v768 = v636;
LABEL_740:
          v416 = v831;
LABEL_742:
          v771 = v634;
          goto LABEL_641;
        }
        v416 = v637;
        v641 = *(unsigned int *)v772;
        v799 = (char *)v772 + 4;
        v528 = v633;
        LODWORD(v794) = v641;
        if ( (char *)v772 + 4 < v772 )
        {
          v464 = -805306219;
          v768 = v636;
          goto LABEL_742;
        }
        v639 = v766;
        v771 = v634;
        v640 = v634;
        v768 = v766;
        if ( v632 - 4 < (unsigned int)v641 )
        {
          v464 = -805306306;
        }
        else
        {
          v798 = v641;
          v642 = (unsigned int *)((char *)v799 + (unsigned int)v641);
          v773 = v642;
          if ( v642 >= v799 )
          {
            if ( (unsigned int)v641 < 0xFFFFFFFC )
            {
              if ( v632 - ((_DWORD)v641 + 4) < 4 )
                goto LABEL_760;
              v771 = v634;
              v768 = v766;
              v643 = *v642;
              v644 = v642 + 1;
              v775 = *v642;
              if ( v642 + 1 < v642 )
                goto LABEL_872;
              v645 = v641 + 8;
              LODWORD(v792) = v641 + 8;
              if ( (int)v641 + 8 < (unsigned int)(v641 + 4) )
                goto LABEL_733;
              if ( v632 - v645 < (unsigned int)v643 )
                goto LABEL_760;
              *(_QWORD *)&v780[1] = v643;
              v771 = v640;
              v768 = v766;
              if ( (unsigned int *)((char *)v644 + (unsigned int)v643) < v644 )
                goto LABEL_872;
              v646 = v645 + v643;
              LODWORD(v778) = v646;
              if ( v646 < v645 )
                goto LABEL_733;
              if ( v632 - v646 < 4 )
                goto LABEL_760;
              v647 = (unsigned __int64)v644 + *(_QWORD *)&v780[1];
              v771 = v640;
              v768 = v766;
              v648 = *(unsigned int *)((char *)v644 + *(_QWORD *)&v780[1]);
              LODWORD(v783) = v648;
              v766 = (LPVOID)(v647 + 4);
              if ( v647 + 4 < v647 )
              {
LABEL_872:
                v464 = -805306219;
                goto LABEL_641;
              }
              LODWORD(v792) = (_DWORD)v778 + 4;
              if ( (int)v778 + 4 >= (unsigned int)v778 )
              {
                v777 = (SIZE_T)v639;
                v634 = v640;
                v793 = (SIZE_T)v640;
                v770 = (size_t)v772;
                if ( v632 - (unsigned int)v792 >= v648 )
                {
                  LODWORD(v778) = v792 + v648;
                  if ( (unsigned int)v792 + v648 >= (unsigned int)v792 )
                  {
                    v768 = (LPVOID)v777;
                    v772 = (LPVOID)v770;
                    v771 = v640;
                    v782 = v528;
                    v774 = v415;
                    lpMem = v416;
                    if ( v632 != (_DWORD)v778 )
                    {
                      v772 = (LPVOID)v770;
                      v464 = -805306306;
                      v768 = (LPVOID)v777;
                      goto LABEL_742;
                    }
                    if ( v648 + (_DWORD)v641 + v775 + 12LL != v632 )
                    {
                      v464 = -805306306;
LABEL_764:
                      v772 = (LPVOID)v770;
                      v768 = (LPVOID)v777;
                      v629 = (void *)v793;
                      goto LABEL_765;
                    }
                    v649 = GetProcessHeap();
                    v650 = HeapAlloc(v649, 8u, 0x30uLL);
                    v831 = v650;
                    v651 = (unsigned int *)v650;
                    if ( !v650 )
                    {
                      v464 = -805306345;
                      goto LABEL_764;
                    }
                    v652 = 0;
                    if ( v799 )
                    {
                      *(_DWORD *)v650 = (_DWORD)v794;
                      v653 = GetProcessHeap();
                      v654 = HeapAlloc(v653, 8u, v798);
                      if ( !v654 )
                        goto LABEL_778;
                      *((_QWORD *)v831 + 1) = v654;
                      memcpy_0(v654, v799, v798);
                      v651 = (unsigned int *)v831;
                      v655 = v766;
                    }
                    else
                    {
                      v655 = v766;
                      *(_DWORD *)v650 = 0;
                      v766 = v655;
                      v650[1] = 0LL;
                    }
                    v782 = v528;
                    v774 = v415;
                    lpMem = v416;
                    v831 = v651;
                    if ( v773 == (LPVOID)-4LL )
                    {
                      v659 = v768;
                      v660 = v771;
                      v658 = v772;
                      v651[4] = 0;
                      *((_QWORD *)v651 + 3) = 0LL;
                    }
                    else
                    {
                      v651[4] = v775;
                      v656 = GetProcessHeap();
                      v657 = HeapAlloc(v656, 8u, *(SIZE_T *)&v780[1]);
                      if ( !v657 )
                        goto LABEL_778;
                      *((_QWORD *)v831 + 3) = v657;
                      v652 = 0;
                      memcpy_0(v657, (char *)v773 + 4, *(size_t *)&v780[1]);
                      v651 = (unsigned int *)v831;
                      v655 = v766;
                      v658 = v772;
                      v659 = v768;
                      v660 = v771;
                      lpMem = v416;
                      v774 = v415;
                      v782 = v528;
                    }
                    if ( !v655 )
                    {
                      v651[8] = 0;
                      *((_QWORD *)v651 + 5) = 0LL;
                      goto LABEL_786;
                    }
                    v661 = (unsigned int)v783;
                    v651[8] = v783;
                    v662 = v661;
                    v790 = v661;
                    v663 = GetProcessHeap();
                    v664 = HeapAlloc(v663, 8u, v662);
                    if ( v664 )
                    {
                      *((_QWORD *)v831 + 5) = v664;
                      v652 = 0;
                      memcpy_0(v664, v766, v790);
                      v658 = v772;
                      v659 = v768;
                      v660 = v771;
                      v651 = (unsigned int *)v831;
                      lpMem = v416;
                      v774 = v415;
                      v782 = v528;
LABEL_786:
                      v800 = v651;
                      goto LABEL_787;
                    }
LABEL_778:
                    v652 = -1073741801;
                    v665 = v831;
                    v790 = *((_QWORD *)v831 + 1);
                    if ( v790 )
                    {
                      v666 = GetProcessHeap();
                      HeapFree(v666, 0, (LPVOID)v790);
                      v665 = v831;
                      *((_QWORD *)v831 + 1) = 0LL;
                    }
                    v790 = v665[3];
                    if ( v790 )
                    {
                      v667 = GetProcessHeap();
                      HeapFree(v667, 0, (LPVOID)v790);
                      v665 = v831;
                      *((_QWORD *)v831 + 3) = 0LL;
                    }
                    v790 = v665[5];
                    if ( v790 )
                    {
                      v668 = GetProcessHeap();
                      HeapFree(v668, 0, (LPVOID)v790);
                      *((_QWORD *)v831 + 5) = 0LL;
                    }
                    v669 = GetProcessHeap();
                    HeapFree(v669, 0, v831);
                    v659 = v768;
                    v651 = 0LL;
                    v660 = v771;
                    v658 = v772;
LABEL_787:
                    v797 = v660;
                    v798 = (SIZE_T)v528;
                    v784 = (SIZE_T)v659;
                    pcchLength = (size_t)v658;
                    LODWORD(v792) = v652;
                    if ( v652 < 0 )
                    {
                      v785 = 0LL;
                      v670 = 0LL;
                      v772 = v658;
                      v768 = v659;
                      lpMem = v416;
                      v774 = v415;
                      v782 = v528;
                      v771 = v660;
                      if ( v651 )
                      {
                        v671 = v800;
                        v672 = (void *)*((_QWORD *)v800 + 1);
                        if ( v672 )
                        {
                          v673 = GetProcessHeap();
                          HeapFree(v673, 0, v672);
                          v671[1] = 0LL;
                        }
                        v674 = (void *)v671[3];
                        if ( v674 )
                        {
                          v675 = GetProcessHeap();
                          HeapFree(v675, 0, v674);
                          v671[3] = 0LL;
                        }
                        v676 = (void *)v671[5];
                        if ( v676 )
                        {
                          v677 = GetProcessHeap();
                          HeapFree(v677, 0, v676);
                          v671[5] = 0LL;
                        }
                        v678 = GetProcessHeap();
                        HeapFree(v678, 0, v671);
                        v670 = 0LL;
                        v528 = (void *)v798;
                        v652 = v792;
                        v772 = (LPVOID)pcchLength;
                        v768 = (LPVOID)v784;
                        v771 = v797;
                        v785 = 0LL;
                        lpMem = v416;
                        v774 = v415;
                        v782 = (LPVOID)v798;
                      }
                    }
                    else
                    {
                      v670 = v651;
                      v785 = v651;
                    }
                    v464 = v652 | 0x10000000;
                    if ( v464 >= 0 )
                    {
                      if ( !v670 || (v784 = *((_QWORD *)v670 + 1)) == 0 || !*v670 )
                      {
                        v464 = -805306355;
                        goto LABEL_641;
                      }
                      *(_QWORD *)&v780[1] = *v670 - 8LL;
                      v679 = v780[1];
                      pcchLength = (size_t)DirectUI::HAlloc(*(DirectUI **)&v780[1], (unsigned __int64)v658);
                      v681 = (DirectUI *)pcchLength;
                      if ( !pcchLength )
                        goto LABEL_826;
                      v682 = v784;
                      v683 = v785;
                      LOBYTE(v680) = 0;
                      v790 = v679 & 7;
                      v779 = 0;
                      v684 = pcchLength;
                      v831 = (LPVOID)0x7F1137FAB69605ELL;
                      v766 = (LPVOID)v784;
                      v793 = pcchLength;
                      if ( (v679 & 7) == 0 )
                      {
                        LODWORD(v783) = 0;
                        v698 = 0;
                        v691 = 0;
LABEL_818:
                        if ( *(_QWORD *)&v780[1] >> 3 )
                        {
                          v699 = (_BYTE *)(v684 + 7);
                          v700 = HIDWORD(v831);
                          v701 = (unsigned __int8 *)(v682 + 2);
                          v702 = *(_QWORD *)&v780[1] >> 3;
                          v703 = HIDWORD(v831) ^ 0xAB69605E;
                          LODWORD(v778) = WORD2(v831);
                          v704 = WORD2(v831);
                          LODWORD(v794) = WORD1(v831);
                          LODWORD(v781) = 24670;
                          LODWORD(v680) = v783;
                          do
                          {
                            v705 = *(v701 - 1) | (*(v701 - 2) << 8);
                            v706 = v701[2] << 8;
                            v707 = *v701;
                            v701 += 8;
                            v708 = *(v701 - 7) | ((v707 | (v705 << 8)) << 8);
                            v709 = v708 ^ v691;
                            v710 = *(v701 - 3) | ((*(v701 - 4) | ((*(v701 - 5) | v706) << 8)) << 8);
                            v711 = v703 ^ v709 ^ v710 ^ v698;
                            v712 = (__ROL4__(v711, 10) + v704 * __ROL4__(v711 + 1419157410, 5)) ^ v709;
                            v713 = (WORD1(v831) * __ROR4__(v700 + v712, 9) - __ROL4__(v712, 2)) ^ v711;
                            v714 = (v781 * (v713 - v704) - (v713 >> 13)) ^ v712;
                            v715 = (HIWORD(v831) * __ROL4__(v714 ^ WORD1(v831), 6) - __ROL4__(v714, 2)) ^ v713;
                            v716 = (v700 - (v715 ^ 0xAB69605E)) ^ v714;
                            v717 = ((_DWORD)v794 * (v716 ^ v704)) ^ __ROR4__(v716, 6) ^ v715;
                            v718 = (__ROL4__(v717, 2) + v781 * __ROR4__(v700 + v717, 15)) ^ v716;
                            v719 = (HIWORD(v831) * __ROR4__(v718 + 1419157410, 14) - __ROL4__(v718, 8)) ^ v717;
                            v720 = __ROR4__(v719, 10) ^ (v704 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                            v721 = (v720 >> 10) ^ (WORD1(v831) * (v720 ^ HIWORD(v831))) ^ v719;
                            v722 = (HIWORD(v831) * (v781 + __ROR4__(~v721, 5))) ^ v720;
                            v723 = v721 ^ (v722 - HIWORD(v831)) ^ 0xAB69605E;
                            v724 = ((v723 >> 2) + v704 * __ROL4__(HIWORD(v831) ^ v723, 2)) ^ v722;
                            v725 = (__ROL4__(v724, 7) + WORD1(v831) * __ROR4__(v724 - v700, 6)) ^ v723;
                            v726 = (v781 * (v704 ^ v725) + __ROR4__(v725, 9)) ^ v724;
                            LODWORD(dwBytes) = (__ROL4__(v726, 7) + HIWORD(v831) * __ROL4__(WORD1(v831) ^ v726, 5)) ^ v725;
                            v727 = v700 ^ v726 ^ dwBytes ^ 0xAB69605E;
                            v728 = (v704 * (__ROR4__(v727, 3) - WORD1(v831))) ^ dwBytes;
                            v729 = (v781 * __ROR4__(v728 - v700, 1) - __ROR4__(v728, 6)) ^ v727;
                            v730 = (__ROL4__(v729, 14) + HIWORD(v831) * __ROL4__(v729 - 1419157410, 3)) ^ v728;
                            v731 = (v704 * __ROL4__(v730 - 1419157410, 15) - __ROR4__(v730, 14)) ^ v729;
                            LODWORD(dwBytes) = (v731 >> 3) ^ (WORD1(v831) * (v781 ^ v731)) ^ v730;
                            v732 = v804 ^ dwBytes;
                            v804 = v710;
                            v733 = (unsigned int)v680 ^ v731 ^ __ROL4__(dwBytes, 2) ^ (v781 * __ROL4__(
                                                                                                v700 ^ dwBytes,
                                                                                                4));
                            v680 = (void *)v708;
                            *(v699 - 4) = v733;
                            *v699 = v732;
                            v699 += 8;
                            v734 = __ROR4__(v733, 8);
                            *(v699 - 13) = v734;
                            v735 = __ROR4__(v732, 8);
                            *(v699 - 9) = v735;
                            v736 = __ROR4__(v734, 8);
                            *(v699 - 14) = v736;
                            v737 = __ROR4__(v735, 8);
                            *(v699 - 10) = v737;
                            v738 = __ROR4__(v736, 8);
                            v739 = __ROR4__(v737, 8);
                            *(v699 - 15) = v738;
                            *(v699 - 11) = v739;
                            v698 = __ROR4__(v739, 8);
                            v691 = __ROR4__(v738, 8);
                            --v702;
                          }
                          while ( v702 );
                          LOBYTE(v680) = v779;
                          LOBYTE(v0) = 0;
                          v4 = v767;
                          v415 = v774;
                          v416 = lpMem;
                          v528 = v782;
                          v683 = v785;
                          v681 = (DirectUI *)pcchLength;
                        }
                        for ( j = 0LL; j < *(_QWORD *)&v780[1]; ++j )
                          LOBYTE(v680) = *((_BYTE *)v681 + j) ^ (unsigned __int8)v680;
                        v831 = v771;
                        v741 = v772;
                        v770 = (size_t)v768;
                        v774 = (unsigned __int8 *)v528;
                        v790 = (size_t)v772;
                        v785 = v683;
                        if ( (unsigned __int8)v680 != *(_QWORD *)(*(_QWORD *)&v780[1] + v784) )
                        {
                          DirectUI::HFree(v681, v680);
LABEL_826:
                          v464 = -805306367;
                          v776 = 0LL;
                          goto LABEL_641;
                        }
                        LODWORD(v781) = 0;
                        v773 = v681;
                        if ( v780[1] < 4u )
                        {
                          v742 = -1073741762;
                          v768 = (LPVOID)v770;
                          v771 = v831;
                          v776 = v681;
                          v785 = v683;
LABEL_871:
                          v464 = v742 | 0x10000000;
                          goto LABEL_641;
                        }
                        LODWORD(v794) = *(_DWORD *)v681;
                        v742 = RtlULongLongAdd(v681, 4LL, &v773);
                        v771 = v831;
                        v776 = v743;
                        v785 = v744;
                        v772 = v741;
                        v768 = (LPVOID)v770;
                        if ( v742 < 0 )
                          goto LABEL_871;
                        v742 = RtlUIntAdd(0LL, 4LL, &v781);
                        v776 = v746;
                        v771 = v831;
                        v785 = v745;
                        v772 = v741;
                        v768 = v747;
                        if ( v742 < 0 )
                          goto LABEL_871;
                        if ( (unsigned int)(v780[1] - v781) < 4 )
                          goto LABEL_838;
                        v801 = *(_DWORD *)v773;
                        v742 = RtlULongLongAdd(v773, 4LL, &v773);
                        v776 = v748;
                        v771 = v831;
                        v785 = v749;
                        v772 = v741;
                        v768 = v750;
                        if ( v742 < 0 )
                          goto LABEL_871;
                        v742 = RtlUIntAdd((unsigned int)v781, 4LL, &v781);
                        v776 = v746;
                        v771 = v831;
                        v785 = v745;
                        v772 = v741;
                        v768 = v747;
                        if ( v742 < 0 )
                          goto LABEL_871;
                        if ( v780[1] - (int)v781 < v801 )
                        {
LABEL_838:
                          v768 = v747;
LABEL_840:
                          v742 = -1073741762;
                          v771 = v831;
                          v776 = v746;
                          v785 = v745;
                          v772 = v741;
                          goto LABEL_871;
                        }
                        v751 = RtlUIntAdd((unsigned int)v781, v801, &v781);
                        v528 = v774;
                        v742 = v751;
                        v771 = v831;
                        v776 = v746;
                        v785 = v745;
                        v772 = v741;
                        v768 = v752;
                        if ( v751 < 0 )
                          goto LABEL_871;
                        v792 = v801;
                        if ( &v746[v780[1]] < (char *)v773 + v801
                          || (unsigned __int64)v780[1] + &v746[-v801] - (_BYTE *)v773 >= 8 )
                        {
                          v528 = v774;
                          v768 = v752;
                          goto LABEL_840;
                        }
                        v528 = v774;
                        v742 = 0;
                        v782 = v774;
                        v771 = v831;
                        pcchLength = 0LL;
                        v775 = 0;
                        v776 = v746;
                        v785 = v745;
                        v772 = v741;
                        v768 = v752;
                        if ( v773 )
                        {
                          *(_QWORD *)&v780[1] = v773;
                          v742 = RtlULongLongAdd(v773, v801, &v777);
                          v771 = v831;
                          v776 = v754;
                          v785 = v753;
                          v772 = v741;
                          v768 = (LPVOID)v770;
                          v782 = v528;
                          if ( v742 < 0 )
                          {
LABEL_870:
                            v528 = v782;
                            goto LABEL_871;
                          }
                          v771 = v831;
                          v776 = v754;
                          v785 = v753;
                          v772 = v741;
                          v768 = (LPVOID)v770;
                          v782 = v528;
                          if ( *(_QWORD *)&v780[1] < v777 )
                          {
                            v755 = (void *)v790;
                            v756 = v753;
                            v776 = v754;
                            v785 = v753;
                            v757 = (void *)v770;
                            v768 = (LPVOID)v770;
                            v758 = *(LPVOID *)&v780[1];
                            v771 = v831;
                            v772 = (LPVOID)v790;
                            v782 = v528;
                            while ( 1 )
                            {
                              v799 = v755;
                              v770 = (size_t)v776;
                              v798 = (SIZE_T)v528;
                              v766 = v757;
                              v742 = RtlULongLongAdd(v758, 4LL, &v784);
                              if ( v742 < 0 )
                                break;
                              if ( v784 > v777 )
                                goto LABEL_856;
                              v742 = RtlUIntAdd(4LL, *v759, &v778);
                              if ( v742 < 0 )
                                goto LABEL_871;
                              v742 = RtlULongLongAdd(*(_QWORD *)&v780[1], (unsigned int)v778, &v800);
                              v776 = v761;
                              v755 = v799;
                              v772 = v799;
                              v782 = (LPVOID)v798;
                              v785 = v756;
                              v768 = v757;
                              v771 = v760;
                              if ( v742 < 0 )
                                break;
                              v758 = v800;
                              v528 = (void *)v798;
                              v762 = v777;
                              *(_QWORD *)&v780[1] = v800;
                              v785 = v756;
                              v772 = v799;
                              v768 = v757;
                              v771 = v760;
                              if ( (unsigned __int64)v800 > v777 )
                              {
                                v742 = -1073741811;
                                v776 = (LPVOID)v770;
                                goto LABEL_871;
                              }
                              ++v775;
                              v776 = (LPVOID)v770;
                              v782 = (LPVOID)v798;
                              if ( (unsigned __int64)v800 >= v777 )
                              {
                                v776 = (LPVOID)v770;
                                v768 = v766;
                                v785 = v756;
                                v772 = v799;
                                v782 = (LPVOID)v798;
                                v771 = v760;
                                goto LABEL_858;
                              }
                            }
LABEL_867:
                            if ( v742 >= 0 )
                            {
                              v528 = v782;
                              if ( (_DWORD)v794 != LODWORD(v809[0]) )
                                v742 = -1073741762;
                              goto LABEL_871;
                            }
                            goto LABEL_870;
                          }
                          v758 = *(LPVOID *)&v780[1];
                          v762 = v777;
LABEL_858:
                          if ( v758 != (LPVOID)v762 )
                          {
LABEL_856:
                            v742 = -1073741811;
                            goto LABEL_871;
                          }
                        }
                        if ( v801 )
                        {
                          v763 = GetProcessHeap();
                          v764 = v792;
                          pcchLength = (size_t)HeapAlloc(v763, 8u, v792);
                          v765 = (void *)pcchLength;
                          if ( !pcchLength )
                          {
                            v742 = -1073741801;
                            goto LABEL_871;
                          }
                          v742 = 0;
                        }
                        else
                        {
                          v764 = v792;
                          v765 = 0LL;
                        }
                        if ( v773 )
                          memcpy_0(v765, v773, v764);
                        v809[1] = (LPVOID)pcchLength;
                        LODWORD(v809[0]) = v775;
                        goto LABEL_867;
                      }
                      v680 = 0LL;
                      v685 = 0;
                      v686 = (unsigned __int8 *)v766;
                      do
                      {
                        v687 = *v686++;
                        v780[0] = v687;
                        v688 = v801;
                        if ( (unsigned int)v0 >= 4 )
                        {
                          v780[0] <<= v801;
                          v685 |= v780[0];
                        }
                        else
                        {
                          v780[0] <<= v801 - 32;
                          v680 = (void *)(v780[0] | (unsigned int)v680);
                          v688 = v801;
                        }
                        ++v0;
                        v801 = v688 - 8;
                      }
                      while ( v0 < (int)v790 );
                      v689 = (int)v680;
                      v804 = v685;
                      v690 = v685;
                      LODWORD(v783) = (_DWORD)v680;
                      LOBYTE(v680) = v779;
                      v691 = v689 ^ 0x92F65A5;
                      v4 = v767;
                      v692 = v690 ^ 0x699A899C;
                      LOBYTE(v0) = 0;
                      v766 = v686;
                      v693 = v691;
                      v694 = 0;
                      v695 = (_BYTE *)v793;
                      v696 = v790;
                      LODWORD(dwBytes) = v692;
                      lpMem = v416;
                      v774 = v415;
                      v782 = v528;
                      do
                      {
                        v790 = (size_t)(v695 + 1);
                        if ( v694 >= 4 )
                        {
                          v692 = __ROL4__(v692, 8);
                          v697 = v692;
                        }
                        else
                        {
                          v693 = __ROL4__(v693, 8);
                          v697 = v693;
                        }
                        *v695 = v697;
                        ++v694;
                        v695 = (_BYTE *)v790;
                      }
                      while ( v694 < (int)v696 );
                      v681 = (DirectUI *)pcchLength;
                      v684 = v790;
                      v683 = v785;
                      if ( v696 <= 4 )
                      {
                        v698 = 0;
                        LODWORD(dwBytes) = 0;
                        if ( v696 >= 4 )
                          goto LABEL_817;
                        v691 = v691 >> (8 * (4 - v696)) << (8 * (4 - v696));
                      }
                      else
                      {
                        LODWORD(dwBytes) = (unsigned int)dwBytes >> (8 * (8 - v696)) << (8 * (8 - v696));
                      }
                      v698 = dwBytes;
LABEL_817:
                      v682 = (SIZE_T)v766;
                      goto LABEL_818;
                    }
LABEL_641:
                    if ( !v528 )
                      goto LABEL_643;
                    goto LABEL_642;
                  }
                  goto LABEL_733;
                }
LABEL_760:
                v464 = -805306306;
                goto LABEL_641;
              }
            }
LABEL_733:
            v464 = -805306219;
            goto LABEL_734;
          }
          v464 = -805306219;
        }
        v415 = v774;
        v768 = v766;
        goto LABEL_740;
      }
      goto LABEL_639;
    }
LABEL_680:
    v795 = 0LL;
    v602 = v796;
    if ( v796 )
    {
      v603 = GetProcessHeap();
      HeapFree(v603, 0, v602);
      v796 = 0LL;
    }
    v809[0] = 0LL;
    v604 = v809[1];
    if ( v809[1] )
    {
      v605 = GetProcessHeap();
      HeapFree(v605, 0, v604);
      v809[1] = 0LL;
    }
    if ( v415 )
    {
      v606 = GetProcessHeap();
      HeapFree(v606, 0, v415);
    }
    if ( v416 )
    {
      v607 = GetProcessHeap();
      HeapFree(v607, 0, v416);
    }
    goto LABEL_688;
  }
  v1 = v812;
LABEL_876:
  v608 = (int)v778;
LABEL_11:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v799);
  if ( v4 >= 0 )
  {
    if ( v608 == 4 )
    {
      v1 = *v815;
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  switch ( v4 )
  {
    case -805306316:
      v802 = -1073418222;
      goto LABEL_4;
    case -805306139:
    case -1073425151:
      v802 = -1073418201;
      goto LABEL_4;
    case -805306306:
      v802 = -1073418200;
      goto LABEL_4;
  }
  v802 = v4;
  if ( v4 == -2147024774 )
LABEL_3:
    v802 = -1073418210;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v802 < 0 || v1 )
    LOBYTE(v0) = 1;
  return v0;
}
