/*
 * XREFs of ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x1800C3858
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1800B4CB8 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

bool SecureBootToastHelper::IsNotifyingUserSecureBootOff(void)
{
  void *v0; // r12
  int v1; // edi
  unsigned int v2; // r13d
  void *v3; // rbx
  int v5; // r14d
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r13
  int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  size_t v21; // rdx
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  int v27; // r9d
  unsigned int v28; // esi
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // r13
  unsigned int v32; // r10d
  unsigned int v33; // r11d
  _DWORD *v34; // rax
  int v35; // r10d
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
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  int v52; // r10d
  int v53; // eax
  int v54; // r10d
  unsigned int v55; // esi
  HANDLE v56; // rax
  void *v57; // rax
  unsigned int v58; // r10d
  _DWORD *v59; // r11
  _DWORD *v60; // rax
  int v61; // r11d
  void *v62; // r11
  int v63; // r9d
  int v64; // eax
  unsigned int v65; // r11d
  int v66; // r10d
  unsigned int *v67; // rax
  __int64 v68; // rdx
  int v69; // r9d
  unsigned int v70; // r10d
  unsigned int v71; // r11d
  int v72; // eax
  int v73; // eax
  LPVOID v74; // r11
  int v75; // r10d
  unsigned int *v76; // r11
  __int64 v77; // r11
  int v78; // eax
  unsigned int v79; // r10d
  unsigned int v80; // ecx
  unsigned int v81; // r9d
  unsigned int *v82; // r11
  int v83; // eax
  size_t v84; // rdx
  int v85; // r10d
  unsigned int v86; // r10d
  LPVOID v87; // r11
  int v88; // eax
  int v89; // eax
  _QWORD *v90; // rax
  size_t v91; // rcx
  unsigned int *v92; // r9
  __int64 v93; // r9
  unsigned int v94; // r10d
  _DWORD *v95; // r9
  unsigned int *v96; // r9
  __int64 v97; // r9
  _DWORD *v98; // r9
  __int64 v99; // r11
  void *v100; // rcx
  int v101; // eax
  LPVOID v102; // r11
  int v103; // r10d
  DirectUI *v104; // rsi
  _DWORD *v105; // rax
  unsigned int *v106; // r9
  __int64 v107; // r9
  unsigned int v108; // r10d
  _DWORD *v109; // r9
  unsigned int *v110; // r9
  __int64 v111; // r9
  unsigned int v112; // r10d
  _DWORD *v113; // r9
  _DWORD *v114; // rax
  __int64 v115; // rcx
  unsigned int v116; // r9d
  unsigned int v117; // r11d
  unsigned int v118; // r11d
  unsigned int v119; // r11d
  unsigned int v120; // r11d
  int v121; // r9d
  unsigned __int64 v122; // rdx
  int v123; // r9d
  int v124; // r14d
  unsigned int v125; // ecx
  unsigned int v126; // esi
  HANDLE v127; // rax
  void *v128; // rcx
  int v129; // eax
  int v130; // r11d
  HANDLE v131; // rax
  unsigned __int64 v132; // r14
  void *v133; // rax
  unsigned int v134; // r11d
  size_t v135; // rdx
  unsigned __int8 v136; // al
  unsigned __int64 v137; // rcx
  size_t v138; // rcx
  int v139; // r14d
  DirectUI *v140; // r9
  unsigned int v141; // r8d
  int v142; // r14d
  char v143; // bl
  unsigned int v144; // eax
  int v145; // edx
  int v146; // ecx
  _BYTE *v147; // rdx
  unsigned int v148; // r14d
  unsigned int v149; // ecx
  unsigned int v150; // edi
  int v151; // esi
  char v152; // r9
  unsigned int v153; // r8d
  size_t v154; // rdi
  _BYTE *v155; // r15
  int v156; // esi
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
  int v174; // r14d
  int v175; // r11d
  unsigned int v176; // r14d
  unsigned int v177; // r11d
  int v178; // r14d
  int v179; // r11d
  int v180; // r14d
  unsigned int v181; // r11d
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
  void *v200; // rax
  int v201; // r14d
  HANDLE v202; // rax
  LPVOID v203; // rdx
  int v204; // eax
  _QWORD *v205; // rax
  void *v206; // rcx
  _QWORD *v207; // r14
  HANDLE v208; // rax
  LPVOID v209; // rax
  _OWORD *v210; // rcx
  HANDLE v211; // rax
  LPVOID v212; // rax
  _QWORD *v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  LPVOID v218; // rdx
  HANDLE v219; // rax
  _QWORD *v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  unsigned int *v225; // r9
  __int64 v226; // rdx
  unsigned int v227; // ecx
  unsigned int v228; // r11d
  int v229; // r14d
  __int64 v230; // r9
  __int64 v231; // r9
  unsigned int v232; // esi
  HANDLE v233; // rax
  _DWORD *v234; // rax
  int v235; // eax
  const void **v236; // r9
  size_t v237; // rcx
  _DWORD *v238; // r9
  LPVOID v239; // rcx
  __int64 v240; // r9
  size_t v241; // r10
  _DWORD *v242; // r9
  LPVOID v243; // rcx
  __int64 v244; // r9
  size_t v245; // r10
  HANDLE v246; // rax
  int v247; // eax
  unsigned int v248; // ecx
  void *v249; // r9
  void *v250; // r10
  unsigned int v251; // eax
  void *v252; // r9
  void *v253; // r10
  _DWORD *v254; // rcx
  unsigned int v255; // r11d
  _DWORD *v256; // rcx
  int v257; // r11d
  unsigned int v258; // ecx
  void *v259; // r9
  void *v260; // r10
  unsigned int v261; // r11d
  unsigned int v262; // r14d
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
  __int64 v285; // r11
  int *v286; // rax
  FARPROC ProcAddress; // rax
  int v288; // eax
  unsigned int v289; // edx
  void *v290; // r9
  void *v291; // rcx
  void *v292; // rax
  size_t v293; // r8
  void *v294; // r10
  void *v295; // r11
  signed int LastError; // eax
  void *v297; // r10
  size_t v298; // r14
  void *v299; // r9
  SIZE_T v300; // rcx
  char *v301; // r8
  unsigned int v302; // ecx
  unsigned __int64 v303; // rax
  unsigned int v304; // r8d
  HANDLE v305; // rax
  _DWORD *v306; // r8
  int v307; // r14d
  HANDLE v308; // rax
  void *v309; // rcx
  void *v310; // r9
  HANDLE v311; // rax
  void *v312; // rcx
  void *v313; // rdx
  void *v314; // rax
  void *v315; // rcx
  size_t v316; // rax
  unsigned int v317; // r14d
  HANDLE v318; // rax
  void *v319; // rcx
  _QWORD *v320; // rax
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
  DirectUI *v335; // r11
  int v336; // eax
  SIZE_T v337; // r9
  void *v338; // r10
  size_t v339; // rcx
  int v340; // r11d
  unsigned __int8 *v341; // rdi
  int v342; // ecx
  int v343; // ecx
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
  unsigned __int64 v358; // r10
  int v359; // eax
  int v360; // r9d
  int v361; // r8d
  int v362; // ecx
  int v363; // r9d
  int v364; // r14d
  int v365; // r8d
  int v366; // ebx
  int v367; // r14d
  unsigned int v368; // ebx
  int v369; // r14d
  int v370; // ebx
  unsigned int v371; // r14d
  int v372; // ebx
  int v373; // r14d
  int v374; // ebx
  unsigned int v375; // r14d
  int v376; // ebx
  int v377; // r14d
  unsigned int v378; // ebx
  int v379; // r14d
  int v380; // ebx
  int v381; // r14d
  int v382; // ebx
  int v383; // r14d
  int v384; // ebx
  int v385; // r14d
  int v386; // ebx
  unsigned int v387; // r14d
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
  int v401; // r14d
  void *v402; // r11
  void *v403; // r9
  void *v404; // r9
  void *v405; // r10
  void *v406; // r11
  void *v407; // r11
  void *v408; // r9
  void *v409; // r10
  void *v410; // r10
  void *v411; // r10
  void *v412; // r9
  void *v413; // r11
  void *v414; // rax
  void *v415; // r9
  void *v416; // r11
  SIZE_T v417; // r10
  SIZE_T v418; // rcx
  unsigned int *v419; // rcx
  void *v420; // r10
  void *v421; // r11
  void *v422; // r9
  SIZE_T v423; // rdx
  unsigned int v424; // edx
  HANDLE v425; // rax
  void *v426; // rcx
  LPVOID v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  __int64 v431; // r11
  size_t *v432; // rax
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  __int64 v437; // r11
  _DWORD *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  __int64 v443; // r11
  DirectUI *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r9d
  int v449; // r11d
  _DWORD *v450; // rax
  _DWORD *v451; // rcx
  int v452; // r11d
  int v453; // eax
  int v454; // r11d
  int *v455; // rax
  unsigned int *v456; // r9
  __int64 v457; // r9
  unsigned int v458; // r11d
  unsigned int *v459; // r9
  unsigned int v460; // r10d
  unsigned int *v461; // r10
  __int64 v462; // r10
  unsigned int v463; // r9d
  _DWORD *v464; // r10
  int v465; // r9d
  unsigned int *v466; // r10
  __int64 v467; // r10
  unsigned int v468; // r9d
  _DWORD *v469; // r10
  _QWORD *v470; // rax
  DirectUI *v471; // rcx
  __int64 v472; // rcx
  unsigned int v473; // r9d
  unsigned __int8 *v474; // r13
  unsigned __int64 v475; // rdx
  int v476; // esi
  unsigned int v477; // r9d
  unsigned int v478; // ecx
  unsigned int v479; // esi
  HANDLE v480; // rax
  _DWORD *v481; // rax
  int v482; // eax
  DirectUI *v483; // r9
  size_t v484; // rcx
  int v485; // eax
  DirectUI *v486; // r9
  HANDLE v487; // rax
  int v488; // esi
  unsigned __int64 v489; // rsi
  unsigned __int8 v490; // al
  unsigned __int64 v491; // rcx
  SIZE_T v492; // rcx
  int v493; // esi
  unsigned __int8 *v494; // r8
  unsigned int v495; // r11d
  unsigned int v496; // edx
  int v497; // ecx
  int v498; // esi
  char v499; // bl
  int v500; // r9d
  _BYTE *v501; // rdi
  unsigned int v502; // esi
  int v503; // r8d
  unsigned int v504; // ecx
  unsigned int v505; // r9d
  char v506; // al
  size_t v507; // rdi
  _BYTE *v508; // r15
  int v509; // r13d
  unsigned __int8 *v510; // rdx
  int v511; // r12d
  int v512; // eax
  int v513; // r9d
  int v514; // r8d
  int v515; // esi
  int v516; // edx
  int v517; // esi
  int v518; // r11d
  int v519; // esi
  unsigned int v520; // r11d
  int v521; // esi
  int v522; // r11d
  int v523; // esi
  int v524; // r11d
  int v525; // esi
  int v526; // r11d
  unsigned int v527; // esi
  unsigned int v528; // r11d
  int v529; // esi
  int v530; // r11d
  int v531; // esi
  unsigned int v532; // r11d
  int v533; // esi
  int v534; // r11d
  int v535; // esi
  int v536; // r11d
  unsigned int v537; // esi
  int v538; // r11d
  unsigned int v539; // esi
  int v540; // r11d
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
  _QWORD *v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  __int64 v564; // rdx
  int v565; // esi
  unsigned int v566; // r10d
  unsigned int v567; // r10d
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  unsigned int v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  int v575; // eax
  const void **v576; // r9
  void *v577; // rcx
  LPVOID v578; // rcx
  int v579; // eax
  void *v580; // r10
  LPVOID v581; // rcx
  int v582; // eax
  void *v583; // r10
  HANDLE v584; // rax
  int v585; // eax
  unsigned int v586; // ecx
  void *v587; // r10
  unsigned int v588; // eax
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
  void *v616; // rcx
  unsigned int v617; // ebx
  unsigned int v618; // r10d
  unsigned int v619; // r9d
  void *v620; // rsi
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  HANDLE v624; // rax
  HANDLE v625; // rax
  int v626; // ebx
  void *v627; // r10
  _DWORD *v628; // rcx
  unsigned int v629; // r10d
  int v630; // r11d
  _DWORD *v631; // rcx
  int v632; // r10d
  int v633; // r11d
  unsigned int v634; // ecx
  unsigned int v635; // r10d
  void *v636; // r9
  unsigned int v637; // esi
  HANDLE v638; // rax
  void *v639; // rax
  void *v640; // rbx
  FARPROC v641; // rax
  int v642; // eax
  unsigned int v643; // edx
  unsigned __int8 *v644; // r8
  size_t v645; // r11
  void *v646; // rcx
  void *v647; // r9
  signed int v648; // eax
  SIZE_T v649; // rsi
  void *v650; // r9
  void *v651; // rbx
  _DWORD *v652; // rdi
  SIZE_T v653; // r11
  _DWORD *v654; // rcx
  unsigned int v655; // eax
  unsigned int v656; // r8d
  unsigned int v657; // ecx
  HANDLE v658; // rax
  _DWORD *v659; // rdx
  int v660; // esi
  HANDLE v661; // rax
  void *v662; // rcx
  void *v663; // r8
  HANDLE v664; // rax
  void *v665; // rcx
  void *v666; // rcx
  void *v667; // rax
  size_t v668; // rax
  unsigned int v669; // esi
  HANDLE v670; // rax
  void *v671; // rcx
  _QWORD *v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  HANDLE v676; // rax
  unsigned int *v677; // r11
  _QWORD *v678; // rbx
  void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rsi
  HANDLE v682; // rax
  void *v683; // rsi
  HANDLE v684; // rax
  HANDLE v685; // rax
  char v686; // si
  DirectUI *v687; // r9
  size_t v688; // rdx
  unsigned __int8 v689; // al
  void *v690; // r11
  size_t v691; // r8
  int v692; // r9d
  int v693; // r14d
  unsigned __int8 *v694; // rsi
  int v695; // r10d
  int v696; // ecx
  unsigned int v697; // ecx
  unsigned int v698; // r10d
  int v699; // eax
  unsigned int v700; // esi
  int v701; // edi
  int v702; // r8d
  _BYTE *v703; // rdx
  char v704; // bl
  int v705; // r14d
  _BYTE *v706; // r12
  int v707; // ebx
  unsigned __int8 *v708; // r15
  unsigned __int64 v709; // r11
  unsigned int v710; // r13d
  int v711; // eax
  int v712; // r10d
  int v713; // r9d
  int v714; // ecx
  int v715; // r10d
  int v716; // esi
  int v717; // r9d
  int v718; // r8d
  int v719; // esi
  unsigned int v720; // r8d
  int v721; // esi
  int v722; // r8d
  unsigned int v723; // esi
  int v724; // r8d
  int v725; // esi
  int v726; // r8d
  unsigned int v727; // esi
  int v728; // r8d
  int v729; // esi
  unsigned int v730; // eax
  int v731; // esi
  int v732; // eax
  int v733; // esi
  int v734; // eax
  unsigned int v735; // esi
  int v736; // eax
  int v737; // esi
  int v738; // eax
  unsigned int v739; // esi
  int v740; // ecx
  int v741; // eax
  int v742; // edx
  int v743; // esi
  int v744; // esi
  int v745; // eax
  int v746; // esi
  int v747; // eax
  int v748; // esi
  int v749; // eax
  unsigned __int64 j; // rcx
  void *v751; // r10
  void *v752; // rdi
  int v753; // esi
  void *v754; // r9
  void *v755; // r10
  int v756; // eax
  void *v757; // r8
  void *v758; // r9
  void *v759; // r10
  int v760; // eax
  void *v761; // r9
  void *v762; // r10
  SIZE_T v763; // rcx
  void *v764; // r10
  void *v765; // rdi
  unsigned int *v766; // rcx
  int v767; // eax
  void *v768; // r9
  void *v769; // r11
  void *v770; // r10
  HANDLE v771; // rax
  LPVOID v772; // rbx
  DirectUI *v773; // rdi
  int v774; // [rsp+38h] [rbp-D0h]
  int v775; // [rsp+38h] [rbp-D0h]
  SIZE_T v776; // [rsp+38h] [rbp-D0h]
  int v777; // [rsp+38h] [rbp-D0h]
  void *v778; // [rsp+38h] [rbp-D0h]
  void *v779; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v780; // [rsp+48h] [rbp-C0h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v782; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v783; // [rsp+60h] [rbp-A8h]
  LPVOID v784; // [rsp+68h] [rbp-A0h]
  size_t v785; // [rsp+70h] [rbp-98h] BYREF
  __int64 v786; // [rsp+78h] [rbp-90h]
  LPVOID v787; // [rsp+80h] [rbp-88h]
  LPVOID v788; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v789; // [rsp+90h] [rbp-78h] BYREF
  size_t v790; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v791; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v792; // [rsp+A8h] [rbp-60h]
  LPVOID v793; // [rsp+B0h] [rbp-58h]
  DirectUI *v794; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v796; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v797; // [rsp+D0h] [rbp-38h]
  SIZE_T v798; // [rsp+D8h] [rbp-30h]
  size_t Size; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID lpMem; // [rsp+E8h] [rbp-20h]
  LPVOID v801; // [rsp+F0h] [rbp-18h]
  size_t v802; // [rsp+F8h] [rbp-10h] BYREF
  void *v803; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  SIZE_T v805; // [rsp+110h] [rbp+8h] BYREF
  SIZE_T v806; // [rsp+118h] [rbp+10h]
  SIZE_T v807; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v808; // [rsp+128h] [rbp+20h] BYREF
  size_t v809; // [rsp+130h] [rbp+28h] BYREF
  SIZE_T v810; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v811; // [rsp+140h] [rbp+38h]
  size_t v812; // [rsp+148h] [rbp+40h] BYREF
  void *v813; // [rsp+150h] [rbp+48h]
  int v814; // [rsp+158h] [rbp+50h]
  int v815; // [rsp+15Ch] [rbp+54h]
  unsigned int v816; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v817; // [rsp+164h] [rbp+5Ch] BYREF
  LPVOID v818[2]; // [rsp+168h] [rbp+60h]
  unsigned int v819; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v820; // [rsp+17Ch] [rbp+74h] BYREF
  LPVOID v821[2]; // [rsp+180h] [rbp+78h]
  unsigned int v822; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v823; // [rsp+194h] [rbp+8Ch] BYREF
  int v824; // [rsp+198h] [rbp+90h]
  int v825; // [rsp+19Ch] [rbp+94h]
  void *v826; // [rsp+1A0h] [rbp+98h]
  int *v827; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v828; // [rsp+1BCh] [rbp+B4h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v831[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v832; // [rsp+1F0h] [rbp+E8h]
  unsigned int v833; // [rsp+1F4h] [rbp+ECh]
  int v834; // [rsp+1F8h] [rbp+F0h]
  _QWORD v835[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v836; // [rsp+210h] [rbp+108h]
  unsigned int v837; // [rsp+214h] [rbp+10Ch]
  int v838; // [rsp+218h] [rbp+110h]
  __int64 v839; // [rsp+230h] [rbp+128h]
  __int64 v840; // [rsp+248h] [rbp+140h]
  __int64 v841; // [rsp+250h] [rbp+148h]
  LPVOID v842; // [rsp+260h] [rbp+158h] BYREF
  LPVOID v843; // [rsp+268h] [rbp+160h] BYREF
  LPVOID v844; // [rsp+270h] [rbp+168h] BYREF
  __int16 SystemInformation; // [rsp+278h] [rbp+170h] BYREF

  v0 = 0LL;
  v1 = 0;
  v824 = 0;
  v827 = 0LL;
  v2 = 0;
  v815 = 0;
  v825 = 0;
  v809 = 0LL;
  LODWORD(v780) = 0;
  v826 = LocalAlloc(0x40u, 4uLL);
  v3 = v826;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v809);
  if ( !v3 )
  {
    v809 = 0LL;
    v5 = -2147024882;
    goto LABEL_873;
  }
  v809 = (size_t)v3;
  lpMem = 0LL;
  *(_OWORD *)v818 = 0LL;
  v6 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v808 = -1;
  v814 = 56;
  if ( !v8 )
  {
    v5 = -1073741801;
    v774 = -1073741801;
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
    v774 = -1073741801;
    goto LABEL_39;
  }
  *v10 = qword_180824B20;
  v802 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v12 = RtlUIntAdd(4LL, 4LL, &v782);
  v13 = 0;
  v774 = v12;
  v5 = v12;
  if ( v12 < 0 )
  {
    v0 = v11;
LABEL_536:
    v2 = v13;
    goto LABEL_39;
  }
  v14 = RtlUIntAdd(0LL, (unsigned int)v782, &dwBytes);
  v0 = v11;
  v5 = v14 | 0x10000000;
  v774 = v14 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_38;
  v774 = RtlUIntAdd(v15, 160LL, &v782);
  v5 = v774;
  if ( v774 < 0 )
    goto LABEL_536;
  v16 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
  v5 = v16 | 0x10000000;
  v774 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_38;
  v774 = RtlUIntAdd(v17, v17 + 4, &v782);
  v5 = v774;
  if ( v774 < 0 )
    goto LABEL_536;
  v18 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
  v5 = v18 | 0x10000000;
  v774 = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_38;
  v774 = RtlUIntAdd(v19, v19 + 4, &v782);
  v5 = v774;
  if ( v774 < 0 )
    goto LABEL_536;
  v20 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
  v5 = v20 | 0x10000000;
  v774 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_38;
  if ( StringCchLengthW(L"Defender-SecureBoot-Off-Notify-Enabled", v21, &pcchLength) < 0 )
    goto LABEL_31;
  v774 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v782);
  v5 = v774;
  if ( v774 < 0 )
    goto LABEL_38;
  v22 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
  v5 = v22 | 0x10000000;
  v774 = v22 | 0x10000000;
  if ( v22 < 0 )
    goto LABEL_38;
  v774 = RtlUIntAdd(4LL, 4LL, &v782);
  v5 = v774;
  if ( v774 >= 0 )
  {
    v23 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
    v5 = v25 | v23;
    v774 = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_38;
    v774 = RtlUIntAdd(v24, v24, &v782);
    v5 = v774;
    if ( v774 >= 0 )
    {
      v26 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
      v5 = v27 | v26;
      v774 = v27 | v26;
      if ( (v27 | v26) < 0 )
        goto LABEL_38;
      HIDWORD(Size) = dwBytes;
      v28 = dwBytes;
      v29 = GetProcessHeap();
      v30 = HeapAlloc(v29, 8u, v28);
      if ( !v30 )
      {
        v5 = -1073741801;
LABEL_37:
        v774 = v5;
        goto LABEL_38;
      }
      lpMem = v30;
      LODWORD(Size) = 0;
      v793 = v11;
      v844 = v30;
      v31 = v826;
      v785 = (size_t)v30;
      LODWORD(dwBytes) = 8;
      v791 = v6;
      v843 = v826;
      v774 = RtlULongLongAdd(v30, 4LL, &v796);
      v5 = v774;
      if ( v774 < 0 )
        goto LABEL_38;
      if ( (char *)v844 + 8 > (char *)lpMem + HIDWORD(Size) )
      {
        v5 = -1073741789;
        v2 = v32;
        v774 = -1073741789;
        goto LABEL_39;
      }
      v34 = v796;
      *(_DWORD *)v844 = 4;
      *v34 = 0;
      v35 = Size + 1;
      LODWORD(Size) = Size + 1;
      if ( !v33 )
        goto LABEL_36;
      if ( !lpMem )
      {
        v64 = RtlUIntAdd(4LL, v33, &v782);
        v65 = 0;
        v774 = v64;
        v5 = v64;
        if ( v64 < 0 )
          goto LABEL_179;
        v5 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v782, (char *)&Size + 4);
        v774 = v5;
        if ( v5 >= 0 )
        {
          v66 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_83;
        }
        goto LABEL_38;
      }
      v67 = (unsigned int *)lpMem;
      v779 = lpMem;
      v785 = (size_t)lpMem;
      LODWORD(v792) = 0;
      if ( !v35 )
        goto LABEL_77;
      while ( 1 )
      {
        v68 = *v67;
        v801 = v6;
        v774 = RtlUIntAdd(4LL, v68, &v782);
        v5 = v774;
        if ( v774 < 0 )
          goto LABEL_38;
        v774 = RtlULongLongAdd(v779, (unsigned int)v782, &v785);
        v5 = v774;
        if ( v774 < 0 )
        {
          v6 = v801;
          goto LABEL_38;
        }
        LODWORD(v792) = v792 + 1;
        if ( (unsigned int)v792 >= v70 )
          break;
        v67 = (unsigned int *)v785;
        v779 = (void *)v785;
      }
      v791 = v6;
      v67 = (unsigned int *)v785;
      v779 = (void *)v785;
      v793 = v0;
      LODWORD(dwBytes) = v69;
      v843 = v31;
LABEL_77:
      v774 = RtlULongLongAdd(v67, 4LL, &v796);
      v5 = v774;
      if ( v774 < 0 )
      {
LABEL_38:
        v2 = v780;
        goto LABEL_39;
      }
      if ( (char *)v779 + v71 + 4 > (char *)lpMem + HIDWORD(Size) )
        goto LABEL_81;
      *(_DWORD *)v779 = v71;
      memcpy_0(v796, v6, v71);
      v66 = Size + 1;
      LODWORD(Size) = Size + 1;
LABEL_83:
      if ( v0 )
      {
        if ( (_DWORD)dwBytes )
          goto LABEL_87;
        goto LABEL_36;
      }
      if ( (_DWORD)dwBytes )
        goto LABEL_36;
LABEL_87:
      if ( !lpMem )
      {
        v72 = RtlUIntAdd(4LL, (unsigned int)dwBytes, &v782);
        v65 = 0;
        v774 = v72;
        v5 = v72;
        if ( v72 < 0 )
          goto LABEL_179;
        v73 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v782, (char *)&Size + 4);
        v75 = Size;
        v5 = v73;
        v774 = v73;
        if ( v73 >= 0 )
          goto LABEL_92;
LABEL_103:
        if ( v5 >= 0 )
          goto LABEL_104;
        goto LABEL_38;
      }
      v76 = (unsigned int *)lpMem;
      v785 = (size_t)lpMem;
      LODWORD(v792) = 0;
      if ( !v66 )
        goto LABEL_98;
      do
      {
        v774 = RtlUIntAdd(4LL, *v76, &v782);
        v5 = v774;
        if ( v774 < 0 )
          goto LABEL_38;
        v78 = RtlULongLongAdd(v77, (unsigned int)v782, &v785);
        v80 = 0;
        v774 = v78;
        v5 = v78;
        if ( v78 < 0 )
        {
LABEL_532:
          v2 = v80;
          goto LABEL_39;
        }
        v76 = (unsigned int *)v785;
        LODWORD(v792) = v792 + 1;
      }
      while ( (unsigned int)v792 < v79 );
      v793 = v0;
      v791 = v6;
      v843 = v31;
LABEL_98:
      v774 = RtlULongLongAdd(v76, 4LL, &v796);
      v5 = v774;
      if ( v774 < 0 )
      {
        v74 = 0LL;
        goto LABEL_103;
      }
      if ( (char *)v82 + v81 + 4 > (char *)lpMem + HIDWORD(Size) )
        goto LABEL_81;
      *v82 = v81;
      v74 = 0LL;
      if ( v0 )
      {
        memcpy_0(v796, v0, v81);
        v74 = 0LL;
      }
      v75 = Size;
LABEL_92:
      LODWORD(Size) = ++v75;
LABEL_104:
      if ( lpMem != v74 )
      {
        v92 = (unsigned int *)lpMem;
        v785 = (size_t)lpMem;
        LODWORD(v792) = (_DWORD)v74;
        if ( v75 )
        {
          do
          {
            v774 = RtlUIntAdd(4LL, *v92, &v782);
            v5 = v774;
            if ( v774 < 0 )
              goto LABEL_38;
            v774 = RtlULongLongAdd(v93, (unsigned int)v782, &v785);
            v5 = v774;
            if ( v774 < 0 )
              goto LABEL_38;
            v92 = (unsigned int *)v785;
            LODWORD(v792) = v792 + 1;
          }
          while ( (unsigned int)v792 < v94 );
          v793 = v0;
          v791 = v6;
          v843 = v31;
        }
        v774 = RtlULongLongAdd(v92, 4LL, &v796);
        v5 = v774;
        if ( v774 < 0 )
        {
LABEL_107:
          if ( v5 >= 0 )
            goto LABEL_108;
          goto LABEL_38;
        }
        if ( v95 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
        {
          v90 = v796;
          v91 = v802;
          *v95 = 8;
          *v90 = v91;
          v85 = Size;
          goto LABEL_115;
        }
        goto LABEL_81;
      }
      v774 = RtlUIntAdd(4LL, 8LL, &v782);
      v5 = v774;
      if ( v774 < 0 )
        goto LABEL_38;
      v83 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v782, (char *)&Size + 4);
      v85 = Size;
      v5 = v83;
      v774 = v83;
      if ( v83 < 0 )
        goto LABEL_107;
LABEL_115:
      LODWORD(Size) = v85 + 1;
LABEL_108:
      if ( StringCchLengthW(L"Defender-SecureBoot-Off-Notify-Enabled", v84, &v785) >= 0 )
      {
        v774 = RtlULongLongAdd(v785, 1LL, &v785);
        v5 = v774;
        if ( v774 < 0 )
          goto LABEL_135;
        if ( 2 * (_DWORD)v785 )
        {
          if ( !lpMem )
          {
            v88 = RtlUIntAdd(4LL, (unsigned int)(2 * v785), &v782);
            v87 = 0LL;
            v774 = v88;
            v5 = v88;
            if ( v88 >= 0 )
            {
              v89 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v782, (char *)&Size + 4);
              v86 = Size;
              v5 = v89;
              v774 = v89;
              if ( v89 >= 0 )
              {
                v86 = Size + 1;
                v774 = (int)v87;
                LODWORD(Size) = Size + 1;
                v5 = (int)v87;
              }
            }
LABEL_135:
            if ( v5 < 0 )
              goto LABEL_38;
            if ( lpMem != v87 )
            {
              v106 = (unsigned int *)lpMem;
              v785 = (size_t)lpMem;
              LODWORD(v792) = (_DWORD)v87;
              if ( v86 )
              {
                do
                {
                  v774 = RtlUIntAdd(4LL, *v106, &v782);
                  v5 = v774;
                  if ( v774 < 0 )
                    goto LABEL_38;
                  v774 = RtlULongLongAdd(v107, (unsigned int)v782, &v785);
                  v5 = v774;
                  if ( v774 < 0 )
                    goto LABEL_38;
                  v106 = (unsigned int *)v785;
                  LODWORD(v792) = v792 + 1;
                }
                while ( (unsigned int)v792 < v108 );
                v793 = v0;
                v791 = v6;
                v843 = v31;
              }
              v774 = RtlULongLongAdd(v106, 4LL, &v796);
              v5 = v774;
              if ( v774 < 0 )
              {
LABEL_139:
                if ( v5 >= 0 )
                  goto LABEL_140;
                goto LABEL_38;
              }
              if ( v109 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
              {
                v105 = v796;
                *v109 = 4;
                *v105 = (_DWORD)v102;
                v103 = Size;
                goto LABEL_144;
              }
              goto LABEL_81;
            }
            v774 = RtlUIntAdd(4LL, 4LL, &v782);
            v5 = v774;
            if ( v774 < 0 )
              goto LABEL_38;
            v101 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v782, (char *)&Size + 4);
            v103 = Size;
            v5 = v101;
            v774 = v101;
            if ( v101 < 0 )
              goto LABEL_139;
LABEL_144:
            LODWORD(Size) = ++v103;
LABEL_140:
            if ( lpMem == v102 )
            {
              v774 = RtlUIntAdd(4LL, 4LL, &v782);
              v5 = v774;
              if ( v774 < 0 )
                goto LABEL_38;
              v774 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v782, (char *)&Size + 4);
              v5 = v774;
              if ( v774 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                v104 = 0LL;
LABEL_162:
                v774 = RtlUIntAdd(4LL, 4LL, &v782);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_38;
                LODWORD(dwBytes) = v782;
                v774 = RtlUIntAdd(v115, 8LL, &v782);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_38;
                v774 = RtlUIntAdd(v116, (unsigned int)v782, &dwBytes);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_174;
                v774 = RtlUIntAdd(v117, v117, &v782);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_38;
                v774 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_174;
                v774 = RtlUIntAdd(v118, v118, &v782);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_38;
                v774 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_174;
                v774 = RtlUIntAdd(v119, v119, &v782);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_38;
                v774 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_174;
                v774 = RtlUIntAdd(v120, v120, &v782);
                v5 = v774;
                if ( v774 < 0 )
                  goto LABEL_38;
                v774 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v782, &dwBytes);
                v5 = v774;
                if ( v774 >= 0 )
                {
                  v121 = dwBytes;
                  goto LABEL_176;
                }
LABEL_174:
                if ( v5 < 0 )
                  goto LABEL_38;
                v121 = v790;
LABEL_176:
                LODWORD(dwBytes) = v121;
                LODWORD(v806) = 0;
                v788 = 0LL;
                v783 = 0LL;
                LODWORD(v805) = 0;
                v784 = 0LL;
                LODWORD(v798) = 0;
                v797 = 0LL;
                v844 = 0LL;
                v787 = 0LL;
                pcchLength = __rdtsc();
                v816 = 8;
                v124 = RtlUIntAdd(8LL, HIDWORD(Size), &v816);
                if ( v124 >= 0 )
                {
                  v125 = (v816 + 7) & 0xFFFFFFF8;
                  if ( v125 < v816 )
                  {
                    v5 = -805306219;
                    v774 = -805306219;
LABEL_179:
                    v2 = v65;
                    goto LABEL_39;
                  }
                  v816 = (v816 + 7) & 0xFFFFFFF8;
                  LODWORD(v792) = v123;
                  v126 = v125;
                  v127 = GetProcessHeap();
                  v104 = (DirectUI *)HeapAlloc(v127, 8u, v126);
                  if ( !v104 )
                  {
                    v5 = -805306345;
                    goto LABEL_37;
                  }
                  *(_DWORD *)v104 = Size;
                  v779 = v104;
                  v124 = RtlULongLongAdd(v104, 4LL, &v779);
                  Src = v104;
                  LODWORD(dwBytes) = v792;
                  v793 = v0;
                  v791 = v6;
                  v843 = v31;
                  if ( v124 < 0 )
                    goto LABEL_185;
                  v128 = v779;
                  *(_DWORD *)v779 = HIDWORD(Size);
                  v129 = RtlULongLongAdd(v128, 4LL, &v779);
                  Src = v104;
                  v124 = v129;
                  LODWORD(dwBytes) = v130;
                  v793 = v0;
                  v791 = v6;
                  v843 = v31;
                  if ( v129 < 0 )
                  {
LABEL_185:
                    v131 = GetProcessHeap();
                    HeapFree(v131, 0, Src);
                    v65 = v806;
                    v104 = (DirectUI *)v787;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v104 + v816 - 8) = pcchLength;
                    memcpy_0(v779, lpMem, HIDWORD(Size));
                    v65 = v816;
                    LODWORD(v806) = v816;
                    LODWORD(dwBytes) = v792;
                    v787 = v104;
                    v793 = v0;
                    v791 = v6;
                    v843 = v31;
                  }
                }
                v5 = v124 | 0x10000000;
                v774 = v5;
                if ( v5 < 0 )
                  goto LABEL_289;
                v779 = 0LL;
                if ( !v104 )
                {
                  v5 = -805306355;
                  goto LABEL_37;
                }
                v132 = v65;
                if ( !v65
                  || (v785 = v65 + 8LL,
                      v133 = DirectUI::HAlloc((DirectUI *)v785, v122),
                      v134 = 0,
                      Src = v133,
                      (v135 = (size_t)v133) == 0) )
                {
                  v5 = -805306367;
                  v774 = -805306367;
LABEL_290:
                  v267 = GetProcessHeap();
                  HeapFree(v267, 0, v104);
LABEL_291:
                  v268 = v788;
                  if ( v788 )
                  {
                    pcchLength = *((_QWORD *)v788 + 1);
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
                  v273 = v783;
                  if ( v783 )
                  {
                    v274 = GetProcessHeap();
                    HeapFree(v274, 0, v273);
                  }
                  v275 = v784;
                  if ( v784 )
                  {
                    v276 = GetProcessHeap();
                    HeapFree(v276, 0, v275);
                  }
                  v277 = v797;
                  if ( v797 )
                  {
                    pcchLength = *((_QWORD *)v797 + 1);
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
                  v282 = v844;
                  if ( v844 )
                  {
                    v283 = GetProcessHeap();
                    HeapFree(v283, 0, v282);
                  }
                  if ( v5 < 0 )
                    goto LABEL_38;
                  if ( !LODWORD(v818[0]) )
                    goto LABEL_475;
                  if ( !v818[1] )
                    goto LABEL_36;
                  pcchLength = (size_t)v818[1];
                  v774 = RtlULongLongAdd(v818[1], 4LL, &pcchLength);
                  v5 = v774;
                  if ( v774 < 0 )
                    goto LABEL_38;
                  v286 = (int *)pcchLength;
                  if ( !v284 )
                    v286 = 0LL;
                  if ( v284 != (_DWORD)v285 )
                    goto LABEL_81;
                  v5 = *v286;
                  v774 = *v286;
                  if ( *v286 == -805306333 )
                  {
                    LODWORD(v792) = -2147024774;
                  }
                  else
                  {
                    LODWORD(v792) = *v286;
                    if ( v5 != -2147024774 )
                    {
                      LODWORD(v792) = v5;
                      if ( v5 < 0 )
                        goto LABEL_38;
                    }
                  }
                  if ( LODWORD(v818[0]) != 6 )
                  {
LABEL_475:
                    v5 = -1073425151;
                    goto LABEL_37;
                  }
                  if ( v818[1] )
                  {
                    v427 = v818[1];
                    v779 = v818[1];
                    do
                    {
                      v5 = RtlULongLongAdd(v427, v285, &v779);
                      v774 = v5;
                      if ( v5 < 0 )
                      {
LABEL_533:
                        v2 = 0;
                        goto LABEL_39;
                      }
                      v774 = RtlULongLongAdd(v779, v428, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_38;
                      v427 = v779;
                    }
                    while ( v429 == -1 );
                    v774 = RtlULongLongAdd(v779, v285, &v779);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_38;
                    v432 = (size_t *)v779;
                    if ( !v430 )
                      v432 = 0LL;
                    if ( v430 != 8 )
                      goto LABEL_81;
                    pcchLength = *v432;
                    if ( !v818[1] )
                      goto LABEL_36;
                    v433 = v818[1];
                    v779 = v818[1];
                    do
                    {
                      v5 = RtlULongLongAdd(v433, v431, &v779);
                      v774 = v5;
                      if ( v5 < 0 )
                        goto LABEL_533;
                      v774 = RtlULongLongAdd(v779, v434, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_38;
                      v433 = v779;
                    }
                    while ( (unsigned int)(v435 + 1) < 2 );
                    v774 = RtlULongLongAdd(v779, v431, &v779);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_38;
                    v438 = v779;
                    if ( !v436 )
                      v438 = 0LL;
                    if ( v436 != (_DWORD)v437 )
                      goto LABEL_81;
                    LODWORD(v782) = *v438;
                    if ( !v818[1] )
                      goto LABEL_36;
                    v439 = v818[1];
                    v779 = v818[1];
                    do
                    {
                      v5 = RtlULongLongAdd(v439, v437, &v779);
                      v774 = v5;
                      if ( v5 < 0 )
                        goto LABEL_533;
                      v774 = RtlULongLongAdd(v779, v440, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_38;
                      v439 = v779;
                    }
                    while ( (unsigned int)(v441 + 1) < 3 );
                    LODWORD(v798) = *(_DWORD *)v779;
                    v774 = RtlULongLongAdd(v779, v437, &v779);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_38;
                    v444 = (DirectUI *)v779;
                    if ( !v442 )
                      v444 = 0LL;
                    v794 = v444;
                    if ( v818[1] )
                    {
                      v445 = v818[1];
                      v779 = v818[1];
                      do
                      {
                        v5 = RtlULongLongAdd(v445, v443, &v779);
                        v774 = v5;
                        if ( v5 < 0 )
                          goto LABEL_533;
                        v774 = RtlULongLongAdd(v779, v446, &v779);
                        v5 = v774;
                        if ( v774 < 0 )
                          goto LABEL_38;
                        v445 = v779;
                      }
                      while ( v447 + 1 < (unsigned int)v443 );
                      v774 = RtlULongLongAdd(v779, v443, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_38;
                      v450 = v779;
                      if ( !v448 )
                        v450 = 0LL;
                      if ( v448 == v449 )
                      {
                        LODWORD(v805) = *v450;
                        if ( !v818[1] )
                          goto LABEL_36;
                        v451 = v818[1];
                        v779 = v818[1];
                        do
                        {
                          LODWORD(v790) = *v451;
                          v5 = RtlULongLongAdd(v451, 4LL, &v779);
                          v774 = v5;
                          if ( v5 < 0 )
                            goto LABEL_533;
                          v5 = RtlULongLongAdd(v779, (unsigned int)v790, &v779);
                          v774 = v5;
                          if ( v5 < 0 )
                            goto LABEL_533;
                          v451 = v779;
                        }
                        while ( (unsigned int)(v452 + 1) < 5 );
                        v453 = RtlULongLongAdd(v779, 4LL, &v779);
                        v80 = 0;
                        v774 = v453;
                        v5 = v453;
                        if ( v453 < 0 )
                        {
                          v774 = v453;
                          goto LABEL_532;
                        }
                        v455 = (int *)v779;
                        if ( !v454 )
                          v455 = 0LL;
                        if ( v454 != 4 )
                        {
                          v5 = -1073741789;
LABEL_530:
                          v774 = v5;
                          goto LABEL_532;
                        }
                        if ( v802 != pcchLength )
                          goto LABEL_475;
                        v80 = *v455;
                        LODWORD(v780) = *v455;
                        v825 = v782;
                        if ( (unsigned int)v805 > 4 || (unsigned int)v798 > 4 )
                        {
                          v5 = -2147024774;
                          goto LABEL_530;
                        }
                        memcpy_0(v31, v794, (unsigned int)v798);
                        v2 = v780;
                        if ( (_DWORD)v792 )
                        {
                          v5 = v792;
                          v774 = v792;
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
                v136 = 0;
                LOBYTE(v786) = 0;
                v137 = 0LL;
                if ( v132 )
                {
                  do
                    v136 ^= *((_BYTE *)v104 + v137++);
                  while ( v137 < v132 );
                  LOBYTE(v786) = v136;
                }
                v138 = v135;
                v790 = v135;
                v139 = -1;
                v842 = (LPVOID)0xC81ECB17B1B54A58LL;
                v775 = 0;
                v140 = v104;
                LODWORD(v792) = 0;
                v141 = v806 & 7;
                if ( (v806 & 7) != 0 )
                {
                  v142 = 0;
                  v143 = 56;
                  v144 = 0;
                  v145 = dwBytes;
                  do
                  {
                    v146 = *(unsigned __int8 *)v140;
                    v140 = (DirectUI *)((char *)v140 + 1);
                    LODWORD(dwBytes) = v146;
                    if ( v144 >= 4 )
                    {
                      LODWORD(dwBytes) = (_DWORD)dwBytes << v143;
                      v142 |= dwBytes;
                    }
                    else
                    {
                      LODWORD(dwBytes) = (_DWORD)dwBytes << (v143 - 32);
                      v134 |= dwBytes;
                    }
                    ++v144;
                    v775 = v142;
                    v143 -= 8;
                    LODWORD(v792) = v134;
                  }
                  while ( (int)v144 < (int)v141 );
                  v134 ^= 0xB17A307A;
                  LODWORD(dwBytes) = v145;
                  v147 = (_BYTE *)v790;
                  v148 = v142 ^ 0x42F6B18D;
                  v787 = v104;
                  LODWORD(v782) = 0;
                  v149 = v134;
                  v136 = v786;
                  v150 = v148;
                  v151 = 0;
                  v794 = v140;
                  v793 = v0;
                  v791 = v6;
                  v843 = v31;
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
                  while ( v151 < (int)v141 );
                  v104 = (DirectUI *)v787;
                  v138 = pcchLength;
                  v140 = v794;
                  v790 = pcchLength;
                  if ( v141 <= 4 )
                  {
                    v139 = 0;
                    if ( v141 < 4 )
                    {
                      v134 = v134 >> (8 * (4 - v141)) << (8 * (4 - v141));
                      v138 = v790;
                    }
                  }
                  else
                  {
                    v139 = v148 >> (8 * (8 - v141)) << (8 * (8 - v141));
                    v138 = pcchLength;
                  }
                }
                v153 = v806;
                pcchLength = (unsigned __int64)(unsigned int)v806 >> 3;
                if ( pcchLength )
                {
                  v154 = pcchLength;
                  v155 = (_BYTE *)(v138 + 7);
                  v156 = v792;
                  v157 = (unsigned __int8 *)v140 + 2;
                  v158 = WORD2(v842);
                  LODWORD(v790) = 19032;
                  LODWORD(v782) = WORD1(v842);
                  v159 = v775;
                  do
                  {
                    v160 = v157[1] | ((*v157 | ((*(v157 - 1) | (*(v157 - 2) << 8)) << 8)) << 8);
                    v161 = v157[5] | ((v157[4] | ((v157[3] | (v157[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v157 + 8);
                    v162 = v161 ^ v139;
                    v163 = v134 ^ v160 ^ (v162 - 19032);
                    v164 = __ROR4__(v163, 15);
                    v165 = HIDWORD(v842) ^ v163;
                    v166 = (__ROR4__(v165, 7) + WORD1(v842) * v164) ^ v162;
                    v167 = (v158 * __ROR4__(v166 - 1313519016, 9) - __ROR4__(v166, 10)) ^ v165;
                    v168 = (__ROL4__(v167, 5) + HIWORD(v842) * __ROL4__(v167 ^ v158, 4)) ^ v166;
                    v169 = (HIDWORD(v842) - (v168 ^ 0xB1B54A58)) ^ v167;
                    v170 = (WORD1(v842) * (v169 - 19032) - (v169 >> 6)) ^ v168;
                    v171 = (19032 * (v158 ^ __ROR4__(v170, 15))) ^ v169;
                    v172 = (v158 * (HIWORD(v842) + __ROR4__(~v171, 3))) ^ v170;
                    v173 = (v172 - 19032 - HIDWORD(v842)) ^ v171;
                    v174 = (v782 * (v173 ^ HIWORD(v842))) ^ __ROR4__(v173, 10) ^ v172;
                    v175 = __ROR4__(v174, 3) ^ (v158 * __ROL4__(v174 ^ 0x4A58, 6)) ^ v173;
                    v176 = (19032 * (__ROR4__(v175, 15) - HIWORD(v842))) ^ v174;
                    v177 = (v176 >> 15) ^ (19032 * __ROL4__(v176 - v158, 3)) ^ (v176 >> 1) ^ (19032
                                                                                            * (v176 ^ HIWORD(v842))) ^ v175;
                    v178 = (WORD1(v842) * (v177 - v158) - (v177 >> 13)) ^ v176;
                    v179 = __ROR4__(v178, 11) ^ (v158 * __ROR4__(-1313519016 - v178, 9)) ^ v177;
                    v180 = (v179 + 1313519016 - HIWORD(v842)) ^ v178;
                    v181 = (19032 * (v782 ^ v180) - __ROR4__(v180, 7)) ^ v179;
                    v182 = (WORD1(v842) * __ROL4__(HIWORD(v842) ^ v181, 4) - __ROR4__(v181, 16)) ^ v180;
                    v183 = (__ROR4__(v182, 4) + v158 * __ROR4__(-1313519016 - v182, 10)) ^ v181;
                    v184 = __ROR4__(v183, 9) ^ (HIWORD(v842) * __ROR4__(v183 + 1313519016, 4)) ^ v182;
                    v185 = (19032 * __ROL4__(HIDWORD(v842) ^ v184, 8) - __ROL4__(v184, 2)) ^ v183;
                    v186 = (WORD1(v842) * __ROR4__(HIDWORD(v842) - v185, 11) - __ROR4__(v185, 12)) ^ v184;
                    v187 = (v186 >> 8) ^ (v158 * (WORD1(v842) ^ v186)) ^ v185;
                    v157 = (unsigned __int8 *)pcchLength;
                    v188 = v187 ^ 0xB1B54A58;
                    v189 = v156 ^ v187;
                    *(v155 - 4) = v189;
                    v156 = v160;
                    v190 = v159 ^ HIDWORD(v842) ^ v188 ^ v186;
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
                  v136 = v786;
                  v6 = v791;
                  v0 = v793;
                  v31 = v843;
                  v104 = (DirectUI *)v787;
                  v153 = v806;
                }
                LODWORD(v782) = dwBytes;
                *(_QWORD *)((char *)Src + v153) = v136;
                v839 = 8LL;
                v841 = 160LL;
                v197 = GetProcessHeap();
                v198 = HeapAlloc(v197, 8u, 0x30uLL);
                v842 = v198;
                if ( !v198 )
                {
                  v199 = -1073741801;
                  v200 = 0LL;
                  goto LABEL_229;
                }
                v201 = v782;
                *v198 = v785;
                LODWORD(dwBytes) = v201;
                v202 = GetProcessHeap();
                v203 = HeapAlloc(v202, 8u, (unsigned int)v785);
                if ( v203 )
                {
                  v205 = v842;
                  *((_QWORD *)v842 + 1) = v203;
                  v206 = (void *)v205[1];
                  v842 = v205;
                  memcpy_0(v206, Src, (unsigned int)v785);
                  LODWORD(v782) = v201;
                  v207 = v842;
                  v785 = (size_t)v104;
                  *((_DWORD *)v842 + 4) = 160;
                  v208 = GetProcessHeap();
                  v209 = HeapAlloc(v208, 8u, 0xA0uLL);
                  if ( !v209 )
                  {
LABEL_221:
                    v199 = -1073741801;
                    v213 = v842;
                    pcchLength = *((_QWORD *)v842 + 1);
                    if ( pcchLength )
                    {
                      v214 = GetProcessHeap();
                      HeapFree(v214, 0, (LPVOID)pcchLength);
                      v213 = v842;
                      *((_QWORD *)v842 + 1) = 0LL;
                    }
                    pcchLength = v213[3];
                    if ( pcchLength )
                    {
                      v215 = GetProcessHeap();
                      HeapFree(v215, 0, (LPVOID)pcchLength);
                      v213 = v842;
                      *((_QWORD *)v842 + 3) = 0LL;
                    }
                    pcchLength = v213[5];
                    if ( pcchLength )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v842 + 5) = 0LL;
                    }
                    v217 = GetProcessHeap();
                    HeapFree(v217, 0, v842);
                    v200 = v779;
LABEL_229:
                    v787 = v104;
                    v788 = v200;
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, Src);
                    v220 = v779;
                    if ( v779 )
                    {
                      pcchLength = *((_QWORD *)v779 + 1);
                      if ( pcchLength )
                      {
                        v221 = GetProcessHeap();
                        HeapFree(v221, 0, (LPVOID)pcchLength);
                        v220 = v779;
                        *((_QWORD *)v779 + 1) = 0LL;
                      }
                      pcchLength = v220[3];
                      if ( pcchLength )
                      {
                        v222 = GetProcessHeap();
                        HeapFree(v222, 0, (LPVOID)pcchLength);
                        v220 = v779;
                        *((_QWORD *)v779 + 3) = 0LL;
                      }
                      pcchLength = v220[5];
                      if ( pcchLength )
                      {
                        v223 = GetProcessHeap();
                        HeapFree(v223, 0, (LPVOID)pcchLength);
                        *((_QWORD *)v779 + 5) = 0LL;
                      }
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, v779);
                      v225 = (unsigned int *)v788;
                      v787 = v104;
                    }
                    else
                    {
                      v225 = (unsigned int *)v788;
                    }
                    v5 = v199 | 0x10000000;
                    v792 = (unsigned __int64)v104;
                    v774 = v5;
                    LODWORD(v806) = dwBytes;
                    v843 = v225;
                    if ( v5 < 0 )
                      goto LABEL_289;
                    v226 = *v225;
                    v785 = (size_t)v225;
                    LODWORD(dwBytes) = 4;
                    v229 = RtlUIntAdd(4LL, v226, &dwBytes);
                    if ( v229 >= 0 )
                    {
                      v229 = RtlUIntAdd((unsigned int)dwBytes, v227, &dwBytes);
                      if ( v229 >= 0 )
                      {
                        v229 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v230 + 16), &dwBytes);
                        if ( v229 >= 0 )
                        {
                          v229 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                          if ( v229 >= 0 )
                          {
                            v229 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v231 + 32), &dwBytes);
                            if ( v229 >= 0 )
                            {
                              LODWORD(v782) = dwBytes;
                              v232 = dwBytes;
                              v233 = GetProcessHeap();
                              v234 = HeapAlloc(v233, 8u, v232);
                              Src = v234;
                              if ( !v234 )
                                goto LABEL_288;
                              v842 = v234;
                              *v234 = *(_DWORD *)v785;
                              v235 = RtlULongLongAdd(v234, 4LL, &v842);
                              v104 = (DirectUI *)v792;
                              v229 = v235;
                              v790 = v237;
                              v788 = v236;
                              LODWORD(dwBytes) = v806;
                              v787 = (LPVOID)v792;
                              if ( v235 < 0 )
                                goto LABEL_253;
                              memcpy_0(v842, v236[1], *(unsigned int *)v236);
                              v229 = RtlULongLongAdd(v842, *(unsigned int *)v785, &v842);
                              v790 = (size_t)Src;
                              v788 = v238;
                              LODWORD(dwBytes) = v806;
                              v787 = v104;
                              if ( v229 < 0 )
                                goto LABEL_253;
                              v239 = v842;
                              *(_DWORD *)v842 = v238[4];
                              v229 = RtlULongLongAdd(v239, 4LL, &v842);
                              v790 = v241;
                              v788 = (LPVOID)v240;
                              LODWORD(dwBytes) = v806;
                              v787 = v104;
                              if ( v229 < 0 )
                                goto LABEL_253;
                              memcpy_0(v842, *(const void **)(v240 + 24), *(unsigned int *)(v240 + 16));
                              v229 = RtlULongLongAdd(v842, *(unsigned int *)(v785 + 16), &v842);
                              v790 = (size_t)Src;
                              v788 = v242;
                              LODWORD(dwBytes) = v806;
                              v787 = v104;
                              if ( v229 < 0 )
                                goto LABEL_253;
                              v243 = v842;
                              *(_DWORD *)v842 = v242[8];
                              v229 = RtlULongLongAdd(v243, 4LL, &v842);
                              v790 = v245;
                              v788 = (LPVOID)v244;
                              LODWORD(dwBytes) = v806;
                              v787 = v104;
                              if ( v229 < 0
                                || (memcpy_0(v842, *(const void **)(v244 + 40), *(unsigned int *)(v244 + 32)),
                                    v229 = RtlULongLongAdd(v842, *(unsigned int *)(v785 + 32), &v842),
                                    v228 = v806,
                                    v790 = (size_t)Src,
                                    v788 = v843,
                                    LODWORD(dwBytes) = v806,
                                    v787 = v104,
                                    v229 < 0) )
                              {
LABEL_253:
                                v246 = GetProcessHeap();
                                HeapFree(v246, 0, (LPVOID)v790);
                                v228 = dwBytes;
                              }
                              else
                              {
                                v783 = Src;
                                LODWORD(v805) = v782;
                                v788 = v843;
                                v787 = v104;
                              }
                            }
                          }
                        }
                      }
                    }
                    v5 = v229 | 0x10000000;
                    v774 = v5;
                    if ( v5 < 0 )
                      goto LABEL_289;
                    v819 = 8;
                    v247 = RtlUIntAdd(8LL, v228, &v819);
                    v5 = v247 | 0x10000000;
                    v774 = v247 | 0x10000000;
                    if ( v247 < 0 )
                      goto LABEL_289;
                    v251 = (v819 + 7) & 0xFFFFFFF8;
                    if ( v251 < v819 )
                    {
                      v5 = -1073741675;
LABEL_409:
                      v774 = v5;
                      goto LABEL_289;
                    }
                    v822 = (v819 + 7) & 0xFFFFFFF8;
                    v783 = v250;
                    v788 = v249;
                    v774 = RtlUIntAdd(v251, v248, &v822);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_289;
                    v788 = v252;
                    v783 = v253;
                    if ( !lpMem )
                      goto LABEL_279;
                    v788 = v252;
                    v783 = v253;
                    if ( (unsigned int)Size <= 1 )
                      goto LABEL_279;
                    v254 = lpMem;
                    v779 = lpMem;
                    LODWORD(v782) = 0;
                    v787 = v104;
                    do
                    {
                      LODWORD(v790) = *v254;
                      v774 = RtlULongLongAdd(v254, 4LL, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_289;
                      v774 = RtlULongLongAdd(v779, (unsigned int)v790, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_289;
                      v254 = v779;
                      LODWORD(v782) = v255 + v782;
                    }
                    while ( (unsigned int)v782 < v255 );
                    LODWORD(v792) = *(_DWORD *)v779;
                    v774 = RtlULongLongAdd(v779, 4LL, &v779);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_289;
                    if ( !lpMem || (unsigned int)Size <= 2 )
                    {
LABEL_279:
                      v5 = -1073741811;
                      goto LABEL_409;
                    }
                    v256 = lpMem;
                    v779 = lpMem;
                    LODWORD(v782) = 0;
                    do
                    {
                      LODWORD(v790) = *v256;
                      v774 = RtlULongLongAdd(v256, 4LL, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_289;
                      v774 = RtlULongLongAdd(v779, (unsigned int)v790, &v779);
                      v5 = v774;
                      if ( v774 < 0 )
                        goto LABEL_289;
                      v256 = v779;
                      LODWORD(v782) = v257 + v782;
                    }
                    while ( (unsigned int)v782 < 2 );
                    v774 = RtlULongLongAdd(v779, 4LL, &v779);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_289;
                    LODWORD(dwBytes) = 4;
                    v774 = RtlUIntAdd(4LL, v822, &dwBytes);
                    v5 = v774;
                    if ( v774 < 0 )
                      goto LABEL_280;
                    v774 = RtlUIntAdd((unsigned int)dwBytes, v258, &dwBytes);
                    v5 = v774;
                    if ( v774 < 0
                      || (v774 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v792, &dwBytes), v5 = v774, v774 < 0)
                      || (v774 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v5 = v774, v774 < 0)
                      || (v774 = RtlUIntAdd((unsigned int)dwBytes, v261, &dwBytes), v5 = v774, v774 < 0) )
                    {
LABEL_280:
                      if ( v5 < 0 )
                        goto LABEL_289;
                      v262 = v828;
                    }
                    else
                    {
                      v262 = dwBytes;
                    }
                    LODWORD(v798) = v262;
                    if ( v262 > 0x400000 )
                    {
                      v5 = -2147418113;
                      goto LABEL_409;
                    }
                    v791 = v260;
                    v785 = (size_t)v104;
                    v793 = v31;
                    v843 = v6;
                    v842 = v0;
                    v779 = v259;
                    v263 = GetProcessHeap();
                    v264 = HeapAlloc(v263, 8u, v262);
                    if ( v264 )
                    {
                      v265 = v264;
                      v784 = v264;
                      v266 = v791;
                      if ( !v791 )
                      {
                        v104 = (DirectUI *)v785;
                        v5 = -2147024809;
                        v784 = v265;
                        v788 = v779;
LABEL_365:
                        v774 = v5;
                        v783 = v266;
                        goto LABEL_289;
                      }
                      v835[0] = v791;
                      v836 = v805;
                      v835[1] = v265;
                      v837 = v262;
                      v838 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v288 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v835);
                        v289 = v798;
                        v5 = v288 | 0x10000000;
                        v774 = v288 | 0x10000000;
                        if ( v288 >= 0 )
                        {
                          v289 = v837;
                          v290 = v31;
                          v291 = v791;
                          v292 = v6;
                          v293 = v785;
                          v294 = v0;
                          v295 = v779;
                          goto LABEL_336;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v5 = LastError;
                        if ( LastError > 0 )
                          v5 = (unsigned __int16)LastError | 0x80070000;
                        v289 = v798;
                        if ( v5 >= 0 )
                          v5 = -2147467259;
                        v774 = v5;
                      }
                      v295 = v779;
                      v788 = v779;
                      if ( v5 == -805306333 )
                      {
                        v5 = -2147024774;
                        v104 = (DirectUI *)v785;
                        v297 = v791;
LABEL_334:
                        v774 = v5;
                        v783 = v297;
                        goto LABEL_289;
                      }
                      v293 = v785;
                      v294 = v0;
                      v291 = v791;
                      v104 = (DirectUI *)v785;
                      v783 = v791;
                      v292 = v6;
                      v290 = v31;
                      if ( v5 < 0 )
                        goto LABEL_289;
LABEL_336:
                      v801 = 0LL;
                      v31 = v290;
                      if ( v289 < 4 )
                      {
                        v5 = -805306306;
                        v0 = v294;
                        v788 = v295;
                        v104 = (DirectUI *)v293;
LABEL_340:
                        v6 = v843;
LABEL_342:
                        v774 = v5;
                        v783 = v291;
                        goto LABEL_289;
                      }
                      v6 = v292;
                      v298 = *(unsigned int *)v784;
                      Src = (char *)v784 + 4;
                      v104 = (DirectUI *)v293;
                      LODWORD(v805) = v298;
                      if ( (char *)v784 + 4 < v784 )
                      {
                        v5 = -805306219;
                        v788 = v779;
                        v0 = v294;
                        goto LABEL_342;
                      }
                      v299 = v779;
                      v0 = v842;
                      v297 = v291;
                      v783 = v291;
                      v788 = v779;
                      if ( v289 - 4 < (unsigned int)v298 )
                      {
                        v5 = -805306306;
                      }
                      else
                      {
                        pcchLength = v298;
                        v811 = (char *)Src + (unsigned int)v298;
                        if ( v811 >= Src )
                        {
                          if ( (unsigned int)v298 < 0xFFFFFFFC )
                          {
                            if ( v289 - ((_DWORD)v298 + 4) < 4 )
                              goto LABEL_360;
                            v783 = v291;
                            v788 = v779;
                            v300 = *(unsigned int *)v811;
                            v301 = (char *)v811 + 4;
                            LODWORD(v792) = *(_DWORD *)v811;
                            if ( (char *)v811 + 4 < v811 )
                              goto LABEL_472;
                            LODWORD(v782) = v298 + 8;
                            if ( (int)v298 + 8 < (unsigned int)(v298 + 4) )
                              goto LABEL_333;
                            if ( v289 - (unsigned int)v782 < (unsigned int)v300 )
                              goto LABEL_360;
                            v776 = v300;
                            v783 = v297;
                            v788 = v779;
                            if ( &v301[(unsigned int)v300] < v301 )
                              goto LABEL_472;
                            v302 = v782 + v300;
                            LODWORD(v790) = v302;
                            if ( v302 < (unsigned int)v782 )
                              goto LABEL_333;
                            if ( v289 - v302 < 4 )
                              goto LABEL_360;
                            v303 = (unsigned __int64)&v301[v776];
                            v783 = v297;
                            v788 = v779;
                            v304 = *(_DWORD *)&v301[v776];
                            LODWORD(v798) = v304;
                            v779 = (void *)(v303 + 4);
                            if ( v303 + 4 < v303 )
                            {
LABEL_472:
                              v5 = -805306219;
                              goto LABEL_409;
                            }
                            LODWORD(v782) = v790 + 4;
                            if ( (int)v790 + 4 >= (unsigned int)v790 )
                            {
                              v806 = (SIZE_T)v299;
                              v291 = v297;
                              v794 = (DirectUI *)v297;
                              v785 = (size_t)v784;
                              if ( v289 - (unsigned int)v782 >= v304 )
                              {
                                LODWORD(v790) = v782 + v304;
                                if ( (unsigned int)v782 + v304 >= (unsigned int)v782 )
                                {
                                  v788 = (LPVOID)v806;
                                  v784 = (LPVOID)v785;
                                  v783 = v297;
                                  v787 = v104;
                                  v843 = v31;
                                  v791 = v6;
                                  v793 = v842;
                                  if ( v289 != (_DWORD)v790 )
                                  {
                                    v784 = (LPVOID)v785;
                                    v5 = -805306306;
                                    v788 = (LPVOID)v806;
                                    goto LABEL_342;
                                  }
                                  if ( (unsigned int)v298 + v304 + (_DWORD)v792 + 12LL != v289 )
                                  {
                                    v5 = -805306306;
LABEL_364:
                                    v784 = (LPVOID)v785;
                                    v788 = (LPVOID)v806;
                                    v266 = v794;
                                    goto LABEL_365;
                                  }
                                  v305 = GetProcessHeap();
                                  v306 = HeapAlloc(v305, 8u, 0x30uLL);
                                  v842 = v306;
                                  if ( !v306 )
                                  {
                                    v5 = -805306345;
                                    goto LABEL_364;
                                  }
                                  v307 = 0;
                                  if ( Src )
                                  {
                                    *v306 = v805;
                                    v308 = GetProcessHeap();
                                    v309 = HeapAlloc(v308, 8u, pcchLength);
                                    if ( !v309 )
                                      goto LABEL_378;
                                    *((_QWORD *)v842 + 1) = v309;
                                    memcpy_0(v309, Src, pcchLength);
                                    v306 = v842;
                                    v310 = v779;
                                  }
                                  else
                                  {
                                    v310 = v779;
                                    *v306 = 0;
                                    v779 = v310;
                                    *((_QWORD *)v306 + 1) = 0LL;
                                  }
                                  v787 = v104;
                                  v843 = v31;
                                  v791 = v6;
                                  v793 = v0;
                                  v842 = v306;
                                  if ( v811 == (LPVOID)-4LL )
                                  {
                                    v314 = v788;
                                    v315 = v783;
                                    v313 = v784;
                                    v306[4] = 0;
                                    *((_QWORD *)v306 + 3) = 0LL;
                                  }
                                  else
                                  {
                                    v306[4] = v792;
                                    v311 = GetProcessHeap();
                                    v312 = HeapAlloc(v311, 8u, v776);
                                    if ( !v312 )
                                      goto LABEL_378;
                                    *((_QWORD *)v842 + 3) = v312;
                                    v307 = 0;
                                    memcpy_0(v312, (char *)v811 + 4, v776);
                                    v306 = v842;
                                    v310 = v779;
                                    v313 = v784;
                                    v314 = v788;
                                    v315 = v783;
                                    v793 = v0;
                                    v791 = v6;
                                    v843 = v31;
                                    v787 = v104;
                                  }
                                  if ( !v310 )
                                  {
                                    v306[8] = 0;
                                    *((_QWORD *)v306 + 5) = 0LL;
                                    goto LABEL_386;
                                  }
                                  v316 = (unsigned int)v798;
                                  v306[8] = v798;
                                  v317 = v316;
                                  pcchLength = v316;
                                  v318 = GetProcessHeap();
                                  v319 = HeapAlloc(v318, 8u, v317);
                                  if ( v319 )
                                  {
                                    *((_QWORD *)v842 + 5) = v319;
                                    v307 = 0;
                                    memcpy_0(v319, v779, pcchLength);
                                    v313 = v784;
                                    v314 = v788;
                                    v315 = v783;
                                    v306 = v842;
                                    v793 = v0;
                                    v791 = v6;
                                    v843 = v31;
                                    v787 = v104;
LABEL_386:
                                    v801 = v306;
                                    goto LABEL_387;
                                  }
LABEL_378:
                                  v307 = -1073741801;
                                  v320 = v842;
                                  pcchLength = *((_QWORD *)v842 + 1);
                                  if ( pcchLength )
                                  {
                                    v321 = GetProcessHeap();
                                    HeapFree(v321, 0, (LPVOID)pcchLength);
                                    v320 = v842;
                                    *((_QWORD *)v842 + 1) = 0LL;
                                  }
                                  pcchLength = v320[3];
                                  if ( pcchLength )
                                  {
                                    v322 = GetProcessHeap();
                                    HeapFree(v322, 0, (LPVOID)pcchLength);
                                    v320 = v842;
                                    *((_QWORD *)v842 + 3) = 0LL;
                                  }
                                  pcchLength = v320[5];
                                  if ( pcchLength )
                                  {
                                    v323 = GetProcessHeap();
                                    HeapFree(v323, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v842 + 5) = 0LL;
                                  }
                                  v324 = GetProcessHeap();
                                  HeapFree(v324, 0, v842);
                                  v314 = v788;
                                  v315 = v783;
                                  v313 = v784;
                                  v306 = v801;
LABEL_387:
                                  Src = v315;
                                  v811 = v104;
                                  v794 = (DirectUI *)v6;
                                  v810 = (SIZE_T)v314;
                                  v807 = (SIZE_T)v313;
                                  v325 = 0LL;
                                  LODWORD(v782) = v307;
                                  if ( v307 < 0 )
                                  {
                                    v797 = 0LL;
                                    v784 = v313;
                                    v788 = v314;
                                    v793 = v0;
                                    v791 = v6;
                                    v843 = v31;
                                    v787 = v104;
                                    v783 = v315;
                                    if ( v306 )
                                    {
                                      v326 = v801;
                                      v327 = (void *)*((_QWORD *)v801 + 1);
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
                                      v104 = (DirectUI *)v811;
                                      v307 = v782;
                                      v784 = (LPVOID)v807;
                                      v788 = (LPVOID)v810;
                                      v797 = 0LL;
                                      v6 = v794;
                                      v783 = Src;
                                      v793 = v0;
                                      v791 = v794;
                                      v843 = v31;
                                      v787 = v811;
                                    }
                                  }
                                  else
                                  {
                                    v325 = v306;
                                    v797 = v306;
                                  }
                                  v5 = v307 | 0x10000000;
                                  v774 = v5;
                                  if ( v5 >= 0 )
                                  {
                                    if ( !v325 || (v807 = *((_QWORD *)v325 + 1)) == 0 || !*v325 )
                                    {
                                      v5 = -805306355;
                                      goto LABEL_409;
                                    }
                                    v792 = *v325 - 8LL;
                                    v334 = v792;
                                    v335 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v792, (unsigned __int64)v313);
                                    v794 = v335;
                                    v336 = 0;
                                    if ( !v335 )
                                    {
LABEL_428:
                                      v844 = 0LL;
                                      v5 = -805306367;
                                      goto LABEL_409;
                                    }
                                    v337 = v807;
                                    v338 = v797;
                                    v339 = (size_t)v335;
                                    pcchLength = v334 & 7;
                                    LOBYTE(v786) = 0;
                                    v844 = (LPVOID)0x7F1137FAB69605ELL;
                                    v779 = (void *)v807;
                                    v801 = v335;
                                    if ( (v334 & 7) != 0 )
                                    {
                                      v777 = 0;
                                      v340 = 0;
                                      v341 = (unsigned __int8 *)v779;
                                      LODWORD(dwBytes) = 56;
                                      do
                                      {
                                        v342 = *v341++;
                                        LODWORD(v798) = v342;
                                        v343 = dwBytes;
                                        if ( (unsigned int)v777 >= 4 )
                                        {
                                          LODWORD(v798) = (_DWORD)v798 << dwBytes;
                                          v340 |= v798;
                                        }
                                        else
                                        {
                                          LODWORD(v798) = (_DWORD)v798 << (dwBytes - 32);
                                          v336 |= v798;
                                          v343 = dwBytes;
                                        }
                                        ++v777;
                                        LODWORD(dwBytes) = v343 - 8;
                                      }
                                      while ( v777 < (int)pcchLength );
                                      LODWORD(v805) = v340;
                                      v344 = v340;
                                      LODWORD(v806) = v336;
                                      v335 = v794;
                                      v345 = v336 ^ 0x92F65A5;
                                      v346 = v344 ^ 0x699A899C;
                                      v779 = v341;
                                      LOBYTE(v336) = 0;
                                      v347 = 0;
                                      v348 = v345;
                                      v349 = pcchLength;
                                      LODWORD(v790) = 0;
                                      v350 = v794;
                                      LODWORD(v798) = v346;
                                      v793 = v0;
                                      v791 = v6;
                                      v843 = v31;
                                      v787 = v104;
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
                                      v338 = v797;
                                      v801 = (LPVOID)pcchLength;
                                      if ( v349 > 4 )
                                      {
                                        v339 = (size_t)v801;
                                        LODWORD(v798) = (unsigned int)v798 >> (8 * (8 - v349)) << (8 * (8 - v349));
LABEL_419:
                                        v337 = (SIZE_T)v779;
                                        goto LABEL_420;
                                      }
                                      LODWORD(v798) = 0;
                                      if ( v349 >= 4 )
                                        goto LABEL_419;
                                      v337 = (SIZE_T)v779;
                                      v345 = v345 >> (8 * (4 - v349)) << (8 * (4 - v349));
                                      v339 = (size_t)v801;
                                    }
                                    else
                                    {
                                      v345 = 0;
                                      LODWORD(v806) = 0;
                                      LODWORD(v805) = -1;
                                      LODWORD(v798) = 0;
                                    }
LABEL_420:
                                    if ( v792 >> 3 )
                                    {
                                      v352 = (_BYTE *)(v339 + 7);
                                      v353 = v798;
                                      v354 = (unsigned __int8 *)(v337 + 2);
                                      v355 = v805;
                                      v356 = HIDWORD(v844);
                                      v357 = HIDWORD(v844) ^ 0xAB69605E;
                                      v358 = v792 >> 3;
                                      LODWORD(dwBytes) = WORD2(v844);
                                      LODWORD(v790) = WORD1(v844);
                                      v359 = v806;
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
                                        v367 = (__ROL4__(v366, 10) + dwBytes * __ROL4__(v366 + 1419157410, 5)) ^ v364;
                                        v368 = (WORD1(v844) * __ROR4__(v356 + v367, 9) - __ROL4__(v367, 2)) ^ v366;
                                        v369 = (24670 * (v368 - dwBytes) - (v368 >> 13)) ^ v367;
                                        v370 = (HIWORD(v844) * __ROL4__(WORD1(v844) ^ v369, 6) - __ROL4__(v369, 2)) ^ v368;
                                        v371 = (v356 - (v370 ^ 0xAB69605E)) ^ v369;
                                        v372 = (v790 * (dwBytes ^ v371)) ^ __ROR4__(v371, 6) ^ v370;
                                        v373 = (__ROL4__(v372, 2) + 24670 * __ROR4__(v356 + v372, 15)) ^ v371;
                                        v374 = (HIWORD(v844) * __ROR4__(v373 + 1419157410, 14) - __ROL4__(v373, 8)) ^ v372;
                                        v375 = __ROR4__(v374, 10) ^ (dwBytes * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ v373;
                                        v376 = (v375 >> 10) ^ (WORD1(v844) * (HIWORD(v844) ^ v375)) ^ v374;
                                        v377 = (HIWORD(v844) * (__ROR4__(~v376, 5) + 24670)) ^ v375;
                                        v378 = (v377 - HIWORD(v844)) ^ 0xAB69605E ^ v376;
                                        v379 = ((v378 >> 2) + dwBytes * __ROL4__(HIWORD(v844) ^ v378, 2)) ^ v377;
                                        v380 = (__ROL4__(v379, 7) + WORD1(v844) * __ROR4__(v379 - v356, 6)) ^ v378;
                                        v381 = (24670 * (dwBytes ^ v380) + __ROR4__(v380, 9)) ^ v379;
                                        v382 = (__ROL4__(v381, 7) + HIWORD(v844) * __ROL4__(WORD1(v844) ^ v381, 5)) ^ v380;
                                        v383 = v357 ^ v382 ^ v381;
                                        v384 = (dwBytes * (__ROR4__(v383, 3) - WORD1(v844))) ^ v382;
                                        v385 = (24670 * __ROR4__(v384 - v356, 1) - __ROR4__(v384, 6)) ^ v383;
                                        v386 = (__ROL4__(v385, 14) + HIWORD(v844) * __ROL4__(v385 - 1419157410, 3)) ^ v384;
                                        v387 = (dwBytes * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ v385;
                                        v388 = (v387 >> 3) ^ (WORD1(v844) * (v387 ^ 0x605E)) ^ v386;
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
                                      LOBYTE(v336) = v786;
                                      v6 = v791;
                                      v0 = v793;
                                      v31 = v843;
                                      v104 = (DirectUI *)v787;
                                      v338 = v797;
                                      v335 = v794;
                                    }
                                    for ( i = 0LL; i < v792; ++i )
                                      LOBYTE(v336) = *((_BYTE *)v335 + i) ^ v336;
                                    v779 = v788;
                                    v793 = v783;
                                    v842 = v104;
                                    v778 = v784;
                                    v797 = v338;
                                    if ( (unsigned __int8)v336 != *(_QWORD *)(v792 + v807) )
                                    {
                                      DirectUI::HFree(v335, v783);
                                      goto LABEL_428;
                                    }
                                    v805 = (SIZE_T)v335;
                                    LODWORD(dwBytes) = 0;
                                    if ( (unsigned int)v792 < 4 )
                                    {
                                      v401 = -1073741762;
                                      v788 = v779;
                                      v844 = v335;
                                      v797 = v338;
                                      goto LABEL_408;
                                    }
                                    LODWORD(v782) = *(_DWORD *)v335;
                                    v401 = RtlULongLongAdd(v335, 4LL, &v805);
                                    v788 = v779;
                                    v844 = v402;
                                    v797 = v403;
                                    v784 = v778;
                                    v783 = v793;
                                    if ( v401 < 0 )
                                      goto LABEL_408;
                                    v401 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                    v783 = v793;
                                    v844 = v406;
                                    v797 = v404;
                                    v784 = v405;
                                    v788 = v779;
                                    if ( v401 < 0 )
                                      goto LABEL_408;
                                    if ( (unsigned int)(v792 - dwBytes) < 4 )
                                    {
                                      v784 = v405;
                                      v788 = v779;
LABEL_440:
                                      v401 = -1073741762;
                                      v783 = v793;
                                      v797 = v404;
                                      v844 = v406;
                                      goto LABEL_408;
                                    }
                                    LODWORD(v798) = *(_DWORD *)v805;
                                    v401 = RtlULongLongAdd(v805, 4LL, &v805);
                                    v844 = v407;
                                    v788 = v779;
                                    v783 = v793;
                                    v797 = v408;
                                    v784 = v409;
                                    if ( v401 < 0 )
                                      goto LABEL_408;
                                    v401 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                    v783 = v793;
                                    v844 = v406;
                                    v797 = v404;
                                    v784 = v410;
                                    v788 = v779;
                                    if ( v401 < 0 )
                                      goto LABEL_408;
                                    if ( (int)v792 - (int)dwBytes < (unsigned int)v798 )
                                    {
                                      v784 = v410;
                                      v788 = v779;
                                    }
                                    else
                                    {
                                      v401 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v798, &dwBytes);
                                      v104 = (DirectUI *)v842;
                                      v783 = v793;
                                      v844 = v406;
                                      v797 = v404;
                                      v784 = v411;
                                      v788 = v779;
                                      if ( v401 < 0 )
                                        goto LABEL_408;
                                      if ( (unsigned __int64)v406 + (unsigned int)v792 >= (unsigned int)v798 + v805
                                        && (unsigned __int64)v406 + (unsigned int)v792 - v805 - (unsigned int)v798 < 8 )
                                      {
                                        v104 = (DirectUI *)v842;
                                        v401 = 0;
                                        v784 = v778;
                                        v783 = v793;
                                        v789 = 0LL;
                                        LODWORD(v792) = 0;
                                        v844 = v406;
                                        v797 = v404;
                                        v788 = v779;
                                        v787 = v842;
                                        if ( v805 )
                                        {
                                          v806 = v805;
                                          v401 = RtlULongLongAdd(v805, (unsigned int)v798, &dwBytes);
                                          v787 = v842;
                                          v783 = v793;
                                          v844 = v413;
                                          v797 = v412;
                                          v784 = v778;
                                          v788 = v779;
                                          if ( v401 < 0 )
                                          {
LABEL_407:
                                            v104 = (DirectUI *)v787;
LABEL_408:
                                            v5 = v401 | 0x10000000;
                                            goto LABEL_409;
                                          }
                                          v104 = (DirectUI *)v842;
                                          v783 = v793;
                                          v844 = v413;
                                          v797 = v412;
                                          v784 = v778;
                                          v788 = v779;
                                          v787 = v842;
                                          if ( v806 < dwBytes )
                                          {
                                            v784 = v778;
                                            v414 = v412;
                                            v844 = v413;
                                            v415 = v779;
                                            v416 = v778;
                                            v797 = v414;
                                            v417 = (SIZE_T)v793;
                                            v783 = v793;
                                            v418 = v806;
                                            v788 = v779;
                                            v787 = v842;
                                            while ( 1 )
                                            {
                                              Src = v414;
                                              v807 = v417;
                                              v842 = v415;
                                              v785 = (size_t)v844;
                                              v779 = v416;
                                              v401 = RtlULongLongAdd(v418, 4LL, &v794);
                                              if ( v401 < 0 )
                                                goto LABEL_407;
                                              if ( (unsigned __int64)v794 > dwBytes )
                                                goto LABEL_459;
                                              v401 = RtlUIntAdd(4LL, *v419, &v790);
                                              if ( v401 < 0 )
                                                goto LABEL_408;
                                              v401 = RtlULongLongAdd(v806, (unsigned int)v790, &v810);
                                              v797 = v420;
                                              v784 = v421;
                                              v788 = v422;
                                              v844 = (LPVOID)v785;
                                              v787 = v104;
                                              v783 = (LPVOID)v807;
                                              if ( v401 < 0 )
                                                goto LABEL_407;
                                              v418 = v810;
                                              v423 = dwBytes;
                                              v806 = v810;
                                              v783 = (LPVOID)v807;
                                              v844 = (LPVOID)v785;
                                              if ( v810 > dwBytes )
                                              {
                                                v401 = -1073741811;
                                                v784 = v779;
                                                v788 = v842;
                                                v797 = Src;
                                                goto LABEL_408;
                                              }
                                              LODWORD(v792) = v792 + 1;
                                              v417 = v807;
                                              v414 = Src;
                                              v416 = v779;
                                              v415 = v842;
                                              v797 = Src;
                                              v784 = v779;
                                              v788 = v842;
                                              v787 = v104;
                                              if ( v810 >= dwBytes )
                                              {
                                                v844 = (LPVOID)v785;
                                                v797 = Src;
                                                v784 = v779;
                                                v788 = v842;
                                                v787 = v104;
                                                v783 = (LPVOID)v807;
                                                goto LABEL_461;
                                              }
                                            }
                                          }
                                          v418 = v806;
                                          v423 = dwBytes;
LABEL_461:
                                          if ( v418 != v423 )
                                          {
LABEL_459:
                                            v401 = -1073741811;
                                            goto LABEL_408;
                                          }
                                        }
                                        v424 = v798;
                                        if ( (_DWORD)v798 )
                                        {
                                          v425 = GetProcessHeap();
                                          v401 = 0;
                                          v789 = (SIZE_T)HeapAlloc(v425, 8u, (unsigned int)v798);
                                          v426 = (void *)v789;
                                          if ( !v789 )
                                          {
                                            v401 = -1073741801;
                                            goto LABEL_408;
                                          }
                                          v424 = v798;
                                        }
                                        else
                                        {
                                          v426 = (void *)v789;
                                        }
                                        if ( v805 )
                                          memcpy_0(v426, (const void *)v805, v424);
                                        v818[1] = (LPVOID)v789;
                                        LODWORD(v818[0]) = v792;
                                        v104 = (DirectUI *)v787;
                                        if ( (_DWORD)v782 != (_DWORD)v792 )
                                          v401 = -1073741762;
                                        goto LABEL_408;
                                      }
                                      v784 = v778;
                                      v788 = v779;
                                    }
                                    v104 = (DirectUI *)v842;
                                    goto LABEL_440;
                                  }
LABEL_289:
                                  if ( !v104 )
                                    goto LABEL_291;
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
                          v788 = v299;
                          goto LABEL_334;
                        }
                        v5 = -805306219;
                      }
                      v31 = v793;
                      v788 = v779;
                      goto LABEL_340;
                    }
LABEL_288:
                    v104 = (DirectUI *)v787;
                    v5 = -805306345;
                    v774 = -805306345;
                    goto LABEL_289;
                  }
                  v207[3] = v209;
                  v210 = (_OWORD *)v207[3];
                  LODWORD(dwBytes) = v782;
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
                  *((_DWORD *)v207 + 8) = 8;
                  v211 = GetProcessHeap();
                  v212 = HeapAlloc(v211, 8u, 8uLL);
                  if ( v212 )
                  {
                    v207[5] = v212;
                    v218 = v842;
                    v199 = 0;
                    **((_QWORD **)v842 + 5) = qword_180824B28;
                    v200 = v218;
                    v779 = 0LL;
                    goto LABEL_229;
                  }
                  v204 = v782;
                  v104 = (DirectUI *)v785;
                  v842 = v207;
                }
                else
                {
                  v204 = v201;
                }
                LODWORD(dwBytes) = v204;
                goto LABEL_221;
              }
            }
            else
            {
              v110 = (unsigned int *)lpMem;
              v785 = (size_t)lpMem;
              LODWORD(v792) = (_DWORD)v102;
              if ( v103 )
              {
                do
                {
                  v774 = RtlUIntAdd(4LL, *v110, &v782);
                  v5 = v774;
                  if ( v774 < 0 )
                    goto LABEL_38;
                  v774 = RtlULongLongAdd(v111, (unsigned int)v782, &v785);
                  v5 = v774;
                  if ( v774 < 0 )
                    goto LABEL_38;
                  v110 = (unsigned int *)v785;
                  LODWORD(v792) = v792 + 1;
                }
                while ( (unsigned int)v792 < v112 );
                v793 = v0;
                v791 = v6;
                v843 = v31;
              }
              v774 = RtlULongLongAdd(v110, 4LL, &v796);
              v5 = v774;
              if ( v774 >= 0 )
              {
                if ( v113 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v114 = v796;
                  *v113 = 4;
                  *v114 = 4;
                  LODWORD(Size) = Size + 1;
                  v104 = 0LL;
                  goto LABEL_162;
                }
                goto LABEL_81;
              }
            }
            v104 = 0LL;
            if ( v5 >= 0 )
              goto LABEL_162;
            goto LABEL_38;
          }
          v96 = (unsigned int *)lpMem;
          v785 = (size_t)lpMem;
          LODWORD(v792) = 0;
          if ( v86 )
          {
            do
            {
              v774 = RtlUIntAdd(4LL, *v96, &v782);
              v5 = v774;
              if ( v774 < 0 )
                goto LABEL_134;
              v774 = RtlULongLongAdd(v97, (unsigned int)v782, &v785);
              v5 = v774;
              if ( v774 < 0 )
                goto LABEL_134;
              v96 = (unsigned int *)v785;
              LODWORD(v792) = v792 + 1;
            }
            while ( (unsigned int)v792 < v86 );
          }
          v774 = RtlULongLongAdd(v96, 4LL, &v796);
          v5 = v774;
          if ( v774 >= 0 )
          {
            if ( (char *)v98 + v99 + 4 > (char *)lpMem + HIDWORD(Size) )
            {
              v5 = -1073741789;
LABEL_133:
              v774 = v5;
              goto LABEL_134;
            }
            v100 = v796;
            *v98 = v99;
            memcpy_0(v100, L"Defender-SecureBoot-Off-Notify-Enabled", (unsigned int)v99);
            v86 = Size + 1;
            LODWORD(Size) = Size + 1;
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
  Size = 0LL;
  v36 = lpMem;
  if ( lpMem )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    lpMem = 0LL;
  }
  v818[0] = 0LL;
  v38 = v818[1];
  if ( v818[1] )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v38);
    v818[1] = 0LL;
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
      v626 = v825;
      v1 = v824;
      v827 = (int *)v826;
      v809 = 0LL;
      goto LABEL_874;
    }
    v813 = 0LL;
    v43 = 0LL;
    *(_OWORD *)v821 = 0LL;
    v44 = GetProcessHeap();
    v45 = HeapAlloc(v44, 8u, 0xA0uLL);
    if ( !v45 )
      goto LABEL_685;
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
      goto LABEL_685;
    *v47 = qword_180824B20;
    v794 = (DirectUI *)__rdtsc();
    LODWORD(dwBytes) = 0;
    v42 = v48;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v790) < 0 )
      goto LABEL_685;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v790, &dwBytes) < 0 )
      goto LABEL_685;
    if ( (int)RtlUIntAdd(4LL, 160LL, &v790) < 0 )
      goto LABEL_685;
    v49 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v790, &dwBytes);
    if ( (v50 | v49) < 0 )
      goto LABEL_685;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v790) < 0 )
      goto LABEL_685;
    v51 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v790, &dwBytes);
    if ( (v52 | v51) < 0 )
      goto LABEL_685;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v790) < 0 )
      goto LABEL_685;
    v53 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v790, &dwBytes);
    if ( (v54 | v53) < 0 )
      goto LABEL_685;
    HIDWORD(v812) = dwBytes;
    v55 = dwBytes;
    v56 = GetProcessHeap();
    v57 = HeapAlloc(v56, 8u, v55);
    if ( !v57 )
      goto LABEL_685;
    v813 = v57;
    LODWORD(v812) = 0;
    v842 = v48;
    LODWORD(v790) = 8;
    v801 = v57;
    v844 = v43;
    if ( (int)RtlULongLongAdd(v57, 4LL, &v803) < 0 || v59 + 2 > (_DWORD *)((char *)v59 + HIDWORD(v812)) )
      goto LABEL_685;
    v60 = v803;
    *v59 = 4;
    *v60 = 4;
    v61 = v812 + 1;
    LODWORD(v812) = v812 + 1;
    if ( v813 )
    {
      v456 = (unsigned int *)v813;
      v789 = (SIZE_T)v813;
      LODWORD(v782) = 0;
      if ( v61 )
      {
        while ( (int)RtlUIntAdd(4LL, *v456, &v790) >= 0 && (int)RtlULongLongAdd(v457, (unsigned int)v790, &v789) >= 0 )
        {
          v456 = (unsigned int *)v789;
          LODWORD(v782) = v782 + 1;
          v842 = v48;
          v844 = v43;
          if ( (unsigned int)v782 >= v458 )
            goto LABEL_541;
        }
        goto LABEL_685;
      }
LABEL_541:
      if ( (int)RtlULongLongAdd(v456, 4LL, &v803) < 0 || (char *)v459 + v460 + 4 > (char *)v813 + HIDWORD(v812) )
        goto LABEL_685;
      *v459 = v460;
      memcpy_0(v803, v43, v460);
      v63 = v812 + 1;
      v62 = 0LL;
    }
    else
    {
      if ( (int)RtlUIntAdd(4LL, v58, &v790) < 0
        || (int)RtlUIntAdd(HIDWORD(v812), (unsigned int)v790, (char *)&v812 + 4) < 0 )
      {
        goto LABEL_685;
      }
      v63 = v812 + 1;
    }
    LODWORD(v812) = v63;
    if ( !v48 )
      goto LABEL_685;
    if ( v813 == v62 )
    {
      if ( (int)RtlUIntAdd(4LL, 8LL, &v790) < 0
        || (int)RtlUIntAdd(HIDWORD(v812), (unsigned int)v790, (char *)&v812 + 4) < 0 )
      {
        goto LABEL_685;
      }
    }
    else
    {
      v461 = (unsigned int *)v813;
      v789 = (SIZE_T)v813;
      LODWORD(v782) = (_DWORD)v62;
      if ( v63 )
      {
        while ( (int)RtlUIntAdd(4LL, *v461, &v790) >= 0 && (int)RtlULongLongAdd(v462, (unsigned int)v790, &v789) >= 0 )
        {
          v461 = (unsigned int *)v789;
          LODWORD(v782) = v782 + 1;
          v842 = v48;
          v844 = v43;
          if ( (unsigned int)v782 >= v463 )
            goto LABEL_553;
        }
        goto LABEL_685;
      }
LABEL_553:
      if ( (int)RtlULongLongAdd(v461, 4LL, &v803) < 0 || v464 + 3 > (_DWORD *)((char *)v813 + HIDWORD(v812)) )
        goto LABEL_685;
      *v464 = 8;
      memcpy_0(v803, v48, 8uLL);
    }
    v465 = v812 + 1;
    LODWORD(v812) = v812 + 1;
    if ( v813 )
    {
      v466 = (unsigned int *)v813;
      v789 = (SIZE_T)v813;
      LODWORD(v782) = 0;
      if ( v465 )
      {
        while ( (int)RtlUIntAdd(4LL, *v466, &v790) >= 0 && (int)RtlULongLongAdd(v467, (unsigned int)v790, &v789) >= 0 )
        {
          v466 = (unsigned int *)v789;
          LODWORD(v782) = v782 + 1;
          v842 = v48;
          v844 = v43;
          if ( (unsigned int)v782 >= v468 )
            goto LABEL_564;
        }
        goto LABEL_685;
      }
LABEL_564:
      if ( (int)RtlULongLongAdd(v466, 4LL, &v803) < 0 || v469 + 3 > (_DWORD *)((char *)v813 + HIDWORD(v812)) )
        goto LABEL_685;
      v470 = v803;
      v471 = v794;
      *v469 = 8;
      *v470 = v471;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v790) < 0
           || (int)RtlUIntAdd(HIDWORD(v812), (unsigned int)v790, (char *)&v812 + 4) < 0 )
    {
      goto LABEL_685;
    }
    LODWORD(v812) = v812 + 1;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v790) < 0 )
      goto LABEL_685;
    LODWORD(v782) = v790;
    if ( (int)RtlUIntAdd(v472, (unsigned int)(v472 + 4), &v790) < 0
      || (int)RtlUIntAdd(v473, (unsigned int)v790, &v782) < 0 )
    {
      goto LABEL_685;
    }
    LODWORD(v788) = v782;
    v474 = 0LL;
    v791 = 0LL;
    LODWORD(v805) = 0;
    v783 = 0LL;
    v784 = 0LL;
    LODWORD(v806) = 0;
    v787 = 0LL;
    LODWORD(v798) = 0;
    v797 = 0LL;
    v793 = 0LL;
    v807 = __rdtsc();
    v817 = 8;
    v476 = RtlUIntAdd(8LL, HIDWORD(v812), &v817);
    if ( v476 >= 0 )
    {
      v478 = (v817 + 7) & 0xFFFFFFF8;
      if ( v478 < v817 )
        goto LABEL_685;
      v817 = (v817 + 7) & 0xFFFFFFF8;
      v479 = v478;
      v480 = GetProcessHeap();
      v481 = HeapAlloc(v480, 8u, v479);
      v810 = (SIZE_T)v481;
      if ( !v481 )
        goto LABEL_685;
      v785 = (size_t)v481;
      *v481 = v812;
      v482 = RtlULongLongAdd(v481, 4LL, &v785);
      v794 = v483;
      v476 = v482;
      v842 = v42;
      v844 = v43;
      if ( v482 < 0
        || (v484 = v785,
            *(_DWORD *)v785 = HIDWORD(v812),
            v485 = RtlULongLongAdd(v484, 4LL, &v785),
            v794 = v486,
            v476 = v485,
            v842 = v42,
            v844 = v43,
            v485 < 0) )
      {
        v487 = GetProcessHeap();
        HeapFree(v487, 0, v794);
        v477 = 0;
      }
      else
      {
        *(_QWORD *)((char *)v486 + v817 - 8) = v807;
        memcpy_0((void *)v785, v813, HIDWORD(v812));
        v474 = (unsigned __int8 *)v810;
        v477 = v817;
        v791 = (LPVOID)v810;
        LODWORD(v805) = v817;
        v842 = v42;
        v844 = v43;
      }
    }
    v488 = v476 | 0x10000000;
    if ( v488 < 0 )
      goto LABEL_646;
    v779 = 0LL;
    if ( v474 )
    {
      v489 = v477;
      if ( !v477 || (v789 = v477 + 8LL, (v807 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v789, v475)) == 0) )
      {
        v488 = -805306367;
LABEL_647:
        v589 = GetProcessHeap();
        HeapFree(v589, 0, v474);
LABEL_648:
        v590 = v783;
        if ( v783 )
        {
          v591 = (void *)*((_QWORD *)v783 + 1);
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
        v598 = v784;
        if ( v784 )
        {
          v599 = GetProcessHeap();
          HeapFree(v599, 0, v598);
        }
        v600 = v787;
        if ( v787 )
        {
          v601 = GetProcessHeap();
          HeapFree(v601, 0, v600);
        }
        v602 = v797;
        if ( v797 )
        {
          v603 = (void *)*((_QWORD *)v797 + 1);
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
        v610 = v793;
        if ( v793 )
        {
          v611 = GetProcessHeap();
          HeapFree(v611, 0, v610);
        }
        if ( v488 >= 0 )
        {
          if ( LODWORD(v821[0]) )
          {
            v612 = v821[1];
            if ( v821[1] )
            {
              v802 = (size_t)v821[1];
              if ( (int)RtlULongLongAdd(v821[1], 4LL, &v802) >= 0 )
              {
                v615 = (int *)v802;
                if ( !*v612 )
                  v615 = 0LL;
                v43 = v614;
                if ( *v612 == 4 && *v615 >= 0 )
                {
                  if ( v612 && LODWORD(v821[0]) > v613 )
                  {
                    v616 = v612;
                    v779 = v612;
                    v617 = 0;
                    v43 = v614;
                    while ( (int)RtlULongLongAdd(v616, 4LL, &v779) >= 0 && (int)RtlULongLongAdd(v779, v618, &v779) >= 0 )
                    {
                      v616 = v779;
                      v617 += v619;
                      if ( v617 >= v619 )
                      {
                        RtlULongLongAdd(v779, 4LL, &v779);
                        goto LABEL_685;
                      }
                    }
                  }
                  else
                  {
                    v43 = v614;
                  }
                }
              }
            }
          }
        }
        goto LABEL_685;
      }
      v490 = 0;
      LOBYTE(v786) = 0;
      v491 = 0LL;
      if ( v489 )
      {
        do
          v490 ^= v474[v491++];
        while ( v491 < v489 );
        LOBYTE(v786) = v490;
      }
      v492 = v807;
      v785 = v807;
      v843 = (LPVOID)0xC81ECB17B1B54A58LL;
      LODWORD(dwBytes) = 0;
      v493 = -1;
      v494 = v474;
      LODWORD(v792) = 0;
      v495 = 0;
      v496 = v805 & 7;
      if ( (v805 & 7) != 0 )
      {
        v497 = 0;
        v498 = 0;
        LODWORD(v782) = 0;
        v499 = 56;
        do
        {
          v500 = *v494++;
          if ( (unsigned int)v497 >= 4 )
            v498 |= v500 << v499;
          else
            v495 |= v500 << (v499 - 32);
          v499 -= 8;
          v497 = v782 + 1;
          LODWORD(v792) = v498;
          LODWORD(dwBytes) = v495;
          LODWORD(v782) = v497;
        }
        while ( v497 < (int)v496 );
        v501 = (_BYTE *)v785;
        v495 ^= 0xB17A307A;
        v502 = v498 ^ 0x42F6B18D;
        pcchLength = (size_t)v494;
        v842 = v42;
        v503 = 0;
        v844 = v43;
        v504 = v495;
        v791 = v474;
        v505 = v502;
        do
        {
          v802 = (size_t)(v501 + 1);
          if ( v503 >= 4 )
          {
            v505 = __ROL4__(v505, 8);
            v506 = v505;
          }
          else
          {
            v504 = __ROL4__(v504, 8);
            v506 = v504;
          }
          *v501 = v506;
          ++v503;
          v501 = (_BYTE *)v802;
        }
        while ( v503 < (int)v496 );
        v494 = (unsigned __int8 *)pcchLength;
        v492 = v802;
        v785 = v802;
        v490 = v786;
        if ( v496 <= 4 )
        {
          v493 = 0;
          if ( v496 >= 4 )
            goto LABEL_600;
          v495 = v495 >> (8 * (4 - v496)) << (8 * (4 - v496));
        }
        else
        {
          v493 = v502 >> (8 * (8 - v496)) << (8 * (8 - v496));
        }
        v492 = v785;
      }
LABEL_600:
      v802 = (unsigned __int64)(unsigned int)v805 >> 3;
      if ( v802 )
      {
        v507 = v802;
        v508 = (_BYTE *)(v492 + 7);
        v509 = dwBytes;
        v510 = v494 + 2;
        v511 = WORD2(v843);
        LODWORD(v790) = 19032;
        LODWORD(v782) = WORD1(v843);
        LODWORD(v780) = HIWORD(v843);
        v512 = v792;
        do
        {
          v513 = v510[1] | ((*v510 | ((*(v510 - 1) | (*(v510 - 2) << 8)) << 8)) << 8);
          v514 = v510[5] | ((v510[4] | ((v510[3] | (v510[2] << 8)) << 8)) << 8);
          v802 = (size_t)(v510 + 8);
          v515 = v514 ^ v493;
          v516 = v495 ^ v513 ^ (v515 - 19032);
          v517 = (__ROR4__(v516 ^ HIDWORD(v843), 7) + WORD1(v843) * __ROR4__(v516, 15)) ^ v515;
          v518 = (v511 * __ROR4__(v517 - 1313519016, 9) - __ROR4__(v517, 10)) ^ v516 ^ HIDWORD(v843);
          v519 = (__ROL4__(v518, 5) + HIWORD(v843) * __ROL4__(v511 ^ v518, 4)) ^ v517;
          v520 = (HIDWORD(v843) - (v519 ^ 0xB1B54A58)) ^ v518;
          v521 = (WORD1(v843) * (v520 - 19032) - (v520 >> 6)) ^ v519;
          v522 = (19032 * (v511 ^ __ROR4__(v521, 15))) ^ v520;
          v523 = (v511 * (HIWORD(v843) + __ROR4__(~v522, 3))) ^ v521;
          v524 = (v523 - 19032 - HIDWORD(v843)) ^ v522;
          v525 = (v782 * (v780 ^ v524)) ^ __ROR4__(v524, 10) ^ v523;
          v526 = __ROR4__(v525, 3) ^ (v511 * __ROL4__(v525 ^ 0x4A58, 6)) ^ v524;
          v527 = (19032 * (__ROR4__(v526, 15) - HIWORD(v843))) ^ v525;
          v528 = (v527 >> 15) ^ (19032 * __ROL4__(v527 - v511, 3)) ^ (v527 >> 1) ^ (19032 * (HIWORD(v843) ^ v527)) ^ v526;
          v529 = (WORD1(v843) * (v528 - v511) - (v528 >> 13)) ^ v527;
          v530 = __ROR4__(v529, 11) ^ (v511 * __ROR4__(-1313519016 - v529, 9)) ^ v528;
          v531 = (v530 - HIWORD(v843) + 1313519016) ^ v529;
          v532 = (19032 * (v782 ^ v531) - __ROR4__(v531, 7)) ^ v530;
          v533 = (WORD1(v843) * __ROL4__(HIWORD(v843) ^ v532, 4) - __ROR4__(v532, 16)) ^ v531;
          v534 = (__ROR4__(v533, 4) + v511 * __ROR4__(-1313519016 - v533, 10)) ^ v532;
          v535 = __ROR4__(v534, 9) ^ (HIWORD(v843) * __ROR4__(v534 + 1313519016, 4)) ^ v533;
          v536 = (19032 * __ROL4__(v535 ^ HIDWORD(v843), 8) - __ROL4__(v535, 2)) ^ v534;
          v537 = (WORD1(v843) * __ROR4__(HIDWORD(v843) - v536, 11) - __ROR4__(v536, 12)) ^ v535;
          v538 = (v537 >> 8) ^ (v511 * (v537 ^ WORD1(v843))) ^ v536;
          v510 = (unsigned __int8 *)v802;
          v539 = v538 ^ HIDWORD(v843) ^ v537 ^ 0xB1B54A58;
          v540 = v509 ^ v538;
          *(v508 - 4) = v540;
          v541 = v512 ^ v539;
          *v508 = v541;
          v509 = v513;
          v542 = __ROR4__(v540, 8);
          v512 = v514;
          *(v508 - 5) = v542;
          v508 += 8;
          v543 = __ROR4__(v541, 8);
          *(v508 - 9) = v543;
          v544 = __ROR4__(v542, 8);
          *(v508 - 14) = v544;
          v545 = __ROR4__(v543, 8);
          *(v508 - 10) = v545;
          v546 = __ROR4__(v544, 8);
          v547 = __ROR4__(v545, 8);
          *(v508 - 15) = v546;
          *(v508 - 11) = v547;
          v493 = __ROR4__(v547, 8);
          v495 = __ROR4__(v546, 8);
          --v507;
        }
        while ( v507 );
        v490 = v786;
        v5 = v774;
        v43 = v844;
        v42 = v842;
        v474 = (unsigned __int8 *)v791;
      }
      v548 = (const void *)v807;
      *(_QWORD *)(v807 + (unsigned int)v805) = v490;
      v840 = 160LL;
      v549 = GetProcessHeap();
      v550 = (unsigned int *)HeapAlloc(v549, 8u, 0x30uLL);
      if ( v550 )
      {
        *v550 = v789;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, (unsigned int)v789);
        if ( !v553 )
          goto LABEL_625;
        *((_QWORD *)v550 + 1) = v553;
        memcpy_0(v553, v548, (unsigned int)v789);
        v550[4] = 160;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 0xA0uLL);
        if ( !v555 )
          goto LABEL_625;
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
          v779 = 0LL;
        }
        else
        {
LABEL_625:
          v551 = -1073741801;
          v802 = *((_QWORD *)v550 + 1);
          if ( v802 )
          {
            v568 = GetProcessHeap();
            HeapFree(v568, 0, (LPVOID)v802);
            *((_QWORD *)v550 + 1) = 0LL;
          }
          v802 = *((_QWORD *)v550 + 3);
          if ( v802 )
          {
            v569 = GetProcessHeap();
            HeapFree(v569, 0, (LPVOID)v802);
            *((_QWORD *)v550 + 3) = 0LL;
          }
          v802 = *((_QWORD *)v550 + 5);
          if ( v802 )
          {
            v570 = GetProcessHeap();
            HeapFree(v570, 0, (LPVOID)v802);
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
      v783 = v550;
      v558 = GetProcessHeap();
      HeapFree(v558, 0, (LPVOID)v807);
      v559 = v779;
      if ( v779 )
      {
        v802 = *((_QWORD *)v779 + 1);
        if ( v802 )
        {
          v560 = GetProcessHeap();
          HeapFree(v560, 0, (LPVOID)v802);
          v559 = v779;
          *((_QWORD *)v779 + 1) = 0LL;
        }
        v802 = v559[3];
        if ( v802 )
        {
          v561 = GetProcessHeap();
          HeapFree(v561, 0, (LPVOID)v802);
          v559 = v779;
          *((_QWORD *)v779 + 3) = 0LL;
        }
        v802 = v559[5];
        if ( v802 )
        {
          v562 = GetProcessHeap();
          HeapFree(v562, 0, (LPVOID)v802);
          *((_QWORD *)v779 + 5) = 0LL;
        }
        v563 = GetProcessHeap();
        HeapFree(v563, 0, v779);
        v783 = v550;
      }
      v488 = v551 | 0x10000000;
      if ( v488 < 0 )
        goto LABEL_646;
      v564 = *v550;
      v785 = (size_t)v550;
      LODWORD(dwBytes) = 4;
      v565 = RtlUIntAdd(4LL, v564, &dwBytes);
      if ( v565 >= 0 )
      {
        v565 = RtlUIntAdd((unsigned int)dwBytes, v566, &dwBytes);
        if ( v565 >= 0 )
        {
          v565 = RtlUIntAdd((unsigned int)dwBytes, v550[4], &dwBytes);
          if ( v565 >= 0 )
          {
            v565 = RtlUIntAdd((unsigned int)dwBytes, v567, &dwBytes);
            if ( v565 >= 0 )
            {
              v565 = RtlUIntAdd((unsigned int)dwBytes, v550[8], &dwBytes);
              if ( v565 >= 0 )
              {
                LODWORD(v782) = dwBytes;
                v572 = dwBytes;
                v573 = GetProcessHeap();
                v574 = HeapAlloc(v573, 8u, v572);
                v789 = (SIZE_T)v574;
                if ( !v574 )
                  goto LABEL_723;
                v844 = v574;
                *v574 = *(_DWORD *)v785;
                v575 = RtlULongLongAdd(v574, 4LL, &v844);
                v791 = v577;
                v550 = (unsigned int *)v576;
                v783 = v576;
                v565 = v575;
                if ( v575 < 0 )
                  goto LABEL_641;
                memcpy_0(v844, v576[1], *(unsigned int *)v576);
                v565 = RtlULongLongAdd(v844, *v550, &v844);
                v791 = (LPVOID)v789;
                v783 = v550;
                if ( v565 < 0 )
                  goto LABEL_641;
                v578 = v844;
                *(_DWORD *)v844 = v550[4];
                v579 = RtlULongLongAdd(v578, 4LL, &v844);
                v791 = v580;
                v565 = v579;
                v783 = v550;
                if ( v579 < 0 )
                  goto LABEL_641;
                memcpy_0(v844, *((const void **)v550 + 3), v550[4]);
                v565 = RtlULongLongAdd(v844, v550[4], &v844);
                v791 = (LPVOID)v789;
                v783 = v550;
                if ( v565 < 0 )
                  goto LABEL_641;
                v581 = v844;
                *(_DWORD *)v844 = v550[8];
                v582 = RtlULongLongAdd(v581, 4LL, &v844);
                v791 = v583;
                v565 = v582;
                v783 = v550;
                if ( v582 < 0
                  || (memcpy_0(v844, *((const void **)v550 + 5), v550[8]),
                      v565 = RtlULongLongAdd(v844, v550[8], &v844),
                      v783 = v550,
                      v791 = (LPVOID)v789,
                      v565 < 0) )
                {
LABEL_641:
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, v791);
                }
                else
                {
                  v784 = (LPVOID)v789;
                  LODWORD(v806) = v782;
                  v783 = v550;
                }
              }
            }
          }
        }
      }
      v488 = v565 | 0x10000000;
      if ( v488 < 0 )
        goto LABEL_646;
      v820 = 8;
      v585 = RtlUIntAdd(8LL, (unsigned int)v788, &v820);
      v488 = v585 | 0x10000000;
      if ( v585 < 0 )
        goto LABEL_646;
      v588 = (v820 + 7) & 0xFFFFFFF8;
      if ( v588 < v820 )
      {
        v488 = -1073741675;
        goto LABEL_646;
      }
      v823 = (v820 + 7) & 0xFFFFFFF8;
      v784 = v587;
      v783 = v550;
      v488 = RtlUIntAdd(v588, v586, &v823);
      if ( v488 < 0 )
        goto LABEL_646;
      v783 = v550;
      v784 = v627;
      if ( !v813 )
        goto LABEL_715;
      v783 = v550;
      v784 = v627;
      if ( (unsigned int)v812 <= 1 )
        goto LABEL_715;
      v628 = v813;
      v779 = v813;
      do
      {
        LODWORD(v788) = *v628;
        v488 = RtlULongLongAdd(v628, 4LL, &v779);
        if ( v488 < 0 )
          goto LABEL_646;
        v488 = RtlULongLongAdd(v779, (unsigned int)v788, &v779);
        if ( v488 < 0 )
          goto LABEL_646;
        v628 = v779;
      }
      while ( v629 + v630 < v629 );
      LODWORD(v790) = *(_DWORD *)v779;
      v488 = RtlULongLongAdd(v779, 4LL, &v779);
      if ( v488 < 0 )
        goto LABEL_646;
      if ( !v813 || (unsigned int)v812 <= 2 )
      {
LABEL_715:
        v488 = -1073741811;
        goto LABEL_646;
      }
      v631 = v813;
      v779 = v813;
      do
      {
        LODWORD(v788) = *v631;
        v488 = RtlULongLongAdd(v631, 4LL, &v779);
        if ( v488 < 0 )
          goto LABEL_646;
        v488 = RtlULongLongAdd(v779, (unsigned int)v788, &v779);
        if ( v488 < 0 )
          goto LABEL_646;
        v631 = v779;
      }
      while ( (unsigned int)(v632 + v633) < 2 );
      v488 = RtlULongLongAdd(v779, 4LL, &v779);
      if ( v488 < 0 )
        goto LABEL_646;
      LODWORD(dwBytes) = 4;
      v488 = RtlUIntAdd(4LL, v823, &dwBytes);
      if ( v488 < 0 )
        goto LABEL_646;
      v488 = RtlUIntAdd((unsigned int)dwBytes, v634, &dwBytes);
      if ( v488 < 0 )
        goto LABEL_646;
      v488 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v790, &dwBytes);
      if ( v488 < 0 )
        goto LABEL_646;
      v488 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
      if ( v488 < 0 )
        goto LABEL_646;
      v488 = RtlUIntAdd((unsigned int)dwBytes, v635, &dwBytes);
      if ( v488 < 0 )
        goto LABEL_646;
      v637 = dwBytes;
      LODWORD(v798) = dwBytes;
      if ( (unsigned int)dwBytes > 0x400000 )
      {
        v488 = -2147418113;
        goto LABEL_646;
      }
      v842 = v636;
      v785 = (size_t)v43;
      v844 = v42;
      v779 = v550;
      v638 = GetProcessHeap();
      v639 = HeapAlloc(v638, 8u, v637);
      if ( v639 )
      {
        v787 = v639;
        v640 = v842;
        if ( !v842 )
        {
          v43 = (void *)v785;
          v488 = -2147024809;
          v787 = v639;
          v783 = v779;
LABEL_739:
          v784 = v640;
          goto LABEL_646;
        }
        v832 = v806;
        v831[0] = v842;
        v831[1] = v639;
        v833 = v637;
        v834 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v641 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v642 = ((__int64 (__fastcall *)(__int64, _QWORD *))v641)(134LL, v831);
          v643 = v798;
          v488 = v642 | 0x10000000;
          if ( v642 >= 0 )
          {
            v643 = v833;
            v644 = v474;
            v645 = v785;
            v646 = v42;
            v647 = v779;
            goto LABEL_735;
          }
        }
        else
        {
          v648 = GetLastError();
          v488 = v648;
          if ( v648 > 0 )
            v488 = (unsigned __int16)v648 | 0x80070000;
          v643 = v798;
          if ( v488 >= 0 )
            v488 = -2147467259;
        }
        v784 = v640;
        if ( v488 == -805306333 )
        {
          v488 = -2147024774;
          v43 = (void *)v785;
          v783 = v779;
          goto LABEL_646;
        }
        v647 = v779;
        v646 = v42;
        v645 = v785;
        v644 = v474;
        v783 = v779;
        v43 = (void *)v785;
        if ( v488 < 0 )
          goto LABEL_646;
LABEL_735:
        v811 = 0LL;
        v43 = (void *)v645;
        v474 = v644;
        if ( v643 < 4 )
        {
          v488 = -805306306;
          v42 = v844;
LABEL_738:
          v783 = v647;
          goto LABEL_739;
        }
        v42 = v646;
        v649 = *(unsigned int *)v787;
        LODWORD(v790) = *(_DWORD *)v787;
        v789 = (SIZE_T)v787 + 4;
        if ( (char *)v787 + 4 < v787 )
        {
          v488 = -805306219;
          goto LABEL_738;
        }
        v650 = v640;
        v784 = v640;
        v651 = v779;
        v783 = v779;
        if ( v643 - 4 < (unsigned int)v649 )
        {
          v488 = -805306306;
LABEL_744:
          v783 = v651;
LABEL_746:
          v784 = v650;
          goto LABEL_646;
        }
        v807 = v649;
        v652 = (_DWORD *)(v789 + v649);
        v801 = (LPVOID)(v789 + v649);
        if ( v789 + v649 >= v789 && (unsigned int)v649 < 0xFFFFFFFC )
        {
          if ( v643 - ((_DWORD)v649 + 4) < 4 )
            goto LABEL_762;
          v784 = v650;
          v783 = v779;
          v653 = (unsigned int)*v652;
          v654 = v652 + 1;
          LODWORD(v792) = *v652;
          if ( v652 + 1 < v652 )
            goto LABEL_869;
          LODWORD(v782) = v649 + 8;
          if ( (int)v649 + 8 < (unsigned int)(v649 + 4) )
            goto LABEL_743;
          if ( v643 - (unsigned int)v782 < (unsigned int)v653 )
            goto LABEL_762;
          v810 = v653;
          v784 = v650;
          v783 = v779;
          if ( (_DWORD *)((char *)v654 + v653) < v654 )
            goto LABEL_869;
          v655 = v782;
          LODWORD(v782) = v782 + v653;
          if ( (unsigned int)v782 < v655 )
            goto LABEL_743;
          if ( v643 - (unsigned int)v782 < 4 )
            goto LABEL_762;
          v656 = *(_DWORD *)((char *)v654 + v653);
          LODWORD(v805) = v656;
          v779 = (char *)v654 + v653 + 4;
          v784 = v650;
          v783 = v651;
          if ( v779 < (char *)v654 + v653 )
          {
LABEL_869:
            v488 = -805306219;
            goto LABEL_646;
          }
          v657 = v782;
          LODWORD(v782) = v782 + 4;
          if ( (unsigned int)v782 >= v657 )
          {
            v785 = (size_t)v787;
            v794 = (DirectUI *)v650;
            if ( v643 - (unsigned int)v782 >= v656 )
            {
              v783 = v651;
              LODWORD(v788) = v782 + v656;
              if ( (unsigned int)v782 + v656 < (unsigned int)v782 )
              {
                v488 = -805306219;
                goto LABEL_746;
              }
              v787 = (LPVOID)v785;
              v784 = v650;
              v791 = v474;
              v844 = v43;
              v842 = v42;
              if ( v643 != (_DWORD)v788 )
              {
                v488 = -805306306;
                v787 = (LPVOID)v785;
                v783 = v651;
                v784 = v650;
                goto LABEL_646;
              }
              if ( v656 + (_DWORD)v653 + (_DWORD)v649 + 12LL != v643 )
              {
                v488 = -805306306;
LABEL_766:
                v787 = (LPVOID)v785;
                v784 = v794;
                v783 = v651;
                goto LABEL_646;
              }
              v658 = GetProcessHeap();
              v659 = HeapAlloc(v658, 8u, 0x30uLL);
              v843 = v659;
              if ( !v659 )
              {
                v488 = -805306345;
                goto LABEL_766;
              }
              v660 = 0;
              if ( v789 )
              {
                *v659 = v790;
                v661 = GetProcessHeap();
                v662 = HeapAlloc(v661, 8u, v807);
                if ( !v662 )
                  goto LABEL_779;
                *((_QWORD *)v843 + 1) = v662;
                memcpy_0(v662, (const void *)v789, v807);
                v659 = v843;
                v663 = v779;
              }
              else
              {
                v663 = v779;
                *v659 = 0;
                v779 = v663;
                *((_QWORD *)v659 + 1) = 0LL;
              }
              v791 = v474;
              v844 = v43;
              v842 = v42;
              v783 = v651;
              v843 = v659;
              if ( v801 == (LPVOID)-4LL )
              {
                v667 = v784;
                v666 = v787;
                v659[4] = 0;
                *((_QWORD *)v659 + 3) = 0LL;
              }
              else
              {
                v659[4] = v792;
                v664 = GetProcessHeap();
                v665 = HeapAlloc(v664, 8u, v810);
                if ( !v665 )
                  goto LABEL_779;
                *((_QWORD *)v843 + 3) = v665;
                v660 = 0;
                memcpy_0(v665, (char *)v801 + 4, v810);
                v659 = v843;
                v663 = v779;
                v666 = v787;
                v667 = v784;
                v783 = v651;
                v842 = v42;
                v844 = v43;
                v791 = v474;
              }
              if ( !v663 )
              {
                v659[8] = 0;
                *((_QWORD *)v659 + 5) = 0LL;
                goto LABEL_787;
              }
              v668 = (unsigned int)v805;
              v659[8] = v805;
              v669 = v668;
              v802 = v668;
              v670 = GetProcessHeap();
              v671 = HeapAlloc(v670, 8u, v669);
              if ( v671 )
              {
                *((_QWORD *)v843 + 5) = v671;
                v660 = 0;
                memcpy_0(v671, v779, v802);
                v666 = v787;
                v667 = v784;
                v659 = v843;
                v783 = v651;
                v842 = v42;
                v844 = v43;
                v791 = v474;
LABEL_787:
                v811 = v659;
                goto LABEL_788;
              }
LABEL_779:
              v660 = -1073741801;
              v672 = v843;
              v802 = *((_QWORD *)v843 + 1);
              if ( v802 )
              {
                v673 = GetProcessHeap();
                HeapFree(v673, 0, (LPVOID)v802);
                v672 = v843;
                *((_QWORD *)v843 + 1) = 0LL;
              }
              v802 = v672[3];
              if ( v802 )
              {
                v674 = GetProcessHeap();
                HeapFree(v674, 0, (LPVOID)v802);
                v672 = v843;
                *((_QWORD *)v843 + 3) = 0LL;
              }
              v802 = v672[5];
              if ( v802 )
              {
                v675 = GetProcessHeap();
                HeapFree(v675, 0, (LPVOID)v802);
                *((_QWORD *)v843 + 5) = 0LL;
              }
              v676 = GetProcessHeap();
              HeapFree(v676, 0, v843);
              v667 = v784;
              v666 = v787;
              v659 = v811;
LABEL_788:
              v789 = (SIZE_T)v667;
              v807 = (SIZE_T)v43;
              v802 = (size_t)v651;
              pcchLength = (size_t)v666;
              v677 = 0LL;
              LODWORD(v782) = v660;
              if ( v660 < 0 )
              {
                v797 = 0LL;
                v787 = v666;
                v783 = v651;
                v842 = v42;
                v844 = v43;
                v791 = v474;
                v784 = v667;
                if ( v659 )
                {
                  v678 = v811;
                  v679 = (void *)*((_QWORD *)v811 + 1);
                  if ( v679 )
                  {
                    v680 = GetProcessHeap();
                    HeapFree(v680, 0, v679);
                    v678[1] = 0LL;
                  }
                  v681 = (void *)v678[3];
                  if ( v681 )
                  {
                    v682 = GetProcessHeap();
                    HeapFree(v682, 0, v681);
                    v678[3] = 0LL;
                  }
                  v683 = (void *)v678[5];
                  if ( v683 )
                  {
                    v684 = GetProcessHeap();
                    HeapFree(v684, 0, v683);
                    v678[5] = 0LL;
                  }
                  v685 = GetProcessHeap();
                  HeapFree(v685, 0, v678);
                  v677 = 0LL;
                  v651 = (void *)v802;
                  v660 = v782;
                  v787 = (LPVOID)pcchLength;
                  v797 = 0LL;
                  v43 = (void *)v807;
                  v784 = (LPVOID)v789;
                  v783 = (LPVOID)v802;
                  v842 = v42;
                  v844 = (LPVOID)v807;
                  v791 = v474;
                }
              }
              else
              {
                v677 = v659;
                v797 = v659;
              }
              v488 = v660 | 0x10000000;
              if ( v488 >= 0 )
              {
                if ( !v677 || (pcchLength = *((_QWORD *)v677 + 1)) == 0 || !*v677 )
                {
                  v488 = -805306355;
                  goto LABEL_646;
                }
                v782 = *v677 - 8LL;
                v686 = v782;
                v802 = (size_t)DirectUI::HAlloc((DirectUI *)v782, (unsigned __int64)v659);
                v687 = (DirectUI *)v802;
                if ( !v802 )
                  goto LABEL_826;
                v688 = pcchLength;
                v689 = 0;
                v843 = (LPVOID)0x7F1137FAB69605ELL;
                v690 = v797;
                v789 = v686 & 7;
                v691 = v802;
                LOBYTE(v786) = 0;
                v779 = (void *)pcchLength;
                if ( (v686 & 7) != 0 )
                {
                  v808 = 0;
                  LODWORD(v805) = 0;
                  v692 = 0;
                  v693 = 0;
                  v694 = (unsigned __int8 *)v779;
                  do
                  {
                    v695 = *v694++;
                    v696 = v814;
                    if ( (unsigned int)v693 >= 4 )
                    {
                      v808 |= v695 << v814;
                    }
                    else
                    {
                      v696 = v814;
                      v692 |= v695 << (v814 - 32);
                    }
                    ++v693;
                    v814 = v696 - 8;
                    v697 = v789;
                  }
                  while ( v693 < (int)v789 );
                  v5 = v774;
                  v698 = v808 ^ 0x699A899C;
                  v779 = v694;
                  v699 = v808 ^ 0x699A899C;
                  LODWORD(v805) = v692;
                  v700 = v692 ^ 0x92F65A5;
                  LODWORD(v788) = 0;
                  v701 = v692 ^ 0x92F65A5;
                  v687 = (DirectUI *)v802;
                  v702 = 0;
                  v703 = (_BYTE *)v802;
                  v783 = v651;
                  v842 = v42;
                  v844 = v43;
                  v791 = v474;
                  do
                  {
                    v794 = (DirectUI *)(v703 + 1);
                    if ( v702 >= 4 )
                    {
                      v699 = __ROL4__(v699, 8);
                      v704 = v699;
                    }
                    else
                    {
                      v701 = __ROL4__(v701, 8);
                      v704 = v701;
                    }
                    *v703 = v704;
                    ++v702;
                    v703 = v794;
                  }
                  while ( v702 < (int)v697 );
                  v689 = v786;
                  v691 = (size_t)v794;
                  v651 = v783;
                  if ( v697 > 4 )
                  {
                    v814 = v698 >> (8 * (8 - v789)) << (8 * (8 - v789));
LABEL_817:
                    v688 = (size_t)v779;
                    goto LABEL_818;
                  }
                  v814 = 0;
                  if ( v697 >= 4 )
                    goto LABEL_817;
                  v688 = (size_t)v779;
                  v700 = v700 >> (8 * (4 - v789)) << (8 * (4 - v789));
                }
                else
                {
                  LODWORD(v805) = 0;
                  v700 = 0;
                  v814 = 0;
                }
LABEL_818:
                if ( v782 >> 3 )
                {
                  v705 = HIDWORD(v843);
                  v706 = (_BYTE *)(v691 + 7);
                  v707 = v805;
                  v708 = (unsigned __int8 *)(v688 + 2);
                  v709 = v782 >> 3;
                  LODWORD(v788) = HIDWORD(v843) ^ 0xAB69605E;
                  v710 = HIDWORD(v843) ^ 0xAB69605E;
                  LODWORD(v792) = WORD2(v843);
                  LODWORD(v790) = WORD1(v843);
                  LODWORD(v798) = 24670;
                  v711 = v814;
                  do
                  {
                    v712 = *(v708 - 1) | (*(v708 - 2) << 8);
                    v713 = v708[2] << 8;
                    v714 = *v708;
                    v708 += 8;
                    v715 = *(v708 - 7) | ((v714 | (v712 << 8)) << 8);
                    v716 = v715 ^ v700;
                    v717 = *(v708 - 3) | ((*(v708 - 4) | ((*(v708 - 5) | v713) << 8)) << 8);
                    v718 = v710 ^ v716 ^ v717 ^ v711;
                    v719 = (__ROL4__(v718, 10) + v792 * __ROL4__(v718 + 1419157410, 5)) ^ v716;
                    v720 = (WORD1(v843) * __ROR4__(v705 + v719, 9) - __ROL4__(v719, 2)) ^ v718;
                    v721 = (v798 * (v720 - v792) - (v720 >> 13)) ^ v719;
                    v722 = (HIWORD(v843) * __ROL4__(v721 ^ WORD1(v843), 6) - __ROL4__(v721, 2)) ^ v720;
                    v723 = (v705 - (v722 ^ 0xAB69605E)) ^ v721;
                    v724 = (v790 * (v723 ^ v792)) ^ __ROR4__(v723, 6) ^ v722;
                    v725 = (__ROL4__(v724, 2) + v798 * __ROR4__(v705 + v724, 15)) ^ v723;
                    v726 = (HIWORD(v843) * __ROR4__(v725 + 1419157410, 14) - __ROL4__(v725, 8)) ^ v724;
                    v727 = __ROR4__(v726, 10) ^ (v792 * __ROR4__(v726 ^ 0xAB69605E, 12)) ^ v725;
                    v728 = (v727 >> 10) ^ (WORD1(v843) * (v727 ^ HIWORD(v843))) ^ v726;
                    v729 = (HIWORD(v843) * (v798 + __ROR4__(~v728, 5))) ^ v727;
                    v730 = v728 ^ (v729 - HIWORD(v843)) ^ 0xAB69605E;
                    v731 = ((v730 >> 2) + v792 * __ROL4__(HIWORD(v843) ^ v730, 2)) ^ v729;
                    v732 = (__ROL4__(v731, 7) + WORD1(v843) * __ROR4__(v731 - v705, 6)) ^ v730;
                    v733 = (v798 * (v792 ^ v732) + __ROR4__(v732, 9)) ^ v731;
                    v734 = (__ROL4__(v733, 7) + HIWORD(v843) * __ROL4__(WORD1(v843) ^ v733, 5)) ^ v732;
                    v735 = v705 ^ v734 ^ v733 ^ 0xAB69605E;
                    v736 = (v792 * (__ROR4__(v735, 3) - WORD1(v843))) ^ v734;
                    v737 = (v798 * __ROR4__(v736 - v705, 1) - __ROR4__(v736, 6)) ^ v735;
                    v738 = (__ROL4__(v737, 14) + HIWORD(v843) * __ROL4__(v737 - 1419157410, 3)) ^ v736;
                    v739 = (v792 * __ROL4__(v738 - 1419157410, 15) - __ROR4__(v738, 14)) ^ v737;
                    v740 = (v739 >> 3) ^ (WORD1(v843) * (v798 ^ v739)) ^ v738;
                    v741 = v808 ^ v740;
                    v808 = v717;
                    v742 = v707 ^ __ROL4__(v740, 2) ^ (v798 * __ROL4__(v705 ^ v740, 4));
                    v707 = v715;
                    v743 = v742 ^ v739;
                    *(v706 - 4) = v743;
                    *v706 = v741;
                    v706 += 8;
                    v744 = __ROR4__(v743, 8);
                    *(v706 - 13) = v744;
                    v745 = __ROR4__(v741, 8);
                    *(v706 - 9) = v745;
                    v746 = __ROR4__(v744, 8);
                    *(v706 - 14) = v746;
                    v747 = __ROR4__(v745, 8);
                    *(v706 - 10) = v747;
                    v748 = __ROR4__(v746, 8);
                    v749 = __ROR4__(v747, 8);
                    *(v706 - 15) = v748;
                    *(v706 - 11) = v749;
                    v711 = __ROR4__(v749, 8);
                    v700 = __ROR4__(v748, 8);
                    --v709;
                  }
                  while ( v709 );
                  v689 = v786;
                  v5 = v774;
                  v43 = v844;
                  v42 = v842;
                  v474 = (unsigned __int8 *)v791;
                  v651 = v783;
                  v690 = v797;
                  v687 = (DirectUI *)v802;
                }
                for ( j = 0LL; j < v782; ++j )
                  v689 ^= *((_BYTE *)v687 + j);
                v751 = v690;
                v844 = v784;
                v752 = v787;
                v802 = (size_t)v787;
                v783 = v651;
                v797 = v690;
                if ( v689 != *(_QWORD *)(v782 + pcchLength) )
                {
                  DirectUI::HFree(v687, v787);
LABEL_826:
                  v488 = -805306367;
                  v793 = 0LL;
                  goto LABEL_646;
                }
                v843 = v687;
                v808 = 0;
                if ( (unsigned int)v782 >= 4 )
                {
                  LODWORD(v790) = *(_DWORD *)v687;
                  v753 = RtlULongLongAdd(v687, 4LL, &v843);
                  v793 = v754;
                  v784 = v844;
                  v797 = v755;
                  v787 = v752;
                  v783 = v651;
                  if ( v753 < 0 )
                    goto LABEL_868;
                  v756 = RtlUIntAdd(0LL, 4LL, &v808);
                  v757 = v844;
                  v753 = v756;
                  v784 = v844;
                  v793 = v687;
                  v797 = v751;
                  v787 = v752;
                  v783 = v651;
                  if ( v756 < 0 )
                    goto LABEL_868;
                  if ( (unsigned int)v782 - v808 < 4 )
                    goto LABEL_855;
                  LODWORD(v792) = *(_DWORD *)v843;
                  v753 = RtlULongLongAdd(v843, 4LL, &v843);
                  v793 = v758;
                  v784 = v844;
                  v797 = v759;
                  v787 = v752;
                  v783 = v651;
                  if ( v753 < 0 )
                    goto LABEL_868;
                  v760 = RtlUIntAdd(v808, 4LL, &v808);
                  v757 = v844;
                  v753 = v760;
                  v784 = v844;
                  v793 = v687;
                  v797 = v751;
                  v787 = v752;
                  v783 = v651;
                  if ( v760 < 0 )
                    goto LABEL_868;
                  if ( (unsigned int)v782 - v808 < (unsigned int)v792 )
                  {
LABEL_855:
                    v787 = v752;
                    v784 = v757;
LABEL_866:
                    v793 = v687;
                    v797 = v751;
                    v783 = v651;
                    goto LABEL_867;
                  }
                  v753 = RtlUIntAdd(v808, (unsigned int)v792, &v808);
                  v793 = v687;
                  v784 = v844;
                  v797 = v751;
                  v787 = v752;
                  v783 = v651;
                  if ( v753 < 0 )
                    goto LABEL_868;
                  Src = (LPVOID)(unsigned int)v792;
                  if ( (char *)v687 + (unsigned int)v782 >= (char *)v843 + (unsigned int)v792
                    && (unsigned __int64)(unsigned int)v782
                     + (DirectUI *)((char *)v687 - (unsigned int)v792)
                     - (DirectUI *)v843 < 8 )
                  {
                    v793 = v687;
                    v782 = 0LL;
                    v753 = 0;
                    v814 = 0;
                    v784 = v844;
                    v797 = v751;
                    v787 = v752;
                    v783 = v651;
                    if ( !v843 )
                    {
LABEL_852:
                      if ( (_DWORD)v792 )
                      {
                        v771 = GetProcessHeap();
                        v772 = Src;
                        v753 = 0;
                        v773 = (DirectUI *)HeapAlloc(v771, 8u, (SIZE_T)Src);
                        if ( !v773 )
                        {
                          v753 = -1073741801;
                          goto LABEL_868;
                        }
                      }
                      else
                      {
                        v772 = Src;
                        v773 = (DirectUI *)v782;
                      }
                      if ( v843 )
                        memcpy_0(v773, v843, (size_t)v772);
                      LODWORD(v821[0]) = v814;
                      v821[1] = v773;
                      if ( v753 < 0 || (_DWORD)v790 == LODWORD(v821[0]) )
                        goto LABEL_868;
LABEL_867:
                      v753 = -1073741762;
                      goto LABEL_868;
                    }
                    v791 = v843;
                    v753 = RtlULongLongAdd(v843, (unsigned int)v792, &v809);
                    v793 = v761;
                    v784 = v844;
                    v797 = v762;
                    v787 = v752;
                    v783 = v651;
                    if ( v753 >= 0 )
                    {
                      v763 = (SIZE_T)v791;
                      v793 = v761;
                      v797 = v762;
                      v787 = v752;
                      v783 = v651;
                      v784 = v844;
                      if ( (unsigned __int64)v791 < v809 )
                      {
                        v797 = v762;
                        v764 = (void *)v802;
                        v765 = v761;
                        v793 = v761;
                        v787 = (LPVOID)v802;
                        v783 = v651;
                        v784 = v844;
                        while ( 1 )
                        {
                          v811 = v764;
                          v753 = RtlULongLongAdd(v763, 4LL, &v802);
                          if ( v753 < 0 )
                            goto LABEL_868;
                          if ( v802 > v809 )
                            goto LABEL_857;
                          v753 = RtlUIntAdd(4LL, *v766, &v788);
                          if ( v753 < 0 )
                            goto LABEL_868;
                          v767 = RtlULongLongAdd(v791, (unsigned int)v788, &v807);
                          v787 = v770;
                          v753 = v767;
                          v793 = v765;
                          v797 = v769;
                          v783 = v651;
                          v784 = v768;
                          if ( v767 < 0 )
                            goto LABEL_868;
                          v763 = v807;
                          v791 = (LPVOID)v807;
                          v793 = v765;
                          v797 = v769;
                          v783 = v651;
                          v784 = v768;
                          if ( v807 > v809 )
                          {
                            v753 = -1073741811;
                            v787 = v811;
                            goto LABEL_868;
                          }
                          ++v814;
                          v764 = v811;
                          v787 = v811;
                          if ( v807 >= v809 )
                          {
                            v793 = v765;
                            v797 = v769;
                            v787 = v811;
                            v783 = v651;
                            v784 = v768;
                            break;
                          }
                        }
                      }
                      if ( v763 != v809 )
                      {
LABEL_857:
                        v753 = -1073741811;
                        goto LABEL_868;
                      }
                      goto LABEL_852;
                    }
LABEL_868:
                    v488 = v753 | 0x10000000;
                    goto LABEL_646;
                  }
                  v787 = v752;
                }
                v784 = v844;
                goto LABEL_866;
              }
LABEL_646:
              if ( !v474 )
                goto LABEL_648;
              goto LABEL_647;
            }
LABEL_762:
            v488 = -805306306;
            goto LABEL_646;
          }
        }
LABEL_743:
        v488 = -805306219;
        goto LABEL_744;
      }
LABEL_723:
      v488 = -805306345;
      goto LABEL_646;
    }
LABEL_685:
    v812 = 0LL;
    v620 = v813;
    if ( v813 )
    {
      v621 = GetProcessHeap();
      HeapFree(v621, 0, v620);
      v620 = 0LL;
      v813 = 0LL;
    }
    v821[0] = 0LL;
    v622 = v821[1];
    if ( v821[1] )
    {
      v623 = GetProcessHeap();
      HeapFree(v623, 0, v622);
      v821[1] = v620;
    }
    if ( v43 )
    {
      v624 = GetProcessHeap();
      HeapFree(v624, 0, v43);
    }
    if ( v42 )
    {
      v625 = GetProcessHeap();
      HeapFree(v625, 0, v42);
    }
    goto LABEL_693;
  }
  v1 = 0;
LABEL_873:
  v626 = (int)v788;
LABEL_874:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v809);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v815 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v815 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v815 = -1073418200;
        goto LABEL_5;
    }
    v815 = v5;
    if ( v5 != -2147024774 )
      goto LABEL_5;
    goto LABEL_8;
  }
  if ( v626 != 4 )
  {
LABEL_8:
    v815 = -1073418210;
    goto LABEL_5;
  }
  v1 = *v827;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v827);
  if ( v815 < 0 || !v1 )
    return 0;
  SystemInformation = 0;
  return NtQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0
      && !(_BYTE)SystemInformation;
}
