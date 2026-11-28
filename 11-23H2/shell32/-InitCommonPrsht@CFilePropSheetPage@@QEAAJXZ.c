/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180459D0C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180430114 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180467B9C (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x18047B180 (FileSystem_AddPages.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1802A4834 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x180325F00 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180328770 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180469AA0 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x18047B380 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x18064382C (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rcx
  const unsigned __int16 **v5; // rbx
  __int64 v6; // rdi
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _OWORD *v10; // rax
  _OWORD *v11; // rdx
  __int128 v12; // xmm1
  struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  unsigned int v14; // r8d
  char *v15; // rdi
  const unsigned __int16 *v16; // rcx
  const WCHAR *v17; // rcx
  void *v18; // r12
  void *v19; // rsi
  int LastError; // r14d
  int v21; // r15d
  void *v22; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v24; // rax
  HANDLE v25; // rax
  _QWORD *v26; // r10
  void *v27; // r10
  int v28; // eax
  unsigned int v29; // r9d
  void *v30; // r10
  int v31; // eax
  unsigned int v32; // r9d
  int v33; // eax
  unsigned int v34; // r9d
  int v35; // eax
  size_t v36; // rdx
  int v37; // eax
  unsigned int v38; // r9d
  int v39; // eax
  unsigned int v40; // r9d
  int v41; // eax
  unsigned int v42; // esi
  HANDLE v43; // rax
  LPVOID v44; // rsi
  void *v45; // rsi
  int v46; // eax
  int v47; // r11d
  _DWORD *v48; // rax
  unsigned int v49; // r10d
  unsigned int v50; // r10d
  int *v51; // rax
  int v52; // r9d
  unsigned int v53; // r10d
  unsigned int v54; // r11d
  unsigned int v55; // r10d
  int *v56; // r11
  unsigned __int64 v57; // r11
  unsigned int v58; // r10d
  unsigned int v59; // r9d
  unsigned int *v60; // r11
  int v61; // eax
  size_t v62; // rdx
  unsigned int v63; // r10d
  int *v64; // r9
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  _DWORD *v67; // r9
  _QWORD *v68; // rax
  void *v69; // rcx
  unsigned int v70; // r10d
  int v71; // eax
  int *v72; // r9
  unsigned __int64 v73; // r9
  _DWORD *v74; // r9
  __int64 v75; // r11
  void *v76; // rcx
  __int64 v77; // r11
  unsigned int v78; // r10d
  int *v79; // r9
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  _DWORD *v82; // r9
  _DWORD *v83; // rax
  unsigned int v84; // r11d
  unsigned int v85; // ecx
  unsigned int v86; // r9d
  unsigned int v87; // r11d
  unsigned int v88; // r11d
  unsigned int v89; // r11d
  unsigned int v90; // r11d
  int v91; // r9d
  unsigned int v92; // r10d
  int v93; // r14d
  unsigned int v94; // ecx
  int *v95; // r9
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  unsigned int *v98; // r9
  _DWORD *v99; // rax
  unsigned int v100; // esi
  HANDLE v101; // rax
  _DWORD *v102; // r9
  void *v103; // r9
  SIZE_T v104; // rcx
  char *v105; // r9
  void *v106; // r10
  HANDLE v107; // rax
  unsigned __int8 *v108; // r14
  void *v109; // r8
  unsigned __int8 v110; // al
  unsigned int v111; // r10d
  unsigned __int64 v112; // rcx
  int v113; // r11d
  unsigned __int8 *v114; // r9
  unsigned int v115; // r8d
  int v116; // r11d
  char v117; // bl
  unsigned int v118; // r15d
  int v119; // ecx
  unsigned int v120; // r11d
  _BYTE *v121; // rdx
  unsigned int v122; // ecx
  int v123; // r14d
  unsigned int v124; // edi
  char v125; // r9
  unsigned __int8 *v126; // rdx
  char *v127; // rdi
  int v128; // r15d
  _BYTE *v129; // r12
  int v130; // r13d
  unsigned int v131; // r14d
  int v132; // eax
  int v133; // r9d
  int v134; // r8d
  int v135; // r11d
  int v136; // r10d
  int v137; // edx
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  unsigned int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  unsigned int v149; // r11d
  unsigned int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  unsigned int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  __int64 v170; // rcx
  HMODULE v171; // rax
  HANDLE v172; // rax
  _DWORD *v173; // rax
  int v174; // r14d
  HANDLE v175; // rax
  LPVOID v176; // rdx
  LPVOID v177; // rax
  SIZE_T v178; // rax
  void *v179; // rcx
  SIZE_T v180; // r14
  HANDLE v181; // rax
  LPVOID v182; // rax
  _OWORD *v183; // rcx
  HANDLE v184; // rax
  LPVOID v185; // rax
  SIZE_T v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  SIZE_T v191; // rdx
  HANDLE v192; // rax
  LPVOID v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  int *v198; // r10
  void *v199; // r9
  int v200; // eax
  int v201; // edx
  int v202; // r11d
  int v203; // r14d
  __int64 v204; // r10
  int v205; // r11d
  __int64 v206; // r10
  unsigned int v207; // esi
  HANDLE v208; // rax
  _DWORD *v209; // rax
  HANDLE v210; // rax
  SIZE_T v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  size_t v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  void *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  void *v230; // r12
  void *v231; // r13
  HANDLE v232; // rax
  _OWORD *v233; // rax
  HANDLE v234; // rax
  _QWORD *v235; // r9
  int v236; // eax
  void *v237; // r9
  unsigned int v238; // esi
  HANDLE v239; // rax
  void *v240; // rax
  int v241; // eax
  const void **v242; // r9
  size_t v243; // rcx
  SIZE_T v244; // r9
  SIZE_T v245; // rcx
  SIZE_T v246; // r9
  size_t v247; // r10
  SIZE_T v248; // r11
  SIZE_T v249; // r9
  SIZE_T v250; // rcx
  SIZE_T v251; // r9
  size_t v252; // r10
  SIZE_T v253; // r11
  int v254; // eax
  HANDLE v255; // rax
  int v256; // eax
  int v257; // ecx
  SIZE_T v258; // r10
  SIZE_T v259; // r11
  unsigned int v260; // eax
  SIZE_T v261; // r10
  SIZE_T v262; // r11
  _DWORD *v263; // rcx
  _DWORD *v264; // rcx
  int v265; // ecx
  void *v266; // r10
  void *v267; // r11
  unsigned int v268; // r14d
  HANDLE v269; // rax
  LPVOID v270; // rax
  SIZE_T v271; // rcx
  LPVOID v272; // rax
  bool v273; // sf
  unsigned int v274; // edx
  void *v275; // r11
  FARPROC ProcAddress; // rax
  int v277; // eax
  void *v278; // r11
  LPVOID v279; // r8
  void *v280; // rcx
  LPVOID v281; // rax
  void *v282; // r10
  SIZE_T v283; // r14
  SIZE_T v284; // r8
  unsigned int v285; // eax
  unsigned int v286; // r8d
  unsigned int v287; // r8d
  SIZE_T v288; // rax
  HANDLE v289; // rax
  _DWORD *v290; // r8
  int v291; // r14d
  HANDLE v292; // rax
  LPVOID v293; // rcx
  size_t v294; // rax
  size_t v295; // r9
  HANDLE v296; // rax
  LPVOID v297; // rcx
  size_t v298; // rax
  SIZE_T v299; // rdx
  void *v300; // rcx
  SIZE_T v301; // rax
  size_t v302; // rax
  unsigned int v303; // r14d
  HANDLE v304; // rax
  LPVOID v305; // rcx
  size_t v306; // rax
  HANDLE v307; // rax
  HANDLE v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  size_t v311; // rax
  unsigned int *v312; // r10
  _QWORD *v313; // rsi
  void *v314; // r14
  HANDLE v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  HANDLE v320; // rax
  char v321; // r14
  LPVOID v322; // rax
  void *v323; // rdx
  unsigned int v324; // r10d
  size_t v325; // r8
  size_t v326; // rcx
  int v327; // r15d
  int v328; // edx
  unsigned __int8 *v329; // rdi
  int v330; // ecx
  int v331; // ecx
  unsigned int v332; // r14d
  int v333; // ecx
  _BYTE *v334; // r8
  int v335; // ebx
  unsigned int v336; // eax
  int v337; // r9d
  size_t v338; // r11
  char v339; // r10
  int v340; // r11d
  int v341; // r15d
  _BYTE *v342; // rsi
  int v343; // ebx
  unsigned __int8 *v344; // r13
  char *v345; // rdx
  int v346; // r12d
  int v347; // r9d
  int v348; // r8d
  int v349; // eax
  int v350; // r9d
  int v351; // r14d
  int v352; // r8d
  unsigned int v353; // r10d
  int v354; // r14d
  unsigned int v355; // r10d
  int v356; // r14d
  int v357; // r10d
  unsigned int v358; // r14d
  int v359; // r10d
  int v360; // r14d
  int v361; // r10d
  unsigned int v362; // r14d
  int v363; // r10d
  int v364; // r14d
  unsigned int v365; // r10d
  int v366; // r14d
  int v367; // r10d
  int v368; // r14d
  int v369; // r10d
  unsigned int v370; // r14d
  int v371; // r10d
  int v372; // r14d
  int v373; // r10d
  unsigned int v374; // r14d
  int v375; // ecx
  int v376; // r10d
  int v377; // ecx
  int v378; // r14d
  int v379; // r14d
  int v380; // r10d
  int v381; // r14d
  int v382; // r10d
  int v383; // r14d
  int v384; // r10d
  unsigned __int64 v385; // rax
  DirectUI *v386; // r11
  SIZE_T v387; // rax
  int v388; // r14d
  SIZE_T v389; // r11
  SIZE_T v390; // r9
  SIZE_T v391; // rax
  size_t v392; // r10
  size_t v393; // r10
  SIZE_T v394; // r11
  size_t v395; // r10
  size_t v396; // r10
  SIZE_T v397; // r11
  SIZE_T v398; // rcx
  void *v399; // rax
  SIZE_T v400; // r10
  int *v401; // r10
  unsigned __int64 v402; // r10
  SIZE_T v403; // r11
  SIZE_T v404; // rdx
  SIZE_T v405; // r8
  unsigned int v406; // edx
  HANDLE v407; // rax
  void *v408; // rcx
  int v409; // r9d
  __int64 v410; // r11
  int *v411; // rax
  LPVOID v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  __int64 v416; // r11
  size_t *v417; // rax
  void *v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  __int64 v422; // r11
  _DWORD *v423; // rax
  void *v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r9d
  __int64 v428; // r11
  void *v429; // rax
  LPVOID v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  int v434; // r11d
  _DWORD *v435; // rax
  _DWORD *v436; // rcx
  int v437; // r11d
  int v438; // r11d
  _DWORD *v439; // rax
  int v440; // eax
  int v441; // r11d
  _DWORD *v442; // rax
  unsigned int v443; // eax
  __int64 v444; // r11
  int *v445; // r10
  unsigned __int64 v446; // r10
  unsigned int v447; // r9d
  unsigned int *v448; // r10
  unsigned int v449; // r11d
  unsigned int v450; // r9d
  __int64 v451; // r11
  int *v452; // r10
  unsigned __int64 v453; // r10
  unsigned int v454; // r9d
  _DWORD *v455; // r10
  unsigned int v456; // r9d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  _DWORD *v460; // r10
  _QWORD *v461; // rax
  size_t v462; // rcx
  unsigned int v463; // ecx
  unsigned int v464; // r9d
  void *v465; // r11
  int v466; // esi
  unsigned int v467; // r9d
  void *v468; // r11
  unsigned int v469; // ecx
  unsigned int v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // r9
  int v473; // eax
  SIZE_T v474; // r9
  SIZE_T v475; // rcx
  int v476; // eax
  SIZE_T v477; // r9
  HANDLE v478; // rax
  int v479; // esi
  size_t v480; // rsi
  size_t v481; // r9
  unsigned __int8 v482; // al
  unsigned __int64 v483; // rcx
  unsigned int v484; // ecx
  unsigned int v485; // r10d
  int v486; // r11d
  unsigned __int8 *v487; // r8
  unsigned int v488; // edx
  int v489; // r11d
  char v490; // di
  int v491; // r9d
  unsigned int v492; // r11d
  unsigned int v493; // ecx
  _BYTE *v494; // rbx
  unsigned int v495; // r9d
  int v496; // esi
  char v497; // r15
  _BYTE *v498; // r13
  SIZE_T v499; // rdi
  unsigned __int8 *v500; // r12
  int v501; // esi
  int v502; // r15d
  int v503; // r14d
  int v504; // r9d
  int v505; // r8d
  int v506; // ecx
  int v507; // r9d
  int v508; // r8d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  unsigned int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  int v520; // r10d
  unsigned int v521; // r11d
  unsigned int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  unsigned int v531; // r11d
  int v532; // r10d
  unsigned int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  __int64 v542; // rcx
  void *v543; // rax
  HANDLE v544; // rax
  _DWORD *v545; // rax
  int v546; // esi
  HANDLE v547; // rax
  LPVOID v548; // rdx
  size_t v549; // rax
  SIZE_T v550; // rax
  void *v551; // rcx
  SIZE_T v552; // rsi
  HANDLE v553; // rax
  _OWORD *v554; // rax
  HANDLE v555; // rax
  LPVOID v556; // rax
  SIZE_T v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  void *v562; // rdx
  HANDLE v563; // rax
  _QWORD *v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  int *v569; // r10
  void *v570; // r9
  int v571; // edx
  int v572; // ecx
  int v573; // esi
  __int64 v574; // r10
  __int64 v575; // r10
  unsigned int v576; // esi
  HANDLE v577; // rax
  _DWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  _QWORD *v587; // rax
  HANDLE v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  HANDLE v592; // rax
  _DWORD *v593; // rsi
  size_t v594; // rcx
  int *v595; // rax
  unsigned int v596; // r9d
  int v597; // r11d
  void *v598; // rsi
  HANDLE v599; // rax
  void *v600; // rsi
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  int v604; // esi
  const void **v605; // r9
  SIZE_T v606; // rcx
  _DWORD *v607; // r9
  SIZE_T v608; // rcx
  __int64 v609; // r9
  SIZE_T v610; // r10
  size_t v611; // r11
  _DWORD *v612; // r9
  SIZE_T v613; // rcx
  __int64 v614; // r9
  SIZE_T v615; // r10
  size_t v616; // r11
  HANDLE v617; // rax
  int v618; // eax
  int v619; // ecx
  void *v620; // r10
  void *v621; // r11
  unsigned int v622; // eax
  void *v623; // r10
  void *v624; // r11
  _DWORD *v625; // rcx
  _DWORD *v626; // rcx
  int v627; // ecx
  size_t v628; // r10
  size_t v629; // r11
  unsigned int v630; // esi
  HANDLE v631; // rax
  LPVOID v632; // rax
  size_t v633; // rcx
  void *v634; // rax
  signed int v635; // eax
  unsigned int v636; // edx
  void *v637; // rcx
  void *v638; // r11
  FARPROC v639; // rax
  int v640; // eax
  void *v641; // r11
  void *v642; // r8
  void *v643; // rax
  void *v644; // r10
  SIZE_T v645; // rsi
  SIZE_T v646; // r8
  unsigned int v647; // eax
  unsigned int v648; // r8d
  unsigned int v649; // r8d
  void *v650; // rax
  HANDLE v651; // rax
  _QWORD *v652; // r8
  int v653; // esi
  HANDLE v654; // rax
  void *v655; // rcx
  void *v656; // r9
  HANDLE v657; // rax
  void *v658; // rcx
  SIZE_T v659; // rdx
  void *v660; // rcx
  void *v661; // rax
  unsigned __int64 v662; // rax
  unsigned int v663; // esi
  HANDLE v664; // rax
  void *v665; // rcx
  size_t v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  unsigned int *v671; // r10
  _QWORD *v672; // rsi
  void *v673; // r12
  HANDLE v674; // rax
  void *v675; // r12
  HANDLE v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  HANDLE v679; // rax
  char v680; // si
  LPVOID v681; // rax
  void *v682; // rdx
  SIZE_T v683; // r8
  SIZE_T v684; // rcx
  int v685; // r15d
  int v686; // edx
  unsigned __int8 *v687; // rdi
  char v688; // r14
  int v689; // ecx
  unsigned int v690; // esi
  int v691; // ecx
  _BYTE *v692; // r8
  int v693; // ebx
  unsigned int v694; // eax
  int v695; // r9d
  SIZE_T v696; // r11
  char v697; // r10
  unsigned int v698; // r10d
  int v699; // r11d
  int v700; // r15d
  _BYTE *v701; // r14
  int v702; // ebx
  unsigned __int8 *v703; // r13
  SIZE_T v704; // rdx
  int v705; // r12d
  int v706; // r9d
  int v707; // r8d
  int v708; // eax
  int v709; // r9d
  int v710; // esi
  int v711; // r8d
  unsigned int v712; // r10d
  int v713; // esi
  unsigned int v714; // r10d
  int v715; // esi
  int v716; // r10d
  unsigned int v717; // esi
  int v718; // r10d
  int v719; // esi
  int v720; // r10d
  unsigned int v721; // esi
  int v722; // r10d
  int v723; // esi
  unsigned int v724; // r10d
  int v725; // esi
  int v726; // r10d
  int v727; // esi
  int v728; // r10d
  unsigned int v729; // esi
  int v730; // r10d
  int v731; // esi
  int v732; // r10d
  unsigned int v733; // esi
  int v734; // r10d
  int v735; // ecx
  int v736; // eax
  int v737; // r10d
  int v738; // ecx
  int v739; // esi
  int v740; // esi
  int v741; // r10d
  int v742; // esi
  int v743; // r10d
  int v744; // esi
  int v745; // r10d
  SIZE_T v746; // r11
  unsigned __int64 k; // rax
  void *v748; // rax
  int v749; // esi
  SIZE_T v750; // r11
  size_t v751; // r9
  size_t v752; // rax
  void *v753; // r10
  void *v754; // r10
  SIZE_T v755; // r11
  void *v756; // r10
  void *v757; // r10
  SIZE_T v758; // r11
  SIZE_T v759; // rax
  void *v760; // rcx
  SIZE_T v761; // r10
  int *v762; // r10
  unsigned __int64 v763; // r10
  int v764; // eax
  void *v765; // r11
  SIZE_T v766; // rdx
  LPVOID v767; // r8
  unsigned int v768; // edx
  HANDLE v769; // rax
  void *v770; // rcx
  void *v771; // r14
  int v772; // r13d
  void *v773; // rsi
  void *v774; // r12
  HANDLE v775; // rax
  _OWORD *v776; // rax
  HANDLE v777; // rax
  _QWORD *v778; // rax
  size_t v779; // r13
  int v780; // eax
  unsigned int v781; // r9d
  int v782; // eax
  unsigned int v783; // r9d
  int v784; // r11d
  int v785; // eax
  unsigned int v786; // r9d
  int v787; // r11d
  int v788; // eax
  size_t v789; // rdx
  int v790; // eax
  unsigned int v791; // r9d
  int v792; // eax
  unsigned int v793; // r9d
  int v794; // r11d
  int v795; // eax
  int v796; // r11d
  unsigned int v797; // esi
  HANDLE v798; // rax
  LPVOID v799; // rax
  void *v800; // r13
  int v801; // r9d
  int v802; // r10d
  _DWORD *v803; // r11
  _DWORD *v804; // rax
  unsigned int v805; // r10d
  int v806; // eax
  __int64 v807; // r11
  unsigned int v808; // r10d
  int *v809; // r11
  unsigned __int64 v810; // r11
  unsigned int v811; // r10d
  unsigned int v812; // r9d
  unsigned int *v813; // r11
  _DWORD *v814; // rsi
  int v815; // eax
  unsigned int v816; // r10d
  int *v817; // r9
  unsigned __int64 v818; // r9
  unsigned int v819; // r10d
  _DWORD *v820; // r9
  int v821; // eax
  size_t v822; // rdx
  unsigned int v823; // r10d
  int *v824; // r9
  unsigned __int64 v825; // r9
  unsigned int v826; // r10d
  _DWORD *v827; // r9
  _QWORD *v828; // rax
  LPVOID v829; // rcx
  unsigned int v830; // r10d
  int v831; // eax
  int *v832; // r9
  unsigned __int64 v833; // r9
  _DWORD *v834; // r9
  __int64 v835; // r11
  void *v836; // rcx
  int v837; // eax
  __int64 v838; // r11
  unsigned int v839; // r10d
  int *v840; // r9
  unsigned __int64 v841; // r9
  unsigned int v842; // r10d
  _DWORD *v843; // r9
  _DWORD *v844; // rax
  unsigned int v845; // r11d
  int *v846; // r9
  unsigned __int64 v847; // r9
  unsigned int v848; // r10d
  unsigned int *v849; // r9
  _DWORD *v850; // rax
  unsigned int v851; // ecx
  unsigned int v852; // r9d
  unsigned int v853; // r11d
  unsigned int v854; // r11d
  unsigned int v855; // r11d
  unsigned int v856; // r11d
  int v857; // r9d
  int v858; // r9d
  unsigned int v859; // r11d
  int v860; // r15d
  unsigned int v861; // ecx
  unsigned int v862; // esi
  HANDLE v863; // rax
  SIZE_T v864; // rcx
  int v865; // eax
  int v866; // r11d
  HANDLE v867; // rax
  unsigned __int64 v868; // r15
  unsigned __int8 v869; // al
  unsigned __int64 v870; // rcx
  SIZE_T v871; // rcx
  int v872; // r11d
  unsigned __int8 *v873; // r9
  unsigned int v874; // r10d
  unsigned int v875; // r8d
  int v876; // r11d
  unsigned int v877; // ecx
  char v878; // di
  int v879; // r15d
  _BYTE *v880; // rdx
  unsigned int v881; // r11d
  unsigned int v882; // ecx
  unsigned int v883; // r15d
  int v884; // ebx
  char v885; // si
  SIZE_T v886; // r15
  _BYTE *v887; // r12
  int v888; // r13d
  unsigned __int8 *v889; // r14
  SIZE_T v890; // rdi
  int v891; // esi
  int v892; // r15d
  int v893; // r9d
  int v894; // r8d
  int v895; // ecx
  int v896; // r9d
  int v897; // r8d
  int v898; // r11d
  int v899; // r10d
  int v900; // r11d
  int v901; // r10d
  int v902; // r11d
  unsigned int v903; // r10d
  int v904; // r11d
  int v905; // r10d
  int v906; // r11d
  int v907; // r10d
  int v908; // r11d
  int v909; // r10d
  unsigned int v910; // r11d
  unsigned int v911; // r10d
  int v912; // r11d
  int v913; // r10d
  int v914; // r11d
  int v915; // r10d
  int v916; // r11d
  int v917; // r10d
  int v918; // r11d
  int v919; // r10d
  unsigned int v920; // r11d
  int v921; // r10d
  unsigned int v922; // ecx
  int v923; // r10d
  int v924; // ecx
  int v925; // r11d
  int v926; // r10d
  int v927; // r11d
  int v928; // r10d
  int v929; // r11d
  int v930; // r10d
  int v931; // r11d
  HANDLE v932; // rax
  _DWORD *v933; // rax
  int v934; // r15d
  SIZE_T v935; // rax
  HANDLE v936; // rax
  SIZE_T v937; // rax
  HANDLE v938; // rax
  HANDLE v939; // rax
  HANDLE v940; // rax
  HANDLE v941; // rax
  int *v942; // r9
  int v943; // r15d
  HANDLE v944; // rax
  LPVOID v945; // rdx
  int v946; // eax
  SIZE_T v947; // rax
  void *v948; // rcx
  SIZE_T v949; // r15
  HANDLE v950; // rax
  LPVOID v951; // rax
  _OWORD *v952; // rcx
  HANDLE v953; // rax
  LPVOID v954; // rax
  SIZE_T v955; // rax
  HANDLE v956; // rax
  HANDLE v957; // rax
  HANDLE v958; // rax
  HANDLE v959; // rax
  SIZE_T v960; // rdx
  int v961; // edx
  int v962; // ecx
  int v963; // r11d
  int v964; // r15d
  __int64 v965; // r9
  __int64 v966; // r9
  unsigned int v967; // esi
  HANDLE v968; // rax
  _DWORD *v969; // rax
  int v970; // eax
  const void **v971; // r9
  SIZE_T v972; // rcx
  SIZE_T v973; // r9
  SIZE_T v974; // rcx
  SIZE_T v975; // r9
  SIZE_T v976; // r10
  SIZE_T v977; // r9
  SIZE_T v978; // rcx
  SIZE_T v979; // r9
  SIZE_T v980; // r10
  HANDLE v981; // rax
  int v982; // eax
  int v983; // ecx
  SIZE_T v984; // r9
  void *v985; // r10
  unsigned int v986; // eax
  SIZE_T v987; // r9
  void *v988; // r10
  _DWORD *v989; // rcx
  int v990; // r11d
  _DWORD *v991; // rcx
  int v992; // r11d
  int v993; // ecx
  int v994; // r11d
  SIZE_T v995; // r9
  void *v996; // r10
  unsigned int v997; // r15d
  HANDLE v998; // rax
  LPVOID v999; // rax
  HANDLE v1000; // rax
  _QWORD *v1001; // rsi
  HANDLE v1002; // rax
  HANDLE v1003; // rax
  HANDLE v1004; // rax
  HANDLE v1005; // rax
  void *v1006; // rsi
  HANDLE v1007; // rax
  void *v1008; // rsi
  HANDLE v1009; // rax
  _QWORD *v1010; // rsi
  HANDLE v1011; // rax
  HANDLE v1012; // rax
  HANDLE v1013; // rax
  HANDLE v1014; // rax
  void *v1015; // rsi
  HANDLE v1016; // rax
  SIZE_T v1017; // r11
  void *v1018; // rax
  signed int v1019; // eax
  unsigned int v1020; // edx
  SIZE_T v1021; // r11
  void *v1022; // r10
  FARPROC v1023; // rax
  int v1024; // eax
  void *v1025; // r9
  void *v1026; // rcx
  void *v1027; // rax
  size_t v1028; // r8
  void *v1029; // r10
  SIZE_T v1030; // r15
  SIZE_T v1031; // rcx
  char *v1032; // r8
  unsigned int v1033; // eax
  unsigned int v1034; // ecx
  unsigned __int64 v1035; // rax
  unsigned int v1036; // r8d
  unsigned int v1037; // ecx
  unsigned int v1038; // eax
  HANDLE v1039; // rax
  _DWORD *v1040; // r8
  int v1041; // r15d
  HANDLE v1042; // rax
  void *v1043; // rcx
  void *v1044; // r9
  HANDLE v1045; // rax
  void *v1046; // rcx
  SIZE_T v1047; // rdx
  void *v1048; // rax
  void *v1049; // rcx
  size_t v1050; // rax
  unsigned int v1051; // r15d
  HANDLE v1052; // rax
  void *v1053; // rcx
  SIZE_T v1054; // rax
  HANDLE v1055; // rax
  HANDLE v1056; // rax
  HANDLE v1057; // rax
  HANDLE v1058; // rax
  unsigned int *v1059; // r9
  _QWORD *v1060; // rsi
  void *v1061; // r14
  HANDLE v1062; // rax
  void *v1063; // r14
  HANDLE v1064; // rax
  void *v1065; // r14
  HANDLE v1066; // rax
  HANDLE v1067; // rax
  char v1068; // r15
  void *v1069; // rdx
  DirectUI *v1070; // r11
  size_t v1071; // r10
  SIZE_T v1072; // rax
  SIZE_T v1073; // r9
  int v1074; // edx
  int v1075; // r11d
  unsigned __int8 *v1076; // rdi
  int v1077; // ecx
  int v1078; // ecx
  int v1079; // r15d
  int v1080; // ecx
  int v1081; // ecx
  int v1082; // ebx
  int v1083; // r9d
  unsigned int v1084; // r8d
  _BYTE *v1085; // rax
  char v1086; // r15
  unsigned int v1087; // r15d
  int v1088; // ecx
  int v1089; // r10d
  _BYTE *v1090; // rsi
  int v1091; // ebx
  unsigned __int8 *v1092; // r13
  int v1093; // r14d
  SIZE_T v1094; // r11
  int v1095; // r12d
  int v1096; // r9d
  int v1097; // r8d
  int v1098; // eax
  int v1099; // r9d
  int v1100; // r15d
  unsigned int v1101; // r8d
  int v1102; // r15d
  int v1103; // r15d
  int v1104; // eax
  unsigned int v1105; // r15d
  int v1106; // r15d
  int v1107; // eax
  unsigned int v1108; // r15d
  int v1109; // r15d
  unsigned int v1110; // r15d
  int v1111; // r15d
  int v1112; // r15d
  int v1113; // r15d
  unsigned int v1114; // r15d
  int v1115; // ecx
  int v1116; // r15d
  int v1117; // ecx
  unsigned int v1118; // ecx
  int v1119; // r15d
  int v1120; // ecx
  int v1121; // r15d
  int v1122; // ecx
  int v1123; // r15d
  int v1124; // ecx
  SIZE_T j; // rax
  int v1126; // r15d
  SIZE_T v1127; // r11
  size_t v1128; // r9
  size_t v1129; // r9
  SIZE_T v1130; // r10
  SIZE_T v1131; // r11
  SIZE_T v1132; // r11
  size_t v1133; // r9
  SIZE_T v1134; // r10
  SIZE_T v1135; // r10
  SIZE_T v1136; // r10
  size_t v1137; // r9
  SIZE_T v1138; // r11
  void *v1139; // rax
  SIZE_T v1140; // r9
  SIZE_T v1141; // r11
  void *v1142; // r10
  unsigned __int64 v1143; // rcx
  int *v1144; // rcx
  size_t v1145; // r10
  SIZE_T v1146; // r11
  SIZE_T v1147; // r9
  SIZE_T v1148; // rdx
  unsigned int v1149; // edx
  HANDLE v1150; // rax
  void *v1151; // rcx
  _DWORD *v1152; // rsi
  int v1153; // eax
  __int64 v1154; // r11
  int v1155; // ecx
  int *v1156; // rax
  void *v1157; // rsi
  HANDLE v1158; // rax
  void *v1159; // rsi
  HANDLE v1160; // rax
  HANDLE v1161; // rax
  HANDLE v1162; // rax
  void *v1163; // r14
  void *v1164; // r12
  HANDLE v1165; // rax
  _OWORD *v1166; // rax
  HANDLE v1167; // rax
  _QWORD *v1168; // rax
  void *v1169; // r13
  int v1170; // eax
  int v1171; // r11d
  int v1172; // eax
  int v1173; // r11d
  int v1174; // eax
  int v1175; // r11d
  unsigned int v1176; // esi
  HANDLE v1177; // rax
  void *v1178; // rsi
  void *v1179; // rsi
  HANDLE v1180; // rax
  void *v1181; // rbx
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  LPVOID v1185; // rcx
  unsigned int v1186; // r10d
  int v1187; // r9d
  int v1188; // r9d
  __int64 v1189; // r11
  size_t *v1190; // rax
  LPVOID v1191; // rcx
  unsigned int v1192; // r10d
  int v1193; // r9d
  int v1194; // r9d
  __int64 v1195; // r11
  _DWORD *v1196; // rax
  LPVOID v1197; // rcx
  unsigned int v1198; // r10d
  int v1199; // r9d
  int v1200; // r11d
  void *v1201; // rax
  LPVOID v1202; // rcx
  unsigned int v1203; // r10d
  int v1204; // r9d
  int v1205; // r9d
  _DWORD *v1206; // rax
  _DWORD *v1207; // rcx
  int v1208; // r10d
  int v1209; // eax
  int v1210; // r10d
  size_t v1211; // r11
  int *v1212; // rax
  unsigned __int8 *v1213; // r13
  int v1214; // r10d
  _DWORD *v1215; // r11
  _DWORD *v1216; // rax
  unsigned int v1217; // r11d
  int *v1218; // r9
  unsigned __int64 v1219; // r9
  unsigned int v1220; // r11d
  unsigned int *v1221; // r9
  unsigned int v1222; // r10d
  unsigned int v1223; // r9d
  int *v1224; // r10
  unsigned __int64 v1225; // r10
  unsigned int v1226; // r9d
  _DWORD *v1227; // r10
  unsigned int v1228; // r9d
  int *v1229; // r10
  unsigned __int64 v1230; // r10
  unsigned int v1231; // r9d
  _DWORD *v1232; // r10
  _QWORD *v1233; // rax
  size_t v1234; // rcx
  unsigned int v1235; // ecx
  unsigned int v1236; // r9d
  int v1237; // esi
  unsigned int v1238; // r9d
  SIZE_T v1239; // r11
  unsigned int v1240; // ecx
  unsigned int v1241; // esi
  HANDLE v1242; // rax
  _DWORD *v1243; // rax
  int v1244; // eax
  SIZE_T v1245; // r9
  SIZE_T v1246; // rcx
  int v1247; // eax
  SIZE_T v1248; // r9
  HANDLE v1249; // rax
  int v1250; // esi
  size_t v1251; // rsi
  unsigned __int8 v1252; // al
  size_t v1253; // rcx
  SIZE_T v1254; // rcx
  int v1255; // r11d
  unsigned __int8 *v1256; // r8
  unsigned int v1257; // r10d
  unsigned int v1258; // edx
  unsigned int v1259; // ecx
  int v1260; // r11d
  char v1261; // bl
  int v1262; // r9d
  _BYTE *v1263; // rdi
  unsigned int v1264; // r11d
  int v1265; // esi
  unsigned int v1266; // ecx
  unsigned int v1267; // r9d
  char v1268; // r8
  size_t v1269; // rdx
  _BYTE *v1270; // r12
  int v1271; // esi
  unsigned __int8 *v1272; // r14
  int v1273; // r15d
  size_t v1274; // rdi
  int v1275; // eax
  int v1276; // r9d
  int v1277; // r8d
  int v1278; // ecx
  int v1279; // r9d
  int v1280; // r8d
  int v1281; // r11d
  int v1282; // r10d
  int v1283; // r11d
  int v1284; // r10d
  int v1285; // r11d
  unsigned int v1286; // r10d
  int v1287; // r11d
  int v1288; // r10d
  int v1289; // r11d
  int v1290; // r10d
  int v1291; // r11d
  int v1292; // r10d
  unsigned int v1293; // r11d
  unsigned int v1294; // r10d
  int v1295; // r11d
  int v1296; // r10d
  int v1297; // r11d
  int v1298; // r10d
  int v1299; // r11d
  int v1300; // r10d
  int v1301; // r11d
  int v1302; // r10d
  unsigned int v1303; // r11d
  int v1304; // r10d
  unsigned int v1305; // r11d
  int v1306; // r10d
  int v1307; // r11d
  int v1308; // r10d
  int v1309; // r11d
  int v1310; // r10d
  int v1311; // r11d
  int v1312; // r10d
  int v1313; // r11d
  unsigned int v1314; // esi
  HANDLE v1315; // rax
  unsigned int *v1316; // rbx
  int v1317; // esi
  HANDLE v1318; // rax
  void *v1319; // rax
  HANDLE v1320; // rax
  _OWORD *v1321; // rax
  HANDLE v1322; // rax
  _QWORD *v1323; // rax
  HANDLE v1324; // rax
  HANDLE v1325; // rax
  HANDLE v1326; // rax
  HANDLE v1327; // rax
  HANDLE v1328; // rax
  SIZE_T v1329; // rax
  HANDLE v1330; // rax
  HANDLE v1331; // rax
  HANDLE v1332; // rax
  HANDLE v1333; // rax
  int v1334; // edx
  int v1335; // esi
  int v1336; // r10d
  int v1337; // r10d
  unsigned int v1338; // ebx
  HANDLE v1339; // rax
  _DWORD *v1340; // rax
  int v1341; // eax
  const void **v1342; // r9
  SIZE_T v1343; // rcx
  SIZE_T v1344; // rcx
  int v1345; // eax
  SIZE_T v1346; // r10
  SIZE_T v1347; // rcx
  int v1348; // eax
  SIZE_T v1349; // r10
  HANDLE v1350; // rax
  int v1351; // eax
  int v1352; // ecx
  size_t v1353; // r10
  unsigned int v1354; // eax
  HANDLE v1355; // rax
  _QWORD *v1356; // rbx
  void *v1357; // rdi
  HANDLE v1358; // rax
  void *v1359; // rdi
  HANDLE v1360; // rax
  void *v1361; // rdi
  HANDLE v1362; // rax
  HANDLE v1363; // rax
  void *v1364; // rbx
  HANDLE v1365; // rax
  void *v1366; // rbx
  HANDLE v1367; // rax
  _QWORD *v1368; // rbx
  void *v1369; // rdi
  HANDLE v1370; // rax
  void *v1371; // rdi
  HANDLE v1372; // rax
  void *v1373; // rdi
  HANDLE v1374; // rax
  HANDLE v1375; // rax
  void *v1376; // rbx
  HANDLE v1377; // rax
  _DWORD *v1378; // rbx
  size_t v1379; // rcx
  int *v1380; // rax
  __int64 v1381; // r10
  unsigned int v1382; // r9d
  int v1383; // r11d
  size_t v1384; // r10
  size_t v1385; // rcx
  unsigned int v1386; // r11d
  int v1387; // r10d
  size_t v1388; // rcx
  unsigned int v1389; // r11d
  int v1390; // r10d
  int v1391; // ecx
  int v1392; // r10d
  size_t v1393; // r9
  unsigned int v1394; // esi
  HANDLE v1395; // rax
  void *v1396; // rax
  size_t v1397; // rbx
  signed int v1398; // eax
  unsigned int v1399; // edx
  FARPROC v1400; // rax
  int v1401; // eax
  unsigned __int8 *v1402; // r8
  LPVOID v1403; // r11
  void *v1404; // rcx
  void *v1405; // r9
  SIZE_T v1406; // rsi
  size_t v1407; // r9
  void *v1408; // rbx
  SIZE_T v1409; // r11
  SIZE_T v1410; // rcx
  unsigned int v1411; // eax
  unsigned int v1412; // r8d
  unsigned int v1413; // ecx
  unsigned int v1414; // eax
  size_t v1415; // rax
  HANDLE v1416; // rax
  SIZE_T v1417; // rdx
  int v1418; // esi
  HANDLE v1419; // rax
  void *v1420; // rcx
  SIZE_T v1421; // r8
  HANDLE v1422; // rax
  void *v1423; // rcx
  void *v1424; // rcx
  SIZE_T v1425; // rax
  SIZE_T v1426; // rax
  unsigned int v1427; // esi
  HANDLE v1428; // rax
  void *v1429; // rcx
  SIZE_T v1430; // rax
  HANDLE v1431; // rax
  HANDLE v1432; // rax
  HANDLE v1433; // rax
  HANDLE v1434; // rax
  unsigned int *v1435; // r11
  _QWORD *v1436; // rbx
  void *v1437; // rsi
  HANDLE v1438; // rax
  void *v1439; // rsi
  HANDLE v1440; // rax
  void *v1441; // rsi
  HANDLE v1442; // rax
  HANDLE v1443; // rax
  char v1444; // si
  void *v1445; // rax
  unsigned __int64 v1446; // rdx
  unsigned int v1447; // r11d
  DirectUI *v1448; // r9
  SIZE_T v1449; // r8
  SIZE_T v1450; // r10
  unsigned int v1451; // eax
  unsigned int v1452; // esi
  int v1453; // r9d
  int v1454; // r15d
  unsigned __int8 *v1455; // rdi
  int v1456; // esi
  int v1457; // ecx
  int v1458; // esi
  unsigned int v1459; // esi
  int v1460; // ecx
  int v1461; // ebx
  _BYTE *v1462; // r8
  char v1463; // r10
  SIZE_T v1464; // rcx
  int v1465; // r10d
  _BYTE *v1466; // r13
  unsigned __int8 *v1467; // r12
  SIZE_T v1468; // rbx
  int v1469; // r15d
  int v1470; // r14d
  int v1471; // r9d
  int v1472; // r8d
  int v1473; // eax
  unsigned int v1474; // r9d
  int v1475; // r11d
  int v1476; // r8d
  unsigned int v1477; // esi
  int v1478; // r11d
  unsigned int v1479; // esi
  int v1480; // r11d
  int v1481; // esi
  unsigned int v1482; // r11d
  int v1483; // esi
  int v1484; // r11d
  int v1485; // esi
  unsigned int v1486; // r11d
  int v1487; // esi
  int v1488; // r11d
  unsigned int v1489; // esi
  int v1490; // r11d
  int v1491; // esi
  int v1492; // r11d
  int v1493; // esi
  unsigned int v1494; // r11d
  int v1495; // esi
  int v1496; // r11d
  int v1497; // esi
  unsigned int v1498; // r11d
  int v1499; // eax
  int v1500; // esi
  int v1501; // ecx
  int v1502; // r11d
  int v1503; // r11d
  int v1504; // esi
  int v1505; // r11d
  int v1506; // esi
  int v1507; // r11d
  int v1508; // esi
  size_t i; // rax
  SIZE_T v1510; // r11
  void *v1511; // rdi
  int v1512; // esi
  void *v1513; // r9
  SIZE_T v1514; // r11
  int v1515; // eax
  size_t v1516; // r8
  void *v1517; // r9
  SIZE_T v1518; // r11
  int v1519; // eax
  void *v1520; // r9
  SIZE_T v1521; // r11
  LPVOID v1522; // rcx
  SIZE_T v1523; // r10
  void *v1524; // rdi
  int *v1525; // rcx
  unsigned int v1526; // r11d
  int v1527; // eax
  size_t v1528; // r9
  SIZE_T v1529; // r10
  HANDLE v1530; // rax
  SIZE_T v1531; // rbx
  void *v1532; // rdi
  unsigned int v1533; // ebx
  int v1534; // edi
  char v1535; // bl
  DWORD v1536; // eax
  CFilePropSheetPage *v1537; // rcx
  unsigned __int8 v1539; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1540; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1541; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1542; // [rsp+38h] [rbp-D0h]
  SIZE_T v1543; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v1544; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v1545; // [rsp+50h] [rbp-B8h] BYREF
  size_t v1546; // [rsp+58h] [rbp-B0h] BYREF
  size_t pcchLength; // [rsp+60h] [rbp-A8h] BYREF
  size_t v1548; // [rsp+68h] [rbp-A0h] BYREF
  void *v1549; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v1550; // [rsp+78h] [rbp-90h] BYREF
  size_t v1551; // [rsp+80h] [rbp-88h] BYREF
  void *v1552; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v1553; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  LPVOID v1555; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1556; // [rsp+A8h] [rbp-60h] BYREF
  void *Src; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v1558; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v1559; // [rsp+C0h] [rbp-48h] BYREF
  void *v1560; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v1561; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v1562; // [rsp+D8h] [rbp-30h] BYREF
  void *v1563; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T dwBytes; // [rsp+E8h] [rbp-20h] BYREF
  void *v1565; // [rsp+F0h] [rbp-18h] BYREF
  void *v1566; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v1567; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v1568; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v1569[2]; // [rsp+110h] [rbp+8h] BYREF
  int v1570; // [rsp+118h] [rbp+10h]
  SIZE_T v1571; // [rsp+120h] [rbp+18h]
  int v1572; // [rsp+12Ch] [rbp+24h]
  unsigned int v1573; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v1574; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1575; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v1576; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1577; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v1578[3]; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v1579; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1580; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v1581; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v1582; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v1583; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v1584; // [rsp+180h] [rbp+78h] BYREF
  int v1585; // [rsp+184h] [rbp+7Ch]
  int v1586; // [rsp+18Ch] [rbp+84h]
  int v1587; // [rsp+194h] [rbp+8Ch]
  CFilePropSheetPage *v1588; // [rsp+1A0h] [rbp+98h]
  __int64 v1589; // [rsp+1A8h] [rbp+A0h]
  HMODULE v1590[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  HMODULE phModule[7]; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE v1592; // [rsp+200h] [rbp+F8h] BYREF
  void *v1593[5]; // [rsp+208h] [rbp+100h] BYREF
  HMODULE hModule; // [rsp+230h] [rbp+128h] BYREF
  void *v1595[4]; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v1596; // [rsp+258h] [rbp+150h]
  unsigned int Size[3]; // [rsp+25Ch] [rbp+154h] BYREF
  LPVOID v1598[2]; // [rsp+268h] [rbp+160h]
  unsigned int v1599; // [rsp+278h] [rbp+170h]
  unsigned int v1600[3]; // [rsp+27Ch] [rbp+174h] BYREF
  LPVOID v1601[2]; // [rsp+288h] [rbp+180h]
  unsigned int v1602; // [rsp+298h] [rbp+190h]
  unsigned int v1603[3]; // [rsp+29Ch] [rbp+194h] BYREF
  LPVOID v1604[2]; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1605; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1606[3]; // [rsp+2BCh] [rbp+1B4h] BYREF
  LPVOID v1607[2]; // [rsp+2C8h] [rbp+1C0h]
  _QWORD v1608[2]; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v1609; // [rsp+2E8h] [rbp+1E0h]
  unsigned int v1610; // [rsp+2ECh] [rbp+1E4h]
  int v1611; // [rsp+2F0h] [rbp+1E8h]
  _QWORD v1612[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v1613; // [rsp+308h] [rbp+200h]
  unsigned int v1614; // [rsp+30Ch] [rbp+204h]
  int v1615; // [rsp+310h] [rbp+208h]
  _QWORD v1616[2]; // [rsp+318h] [rbp+210h] BYREF
  int v1617; // [rsp+328h] [rbp+220h]
  unsigned int v1618; // [rsp+32Ch] [rbp+224h]
  int v1619; // [rsp+330h] [rbp+228h]
  _QWORD v1620[2]; // [rsp+338h] [rbp+230h] BYREF
  int v1621; // [rsp+348h] [rbp+240h]
  unsigned int v1622; // [rsp+34Ch] [rbp+244h]
  int v1623; // [rsp+350h] [rbp+248h]
  LPVOID v1624; // [rsp+358h] [rbp+250h] BYREF
  void *v1625; // [rsp+360h] [rbp+258h] BYREF
  size_t v1626; // [rsp+368h] [rbp+260h] BYREF
  SIZE_T v1627; // [rsp+370h] [rbp+268h] BYREF
  size_t v1628; // [rsp+378h] [rbp+270h]
  SIZE_T v1629; // [rsp+380h] [rbp+278h]
  SIZE_T v1630; // [rsp+388h] [rbp+280h]
  SIZE_T v1631; // [rsp+390h] [rbp+288h] BYREF
  WCHAR szVolumeName[264]; // [rsp+398h] [rbp+290h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1588 = this;
  *(_DWORD *)(v1 + 8) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v4 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = (const unsigned __int16 **)((char *)this + 24);
  v6 = v4 + 48;
  v7 = (void *)*((_QWORD *)this + 3);
  if ( v7 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v7);
  *v5 = 0LL;
  if ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), 0LL, (char *)this + 24, v6, 0) )
  {
    v8 = *((_QWORD *)this + 161);
    v9 = 4LL;
    v10 = (_OWORD *)((char *)this + 64);
    v11 = (_OWORD *)(v8 + 48);
    do
    {
      *v10 = *v11;
      v10[1] = v11[1];
      v10[2] = v11[2];
      v10[3] = v11[3];
      v10[4] = v11[4];
      v10[5] = v11[5];
      v10[6] = v11[6];
      v10 += 8;
      v12 = v11[7];
      v11 += 8;
      *(v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *v10 = *v11;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v13 = HIDA_ILClone(*(HGLOBAL *)(v8 + 640), 0);
    *((_QWORD *)this + 4) = v13;
    if ( v13 )
    {
      v1569[0] = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v13, 0, 0LL, 0, v1569) >= 0 && (v1569[0] & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v15 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v16 = &pszStart;
      if ( *v5 )
        v16 = *v5;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v16, szVolumeName, v14) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2) )
      {
        v17 = &pszStart;
        if ( *v5 )
          v17 = *v5;
        if ( (unsigned int)PathIsShortcut(v17, *(_DWORD *)(*((_QWORD *)this + 161) + 48LL)) )
          *((_DWORD *)this + 296) = 1;
      }
    }
    if ( *v5 )
      v15 = (char *)*v5;
    v1569[0] = GetVolumeFlags(v15, (LPWSTR)this + 594, 0x30u);
    if ( (v1569[0] & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v18 = 0LL;
    v1585 = 0;
    v1586 = 0;
    v1593[0] = 0LL;
    v1587 = 0;
    v1566 = 0LL;
    LODWORD(v1571) = 0;
    v1568 = (SIZE_T)LocalAlloc(0x40u, 4uLL);
    v19 = (void *)v1568;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1566);
    v1572 = -1;
    v1570 = 56;
    LastError = -1073741801;
    v21 = -2147024882;
    if ( !v19 )
    {
      v1566 = 0LL;
      LastError = -2147024882;
LABEL_877:
      v604 = v1570;
      goto LABEL_878;
    }
    v1566 = v19;
    *(_OWORD *)v1598 = 0LL;
    v22 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    ProcessHeap = GetProcessHeap();
    v24 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v24 )
      goto LABEL_243;
    v18 = v24;
    *v24 = xmmword_180824B30[0];
    v24[1] = xmmword_180824B30[1];
    v24[2] = xmmword_180824B30[2];
    v24[3] = xmmword_180824B30[3];
    v24[4] = xmmword_180824B30[4];
    v24[5] = xmmword_180824B30[5];
    v24[6] = xmmword_180824B30[6];
    v24[7] = xmmword_180824B30[7];
    v24[8] = xmmword_180824B30[8];
    v24[9] = xmmword_180824B30[9];
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, 8uLL);
    if ( !v26 )
      goto LABEL_490;
    *v26 = qword_180824B20;
    v1565 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1550);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
    {
      v22 = v27;
      goto LABEL_244;
    }
    v28 = RtlUIntAdd(0, v1550, (unsigned int *)&dwBytes);
    v22 = v30;
    LastError = v28 | 0x10000000;
    LODWORD(v1567) = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_244;
    LastError = RtlUIntAdd(v29, 160, (unsigned int *)&v1550);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
      goto LABEL_244;
    v31 = RtlUIntAdd(dwBytes, v1550, (unsigned int *)&dwBytes);
    LastError = v31 | 0x10000000;
    LODWORD(v1567) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_244;
    LastError = RtlUIntAdd(v32, 8, (unsigned int *)&v1550);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
      goto LABEL_244;
    v33 = RtlUIntAdd(dwBytes, v1550, (unsigned int *)&dwBytes);
    LastError = v33 | 0x10000000;
    LODWORD(v1567) = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_244;
    LastError = RtlUIntAdd(v34, 8, (unsigned int *)&v1550);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
      goto LABEL_244;
    v35 = RtlUIntAdd(dwBytes, v1550, (unsigned int *)&dwBytes);
    LastError = v35 | 0x10000000;
    LODWORD(v1567) = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_244;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
    {
LABEL_86:
      LastError = -1073741762;
      goto LABEL_243;
    }
    LODWORD(v1567) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v1550);
    LastError = v1567;
    if ( (v1567 & 0x80000000) != 0LL )
      goto LABEL_244;
    v37 = RtlUIntAdd(dwBytes, v1550, (unsigned int *)&dwBytes);
    LastError = v37 | 0x10000000;
    LODWORD(v1567) = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_244;
    LastError = RtlUIntAdd(v38, v38, (unsigned int *)&v1550);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
      goto LABEL_244;
    v39 = RtlUIntAdd(dwBytes, v1550, (unsigned int *)&dwBytes);
    LastError = v39 | 0x10000000;
    LODWORD(v1567) = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_244;
    LastError = RtlUIntAdd(v40, v40, (unsigned int *)&v1550);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
      goto LABEL_244;
    v41 = RtlUIntAdd(dwBytes, v1550, (unsigned int *)&dwBytes);
    LastError = v41 | 0x10000000;
    LODWORD(v1567) = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_244;
    Size[0] = dwBytes;
    v42 = dwBytes;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      LastError = -1073741801;
      LODWORD(v1567) = -1073741801;
      goto LABEL_244;
    }
    *(_QWORD *)&Size[1] = v44;
    v1596 = 0;
    pcchLength = (size_t)v44;
    v1543 = (SIZE_T)v44;
    v45 = (void *)v1568;
    v1561 = (SIZE_T)v22;
    LODWORD(v1550) = 8;
    v1631 = (SIZE_T)v18;
    v1555 = (LPVOID)v1568;
    v46 = RtlULongLongAdd(*(unsigned __int64 *)&Size[1], 4LL, (unsigned __int64 *)&v1549);
    LastError = v46;
    LODWORD(v1567) = v46;
    if ( v46 < 0 )
      goto LABEL_244;
    if ( pcchLength + 8 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_519;
    v48 = v1549;
    *(_DWORD *)pcchLength = 4;
    *v48 = 0;
    v49 = ++v1596;
    if ( !v47 )
      goto LABEL_47;
    if ( *(_QWORD *)&Size[1] )
    {
      v51 = *(int **)&Size[1];
      v1546 = *(_QWORD *)&Size[1];
      v1544 = *(_QWORD *)&Size[1];
      LODWORD(v1556) = 0;
      if ( v49 )
      {
        while ( 1 )
        {
          LastError = RtlUIntAdd(4u, *v51, (unsigned int *)&v1550);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          LastError = RtlULongLongAdd(v1546, (unsigned int)v1550, &v1544);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          LODWORD(v1556) = v1556 + 1;
          if ( (unsigned int)v1556 >= v53 )
            break;
          v51 = (int *)v1544;
          v1546 = v1544;
        }
        v1631 = (SIZE_T)v18;
        v51 = (int *)v1544;
        v1546 = v1544;
        v1561 = (SIZE_T)v22;
        LODWORD(v1550) = v52;
        v1555 = v45;
      }
      LastError = RtlULongLongAdd((unsigned __int64)v51, 4LL, (unsigned __int64 *)&v1549);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      if ( v54 + v1546 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_519;
      *(_DWORD *)v1546 = v54;
      memcpy_0(v1549, v18, v54);
      v50 = v1596 + 1;
    }
    else
    {
      LastError = RtlUIntAdd(4u, v47, (unsigned int *)&v1556);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      LastError = RtlUIntAdd(Size[0], v1556, Size);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      v50 = v1596 + 1;
    }
    v1596 = v50;
    if ( v22 )
    {
      if ( !(_DWORD)v1550 )
        goto LABEL_47;
    }
    else if ( (_DWORD)v1550 )
    {
      goto LABEL_47;
    }
    if ( *(_QWORD *)&Size[1] )
    {
      v56 = *(int **)&Size[1];
      v1546 = *(_QWORD *)&Size[1];
      LODWORD(v1556) = 0;
      if ( v50 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v56, (unsigned int *)&v1550);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          LastError = RtlULongLongAdd(v57, (unsigned int)v1550, &v1546);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          v56 = (int *)v1546;
          LODWORD(v1556) = v1556 + 1;
        }
        while ( (unsigned int)v1556 < v58 );
        v1561 = (SIZE_T)v22;
        v1631 = (SIZE_T)v18;
        v1555 = v45;
      }
      LastError = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v1549);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      if ( (unsigned __int64)v60 + v59 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_519;
      *v60 = v59;
      if ( v22 )
        memcpy_0(v1549, v22, v59);
      v55 = v1596 + 1;
    }
    else
    {
      LastError = RtlUIntAdd(4u, v1550, (unsigned int *)&v1556);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      LastError = RtlUIntAdd(Size[0], v1556, Size);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      v55 = v1596 + 1;
    }
    v1596 = v55;
    if ( *(_QWORD *)&Size[1] )
    {
      v64 = *(int **)&Size[1];
      v1546 = *(_QWORD *)&Size[1];
      LODWORD(v1556) = 0;
      if ( v55 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v64, (unsigned int *)&v1550);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          LastError = RtlULongLongAdd(v65, (unsigned int)v1550, &v1546);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          v64 = (int *)v1546;
          LODWORD(v1556) = v1556 + 1;
        }
        while ( (unsigned int)v1556 < v66 );
        v1561 = (SIZE_T)v22;
        v1631 = (SIZE_T)v18;
        v1555 = v45;
      }
      LastError = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v1549);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      if ( (unsigned __int64)(v67 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_519;
      v68 = v1549;
      v69 = v1565;
      *v67 = 8;
      *v68 = v69;
      v63 = v1596;
    }
    else
    {
      LastError = RtlUIntAdd(4u, 8, (unsigned int *)&v1556);
      LODWORD(v1567) = LastError;
      if ( LastError < 0 )
        goto LABEL_244;
      v61 = RtlUIntAdd(Size[0], v1556, Size);
      v63 = v1596;
      LastError = v61;
      LODWORD(v1567) = v61;
      if ( v61 < 0 )
        goto LABEL_244;
    }
    v1596 = v63 + 1;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v62, &v1546) < 0 )
      goto LABEL_86;
    LastError = RtlULongLongAdd(v1546, 1LL, &v1546);
    LODWORD(v1567) = LastError;
    if ( LastError < 0 )
      goto LABEL_244;
    if ( 2 * (_DWORD)v1546 )
    {
      if ( !*(_QWORD *)&Size[1] )
      {
        LODWORD(v1567) = RtlUIntAdd(4u, 2 * (int)v1546, (unsigned int *)&v1556);
        LastError = v1567;
        if ( (v1567 & 0x80000000) == 0LL )
        {
          v71 = RtlUIntAdd(Size[0], v1556, Size);
          v70 = v1596;
          LastError = v71;
          LODWORD(v1567) = v71;
          if ( v71 >= 0 )
          {
            v70 = v1596 + 1;
            LODWORD(v1567) = 0;
            ++v1596;
            LastError = 0;
          }
        }
        goto LABEL_111;
      }
      v72 = *(int **)&Size[1];
      v1546 = *(_QWORD *)&Size[1];
      LODWORD(v1556) = 0;
      if ( v70 )
      {
        do
        {
          LODWORD(v1567) = RtlUIntAdd(4u, *v72, (unsigned int *)&v1550);
          LastError = v1567;
          if ( (v1567 & 0x80000000) != 0LL )
            goto LABEL_111;
          LODWORD(v1567) = RtlULongLongAdd(v73, (unsigned int)v1550, &v1546);
          LastError = v1567;
          if ( (v1567 & 0x80000000) != 0LL )
            goto LABEL_111;
          v72 = (int *)v1546;
          LODWORD(v1556) = v1556 + 1;
        }
        while ( (unsigned int)v1556 < v70 );
      }
      LODWORD(v1567) = RtlULongLongAdd((unsigned __int64)v72, 4LL, (unsigned __int64 *)&v1549);
      LastError = v1567;
      if ( (v1567 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)v74 + v75 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        {
          LastError = -1073741789;
LABEL_110:
          LODWORD(v1567) = LastError;
          goto LABEL_111;
        }
        v76 = v1549;
        *v74 = v75;
        memcpy_0(v76, L"feclient-EfsEnabled", (unsigned int)v75);
        v70 = ++v1596;
      }
LABEL_111:
      if ( LastError < 0 )
        goto LABEL_244;
      if ( *(_QWORD *)&Size[1] )
      {
        v79 = *(int **)&Size[1];
        v1546 = *(_QWORD *)&Size[1];
        LODWORD(v1556) = 0;
        if ( v70 )
        {
          do
          {
            LastError = RtlUIntAdd(4u, *v79, (unsigned int *)&v1550);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_244;
            LastError = RtlULongLongAdd(v80, (unsigned int)v1550, &v1546);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_244;
            v79 = (int *)v1546;
            LODWORD(v1556) = v1556 + 1;
          }
          while ( (unsigned int)v1556 < v81 );
          v1561 = (SIZE_T)v22;
          v1631 = (SIZE_T)v18;
          v1555 = v45;
        }
        LastError = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v1549);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        if ( (unsigned __int64)(v82 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          goto LABEL_519;
        v83 = v1549;
        *v82 = v77;
        *v83 = 0;
        v78 = v1596 + 1;
      }
      else
      {
        LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(Size[0], v1556, Size);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        v78 = v1596 + 1;
      }
      v1596 = v78;
      if ( !*(_QWORD *)&Size[1] )
      {
        LastError = RtlUIntAdd(v77, v77, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LODWORD(v1567) = RtlUIntAdd(Size[0], v1556, Size);
        LastError = v1567;
        if ( (v1567 & 0x80000000) != 0LL )
          goto LABEL_244;
        goto LABEL_127;
      }
      v95 = *(int **)&Size[1];
      v1546 = *(_QWORD *)&Size[1];
      LODWORD(v1556) = 0;
      if ( v78 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v95, (unsigned int *)&v1550);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          LastError = RtlULongLongAdd(v96, (unsigned int)v1550, &v1546);
          LODWORD(v1567) = LastError;
          if ( LastError < 0 )
            goto LABEL_244;
          v95 = (int *)v1546;
          LODWORD(v1556) = v1556 + 1;
        }
        while ( (unsigned int)v1556 < v97 );
        v1561 = (SIZE_T)v22;
        v77 = 4LL;
        v1631 = (SIZE_T)v18;
        v1555 = v45;
      }
      LastError = RtlULongLongAdd((unsigned __int64)v95, v77, (unsigned __int64 *)&v1549);
      LODWORD(v1567) = LastError;
      if ( LastError >= 0 )
      {
        if ( (unsigned __int64)(v98 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          goto LABEL_519;
        v99 = v1549;
        *v98 = v84;
        *v99 = v84;
LABEL_127:
        ++v1596;
        LastError = RtlUIntAdd(v84, v84, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v85, 8, (unsigned int *)&v1550);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v86, v1550, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v87, v87, (unsigned int *)&v1550);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v1556, v1550, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v88, v88, (unsigned int *)&v1550);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v1556, v1550, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v89, v89, (unsigned int *)&v1550);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v1556, v1550, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v90, v90, (unsigned int *)&v1550);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        LastError = RtlUIntAdd(v1556, v1550, (unsigned int *)&v1556);
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_244;
        v1630 = 0LL;
        LODWORD(v1550) = 0;
        v1627 = 0LL;
        v1553 = 0LL;
        LODWORD(dwBytes) = 0;
        v1629 = 0LL;
        LODWORD(v1545) = 0;
        v1628 = 0LL;
        v1558 = 0LL;
        v1546 = __rdtsc();
        v1573 = 8;
        v93 = RtlUIntAdd(8u, Size[0], &v1573);
        if ( v93 >= 0 )
        {
          v94 = (v1573 + 7) & 0xFFFFFFF8;
          if ( v94 < v1573 )
          {
            LastError = -805306219;
LABEL_490:
            LODWORD(v1567) = LastError;
            goto LABEL_244;
          }
          v1573 = (v1573 + 7) & 0xFFFFFFF8;
          v1544 = (SIZE_T)v45;
          v100 = v94;
          LODWORD(v1567) = v91;
          v101 = GetProcessHeap();
          v102 = HeapAlloc(v101, 8u, v100);
          Src = v102;
          if ( !v102 )
          {
            LastError = -805306345;
            goto LABEL_490;
          }
          *v102 = v1596;
          v1559 = (SIZE_T)v102;
          v93 = RtlULongLongAdd((unsigned __int64)v102, 4LL, &v1559);
          lpMem = v103;
          LODWORD(v1556) = v1567;
          v45 = (void *)v1544;
          v1561 = (SIZE_T)v22;
          v1631 = (SIZE_T)v18;
          v1555 = (LPVOID)v1544;
          if ( v93 < 0 )
            goto LABEL_154;
          v104 = v1559;
          *(_DWORD *)v1559 = Size[0];
          v93 = RtlULongLongAdd(v104, 4LL, &v1559);
          lpMem = v105;
          LODWORD(v1556) = v1567;
          v1561 = (SIZE_T)v22;
          v1631 = (SIZE_T)v18;
          v1555 = v106;
          if ( v93 < 0 )
          {
LABEL_154:
            v107 = GetProcessHeap();
            HeapFree(v107, 0, lpMem);
            v92 = v1550;
          }
          else
          {
            *(_QWORD *)&v105[v1573 - 8] = v1546;
            memcpy_0((void *)v1559, *(const void **)&Size[1], Size[0]);
            v92 = v1573;
            v1630 = (SIZE_T)Src;
            LODWORD(v1550) = v1573;
            LODWORD(v1556) = v1567;
            v1561 = (SIZE_T)v22;
            v1631 = (SIZE_T)v18;
            v1555 = v45;
          }
        }
        LastError = v93 | 0x10000000;
        LODWORD(v1567) = LastError;
        if ( LastError < 0 )
          goto LABEL_215;
        v108 = (unsigned __int8 *)v1630;
        lpMem = 0LL;
        if ( !v1630 )
        {
          LastError = -805306355;
          goto LABEL_243;
        }
        if ( !v92 || (v1559 = v92 + 8LL, v109 = DirectUI::HAlloc((DirectUI *)v1559), Src = v109, v110 = 0, !v109) )
        {
          LastError = -805306367;
          LODWORD(v1567) = -805306367;
          goto LABEL_217;
        }
        v111 = 0;
        v1539 = 0;
        v112 = 0LL;
        if ( (_DWORD)v1550 )
        {
          do
            v110 ^= v108[v112++];
          while ( v112 < (unsigned int)v1550 );
          v1539 = v110;
        }
        v1562 = v109;
        v113 = -1;
        v1626 = 0xC81ECB17B1B54A58uLL;
        LODWORD(v1567) = 0;
        v114 = v108;
        LODWORD(v1543) = 0;
        v115 = v1550 & 7;
        if ( (v1550 & 7) != 0 )
        {
          v116 = 0;
          v117 = 56;
          v118 = 0;
          do
          {
            v119 = *v114++;
            LODWORD(v1543) = v119;
            if ( v118 >= 4 )
              v116 |= (_DWORD)v1543 << v117;
            else
              v111 |= (_DWORD)v1543 << (v117 - 32);
            ++v118;
            LODWORD(v1567) = v116;
            v117 -= 8;
            LODWORD(v1543) = v111;
          }
          while ( (int)v118 < (int)v115 );
          v111 ^= 0xB17A307A;
          v1546 = (size_t)v114;
          v120 = v116 ^ 0x42F6B18D;
          v121 = v1562;
          v1630 = (SIZE_T)v108;
          v122 = v111;
          v123 = 0;
          v1561 = (SIZE_T)v22;
          v124 = v120;
          v1631 = (SIZE_T)v18;
          v1555 = v45;
          v21 = -2147024882;
          do
          {
            v1562 = v121 + 1;
            if ( v123 >= 4 )
            {
              v124 = __ROL4__(v124, 8);
              v125 = v124;
            }
            else
            {
              v122 = __ROL4__(v122, 8);
              v125 = v122;
            }
            *v121 = v125;
            ++v123;
            v121 = v1562;
          }
          while ( v123 < (int)v115 );
          v108 = (unsigned __int8 *)v1630;
          v114 = (unsigned __int8 *)v1546;
          if ( v115 <= 4 )
          {
            v113 = 0;
            if ( v115 < 4 )
              v111 = v111 >> (8 * (4 - v115)) << (8 * (4 - v115));
          }
          else
          {
            v113 = v120 >> (8 * (8 - v115)) << (8 * (8 - v115));
          }
        }
        v1624 = (LPVOID)((unsigned __int64)(unsigned int)v1550 >> 3);
        if ( v1624 )
        {
          v126 = v114 + 2;
          v127 = (char *)v1624;
          v128 = v1567;
          v129 = (char *)v1562 + 7;
          v130 = WORD2(v1626);
          v131 = HIDWORD(v1626) ^ 0xB1B54A58;
          LODWORD(pcchLength) = 19032;
          LODWORD(v1544) = WORD1(v1626);
          v132 = v1543;
          do
          {
            v133 = v126[1] | ((*v126 | ((*(v126 - 1) | (*(v126 - 2) << 8)) << 8)) << 8);
            v134 = v126[5] | ((v126[4] | ((v126[3] | (v126[2] << 8)) << 8)) << 8);
            v1624 = v126 + 8;
            v135 = v134 ^ v113;
            v136 = v111 ^ v133 ^ (v135 - 19032);
            v137 = __ROR4__(v136, 15);
            v138 = HIDWORD(v1626) ^ v136;
            v139 = (__ROR4__(v138, 7) + WORD1(v1626) * v137) ^ v135;
            v140 = (v130 * __ROR4__(v139 - 1313519016, 9) - __ROR4__(v139, 10)) ^ v138;
            v141 = (__ROL4__(v140, 5) + HIWORD(v1626) * __ROL4__(v140 ^ v130, 4)) ^ v139;
            v142 = (HIDWORD(v1626) - (v141 ^ 0xB1B54A58)) ^ v140;
            v143 = (WORD1(v1626) * (v142 - 19032) - (v142 >> 6)) ^ v141;
            v144 = (19032 * (v130 ^ __ROR4__(v143, 15))) ^ v142;
            v145 = (v130 * (HIWORD(v1626) + __ROR4__(~v144, 3))) ^ v143;
            v146 = (v145 - 19032 - HIDWORD(v1626)) ^ v144;
            v147 = (v1544 * (v146 ^ HIWORD(v1626))) ^ __ROR4__(v146, 10) ^ v145;
            v148 = __ROR4__(v147, 3) ^ (v130 * __ROL4__(v147 ^ 0x4A58, 6)) ^ v146;
            v149 = (19032 * (__ROR4__(v148, 15) - HIWORD(v1626))) ^ v147;
            v150 = (v149 >> 15) ^ (19032 * __ROL4__(v149 - v130, 3)) ^ (v149 >> 1) ^ (19032 * (v149 ^ HIWORD(v1626))) ^ v148;
            v151 = (WORD1(v1626) * (v150 - v130) - (v150 >> 13)) ^ v149;
            v152 = __ROR4__(v151, 11) ^ (v130 * __ROR4__(-1313519016 - v151, 9)) ^ v150;
            v153 = (v152 + 1313519016 - HIWORD(v1626)) ^ v151;
            v154 = (19032 * (v1544 ^ v153) - __ROR4__(v153, 7)) ^ v152;
            v155 = (WORD1(v1626) * __ROL4__(HIWORD(v1626) ^ v154, 4) - __ROR4__(v154, 16)) ^ v153;
            v156 = (__ROR4__(v155, 4) + v130 * __ROR4__(-1313519016 - v155, 10)) ^ v154;
            v157 = __ROR4__(v156, 9) ^ (HIWORD(v1626) * __ROR4__(v156 + 1313519016, 4)) ^ v155;
            v158 = (19032 * __ROL4__(HIDWORD(v1626) ^ v157, 8) - __ROL4__(v157, 2)) ^ v156;
            v159 = (WORD1(v1626) * __ROR4__(HIDWORD(v1626) - v158, 11) - __ROR4__(v158, 12)) ^ v157;
            v160 = (v159 >> 8) ^ (v130 * (v159 ^ WORD1(v1626))) ^ v158;
            v126 = (unsigned __int8 *)v1624;
            v161 = v160 ^ v131 ^ v159;
            v162 = v132 ^ v160;
            *(v129 - 4) = v162;
            v163 = v128 ^ v161;
            *v129 = v163;
            v132 = v133;
            v164 = __ROR4__(v162, 8);
            v128 = v134;
            *(v129 - 5) = v164;
            v129 += 8;
            v165 = __ROR4__(v163, 8);
            *(v129 - 9) = v165;
            v166 = __ROR4__(v164, 8);
            *(v129 - 14) = v166;
            v167 = __ROR4__(v165, 8);
            *(v129 - 10) = v167;
            v168 = __ROR4__(v166, 8);
            v169 = __ROR4__(v167, 8);
            *(v129 - 15) = v168;
            *(v129 - 11) = v169;
            v113 = __ROR4__(v169, 8);
            v111 = __ROR4__(v168, 8);
            --v127;
          }
          while ( v127 );
          v110 = v1539;
          v21 = -2147024882;
          v18 = (void *)v1631;
          v22 = (void *)v1561;
          v45 = v1555;
          v108 = (unsigned __int8 *)v1630;
        }
        LODWORD(v1546) = v1556;
        v170 = v110;
        v171 = (HMODULE)v1559;
        *(_QWORD *)((char *)Src + (unsigned int)v1550) = v170;
        phModule[2] = v171;
        v1624 = v108;
        phModule[3] = (HMODULE)8;
        phModule[4] = (HMODULE)160;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, 0x30uLL);
        v1631 = (SIZE_T)v173;
        if ( !v173 )
        {
          v174 = -1073741801;
          goto LABEL_198;
        }
        LODWORD(v1556) = v1546;
        *v173 = v1559;
        v1630 = (SIZE_T)v108;
        v175 = GetProcessHeap();
        v176 = HeapAlloc(v175, 8u, (unsigned int)v1559);
        if ( v176 )
        {
          v178 = v1631;
          *(_QWORD *)(v1631 + 8) = v176;
          v179 = *(void **)(v178 + 8);
          v1631 = v178;
          memcpy_0(v179, Src, (unsigned int)v1559);
          v1624 = v108;
          v180 = v1631;
          v1562 = v45;
          LODWORD(v1546) = v1556;
          *(_DWORD *)(v1631 + 16) = 160;
          v181 = GetProcessHeap();
          v182 = HeapAlloc(v181, 8u, 0xA0uLL);
          if ( !v182 )
          {
LABEL_190:
            v174 = -1073741801;
            v186 = v1631;
            v1624 = *(LPVOID *)(v1631 + 8);
            if ( v1624 )
            {
              v187 = GetProcessHeap();
              HeapFree(v187, 0, v1624);
              v186 = v1631;
              *(_QWORD *)(v1631 + 8) = 0LL;
            }
            v1624 = *(LPVOID *)(v186 + 24);
            if ( v1624 )
            {
              v188 = GetProcessHeap();
              HeapFree(v188, 0, v1624);
              v186 = v1631;
              *(_QWORD *)(v1631 + 24) = 0LL;
            }
            v1624 = *(LPVOID *)(v186 + 40);
            if ( v1624 )
            {
              v189 = GetProcessHeap();
              HeapFree(v189, 0, v1624);
              *(_QWORD *)(v1631 + 40) = 0LL;
            }
            v190 = GetProcessHeap();
            HeapFree(v190, 0, (LPVOID)v1631);
LABEL_198:
            v1555 = v45;
            v192 = GetProcessHeap();
            HeapFree(v192, 0, Src);
            v193 = lpMem;
            if ( lpMem )
            {
              v1624 = (LPVOID)*((_QWORD *)lpMem + 1);
              if ( v1624 )
              {
                v194 = GetProcessHeap();
                HeapFree(v194, 0, v1624);
                v193 = lpMem;
                *((_QWORD *)lpMem + 1) = 0LL;
              }
              v1624 = (LPVOID)*((_QWORD *)v193 + 3);
              if ( v1624 )
              {
                v195 = GetProcessHeap();
                HeapFree(v195, 0, v1624);
                v193 = lpMem;
                *((_QWORD *)lpMem + 3) = 0LL;
              }
              v1624 = (LPVOID)*((_QWORD *)v193 + 5);
              if ( v1624 )
              {
                v196 = GetProcessHeap();
                HeapFree(v196, 0, v1624);
                *((_QWORD *)lpMem + 5) = 0LL;
              }
              v197 = GetProcessHeap();
              HeapFree(v197, 0, lpMem);
              v198 = (int *)v1627;
              v199 = (void *)v1630;
              v200 = v1556;
              v1555 = v45;
            }
            else
            {
              v199 = (void *)v1630;
              v198 = (int *)v1627;
              v200 = v1556;
            }
            LastError = v174 | 0x10000000;
            v1624 = v199;
            LODWORD(v1567) = LastError;
            v1562 = v45;
            LODWORD(v1546) = v200;
            v1559 = (SIZE_T)v198;
            if ( LastError < 0 )
              goto LABEL_216;
            v201 = *v198;
            Src = v198;
            LODWORD(v1544) = 4;
            v203 = RtlUIntAdd(4u, v201, (unsigned int *)&v1544);
            if ( v203 >= 0 )
            {
              v203 = RtlUIntAdd(v1544, v202, (unsigned int *)&v1544);
              if ( v203 >= 0 )
              {
                v203 = RtlUIntAdd(v1544, *(_DWORD *)(v204 + 16), (unsigned int *)&v1544);
                if ( v203 >= 0 )
                {
                  v203 = RtlUIntAdd(v1544, v205, (unsigned int *)&v1544);
                  if ( v203 >= 0 )
                  {
                    v203 = RtlUIntAdd(v1544, *(_DWORD *)(v206 + 32), (unsigned int *)&v1544);
                    if ( v203 >= 0 )
                    {
                      v207 = v1544;
                      v208 = GetProcessHeap();
                      v209 = HeapAlloc(v208, 8u, v207);
                      v1631 = (SIZE_T)v209;
                      if ( !v209 )
                      {
LABEL_214:
                        v45 = v1555;
                        LastError = -805306345;
                        LODWORD(v1567) = -805306345;
LABEL_215:
                        v199 = (void *)v1630;
                        goto LABEL_216;
                      }
                      v1561 = (SIZE_T)v209;
                      *v209 = *(_DWORD *)Src;
                      v241 = RtlULongLongAdd((unsigned __int64)v209, 4LL, &v1561);
                      v45 = v1562;
                      v203 = v241;
                      pcchLength = v243;
                      v1627 = (SIZE_T)v242;
                      v1630 = (SIZE_T)v1624;
                      LODWORD(v1556) = v1546;
                      v1555 = v1562;
                      if ( v241 >= 0 )
                      {
                        memcpy_0((void *)v1561, v242[1], *(unsigned int *)v242);
                        v203 = RtlULongLongAdd(v1561, *(unsigned int *)Src, &v1561);
                        v1627 = v244;
                        LODWORD(v1556) = v1546;
                        pcchLength = v1631;
                        v1555 = v45;
                        v1630 = (SIZE_T)v1624;
                        if ( v203 >= 0 )
                        {
                          v245 = v1561;
                          *(_DWORD *)v1561 = *(_DWORD *)(v244 + 16);
                          v203 = RtlULongLongAdd(v245, 4LL, &v1561);
                          pcchLength = v247;
                          v1555 = v45;
                          v1627 = v246;
                          LODWORD(v1556) = v1546;
                          v1630 = v248;
                          if ( v203 >= 0 )
                          {
                            memcpy_0((void *)v1561, *(const void **)(v246 + 24), *(unsigned int *)(v246 + 16));
                            v203 = RtlULongLongAdd(v1561, *((unsigned int *)Src + 4), &v1561);
                            v1627 = v249;
                            LODWORD(v1556) = v1546;
                            pcchLength = v1631;
                            v1555 = v45;
                            v1630 = (SIZE_T)v1624;
                            if ( v203 >= 0 )
                            {
                              v250 = v1561;
                              *(_DWORD *)v1561 = *(_DWORD *)(v249 + 32);
                              v203 = RtlULongLongAdd(v250, 4LL, &v1561);
                              pcchLength = v252;
                              v1555 = v45;
                              v1627 = v251;
                              LODWORD(v1556) = v1546;
                              v1630 = v253;
                              if ( v203 >= 0 )
                              {
                                memcpy_0((void *)v1561, *(const void **)(v251 + 40), *(unsigned int *)(v251 + 32));
                                v203 = RtlULongLongAdd(v1561, *((unsigned int *)Src + 8), &v1561);
                                LODWORD(v1556) = v1546;
                                pcchLength = v1631;
                                v1630 = (SIZE_T)v1624;
                                v1627 = v1559;
                                v1555 = v45;
                                if ( v203 >= 0 )
                                {
                                  v1553 = v1631;
                                  v199 = v1624;
                                  LODWORD(dwBytes) = v1544;
                                  v254 = v1546;
                                  v1627 = v1559;
                                  v1555 = v45;
                                  v1630 = (SIZE_T)v1624;
                                  goto LABEL_275;
                                }
                              }
                            }
                          }
                        }
                      }
                      v255 = GetProcessHeap();
                      HeapFree(v255, 0, (LPVOID)pcchLength);
                      v199 = (void *)v1630;
                    }
                  }
                }
              }
            }
            v254 = v1556;
LABEL_275:
            LastError = v203 | 0x10000000;
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            v1574 = 8;
            v256 = RtlUIntAdd(8u, v254, &v1574);
            LastError = v256 | 0x10000000;
            LODWORD(v1567) = v256 | 0x10000000;
            if ( v256 < 0 )
              goto LABEL_216;
            v260 = (v1574 + 7) & 0xFFFFFFF8;
            if ( v260 < v1574 )
            {
              LastError = -1073741675;
LABEL_380:
              LODWORD(v1567) = LastError;
              goto LABEL_216;
            }
            v1575 = (v1574 + 7) & 0xFFFFFFF8;
            v1553 = v259;
            v1630 = (SIZE_T)v199;
            v1627 = v258;
            LastError = RtlUIntAdd(v260, v257, &v1575);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            v1627 = v261;
            v1630 = (SIZE_T)v199;
            v1553 = v262;
            if ( !*(_QWORD *)&Size[1] || (v1627 = v261, v1630 = (SIZE_T)v199, v1553 = v262, v1596 <= 1) )
            {
LABEL_282:
              LastError = -1073741811;
              goto LABEL_380;
            }
            v263 = *(_DWORD **)&Size[1];
            v1624 = *(LPVOID *)&Size[1];
            LODWORD(v1546) = 0;
            v1555 = v45;
            do
            {
              LODWORD(v1544) = *v263;
              LastError = RtlULongLongAdd((unsigned __int64)v263, 4LL, (unsigned __int64 *)&v1624);
              LODWORD(v1567) = LastError;
              if ( LastError < 0 )
                goto LABEL_216;
              LastError = RtlULongLongAdd((unsigned __int64)v1624, (unsigned int)v1544, (unsigned __int64 *)&v1624);
              LODWORD(v1567) = LastError;
              if ( LastError < 0 )
                goto LABEL_216;
              v263 = v1624;
              LODWORD(v1546) = v1546 + 1;
            }
            while ( !(_DWORD)v1546 );
            LODWORD(v1546) = *(_DWORD *)v1624;
            LastError = RtlULongLongAdd((unsigned __int64)v1624, 4LL, (unsigned __int64 *)&v1624);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            if ( !*(_QWORD *)&Size[1] || v1596 <= 2 )
              goto LABEL_282;
            v264 = *(_DWORD **)&Size[1];
            v1624 = *(LPVOID *)&Size[1];
            LODWORD(v1544) = 0;
            do
            {
              LODWORD(pcchLength) = *v264;
              LastError = RtlULongLongAdd((unsigned __int64)v264, 4LL, (unsigned __int64 *)&v1624);
              LODWORD(v1567) = LastError;
              if ( LastError < 0 )
                goto LABEL_216;
              LastError = RtlULongLongAdd((unsigned __int64)v1624, (unsigned int)pcchLength, (unsigned __int64 *)&v1624);
              LODWORD(v1567) = LastError;
              if ( LastError < 0 )
                goto LABEL_216;
              v264 = v1624;
              LODWORD(v1544) = v1544 + 1;
            }
            while ( (unsigned int)v1544 < 2 );
            LODWORD(v1544) = *(_DWORD *)v1624;
            LastError = RtlULongLongAdd((unsigned __int64)v1624, 4LL, (unsigned __int64 *)&v1624);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            LODWORD(pcchLength) = 4;
            LODWORD(v1567) = RtlUIntAdd(4u, v1575, (unsigned int *)&pcchLength);
            LastError = v1567;
            if ( (v1567 & 0x80000000) != 0LL )
              goto LABEL_216;
            LastError = RtlUIntAdd(pcchLength, v265, (unsigned int *)&pcchLength);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            LastError = RtlUIntAdd(pcchLength, v1546, (unsigned int *)&pcchLength);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            LastError = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            LastError = RtlUIntAdd(pcchLength, v1544, (unsigned int *)&pcchLength);
            LODWORD(v1567) = LastError;
            if ( LastError < 0 )
              goto LABEL_216;
            v268 = pcchLength;
            LODWORD(v1545) = pcchLength;
            if ( (unsigned int)pcchLength > 0x400000 )
            {
              LastError = -2147418113;
              goto LABEL_380;
            }
            v1624 = v267;
            v1562 = v199;
            v1626 = (size_t)v45;
            lpMem = v18;
            v1559 = (SIZE_T)v22;
            Src = v266;
            v269 = GetProcessHeap();
            v270 = HeapAlloc(v269, 8u, v268);
            if ( !v270 )
              goto LABEL_214;
            v271 = (SIZE_T)v270;
            v1629 = (SIZE_T)v270;
            v272 = v1624;
            if ( !v1624 )
            {
              LastError = -2147024809;
              v199 = v1562;
              v1627 = (SIZE_T)Src;
              v1629 = v271;
LABEL_456:
              v1630 = (SIZE_T)v199;
              goto LABEL_457;
            }
            v1608[0] = v1624;
            v1609 = dwBytes;
            v1608[1] = v271;
            v1610 = v268;
            v1611 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
              && (ProcAddress = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
            {
              v277 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1608);
              v274 = v1545;
              LastError = v277 | 0x10000000;
              LODWORD(v1567) = v277 | 0x10000000;
              if ( v277 >= 0 )
              {
                v274 = v1610;
                v278 = v18;
                v279 = v1624;
                v280 = v22;
                v281 = v1562;
                v282 = (void *)v1626;
                goto LABEL_319;
              }
            }
            else
            {
              LastError = GetLastError();
              v273 = LastError < 0;
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
                v273 = LastError < 0;
              }
              v274 = v1545;
              if ( !v273 )
                LastError = -2147467259;
              LODWORD(v1567) = LastError;
            }
            if ( LastError == -805306333 )
            {
              LastError = -2147024774;
              v45 = (void *)v1626;
              v199 = v1562;
              v275 = v1624;
              v1627 = (SIZE_T)Src;
LABEL_314:
              v1630 = (SIZE_T)v199;
              LODWORD(v1567) = LastError;
              v1553 = (SIZE_T)v275;
              goto LABEL_216;
            }
            v280 = v22;
            v282 = (void *)v1626;
            v278 = v18;
            v279 = v1624;
            v45 = (void *)v1626;
            v1627 = (SIZE_T)Src;
            v281 = v1562;
            v1630 = (SIZE_T)v1562;
            v199 = v1562;
            v1553 = (SIZE_T)v1624;
            if ( LastError < 0 )
              goto LABEL_216;
LABEL_319:
            v1624 = 0LL;
            if ( v274 < 4 )
            {
              LastError = -805306306;
              v45 = (void *)v1626;
              v22 = v280;
              v199 = v281;
LABEL_321:
              v18 = v278;
              v1627 = (SIZE_T)Src;
              v1630 = (SIZE_T)v281;
LABEL_322:
              LODWORD(v1567) = LastError;
              v1553 = (SIZE_T)v279;
              goto LABEL_216;
            }
            v45 = v282;
            v22 = (void *)v1559;
            v283 = *(unsigned int *)v1629;
            v1556 = v1629 + 4;
            v199 = v281;
            LODWORD(v1546) = v283;
            if ( v1629 + 4 < v1629 )
            {
              LastError = -805306219;
              goto LABEL_321;
            }
            v275 = v279;
            v18 = lpMem;
            v1630 = (SIZE_T)v281;
            v1553 = (SIZE_T)v279;
            v1627 = (SIZE_T)Src;
            if ( v274 - 4 < (unsigned int)v283 )
            {
              LastError = -805306306;
LABEL_326:
              v199 = v1562;
              v45 = (void *)v1626;
              v1627 = (SIZE_T)Src;
              v1630 = (SIZE_T)v1562;
              goto LABEL_322;
            }
            v1550 = v283;
            dwBytes = v1556 + v283;
            if ( v1556 + v283 < v1556 )
            {
              LastError = -805306219;
              goto LABEL_326;
            }
            if ( (unsigned int)v283 < 0xFFFFFFFC )
            {
              if ( v274 - ((_DWORD)v283 + 4) < 4 )
              {
LABEL_330:
                LastError = -805306306;
                goto LABEL_380;
              }
              v284 = *(unsigned int *)dwBytes;
              LODWORD(v1544) = *(_DWORD *)dwBytes;
              if ( dwBytes + 4 >= dwBytes )
              {
                v1553 = (SIZE_T)v275;
                LODWORD(pcchLength) = v283 + 8;
                v1630 = (SIZE_T)v281;
                v1627 = (SIZE_T)Src;
                if ( (int)v283 + 8 < (unsigned int)(v283 + 4) )
                  goto LABEL_455;
                if ( v274 - (unsigned int)pcchLength < (unsigned int)v284 )
                  goto LABEL_330;
                v1567 = v284;
                v1561 = dwBytes + 4 + v284;
                if ( v1561 >= dwBytes + 4 )
                {
                  v285 = pcchLength;
                  v286 = pcchLength + v284;
                  v1553 = (SIZE_T)v275;
                  v1630 = (SIZE_T)v199;
                  v1627 = (SIZE_T)Src;
                  LODWORD(pcchLength) = v286;
                  if ( v286 < v285 )
                    goto LABEL_455;
                  if ( v274 - v286 < 4 )
                    goto LABEL_330;
                  v287 = *(_DWORD *)v1561;
                  LODWORD(v1543) = *(_DWORD *)v1561;
                  v1551 = v1561 + 4;
                  if ( v1561 + 4 >= v1561 )
                  {
                    v1553 = (SIZE_T)v275;
                    v1630 = (SIZE_T)v199;
                    v1627 = (SIZE_T)Src;
                    LODWORD(v1545) = pcchLength + 4;
                    if ( (int)pcchLength + 4 >= (unsigned int)pcchLength )
                    {
                      v1562 = v275;
                      v1626 = (size_t)v199;
                      v1560 = Src;
                      v1548 = v1629;
                      if ( v274 - (unsigned int)v1545 < v287 )
                        goto LABEL_330;
                      LODWORD(pcchLength) = v1545 + v287;
                      if ( (unsigned int)v1545 + v287 >= (unsigned int)v1545 )
                      {
                        v1627 = (SIZE_T)v1560;
                        v288 = v1548;
                        v1553 = (SIZE_T)v275;
                        v1629 = v1548;
                        v1630 = (SIZE_T)v199;
                        v1555 = v282;
                        v1631 = (SIZE_T)lpMem;
                        v1561 = v1559;
                        if ( v274 != (_DWORD)pcchLength )
                        {
LABEL_342:
                          v1629 = v288;
                          LastError = -805306306;
                          v1627 = (SIZE_T)v1560;
                          LODWORD(v1567) = -805306306;
                          v1630 = (SIZE_T)v199;
                          v1553 = (SIZE_T)v275;
                          goto LABEL_216;
                        }
                        if ( v287 + (_DWORD)v283 + (_DWORD)v1544 + 12LL != v274 )
                        {
                          v288 = v1548;
                          goto LABEL_342;
                        }
                        v289 = GetProcessHeap();
                        v290 = HeapAlloc(v289, 8u, 0x30uLL);
                        pcchLength = (size_t)v290;
                        if ( !v290 )
                        {
                          LastError = -805306345;
                          v1629 = v1548;
                          v1627 = (SIZE_T)v1560;
                          v199 = (void *)v1626;
                          v1630 = v1626;
                          v272 = v1562;
LABEL_457:
                          LODWORD(v1567) = LastError;
                          v1553 = (SIZE_T)v272;
                          goto LABEL_216;
                        }
                        v291 = 0;
                        if ( v1556 )
                        {
                          *v290 = v1546;
                          v292 = GetProcessHeap();
                          v293 = HeapAlloc(v292, 8u, v1550);
                          if ( !v293 )
                            goto LABEL_357;
                          v294 = pcchLength;
                          *(_QWORD *)(pcchLength + 8) = v293;
                          memcpy_0(*(void **)(v294 + 8), (const void *)v1556, v1550);
                          v290 = (_DWORD *)pcchLength;
                          v295 = v1551;
                        }
                        else
                        {
                          v295 = v1551;
                          *v290 = 0;
                          v1551 = v295;
                          *((_QWORD *)v290 + 1) = 0LL;
                        }
                        v1555 = v45;
                        v1631 = (SIZE_T)v18;
                        v1561 = (SIZE_T)v22;
                        pcchLength = (size_t)v290;
                        if ( dwBytes == -4LL )
                        {
                          v300 = (void *)v1627;
                          v299 = v1629;
                          v290[4] = 0;
                          *((_QWORD *)v290 + 3) = 0LL;
                          v301 = v1553;
LABEL_355:
                          if ( v295 )
                          {
                            v302 = (unsigned int)v1543;
                            v290[8] = v1543;
                            v303 = v302;
                            v1548 = v302;
                            v304 = GetProcessHeap();
                            v305 = HeapAlloc(v304, 8u, v303);
                            if ( !v305 )
                              goto LABEL_357;
                            v311 = pcchLength;
                            *(_QWORD *)(pcchLength + 40) = v305;
                            v291 = 0;
                            memcpy_0(*(void **)(v311 + 40), (const void *)v1551, v1548);
                            v299 = v1629;
                            v300 = (void *)v1627;
                            v290 = (_DWORD *)pcchLength;
                            v301 = v1553;
                            v1561 = (SIZE_T)v22;
                            v1631 = (SIZE_T)v18;
                            v1555 = v45;
                          }
                          else
                          {
                            v290[8] = 0;
                            *((_QWORD *)v290 + 5) = 0LL;
                          }
                          v1624 = v290;
                          goto LABEL_367;
                        }
                        v290[4] = v1544;
                        v296 = GetProcessHeap();
                        v297 = HeapAlloc(v296, 8u, v1567);
                        if ( v297 )
                        {
                          v298 = pcchLength;
                          *(_QWORD *)(pcchLength + 24) = v297;
                          v291 = 0;
                          memcpy_0(*(void **)(v298 + 24), (const void *)(dwBytes + 4), v1567);
                          v290 = (_DWORD *)pcchLength;
                          v295 = v1551;
                          v299 = v1629;
                          v300 = (void *)v1627;
                          v301 = v1553;
                          v1561 = (SIZE_T)v22;
                          v1631 = (SIZE_T)v18;
                          v1555 = v45;
                          goto LABEL_355;
                        }
LABEL_357:
                        v291 = -1073741801;
                        v306 = pcchLength;
                        v1548 = *(_QWORD *)(pcchLength + 8);
                        if ( v1548 )
                        {
                          v307 = GetProcessHeap();
                          HeapFree(v307, 0, (LPVOID)v1548);
                          v306 = pcchLength;
                          *(_QWORD *)(pcchLength + 8) = 0LL;
                        }
                        v1548 = *(_QWORD *)(v306 + 24);
                        if ( v1548 )
                        {
                          v308 = GetProcessHeap();
                          HeapFree(v308, 0, (LPVOID)v1548);
                          v306 = pcchLength;
                          *(_QWORD *)(pcchLength + 24) = 0LL;
                        }
                        v1548 = *(_QWORD *)(v306 + 40);
                        if ( v1548 )
                        {
                          v309 = GetProcessHeap();
                          HeapFree(v309, 0, (LPVOID)v1548);
                          *(_QWORD *)(pcchLength + 40) = 0LL;
                        }
                        v310 = GetProcessHeap();
                        HeapFree(v310, 0, (LPVOID)pcchLength);
                        v300 = (void *)v1627;
                        v301 = v1553;
                        v299 = v1629;
                        v290 = v1624;
LABEL_367:
                        v199 = (void *)v1630;
                        v1560 = (void *)v1630;
                        v1548 = v301;
                        v1551 = (size_t)v45;
                        lpMem = v300;
                        v1559 = v299;
                        v312 = 0LL;
                        LODWORD(v1546) = v291;
                        if ( v291 < 0 )
                        {
                          v1628 = 0LL;
                          v1561 = (SIZE_T)v22;
                          v1631 = (SIZE_T)v18;
                          v1555 = v45;
                          v1629 = v299;
                          v1627 = (SIZE_T)v300;
                          v1553 = v301;
                          if ( v290 )
                          {
                            v313 = v1624;
                            v314 = (void *)*((_QWORD *)v1624 + 1);
                            if ( v314 )
                            {
                              v315 = GetProcessHeap();
                              HeapFree(v315, 0, v314);
                              v313[1] = 0LL;
                            }
                            v316 = (void *)v313[3];
                            if ( v316 )
                            {
                              v317 = GetProcessHeap();
                              HeapFree(v317, 0, v316);
                              v313[3] = 0LL;
                            }
                            v318 = (void *)v313[5];
                            if ( v318 )
                            {
                              v319 = GetProcessHeap();
                              HeapFree(v319, 0, v318);
                              v313[5] = 0LL;
                            }
                            v320 = GetProcessHeap();
                            HeapFree(v320, 0, v313);
                            v45 = (void *)v1551;
                            v199 = v1560;
                            v312 = 0LL;
                            v291 = v1546;
                            v1628 = 0LL;
                            v1629 = v1559;
                            v1627 = (SIZE_T)lpMem;
                            v1553 = v1548;
                            v1561 = (SIZE_T)v22;
                            v1631 = (SIZE_T)v18;
                            v1555 = (LPVOID)v1551;
                            v1630 = (SIZE_T)v1560;
                          }
                        }
                        else
                        {
                          v312 = v290;
                          v1628 = (size_t)v290;
                        }
                        LastError = v291 | 0x10000000;
                        LODWORD(v1567) = LastError;
                        if ( LastError >= 0 )
                        {
                          if ( !v312 || (v1548 = *((_QWORD *)v312 + 1)) == 0 || !*v312 )
                          {
                            LastError = -805306355;
                            goto LABEL_380;
                          }
                          v1560 = (void *)(*v312 - 8LL);
                          v321 = (char)v1560;
                          v322 = DirectUI::HAlloc((DirectUI *)v1560);
                          v324 = 0;
                          v1551 = (size_t)v322;
                          if ( !v322 )
                          {
LABEL_407:
                            LastError = -805306367;
                            v1558 = 0LL;
                            LODWORD(v1567) = -805306367;
                            goto LABEL_215;
                          }
                          v325 = v1548;
                          v326 = (size_t)v322;
                          v1626 = (size_t)v322;
                          LOBYTE(v323) = 0;
                          v1624 = (LPVOID)0x7F1137FAB69605ELL;
                          lpMem = (LPVOID)(v321 & 7);
                          v1562 = (LPVOID)v1548;
                          if ( (v321 & 7) == 0 )
                          {
                            v340 = 0;
                            LODWORD(v1546) = -1;
                            v332 = 0;
LABEL_399:
                            v1562 = (LPVOID)((unsigned __int64)v1560 >> 3);
                            if ( (unsigned __int64)v1560 >> 3 )
                            {
                              v341 = HIDWORD(v1624);
                              v342 = (_BYTE *)(v326 + 7);
                              v343 = v1546;
                              v344 = (unsigned __int8 *)(v325 + 2);
                              v345 = (char *)v1562;
                              LODWORD(v1544) = WORD2(v1624);
                              v346 = WORD2(v1624);
                              LODWORD(pcchLength) = WORD1(v1624);
                              LODWORD(v1543) = 24670;
                              do
                              {
                                v347 = *(v344 - 1) | (*(v344 - 2) << 8);
                                v348 = v344[2] << 8;
                                v349 = *v344;
                                v344 += 8;
                                v350 = *(v344 - 7) | ((v349 | (v347 << 8)) << 8);
                                v351 = v350 ^ v332;
                                v352 = *(v344 - 3) | ((*(v344 - 4) | ((*(v344 - 5) | v348) << 8)) << 8);
                                v353 = v341 ^ v351 ^ v352 ^ v324 ^ 0xAB69605E;
                                v354 = (__ROL4__(v353, 10) + v346 * __ROL4__(v353 + 1419157410, 5)) ^ v351;
                                v355 = (WORD1(v1624) * __ROR4__(v354 + v341, 9) - __ROL4__(v354, 2)) ^ v353;
                                v356 = (v1543 * (v355 - v346) - (v355 >> 13)) ^ v354;
                                v357 = (HIWORD(v1624) * __ROL4__(WORD1(v1624) ^ v356, 6) - __ROL4__(v356, 2)) ^ v355;
                                v358 = (v341 - (v357 ^ 0xAB69605E)) ^ v356;
                                v359 = (pcchLength * (v346 ^ v358)) ^ __ROR4__(v358, 6) ^ v357;
                                v360 = (__ROL4__(v359, 2) + v1543 * __ROR4__(v359 + v341, 15)) ^ v358;
                                v361 = (HIWORD(v1624) * __ROR4__(v360 + 1419157410, 14) - __ROL4__(v360, 8)) ^ v359;
                                v362 = __ROR4__(v361, 10) ^ (v346 * __ROR4__(v361 ^ 0xAB69605E, 12)) ^ v360;
                                v363 = (v362 >> 10) ^ (WORD1(v1624) * (HIWORD(v1624) ^ v362)) ^ v361;
                                v364 = (HIWORD(v1624) * (v1543 + __ROR4__(~v363, 5))) ^ v362;
                                v365 = (v364 - HIWORD(v1624)) ^ 0xAB69605E ^ v363;
                                v366 = ((v365 >> 2) + v346 * __ROL4__(HIWORD(v1624) ^ v365, 2)) ^ v364;
                                v367 = (__ROL4__(v366, 7) + WORD1(v1624) * __ROR4__(v366 - v341, 6)) ^ v365;
                                v368 = (v1543 * (v346 ^ v367) + __ROR4__(v367, 9)) ^ v366;
                                v369 = (__ROL4__(v368, 7) + HIWORD(v1624) * __ROL4__(WORD1(v1624) ^ v368, 5)) ^ v367;
                                v370 = v341 ^ v369 ^ 0xAB69605E ^ v368;
                                v371 = (v346 * (__ROR4__(v370, 3) - WORD1(v1624))) ^ v369;
                                v372 = (v1543 * __ROR4__(v371 - v341, 1) - __ROR4__(v371, 6)) ^ v370;
                                v373 = (__ROL4__(v372, 14) + HIWORD(v1624) * __ROL4__(v372 - 1419157410, 3)) ^ v371;
                                v374 = (v346 * __ROL4__(v373 - 1419157410, 15) - __ROR4__(v373, 14)) ^ v372;
                                v375 = (v374 >> 3) ^ (WORD1(v1624) * (v1543 ^ v374)) ^ v373;
                                v376 = v343 ^ v375;
                                v343 = v352;
                                v377 = v340 ^ __ROL4__(v375, 2) ^ (v1543 * __ROL4__(v341 ^ v375, 4));
                                v340 = v350;
                                v378 = v377 ^ v374;
                                *(v342 - 4) = v378;
                                *v342 = v376;
                                v342 += 8;
                                v379 = __ROR4__(v378, 8);
                                *(v342 - 13) = v379;
                                v380 = __ROR4__(v376, 8);
                                *(v342 - 9) = v380;
                                v381 = __ROR4__(v379, 8);
                                *(v342 - 14) = v381;
                                v382 = __ROR4__(v380, 8);
                                *(v342 - 10) = v382;
                                v383 = __ROR4__(v381, 8);
                                v384 = __ROR4__(v382, 8);
                                *(v342 - 15) = v383;
                                *(v342 - 11) = v384;
                                v324 = __ROR4__(v384, 8);
                                v332 = __ROR4__(v383, 8);
                                --v345;
                              }
                              while ( v345 );
                              v323 = 0LL;
                              v18 = (void *)v1631;
                              v21 = -2147024882;
                              v22 = (void *)v1561;
                              v45 = v1555;
                            }
                            v385 = 0LL;
                            v386 = (DirectUI *)v1551;
                            if ( v1560 )
                            {
                              do
                              {
                                LOBYTE(v323) = *(_BYTE *)(v385 + v1551) ^ (unsigned __int8)v323;
                                ++v385;
                              }
                              while ( v385 < (unsigned __int64)v1560 );
                            }
                            v1559 = v1627;
                            v1624 = (LPVOID)v1630;
                            v1551 = v1553;
                            v1562 = v45;
                            Src = (void *)v1629;
                            if ( (unsigned __int8)v323 != *(_QWORD *)((char *)v1560 + v1548) )
                            {
                              DirectUI::HFree(v386, v323);
                              goto LABEL_407;
                            }
                            v1548 = (size_t)v386;
                            LODWORD(v1546) = 0;
                            if ( (unsigned int)v1560 < 4 )
                            {
                              v199 = v1624;
                              v1627 = v1559;
                              v387 = v1553;
LABEL_413:
                              v1558 = (SIZE_T)v386;
                              v388 = -1073741762;
                              v1630 = (SIZE_T)v199;
                              v1553 = v387;
LABEL_454:
                              LastError = v388 | 0x10000000;
                              goto LABEL_380;
                            }
                            LODWORD(v1544) = *(_DWORD *)v386;
                            v388 = RtlULongLongAdd((unsigned __int64)v386, 4LL, &v1548);
                            v1558 = v389;
                            v391 = v390;
                            v199 = v1624;
                            v1629 = v391;
                            v1627 = v1559;
                            v1553 = v1551;
                            v1628 = v392;
                            v1630 = (SIZE_T)v1624;
                            if ( v388 < 0 )
                              goto LABEL_454;
                            v388 = RtlUIntAdd(0, 4, (unsigned int *)&v1546);
                            v1553 = v1551;
                            v1558 = (SIZE_T)v386;
                            v1628 = v393;
                            v1629 = (SIZE_T)Src;
                            v1627 = v1559;
                            v1630 = (SIZE_T)v199;
                            if ( v388 < 0 )
                              goto LABEL_454;
                            if ( (unsigned int)((_DWORD)v1560 - v1546) < 4 )
                            {
                              v1629 = (SIZE_T)Src;
                              v1627 = v1559;
LABEL_418:
                              v387 = v1551;
                              v1628 = v393;
                              goto LABEL_413;
                            }
                            LODWORD(pcchLength) = *(_DWORD *)v1548;
                            v388 = RtlULongLongAdd(v1548, 4LL, &v1548);
                            v1558 = v394;
                            v1629 = (SIZE_T)Src;
                            v1627 = v1559;
                            v1553 = v1551;
                            v1628 = v395;
                            v1630 = (SIZE_T)v199;
                            if ( v388 < 0 )
                              goto LABEL_454;
                            v388 = RtlUIntAdd(v1546, 4, (unsigned int *)&v1546);
                            v1553 = v1551;
                            v1558 = (SIZE_T)v386;
                            v1628 = v393;
                            v1629 = (SIZE_T)Src;
                            v1627 = v1559;
                            v1630 = (SIZE_T)v199;
                            if ( v388 < 0 )
                              goto LABEL_454;
                            if ( (int)v1560 - (int)v1546 < (unsigned int)pcchLength )
                            {
                              v1629 = (SIZE_T)Src;
                              v1627 = v1559;
LABEL_423:
                              v199 = v1624;
                              goto LABEL_418;
                            }
                            v388 = RtlUIntAdd(v1546, pcchLength, (unsigned int *)&v1546);
                            v199 = v1624;
                            v1553 = v1551;
                            v1558 = (SIZE_T)v386;
                            v1628 = v393;
                            v1629 = (SIZE_T)Src;
                            v1627 = v1559;
                            v1630 = (SIZE_T)v1624;
                            if ( v388 < 0 )
                              goto LABEL_454;
                            if ( (unsigned __int64)v386 + (unsigned int)v1560 < (unsigned int)pcchLength + v1548
                              || (unsigned __int64)v386 + (unsigned int)v1560 - (unsigned int)pcchLength - v1548 >= 8 )
                            {
                              v45 = v1562;
                              v1629 = (SIZE_T)Src;
                              v1627 = v1559;
                              goto LABEL_423;
                            }
                            v45 = v1562;
                            v1560 = 0LL;
                            v388 = 0;
                            LODWORD(v1546) = 0;
                            v1630 = (SIZE_T)v1624;
                            v1553 = v1551;
                            v1558 = (SIZE_T)v386;
                            v1628 = v393;
                            v1629 = (SIZE_T)Src;
                            v1627 = v1559;
                            v1555 = v1562;
                            if ( v1548 )
                            {
                              v1631 = v1548;
                              v388 = RtlULongLongAdd(v1548, (unsigned int)pcchLength, &v1561);
                              v1553 = v1551;
                              v1630 = (SIZE_T)v1624;
                              v1558 = v397;
                              v1628 = v396;
                              v1629 = (SIZE_T)Src;
                              v1627 = v1559;
                              v1555 = v45;
                              if ( v388 < 0 )
                              {
LABEL_452:
                                v45 = v1555;
                                goto LABEL_453;
                              }
                              v199 = v1624;
                              v1630 = (SIZE_T)v1624;
                              v1553 = v1551;
                              v1558 = v397;
                              v1628 = v396;
                              v1629 = (SIZE_T)Src;
                              v1627 = v1559;
                              v1555 = v45;
                              if ( v1631 < v1561 )
                              {
                                v398 = v396;
                                v1558 = v397;
                                v399 = Src;
                                v1553 = v1551;
                                v400 = v1559;
                                v1628 = v398;
                                v1629 = (SIZE_T)Src;
                                v1627 = v1559;
                                v1555 = v45;
                                v1630 = (SIZE_T)v1624;
                                while ( 1 )
                                {
                                  Src = v399;
                                  v1559 = v400;
                                  v1545 = v398;
                                  v1556 = v1558;
                                  v388 = RtlULongLongAdd(v1631, 4LL, &v1550);
                                  if ( v388 < 0 )
                                    goto LABEL_452;
                                  if ( v1550 > v1561 )
                                    goto LABEL_439;
                                  v388 = RtlUIntAdd(4u, *v401, (unsigned int *)&v1543);
                                  if ( v388 < 0 )
                                    goto LABEL_454;
                                  v388 = RtlULongLongAdd(v402, (unsigned int)v1543, &dwBytes);
                                  v1553 = v403;
                                  v1558 = v1556;
                                  v1628 = v1545;
                                  v1629 = (SIZE_T)Src;
                                  v1627 = v1559;
                                  v1555 = v45;
                                  v1630 = (SIZE_T)v199;
                                  if ( v388 < 0 )
                                    goto LABEL_452;
                                  v404 = dwBytes;
                                  v405 = v1561;
                                  v1631 = dwBytes;
                                  v1630 = (SIZE_T)v199;
                                  v1553 = v403;
                                  v1558 = v1556;
                                  if ( dwBytes > v1561 )
                                  {
                                    v388 = -1073741811;
                                    v1628 = v1545;
                                    v1629 = (SIZE_T)Src;
                                    v1627 = v1559;
                                    goto LABEL_454;
                                  }
                                  LODWORD(v1546) = v1546 + 1;
                                  v398 = v1545;
                                  v399 = Src;
                                  v400 = v1559;
                                  v1628 = v1545;
                                  v1629 = (SIZE_T)Src;
                                  v1627 = v1559;
                                  v1555 = v45;
                                  if ( dwBytes >= v1561 )
                                  {
                                    v1558 = v1556;
                                    v1628 = v1545;
                                    v1629 = (SIZE_T)Src;
                                    v1627 = v1559;
                                    v1553 = v403;
                                    v1555 = v45;
                                    v1630 = (SIZE_T)v199;
                                    goto LABEL_441;
                                  }
                                }
                              }
                              v404 = v1631;
                              v405 = v1561;
LABEL_441:
                              if ( v404 != v405 )
                              {
LABEL_439:
                                v388 = -1073741811;
                                goto LABEL_454;
                              }
                            }
                            v406 = pcchLength;
                            if ( (_DWORD)pcchLength )
                            {
                              v407 = GetProcessHeap();
                              v408 = HeapAlloc(v407, 8u, (unsigned int)pcchLength);
                              v1560 = v408;
                              if ( !v408 )
                              {
                                v388 = -1073741801;
LABEL_453:
                                v199 = (void *)v1630;
                                goto LABEL_454;
                              }
                              v406 = pcchLength;
                              v388 = 0;
                            }
                            else
                            {
                              v408 = v1560;
                            }
                            if ( v1548 )
                              memcpy_0(v408, (const void *)v1548, v406);
                            v1598[1] = v1560;
                            LODWORD(v1598[0]) = v1546;
                            v45 = v1555;
                            if ( (_DWORD)v1544 != (_DWORD)v1546 )
                              v388 = -1073741762;
                            goto LABEL_453;
                          }
                          LODWORD(v1544) = 0;
                          LODWORD(pcchLength) = 0;
                          v327 = 0;
                          v328 = 0;
                          v329 = (unsigned __int8 *)v1562;
                          LODWORD(v1543) = 56;
                          do
                          {
                            v330 = *v329++;
                            LODWORD(v1546) = v330;
                            v331 = v1543;
                            if ( (unsigned int)pcchLength >= 4 )
                            {
                              LODWORD(v1546) = (_DWORD)v1546 << v1543;
                              v328 |= v1546;
                            }
                            else
                            {
                              LODWORD(v1546) = (_DWORD)v1546 << (v1543 - 32);
                              v327 |= v1546;
                              v331 = v1543;
                            }
                            LODWORD(pcchLength) = pcchLength + 1;
                            LODWORD(v1543) = v331 - 8;
                          }
                          while ( (int)pcchLength < (int)lpMem );
                          LODWORD(v1546) = v328;
                          LODWORD(v1544) = v327;
                          v332 = v327 ^ 0x92F65A5;
                          v1562 = v329;
                          v333 = v328 ^ 0x699A899C;
                          v334 = (_BYTE *)v1626;
                          v323 = 0LL;
                          LODWORD(v1543) = 0;
                          v335 = v327 ^ 0x92F65A5;
                          v336 = (unsigned int)lpMem;
                          v21 = -2147024882;
                          v337 = 0;
                          LODWORD(pcchLength) = v333;
                          v1561 = (SIZE_T)v22;
                          v1631 = (SIZE_T)v18;
                          v1555 = v45;
                          do
                          {
                            v338 = (size_t)(v334 + 1);
                            if ( v337 >= 4 )
                            {
                              v333 = __ROL4__(v333, 8);
                              v339 = v333;
                            }
                            else
                            {
                              v335 = __ROL4__(v335, 8);
                              v339 = v335;
                            }
                            ++v337;
                            *v334++ = v339;
                          }
                          while ( v337 < (int)v336 );
                          v326 = v338;
                          v1626 = v338;
                          if ( v336 <= 4 )
                          {
                            v324 = 0;
                            if ( v336 < 4 )
                            {
                              v325 = (size_t)v1562;
                              v332 = v332 >> (8 * (4 - v336)) << (8 * (4 - v336));
                              v326 = v1626;
                              goto LABEL_398;
                            }
                          }
                          else
                          {
                            v324 = (unsigned int)pcchLength >> (8 * (8 - v336)) << (8 * (8 - v336));
                            v326 = v338;
                          }
                          v325 = (size_t)v1562;
LABEL_398:
                          v340 = v1544;
                          goto LABEL_399;
                        }
LABEL_216:
                        if ( !v199 )
                        {
LABEL_218:
                          v211 = v1627;
                          if ( v1627 )
                          {
                            v1548 = *(_QWORD *)(v1627 + 8);
                            if ( v1548 )
                            {
                              v212 = GetProcessHeap();
                              HeapFree(v212, 0, (LPVOID)v1548);
                              v211 = v1627;
                              *(_QWORD *)(v1627 + 8) = 0LL;
                            }
                            v1548 = *(_QWORD *)(v211 + 24);
                            if ( v1548 )
                            {
                              v213 = GetProcessHeap();
                              HeapFree(v213, 0, (LPVOID)v1548);
                              v211 = v1627;
                              *(_QWORD *)(v1627 + 24) = 0LL;
                            }
                            v1548 = *(_QWORD *)(v211 + 40);
                            if ( v1548 )
                            {
                              v214 = GetProcessHeap();
                              HeapFree(v214, 0, (LPVOID)v1548);
                              *(_QWORD *)(v1627 + 40) = 0LL;
                            }
                            v215 = GetProcessHeap();
                            HeapFree(v215, 0, (LPVOID)v1627);
                          }
                          if ( v1553 )
                          {
                            v216 = GetProcessHeap();
                            HeapFree(v216, 0, (LPVOID)v1553);
                          }
                          if ( v1629 )
                          {
                            v217 = GetProcessHeap();
                            HeapFree(v217, 0, (LPVOID)v1629);
                          }
                          v218 = v1628;
                          if ( v1628 )
                          {
                            v1548 = *(_QWORD *)(v1628 + 8);
                            if ( v1548 )
                            {
                              v219 = GetProcessHeap();
                              HeapFree(v219, 0, (LPVOID)v1548);
                              v218 = v1628;
                              *(_QWORD *)(v1628 + 8) = 0LL;
                            }
                            v1548 = *(_QWORD *)(v218 + 24);
                            if ( v1548 )
                            {
                              v220 = GetProcessHeap();
                              HeapFree(v220, 0, (LPVOID)v1548);
                              v218 = v1628;
                              *(_QWORD *)(v1628 + 24) = 0LL;
                            }
                            v1548 = *(_QWORD *)(v218 + 40);
                            if ( v1548 )
                            {
                              v221 = GetProcessHeap();
                              HeapFree(v221, 0, (LPVOID)v1548);
                              *(_QWORD *)(v1628 + 40) = 0LL;
                            }
                            v222 = GetProcessHeap();
                            HeapFree(v222, 0, (LPVOID)v1628);
                          }
                          if ( v1558 )
                          {
                            v223 = GetProcessHeap();
                            HeapFree(v223, 0, (LPVOID)v1558);
                          }
                          if ( LastError < 0 )
                            goto LABEL_244;
                          if ( !LODWORD(v1598[0]) )
                          {
LABEL_242:
                            LastError = -1073425151;
                            goto LABEL_243;
                          }
                          if ( !v1598[1] )
                            goto LABEL_47;
                          v1548 = (size_t)v1598[1];
                          LastError = RtlULongLongAdd((unsigned __int64)v1598[1], 4LL, &v1548);
                          LODWORD(v1567) = LastError;
                          if ( LastError < 0 )
                            goto LABEL_244;
                          v411 = (int *)v1548;
                          if ( !v409 )
                            v411 = 0LL;
                          if ( v409 == (_DWORD)v410 )
                          {
                            LastError = *v411;
                            LODWORD(v1567) = LastError;
                            if ( LastError == -805306333 )
                            {
                              LODWORD(v1546) = -2147024774;
                            }
                            else
                            {
                              LODWORD(v1546) = LastError;
                              if ( LastError != -2147024774 )
                              {
                                LODWORD(v1546) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_244;
                              }
                            }
                            if ( LODWORD(v1598[0]) != 6 )
                              goto LABEL_242;
                            if ( v1598[1] )
                            {
                              v412 = v1598[1];
                              v1548 = (size_t)v1598[1];
                              while ( 1 )
                              {
                                LastError = RtlULongLongAdd((unsigned __int64)v412, v410, &v1548);
                                LODWORD(v1567) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_244;
                                LastError = RtlULongLongAdd(v1548, v413, &v1548);
                                LODWORD(v1567) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_244;
                                v412 = (LPVOID)v1548;
                                if ( v414 != -1 )
                                {
                                  LastError = RtlULongLongAdd(v1548, v410, &v1548);
                                  LODWORD(v1567) = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_244;
                                  v417 = (size_t *)v1548;
                                  if ( !v415 )
                                    v417 = 0LL;
                                  if ( v415 != 8 )
                                    goto LABEL_519;
                                  v1548 = *v417;
                                  if ( !v1598[1] )
                                  {
LABEL_489:
                                    LastError = -1073741811;
                                    goto LABEL_490;
                                  }
                                  v418 = v1598[1];
                                  v1560 = v1598[1];
                                  while ( 1 )
                                  {
                                    LastError = RtlULongLongAdd(
                                                  (unsigned __int64)v418,
                                                  v416,
                                                  (unsigned __int64 *)&v1560);
                                    LODWORD(v1567) = LastError;
                                    if ( LastError < 0 )
                                      goto LABEL_244;
                                    LastError = RtlULongLongAdd(
                                                  (unsigned __int64)v1560,
                                                  v419,
                                                  (unsigned __int64 *)&v1560);
                                    LODWORD(v1567) = LastError;
                                    if ( LastError < 0 )
                                      goto LABEL_244;
                                    v418 = v1560;
                                    if ( (unsigned int)(v420 + 1) >= 2 )
                                    {
                                      LastError = RtlULongLongAdd(
                                                    (unsigned __int64)v1560,
                                                    v416,
                                                    (unsigned __int64 *)&v1560);
                                      LODWORD(v1567) = LastError;
                                      if ( LastError < 0 )
                                        goto LABEL_244;
                                      v423 = v1560;
                                      if ( !v421 )
                                        v423 = 0LL;
                                      if ( v421 != (_DWORD)v422 )
                                        goto LABEL_519;
                                      LODWORD(v1544) = *v423;
                                      if ( !v1598[1] )
                                        goto LABEL_489;
                                      v424 = v1598[1];
                                      v1560 = v1598[1];
                                      while ( 1 )
                                      {
                                        LastError = RtlULongLongAdd(
                                                      (unsigned __int64)v424,
                                                      v422,
                                                      (unsigned __int64 *)&v1560);
                                        LODWORD(v1567) = LastError;
                                        if ( LastError < 0 )
                                          goto LABEL_244;
                                        LastError = RtlULongLongAdd(
                                                      (unsigned __int64)v1560,
                                                      v425,
                                                      (unsigned __int64 *)&v1560);
                                        LODWORD(v1567) = LastError;
                                        if ( LastError < 0 )
                                          goto LABEL_244;
                                        v424 = v1560;
                                        if ( (unsigned int)(v426 + 1) >= 3 )
                                        {
                                          LODWORD(pcchLength) = *(_DWORD *)v1560;
                                          LastError = RtlULongLongAdd(
                                                        (unsigned __int64)v1560,
                                                        v422,
                                                        (unsigned __int64 *)&v1560);
                                          LODWORD(v1567) = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_244;
                                          v429 = v1560;
                                          if ( !v427 )
                                            v429 = 0LL;
                                          v1560 = v429;
                                          if ( v1598[1] )
                                          {
                                            v430 = v1598[1];
                                            v1551 = (size_t)v1598[1];
                                            while ( 1 )
                                            {
                                              LastError = RtlULongLongAdd((unsigned __int64)v430, v428, &v1551);
                                              LODWORD(v1567) = LastError;
                                              if ( LastError < 0 )
                                                goto LABEL_244;
                                              LastError = RtlULongLongAdd(v1551, v431, &v1551);
                                              LODWORD(v1567) = LastError;
                                              if ( LastError < 0 )
                                                goto LABEL_244;
                                              v430 = (LPVOID)v1551;
                                              if ( v432 + 1 >= (unsigned int)v428 )
                                              {
                                                LastError = RtlULongLongAdd(v1551, v428, &v1551);
                                                LODWORD(v1567) = LastError;
                                                if ( LastError < 0 )
                                                  goto LABEL_244;
                                                v435 = (_DWORD *)v1551;
                                                if ( !v433 )
                                                  v435 = 0LL;
                                                if ( v433 != v434 )
                                                  goto LABEL_519;
                                                LODWORD(v1543) = *v435;
                                                if ( !v1598[1] )
                                                  goto LABEL_489;
                                                v436 = v1598[1];
                                                v1551 = (size_t)v1598[1];
                                                while ( 1 )
                                                {
                                                  LODWORD(v1545) = *v436;
                                                  LastError = RtlULongLongAdd((unsigned __int64)v436, 4LL, &v1551);
                                                  LODWORD(v1567) = LastError;
                                                  if ( LastError < 0 )
                                                    goto LABEL_244;
                                                  LastError = RtlULongLongAdd(v1551, (unsigned int)v1545, &v1551);
                                                  LODWORD(v1567) = LastError;
                                                  if ( LastError < 0 )
                                                    goto LABEL_244;
                                                  v436 = (_DWORD *)v1551;
                                                  if ( (unsigned int)(v437 + 1) >= 5 )
                                                  {
                                                    LastError = RtlULongLongAdd(v1551, 4LL, &v1551);
                                                    LODWORD(v1567) = LastError;
                                                    if ( LastError < 0 )
                                                      goto LABEL_490;
                                                    v439 = (_DWORD *)v1551;
                                                    if ( !v438 )
                                                      v439 = 0LL;
                                                    if ( v438 != 4 )
                                                      goto LABEL_519;
                                                    if ( v1565 != (void *)v1548 )
                                                      goto LABEL_242;
                                                    LODWORD(v1571) = *v439;
                                                    v1587 = v1544;
                                                    if ( (unsigned int)v1543 > 4 || (unsigned int)pcchLength > 4 )
                                                    {
                                                      LastError = -2147024774;
                                                      goto LABEL_243;
                                                    }
                                                    memcpy_0(v45, v1560, (unsigned int)pcchLength);
                                                    if ( (_DWORD)v1546 )
                                                    {
                                                      LastError = v1546;
                                                      LODWORD(v1567) = v1546;
                                                    }
                                                    goto LABEL_244;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LABEL_489;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_47:
                            LastError = -1073741811;
LABEL_243:
                            LODWORD(v1567) = LastError;
                            goto LABEL_244;
                          }
LABEL_519:
                          LastError = -1073741789;
                          goto LABEL_243;
                        }
LABEL_217:
                        v210 = GetProcessHeap();
                        HeapFree(v210, 0, (LPVOID)v1630);
                        goto LABEL_218;
                      }
                      goto LABEL_458;
                    }
LABEL_455:
                    LastError = -805306219;
                    v1627 = (SIZE_T)Src;
                    v272 = v275;
                    goto LABEL_456;
                  }
                }
              }
            }
LABEL_458:
            LastError = -805306219;
            v1627 = (SIZE_T)Src;
            goto LABEL_314;
          }
          *(_QWORD *)(v180 + 24) = v182;
          v183 = *(_OWORD **)(v180 + 24);
          LODWORD(v1556) = v1546;
          v1630 = (SIZE_T)v1624;
          *v183 = xmmword_180824A80[0];
          v183[1] = xmmword_180824A80[1];
          v183[2] = xmmword_180824A80[2];
          v183[3] = xmmword_180824A80[3];
          v183[4] = xmmword_180824A80[4];
          v183[5] = xmmword_180824A80[5];
          v183[6] = xmmword_180824A80[6];
          v183[7] = xmmword_180824A80[7];
          v183[8] = xmmword_180824A80[8];
          v183[9] = xmmword_180824A80[9];
          *(_DWORD *)(v180 + 32) = 8;
          v184 = GetProcessHeap();
          v185 = HeapAlloc(v184, 8u, 8uLL);
          if ( v185 )
          {
            *(_QWORD *)(v180 + 40) = v185;
            v191 = v1631;
            v174 = 0;
            **(_QWORD **)(v1631 + 40) = qword_180824B28;
            v1627 = v191;
            lpMem = 0LL;
            goto LABEL_198;
          }
          v45 = v1562;
          LODWORD(v1556) = v1546;
          v177 = v1624;
          v1631 = v180;
        }
        else
        {
          LODWORD(v1556) = v1546;
          v177 = v1624;
        }
        v1630 = (SIZE_T)v177;
        goto LABEL_190;
      }
LABEL_244:
      v224 = *(void **)&Size[1];
      Size[0] = 0;
      v1596 = 0;
      if ( *(_QWORD *)&Size[1] )
      {
        v225 = GetProcessHeap();
        HeapFree(v225, 0, v224);
        *(_QWORD *)&Size[1] = 0LL;
      }
      v226 = v1598[1];
      v1598[0] = 0LL;
      if ( v1598[1] )
      {
        v227 = GetProcessHeap();
        HeapFree(v227, 0, v226);
        v1598[1] = 0LL;
      }
      if ( v18 )
      {
        v228 = GetProcessHeap();
        HeapFree(v228, 0, v18);
      }
      if ( v22 )
      {
        v229 = GetProcessHeap();
        HeapFree(v229, 0, v22);
      }
      if ( LastError < 0 )
      {
        LODWORD(v18) = v1585;
        goto LABEL_877;
      }
      if ( !(_DWORD)v1571 )
      {
LABEL_682:
        v604 = v1587;
        LODWORD(v18) = v1585;
        v1566 = 0LL;
        v1593[0] = (void *)v1568;
LABEL_878:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1566);
        if ( LastError >= 0 && v604 == 4 )
        {
          LODWORD(v18) = *(_DWORD *)v1593[0];
          v1585 = *(_DWORD *)v1593[0];
        }
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1593);
        v771 = 0LL;
        v1595[0] = 0LL;
        v772 = 0;
        LODWORD(v1546) = 0;
        v1548 = 0LL;
        LODWORD(v1544) = 0;
        v1560 = LocalAlloc(0x40u, 4uLL);
        v773 = v1560;
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1548);
        if ( !v773 )
        {
          v1548 = 0LL;
LABEL_1756:
          v1533 = v1569[1];
LABEL_1757:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1548);
          if ( v21 >= 0 && v1533 == 4 )
            v1534 = *(_DWORD *)v1595[0];
          else
            v1534 = v1586;
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1595);
          v1535 = v1569[0];
          if ( (v1569[0] & 0x20000) != 0 )
          {
            v1536 = SHRestricted(REST_NOENCRYPTION);
            v1537 = v1588;
            if ( !v1536 )
            {
              if ( (_DWORD)v18 )
                *((_BYTE *)v1588 + 40) = 1;
              if ( v1534 )
                *((_BYTE *)v1537 + 41) = 1;
            }
          }
          else
          {
            v1537 = v1588;
          }
          *((_BYTE *)v1537 + 42) = 0;
          if ( *((_BYTE *)v1537 + 40) || *((_BYTE *)v1537 + 41) || *(_DWORD *)(*((_QWORD *)v1537 + 161) + 660LL) )
            *((_BYTE *)v1537 + 42) = 1;
          if ( (v1535 & 0x40) != 0 )
            *((_DWORD *)v1537 + 11) = 1;
          return 0LL;
        }
        v1548 = (size_t)v773;
        v774 = 0LL;
        *(_QWORD *)&v1603[1] = 0LL;
        *(_OWORD *)v1604 = 0LL;
        v775 = GetProcessHeap();
        v776 = HeapAlloc(v775, 8u, 0xA0uLL);
        if ( !v776 )
        {
          v21 = -1073741801;
          LODWORD(pcchLength) = -1073741801;
LABEL_1318:
          v1603[0] = 0;
          v1602 = 0;
          v1157 = *(void **)&v1603[1];
          if ( *(_QWORD *)&v1603[1] )
          {
            v1158 = GetProcessHeap();
            HeapFree(v1158, 0, v1157);
            *(_QWORD *)&v1603[1] = 0LL;
          }
          v1159 = v1604[1];
          v1604[0] = 0LL;
          if ( v1604[1] )
          {
            v1160 = GetProcessHeap();
            HeapFree(v1160, 0, v1159);
            v1604[1] = 0LL;
          }
          if ( v771 )
          {
            v1161 = GetProcessHeap();
            HeapFree(v1161, 0, v771);
          }
          if ( v774 )
          {
            v1162 = GetProcessHeap();
            HeapFree(v1162, 0, v774);
          }
          if ( v21 < 0 )
          {
            LODWORD(v18) = v1585;
            goto LABEL_1756;
          }
          if ( !v772 )
          {
LABEL_1754:
            v1533 = v1546;
            LODWORD(v18) = v1585;
            v1595[0] = v1560;
            v1548 = 0LL;
            goto LABEL_1757;
          }
          v1163 = 0LL;
          *(_QWORD *)&v1606[1] = 0LL;
          v1164 = 0LL;
          *(_OWORD *)v1607 = 0LL;
          v1165 = GetProcessHeap();
          v1166 = HeapAlloc(v1165, 8u, 0xA0uLL);
          if ( v1166 )
          {
            v1163 = v1166;
            *v1166 = xmmword_180824B30[0];
            v1166[1] = xmmword_180824B30[1];
            v1166[2] = xmmword_180824B30[2];
            v1166[3] = xmmword_180824B30[3];
            v1166[4] = xmmword_180824B30[4];
            v1166[5] = xmmword_180824B30[5];
            v1166[6] = xmmword_180824B30[6];
            v1166[7] = xmmword_180824B30[7];
            v1166[8] = xmmword_180824B30[8];
            v1166[9] = xmmword_180824B30[9];
            v1167 = GetProcessHeap();
            v1168 = HeapAlloc(v1167, 8u, 8uLL);
            v1169 = v1168;
            if ( v1168 )
            {
              *v1168 = qword_180824B20;
              v1551 = __rdtsc();
              LODWORD(v1544) = 0;
              v1164 = v1169;
              if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1543) >= 0
                && (int)RtlUIntAdd(0, v1543, (unsigned int *)&v1544) >= 0
                && (int)RtlUIntAdd(4u, 160, (unsigned int *)&v1543) >= 0 )
              {
                v1170 = RtlUIntAdd(v1544, v1543, (unsigned int *)&v1544);
                if ( (v1171 | v1170) >= 0 && (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1543) >= 0 )
                {
                  v1172 = RtlUIntAdd(v1544, v1543, (unsigned int *)&v1544);
                  if ( (v1173 | v1172) >= 0 && (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1543) >= 0 )
                  {
                    v1174 = RtlUIntAdd(v1544, v1543, (unsigned int *)&v1544);
                    if ( (v1175 | v1174) >= 0 )
                    {
                      v1606[0] = v1544;
                      v1176 = v1544;
                      v1177 = GetProcessHeap();
                      v1178 = HeapAlloc(v1177, 8u, v1176);
                      if ( v1178 )
                      {
                        *(_QWORD *)&v1606[1] = v1178;
                        v1605 = 0;
                        v1624 = v1169;
                        v1562 = v1178;
                        v1548 = (size_t)v1163;
                        v1213 = 0LL;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1178, 4LL, (unsigned __int64 *)&v1563) >= 0
                          && v1215 + 2 <= (_DWORD *)((char *)v1215 + v1606[0]) )
                        {
                          v1216 = v1563;
                          *v1215 = 4;
                          *v1216 = 4;
                          v1217 = ++v1605;
                          if ( *(_QWORD *)&v1606[1] )
                          {
                            v1218 = *(int **)&v1606[1];
                            v1562 = *(LPVOID *)&v1606[1];
                            LODWORD(v1544) = 0;
                            if ( v1217 )
                            {
                              do
                              {
                                if ( (int)RtlUIntAdd(4u, *v1218, (unsigned int *)&v1543) < 0
                                  || (int)RtlULongLongAdd(v1219, (unsigned int)v1543, (unsigned __int64 *)&v1562) < 0 )
                                {
                                  goto LABEL_1339;
                                }
                                v1218 = (int *)v1562;
                                LODWORD(v1544) = v1544 + 1;
                                v1624 = v1164;
                                v1548 = (size_t)v1163;
                              }
                              while ( (unsigned int)v1544 < v1220 );
                              v1213 = 0LL;
                            }
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1218, 4LL, (unsigned __int64 *)&v1563) < 0
                              || (unsigned __int64)v1221 + v1222 + 4 > *(_QWORD *)&v1606[1] + (unsigned __int64)v1606[0] )
                            {
                              goto LABEL_1339;
                            }
                            *v1221 = v1222;
                            memcpy_0(v1563, v1163, v1222);
                          }
                          else if ( (int)RtlUIntAdd(4u, v1214, (unsigned int *)&v1544) < 0
                                 || (int)RtlUIntAdd(v1606[0], v1544, v1606) < 0 )
                          {
                            goto LABEL_1339;
                          }
                          v1223 = ++v1605;
                          if ( v1164 )
                          {
                            if ( *(_QWORD *)&v1606[1] )
                            {
                              v1224 = *(int **)&v1606[1];
                              v1562 = *(LPVOID *)&v1606[1];
                              LODWORD(v1544) = 0;
                              if ( v1223 )
                              {
                                do
                                {
                                  if ( (int)RtlUIntAdd(4u, *v1224, (unsigned int *)&v1543) < 0
                                    || (int)RtlULongLongAdd(v1225, (unsigned int)v1543, (unsigned __int64 *)&v1562) < 0 )
                                  {
                                    goto LABEL_1339;
                                  }
                                  v1224 = (int *)v1562;
                                  LODWORD(v1544) = v1544 + 1;
                                  v1624 = v1164;
                                  v1548 = (size_t)v1163;
                                }
                                while ( (unsigned int)v1544 < v1226 );
                                v1213 = 0LL;
                              }
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1224, 4LL, (unsigned __int64 *)&v1563) < 0
                                || (unsigned __int64)(v1227 + 3) > *(_QWORD *)&v1606[1] + (unsigned __int64)v1606[0] )
                              {
                                goto LABEL_1339;
                              }
                              *v1227 = 8;
                              memcpy_0(v1563, v1164, 8uLL);
                            }
                            else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1544) < 0
                                   || (int)RtlUIntAdd(v1606[0], v1544, v1606) < 0 )
                            {
                              goto LABEL_1339;
                            }
                            v1228 = ++v1605;
                            if ( *(_QWORD *)&v1606[1] )
                            {
                              v1229 = *(int **)&v1606[1];
                              v1562 = *(LPVOID *)&v1606[1];
                              if ( v1228 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v1229, (unsigned int *)&v1544) >= 0
                                     && (int)RtlULongLongAdd(v1230, (unsigned int)v1544, (unsigned __int64 *)&v1562) >= 0 )
                                {
                                  v1229 = (int *)v1562;
                                  LODWORD(v1213) = (_DWORD)v1213 + 1;
                                  v1624 = v1164;
                                  v1548 = (size_t)v1163;
                                  if ( (unsigned int)v1213 >= v1231 )
                                    goto LABEL_1451;
                                }
                                goto LABEL_1339;
                              }
LABEL_1451:
                              v1213 = 0LL;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1229, 4LL, (unsigned __int64 *)&v1563) < 0
                                || (unsigned __int64)(v1232 + 3) > *(_QWORD *)&v1606[1] + (unsigned __int64)v1606[0] )
                              {
                                goto LABEL_1339;
                              }
                              v1233 = v1563;
                              v1234 = v1551;
                              *v1232 = 8;
                              *v1233 = v1234;
                            }
                            else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1544) < 0
                                   || (int)RtlUIntAdd(v1606[0], v1544, v1606) < 0 )
                            {
                              goto LABEL_1339;
                            }
                            ++v1605;
                            if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1544) < 0
                              || (int)RtlUIntAdd(v1235, v1235 + 4, (unsigned int *)&v1543) < 0
                              || (int)RtlUIntAdd(v1236, v1543, (unsigned int *)&v1544) < 0 )
                            {
                              goto LABEL_1339;
                            }
                            LODWORD(v1543) = 0;
                            v1562 = 0LL;
                            v1626 = 0LL;
                            LODWORD(v1545) = 0;
                            lpMem = 0LL;
                            LODWORD(v1556) = 0;
                            v1559 = 0LL;
                            Src = 0LL;
                            v1551 = 0LL;
                            v1558 = __rdtsc();
                            v1584 = 8;
                            v1237 = RtlUIntAdd(8u, v1606[0], &v1584);
                            if ( v1237 >= 0 )
                            {
                              v1240 = (v1584 + 7) & 0xFFFFFFF8;
                              if ( v1240 < v1584 )
                                goto LABEL_1339;
                              v1584 = (v1584 + 7) & 0xFFFFFFF8;
                              v1241 = v1240;
                              v1242 = GetProcessHeap();
                              v1243 = HeapAlloc(v1242, 8u, v1241);
                              v1553 = (SIZE_T)v1243;
                              if ( !v1243 )
                                goto LABEL_1339;
                              v1627 = (SIZE_T)v1243;
                              *v1243 = v1605;
                              v1244 = RtlULongLongAdd((unsigned __int64)v1243, 4LL, &v1627);
                              v1630 = v1245;
                              v1237 = v1244;
                              v1624 = v1164;
                              v1548 = (size_t)v1163;
                              if ( v1244 < 0
                                || (v1246 = v1627,
                                    *(_DWORD *)v1627 = v1606[0],
                                    v1247 = RtlULongLongAdd(v1246, 4LL, &v1627),
                                    v1630 = v1248,
                                    v1237 = v1247,
                                    v1624 = v1164,
                                    v1548 = (size_t)v1163,
                                    v1247 < 0) )
                              {
                                v1249 = GetProcessHeap();
                                HeapFree(v1249, 0, (LPVOID)v1630);
                                v1238 = v1543;
                              }
                              else
                              {
                                *(_QWORD *)(v1584 + v1248 - 8) = v1558;
                                memcpy_0((void *)v1627, *(const void **)&v1606[1], v1606[0]);
                                v1213 = (unsigned __int8 *)v1553;
                                v1238 = v1584;
                                v1551 = v1553;
                                v1624 = v1164;
                                v1548 = (size_t)v1163;
                              }
                              v1239 = 0LL;
                            }
                            v1250 = v1237 | 0x10000000;
                            if ( v1250 < 0 )
                              goto LABEL_1534;
                            v1558 = v1239;
                            if ( v1213 )
                            {
                              v1251 = v1238;
                              v1628 = v1238;
                              if ( !v1238
                                || (v1629 = v1238 + 8LL, (v1553 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v1629)) == 0) )
                              {
                                v1250 = -805306367;
LABEL_1535:
                                v1355 = GetProcessHeap();
                                HeapFree(v1355, 0, v1213);
LABEL_1536:
                                v1356 = v1562;
                                if ( v1562 )
                                {
                                  v1357 = (void *)*((_QWORD *)v1562 + 1);
                                  if ( v1357 )
                                  {
                                    v1358 = GetProcessHeap();
                                    HeapFree(v1358, 0, v1357);
                                    v1356[1] = 0LL;
                                  }
                                  v1359 = (void *)v1356[3];
                                  if ( v1359 )
                                  {
                                    v1360 = GetProcessHeap();
                                    HeapFree(v1360, 0, v1359);
                                    v1356[3] = 0LL;
                                  }
                                  v1361 = (void *)v1356[5];
                                  if ( v1361 )
                                  {
                                    v1362 = GetProcessHeap();
                                    HeapFree(v1362, 0, v1361);
                                    v1356[5] = 0LL;
                                  }
                                  v1363 = GetProcessHeap();
                                  HeapFree(v1363, 0, v1356);
                                }
                                v1364 = (void *)v1626;
                                if ( v1626 )
                                {
                                  v1365 = GetProcessHeap();
                                  HeapFree(v1365, 0, v1364);
                                }
                                v1366 = lpMem;
                                if ( lpMem )
                                {
                                  v1367 = GetProcessHeap();
                                  HeapFree(v1367, 0, v1366);
                                }
                                v1368 = (_QWORD *)v1559;
                                if ( v1559 )
                                {
                                  v1369 = *(void **)(v1559 + 8);
                                  if ( v1369 )
                                  {
                                    v1370 = GetProcessHeap();
                                    HeapFree(v1370, 0, v1369);
                                    v1368[1] = 0LL;
                                  }
                                  v1371 = (void *)v1368[3];
                                  if ( v1371 )
                                  {
                                    v1372 = GetProcessHeap();
                                    HeapFree(v1372, 0, v1371);
                                    v1368[3] = 0LL;
                                  }
                                  v1373 = (void *)v1368[5];
                                  if ( v1373 )
                                  {
                                    v1374 = GetProcessHeap();
                                    HeapFree(v1374, 0, v1373);
                                    v1368[5] = 0LL;
                                  }
                                  v1375 = GetProcessHeap();
                                  HeapFree(v1375, 0, v1368);
                                }
                                v1376 = Src;
                                if ( Src )
                                {
                                  v1377 = GetProcessHeap();
                                  HeapFree(v1377, 0, v1376);
                                }
                                if ( v1250 >= 0 )
                                {
                                  if ( LODWORD(v1607[0]) )
                                  {
                                    v1378 = v1607[1];
                                    if ( v1607[1] )
                                    {
                                      v1548 = (size_t)v1607[1];
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v1607[1], 4LL, &v1548) >= 0 )
                                      {
                                        v1380 = (int *)v1548;
                                        if ( !*v1378 )
                                          v1380 = 0LL;
                                        if ( *v1378 == 4 && *v1380 >= 0 && v1378 && LODWORD(v1607[0]) > 1 )
                                        {
                                          v1548 = (size_t)v1378;
                                          v1381 = 4LL;
                                          while ( (int)RtlULongLongAdd(v1379, v1381, &v1548) >= 0
                                               && (int)RtlULongLongAdd(v1548, v1382, &v1548) >= 0 )
                                          {
                                            v1379 = v1548;
                                            if ( v1383 != -1 )
                                            {
                                              RtlULongLongAdd(v1548, v1381, &v1548);
                                              goto LABEL_1339;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_1339;
                              }
                              v1252 = 0;
                              v1253 = 0LL;
                              v1542 = 0;
                              if ( v1251 )
                              {
                                do
                                  v1252 ^= v1213[v1253++];
                                while ( v1253 < v1251 );
                                v1542 = v1252;
                              }
                              v1254 = v1553;
                              v1630 = v1553;
                              v1627 = 0xC81ECB17B1B54A58uLL;
                              v1255 = -1;
                              LODWORD(v1543) = 0;
                              LODWORD(v1550) = 0;
                              v1256 = v1213;
                              v1257 = 0;
                              v1258 = v1251 & 7;
                              if ( (v1251 & 7) == 0 )
                                goto LABEL_1488;
                              v1259 = 0;
                              v1260 = 0;
                              LODWORD(dwBytes) = 0;
                              v1261 = 56;
                              do
                              {
                                v1262 = *v1256++;
                                if ( v1259 >= 4 )
                                  v1260 |= v1262 << v1261;
                                else
                                  v1257 |= v1262 << (v1261 - 32);
                                v1261 -= 8;
                                v1259 = dwBytes + 1;
                                LODWORD(v1543) = v1260;
                                LODWORD(v1550) = v1257;
                                LODWORD(dwBytes) = v1259;
                              }
                              while ( (int)v1259 < (int)v1258 );
                              v1263 = (_BYTE *)v1630;
                              v1257 ^= 0xB17A307A;
                              v1264 = v1260 ^ 0x42F6B18D;
                              v1555 = v1256;
                              v1624 = v1164;
                              v1265 = 0;
                              v1548 = (size_t)v1163;
                              v1266 = v1257;
                              v1551 = (size_t)v1213;
                              v1267 = v1264;
                              do
                              {
                                v1630 = (SIZE_T)(v1263 + 1);
                                if ( v1265 >= 4 )
                                {
                                  v1267 = __ROL4__(v1267, 8);
                                  v1268 = v1267;
                                }
                                else
                                {
                                  v1266 = __ROL4__(v1266, 8);
                                  v1268 = v1266;
                                }
                                *v1263 = v1268;
                                ++v1265;
                                v1263 = (_BYTE *)v1630;
                              }
                              while ( v1265 < (int)v1258 );
                              v1251 = v1628;
                              v1254 = v1630;
                              v1256 = (unsigned __int8 *)v1555;
                              if ( v1258 <= 4 )
                              {
                                v1255 = 0;
                                if ( v1258 >= 4 )
                                {
LABEL_1488:
                                  v1269 = v1251 >> 3;
                                  if ( v1251 >> 3 )
                                  {
                                    v1270 = (_BYTE *)(v1254 + 7);
                                    v1271 = v1543;
                                    v1272 = v1256 + 2;
                                    v1273 = WORD2(v1627);
                                    v1274 = v1269;
                                    LODWORD(dwBytes) = WORD1(v1627);
                                    v1275 = v1550;
                                    do
                                    {
                                      v1276 = *(v1272 - 1) | (*(v1272 - 2) << 8);
                                      v1277 = v1272[2] << 8;
                                      v1278 = *v1272;
                                      v1272 += 8;
                                      v1279 = *(v1272 - 7) | ((v1278 | (v1276 << 8)) << 8);
                                      v1280 = *(v1272 - 3) | ((*(v1272 - 4) | ((*(v1272 - 5) | v1277) << 8)) << 8);
                                      v1281 = v1280 ^ v1255;
                                      v1282 = v1279 ^ HIDWORD(v1627) ^ (v1281 - 19032) ^ v1257;
                                      v1283 = (__ROR4__(v1282, 7) + WORD1(v1627) * __ROR4__(v1282 ^ HIDWORD(v1627), 15)) ^ v1281;
                                      v1284 = (v1273 * __ROR4__(v1283 - 1313519016, 9) - __ROR4__(v1283, 10)) ^ v1282;
                                      v1285 = (__ROL4__(v1284, 5) + HIWORD(v1627) * __ROL4__(v1284 ^ v1273, 4)) ^ v1283;
                                      v1286 = (HIDWORD(v1627) - (v1285 ^ 0xB1B54A58)) ^ v1284;
                                      v1287 = (WORD1(v1627) * (v1286 - 19032) - (v1286 >> 6)) ^ v1285;
                                      v1288 = (19032 * (v1273 ^ __ROR4__(v1287, 15))) ^ v1286;
                                      v1289 = (v1273 * (HIWORD(v1627) + __ROR4__(~v1288, 3))) ^ v1287;
                                      v1290 = (v1289 - HIDWORD(v1627) - 19032) ^ v1288;
                                      v1291 = (dwBytes * (v1290 ^ HIWORD(v1627))) ^ __ROR4__(v1290, 10) ^ v1289;
                                      v1292 = __ROR4__(v1291, 3) ^ (v1273 * __ROL4__(v1291 ^ 0x4A58, 6)) ^ v1290;
                                      v1293 = (19032 * (__ROR4__(v1292, 15) - HIWORD(v1627))) ^ v1291;
                                      v1294 = (v1293 >> 15) ^ (19032 * __ROL4__(v1293 - v1273, 3)) ^ (v1293 >> 1) ^ (19032 * (v1293 ^ HIWORD(v1627))) ^ v1292;
                                      v1295 = (WORD1(v1627) * (v1294 - v1273) - (v1294 >> 13)) ^ v1293;
                                      v1296 = __ROR4__(v1295, 11) ^ (v1273 * __ROR4__(-1313519016 - v1295, 9)) ^ v1294;
                                      v1297 = (v1296 + 1313519016 - HIWORD(v1627)) ^ v1295;
                                      v1298 = (19032 * (v1297 ^ WORD1(v1627)) - __ROR4__(v1297, 7)) ^ v1296;
                                      v1299 = (WORD1(v1627) * __ROL4__(v1298 ^ HIWORD(v1627), 4) - __ROR4__(v1298, 16)) ^ v1297;
                                      v1300 = (__ROR4__(v1299, 4) + v1273 * __ROR4__(-1313519016 - v1299, 10)) ^ v1298;
                                      v1301 = __ROR4__(v1300, 9) ^ (HIWORD(v1627) * __ROR4__(v1300 + 1313519016, 4)) ^ v1299;
                                      v1302 = (19032 * __ROL4__(v1301 ^ HIDWORD(v1627), 8) - __ROL4__(v1301, 2)) ^ v1300;
                                      v1303 = (WORD1(v1627) * __ROR4__(HIDWORD(v1627) - v1302, 11) - __ROR4__(v1302, 12)) ^ v1301;
                                      v1304 = (v1303 >> 8) ^ (v1273 * (WORD1(v1627) ^ v1303)) ^ v1302;
                                      v1305 = v1304 ^ HIDWORD(v1627) ^ v1303 ^ 0xB1B54A58;
                                      v1306 = v1275 ^ v1304;
                                      *(v1270 - 4) = v1306;
                                      v1307 = v1271 ^ v1305;
                                      *v1270 = v1307;
                                      v1275 = v1279;
                                      v1308 = __ROR4__(v1306, 8);
                                      v1271 = v1280;
                                      *(v1270 - 5) = v1308;
                                      v1270 += 8;
                                      v1309 = __ROR4__(v1307, 8);
                                      *(v1270 - 9) = v1309;
                                      v1310 = __ROR4__(v1308, 8);
                                      *(v1270 - 14) = v1310;
                                      v1311 = __ROR4__(v1309, 8);
                                      *(v1270 - 10) = v1311;
                                      v1312 = __ROR4__(v1310, 8);
                                      v1313 = __ROR4__(v1311, 8);
                                      *(v1270 - 15) = v1312;
                                      *(v1270 - 11) = v1313;
                                      v1255 = __ROR4__(v1313, 8);
                                      v1257 = __ROR4__(v1312, 8);
                                      --v1274;
                                    }
                                    while ( v1274 );
                                    v1252 = v1542;
                                    v21 = pcchLength;
                                    v1163 = (void *)v1548;
                                    v1164 = v1624;
                                    v1213 = (unsigned __int8 *)v1551;
                                    v1251 = v1628;
                                  }
                                  *(_QWORD *)(v1553 + v1251) = v1252;
                                  v1314 = v1629;
                                  v1590[2] = (HMODULE)v1629;
                                  phModule[5] = (HMODULE)8;
                                  phModule[6] = (HMODULE)160;
                                  v1315 = GetProcessHeap();
                                  v1316 = (unsigned int *)HeapAlloc(v1315, 8u, 0x30uLL);
                                  if ( v1316 )
                                  {
                                    *v1316 = v1314;
                                    v1318 = GetProcessHeap();
                                    v1319 = HeapAlloc(v1318, 8u, v1314);
                                    if ( !v1319 )
                                      goto LABEL_1497;
                                    *((_QWORD *)v1316 + 1) = v1319;
                                    memcpy_0(v1319, (const void *)v1553, v1314);
                                    v1316[4] = 160;
                                    v1320 = GetProcessHeap();
                                    v1321 = HeapAlloc(v1320, 8u, 0xA0uLL);
                                    if ( !v1321 )
                                      goto LABEL_1497;
                                    *((_QWORD *)v1316 + 3) = v1321;
                                    *v1321 = xmmword_180824A80[0];
                                    v1321[1] = xmmword_180824A80[1];
                                    v1321[2] = xmmword_180824A80[2];
                                    v1321[3] = xmmword_180824A80[3];
                                    v1321[4] = xmmword_180824A80[4];
                                    v1321[5] = xmmword_180824A80[5];
                                    v1321[6] = xmmword_180824A80[6];
                                    v1321[7] = xmmword_180824A80[7];
                                    v1321[8] = xmmword_180824A80[8];
                                    v1321[9] = xmmword_180824A80[9];
                                    v1316[8] = 8;
                                    v1322 = GetProcessHeap();
                                    v1323 = HeapAlloc(v1322, 8u, 8uLL);
                                    v1317 = 0;
                                    if ( v1323 )
                                    {
                                      *((_QWORD *)v1316 + 5) = v1323;
                                      *v1323 = qword_180824B28;
                                      v1558 = 0LL;
                                    }
                                    else
                                    {
LABEL_1497:
                                      v1317 = -1073741801;
                                      v1548 = *((_QWORD *)v1316 + 1);
                                      if ( v1548 )
                                      {
                                        v1324 = GetProcessHeap();
                                        HeapFree(v1324, 0, (LPVOID)v1548);
                                        *((_QWORD *)v1316 + 1) = 0LL;
                                      }
                                      v1548 = *((_QWORD *)v1316 + 3);
                                      if ( v1548 )
                                      {
                                        v1325 = GetProcessHeap();
                                        HeapFree(v1325, 0, (LPVOID)v1548);
                                        *((_QWORD *)v1316 + 3) = 0LL;
                                      }
                                      v1548 = *((_QWORD *)v1316 + 5);
                                      if ( v1548 )
                                      {
                                        v1326 = GetProcessHeap();
                                        HeapFree(v1326, 0, (LPVOID)v1548);
                                        *((_QWORD *)v1316 + 5) = 0LL;
                                      }
                                      v1327 = GetProcessHeap();
                                      HeapFree(v1327, 0, v1316);
                                      v1316 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v1317 = -1073741801;
                                    v1316 = 0LL;
                                  }
                                  v1562 = v1316;
                                  v1328 = GetProcessHeap();
                                  HeapFree(v1328, 0, (LPVOID)v1553);
                                  v1329 = v1558;
                                  if ( v1558 )
                                  {
                                    v1548 = *(_QWORD *)(v1558 + 8);
                                    if ( v1548 )
                                    {
                                      v1330 = GetProcessHeap();
                                      HeapFree(v1330, 0, (LPVOID)v1548);
                                      v1329 = v1558;
                                      *(_QWORD *)(v1558 + 8) = 0LL;
                                    }
                                    v1548 = *(_QWORD *)(v1329 + 24);
                                    if ( v1548 )
                                    {
                                      v1331 = GetProcessHeap();
                                      HeapFree(v1331, 0, (LPVOID)v1548);
                                      v1329 = v1558;
                                      *(_QWORD *)(v1558 + 24) = 0LL;
                                    }
                                    v1548 = *(_QWORD *)(v1329 + 40);
                                    if ( v1548 )
                                    {
                                      v1332 = GetProcessHeap();
                                      HeapFree(v1332, 0, (LPVOID)v1548);
                                      *(_QWORD *)(v1558 + 40) = 0LL;
                                    }
                                    v1333 = GetProcessHeap();
                                    HeapFree(v1333, 0, (LPVOID)v1558);
                                    v1562 = v1316;
                                  }
                                  v1250 = v1317 | 0x10000000;
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1334 = *v1316;
                                  v1628 = (size_t)v1316;
                                  LODWORD(v1543) = 4;
                                  v1335 = RtlUIntAdd(4u, v1334, (unsigned int *)&v1543);
                                  if ( v1335 >= 0 )
                                  {
                                    v1335 = RtlUIntAdd(v1543, v1336, (unsigned int *)&v1543);
                                    if ( v1335 >= 0 )
                                    {
                                      v1335 = RtlUIntAdd(v1543, v1316[4], (unsigned int *)&v1543);
                                      if ( v1335 >= 0 )
                                      {
                                        v1335 = RtlUIntAdd(v1543, v1337, (unsigned int *)&v1543);
                                        if ( v1335 >= 0 )
                                        {
                                          v1335 = RtlUIntAdd(v1543, v1316[8], (unsigned int *)&v1543);
                                          if ( v1335 >= 0 )
                                          {
                                            v1338 = v1543;
                                            v1339 = GetProcessHeap();
                                            v1340 = HeapAlloc(v1339, 8u, v1338);
                                            v1629 = (SIZE_T)v1340;
                                            if ( !v1340 )
                                            {
LABEL_1600:
                                              v1250 = -805306345;
                                              goto LABEL_1534;
                                            }
                                            v1553 = (SIZE_T)v1340;
                                            *v1340 = *(_DWORD *)v1628;
                                            v1341 = RtlULongLongAdd((unsigned __int64)v1340, 4LL, &v1553);
                                            v1627 = v1343;
                                            v1316 = (unsigned int *)v1342;
                                            v1562 = v1342;
                                            v1335 = v1341;
                                            if ( v1341 < 0 )
                                              goto LABEL_1529;
                                            memcpy_0((void *)v1553, v1342[1], *(unsigned int *)v1342);
                                            v1335 = RtlULongLongAdd(v1553, *v1316, &v1553);
                                            v1627 = v1629;
                                            v1562 = v1316;
                                            if ( v1335 < 0 )
                                              goto LABEL_1529;
                                            v1344 = v1553;
                                            *(_DWORD *)v1553 = v1316[4];
                                            v1345 = RtlULongLongAdd(v1344, 4LL, &v1553);
                                            v1627 = v1346;
                                            v1335 = v1345;
                                            v1562 = v1316;
                                            if ( v1345 < 0 )
                                              goto LABEL_1529;
                                            memcpy_0((void *)v1553, *((const void **)v1316 + 3), v1316[4]);
                                            v1335 = RtlULongLongAdd(v1553, v1316[4], &v1553);
                                            v1627 = v1629;
                                            v1562 = v1316;
                                            if ( v1335 < 0 )
                                              goto LABEL_1529;
                                            v1347 = v1553;
                                            *(_DWORD *)v1553 = v1316[8];
                                            v1348 = RtlULongLongAdd(v1347, 4LL, &v1553);
                                            v1627 = v1349;
                                            v1335 = v1348;
                                            v1562 = v1316;
                                            if ( v1348 < 0
                                              || (memcpy_0((void *)v1553, *((const void **)v1316 + 5), v1316[8]),
                                                  v1335 = RtlULongLongAdd(v1553, v1316[8], &v1553),
                                                  v1562 = v1316,
                                                  v1627 = v1629,
                                                  v1335 < 0) )
                                            {
LABEL_1529:
                                              v1350 = GetProcessHeap();
                                              HeapFree(v1350, 0, (LPVOID)v1627);
                                            }
                                            else
                                            {
                                              v1626 = v1629;
                                              LODWORD(v1545) = v1543;
                                              v1562 = v1316;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1250 = v1335 | 0x10000000;
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1582 = 8;
                                  v1351 = RtlUIntAdd(8u, v1544, &v1582);
                                  v1250 = v1351 | 0x10000000;
                                  if ( v1351 < 0 )
                                    goto LABEL_1534;
                                  v1354 = (v1582 + 7) & 0xFFFFFFF8;
                                  if ( v1354 < v1582 )
                                  {
                                    v1250 = -1073741675;
                                    goto LABEL_1534;
                                  }
                                  v1583 = (v1582 + 7) & 0xFFFFFFF8;
                                  v1626 = v1353;
                                  v1562 = v1316;
                                  v1250 = RtlUIntAdd(v1354, v1352, &v1583);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1562 = v1316;
                                  v1626 = v1384;
                                  if ( !*(_QWORD *)&v1606[1] )
                                    goto LABEL_1576;
                                  v1562 = v1316;
                                  v1626 = v1384;
                                  if ( v1605 <= 1 )
                                    goto LABEL_1576;
                                  v1385 = *(_QWORD *)&v1606[1];
                                  v1548 = *(_QWORD *)&v1606[1];
                                  do
                                  {
                                    v1250 = RtlULongLongAdd(v1385, 4LL, &v1548);
                                    if ( v1250 < 0 )
                                      goto LABEL_1534;
                                    v1250 = RtlULongLongAdd(v1548, v1386, &v1548);
                                    if ( v1250 < 0 )
                                      goto LABEL_1534;
                                    v1385 = v1548;
                                  }
                                  while ( v1387 == -1 );
                                  LODWORD(v1544) = *(_DWORD *)v1548;
                                  v1250 = RtlULongLongAdd(v1548, 4LL, &v1548);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  if ( !*(_QWORD *)&v1606[1] || v1605 <= 2 )
                                  {
LABEL_1576:
                                    v1250 = -1073741811;
                                    goto LABEL_1534;
                                  }
                                  v1388 = *(_QWORD *)&v1606[1];
                                  v1548 = *(_QWORD *)&v1606[1];
                                  do
                                  {
                                    v1250 = RtlULongLongAdd(v1388, 4LL, &v1548);
                                    if ( v1250 < 0 )
                                      goto LABEL_1534;
                                    v1250 = RtlULongLongAdd(v1548, v1389, &v1548);
                                    if ( v1250 < 0 )
                                      goto LABEL_1534;
                                    v1388 = v1548;
                                  }
                                  while ( (unsigned int)(v1390 + 1) < 2 );
                                  v1250 = RtlULongLongAdd(v1548, 4LL, &v1548);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  LODWORD(v1543) = 4;
                                  v1250 = RtlUIntAdd(4u, v1583, (unsigned int *)&v1543);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1250 = RtlUIntAdd(v1543, v1391, (unsigned int *)&v1543);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1250 = RtlUIntAdd(v1543, v1544, (unsigned int *)&v1543);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1250 = RtlUIntAdd(v1543, 4, (unsigned int *)&v1543);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1250 = RtlUIntAdd(v1543, v1392, (unsigned int *)&v1543);
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
                                  v1394 = v1543;
                                  LODWORD(v1556) = v1543;
                                  if ( (unsigned int)v1543 > 0x400000 )
                                  {
                                    v1250 = -2147418113;
                                    goto LABEL_1534;
                                  }
                                  v1548 = v1393;
                                  v1624 = v1163;
                                  v1558 = (SIZE_T)v1164;
                                  v1628 = (size_t)v1316;
                                  v1395 = GetProcessHeap();
                                  v1396 = HeapAlloc(v1395, 8u, v1394);
                                  if ( !v1396 )
                                    goto LABEL_1600;
                                  lpMem = v1396;
                                  v1397 = v1548;
                                  if ( !v1548 )
                                  {
                                    v1163 = v1624;
                                    v1250 = -2147024809;
                                    lpMem = v1396;
                                    v1562 = (LPVOID)v1628;
LABEL_1617:
                                    v1626 = v1397;
                                    goto LABEL_1534;
                                  }
                                  v1621 = v1545;
                                  v1620[0] = v1548;
                                  v1620[1] = v1396;
                                  v1622 = v1394;
                                  v1623 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1592)
                                    && (v1400 = GetProcAddress(v1592, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v1401 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1400)(134LL, v1620);
                                    v1399 = v1556;
                                    v1250 = v1401 | 0x10000000;
                                    if ( v1401 >= 0 )
                                    {
                                      v1399 = v1622;
                                      v1402 = v1213;
                                      v1403 = v1624;
                                      v1404 = v1164;
                                      v1405 = (void *)v1628;
                                      goto LABEL_1614;
                                    }
                                  }
                                  else
                                  {
                                    v1398 = GetLastError();
                                    v1250 = v1398;
                                    if ( v1398 > 0 )
                                      v1250 = (unsigned __int16)v1398 | 0x80070000;
                                    v1399 = v1556;
                                    if ( v1250 >= 0 )
                                      v1250 = -2147467259;
                                  }
                                  v1626 = v1397;
                                  if ( v1250 == -805306333 )
                                  {
                                    v1250 = -2147024774;
                                    v1163 = v1624;
                                    v1562 = (LPVOID)v1628;
                                    goto LABEL_1534;
                                  }
                                  v1405 = (void *)v1628;
                                  v1404 = v1164;
                                  v1403 = v1624;
                                  v1402 = v1213;
                                  v1562 = (LPVOID)v1628;
                                  v1163 = v1624;
                                  if ( v1250 < 0 )
                                    goto LABEL_1534;
LABEL_1614:
                                  v1553 = 0LL;
                                  v1163 = v1403;
                                  v1213 = v1402;
                                  if ( v1399 < 4 )
                                  {
                                    v1250 = -805306306;
                                    v1164 = (void *)v1558;
LABEL_1616:
                                    v1562 = v1405;
                                    goto LABEL_1617;
                                  }
                                  v1164 = v1404;
                                  v1406 = *(unsigned int *)lpMem;
                                  LODWORD(v1544) = *(_DWORD *)lpMem;
                                  v1558 = (SIZE_T)lpMem + 4;
                                  if ( (char *)lpMem + 4 < lpMem )
                                  {
                                    v1250 = -805306219;
                                    goto LABEL_1616;
                                  }
                                  v1407 = v1397;
                                  v1626 = v1397;
                                  v1408 = (void *)v1628;
                                  v1562 = (LPVOID)v1628;
                                  if ( v1399 - 4 < (unsigned int)v1406 )
                                  {
                                    v1250 = -805306306;
LABEL_1621:
                                    v1562 = (LPVOID)v1628;
LABEL_1622:
                                    v1626 = v1407;
                                    goto LABEL_1534;
                                  }
                                  v1627 = v1406;
                                  v1630 = v1558 + v1406;
                                  if ( v1558 + v1406 < v1558 )
                                  {
                                    v1250 = -805306219;
                                    goto LABEL_1621;
                                  }
                                  if ( (unsigned int)v1406 < 0xFFFFFFFC )
                                  {
                                    if ( v1399 - ((_DWORD)v1406 + 4) < 4 )
                                    {
LABEL_1626:
                                      v1250 = -805306306;
                                      goto LABEL_1534;
                                    }
                                    v1409 = *(unsigned int *)v1630;
                                    v1410 = v1630 + 4;
                                    LODWORD(v1543) = *(_DWORD *)v1630;
                                    if ( v1630 + 4 >= v1630 )
                                    {
                                      v1626 = v1407;
                                      v1562 = (LPVOID)v1628;
                                      LODWORD(v1545) = v1406 + 8;
                                      if ( (int)v1406 + 8 < (unsigned int)(v1406 + 4) )
                                        goto LABEL_1749;
                                      if ( v1399 - (unsigned int)v1545 < (unsigned int)v1409 )
                                        goto LABEL_1626;
                                      v1631 = v1409;
                                      if ( v1409 + v1410 < v1410 )
                                        goto LABEL_1750;
                                      v1411 = v1545;
                                      v1626 = v1407;
                                      v1562 = (LPVOID)v1628;
                                      LODWORD(v1545) = v1409 + v1545;
                                      if ( (unsigned int)v1545 < v1411 )
                                        goto LABEL_1749;
                                      if ( v1399 - (unsigned int)v1545 < 4 )
                                        goto LABEL_1626;
                                      v1412 = *(_DWORD *)(v1409 + v1410);
                                      LODWORD(v1556) = v1412;
                                      v1561 = v1410 + v1409 + 4;
                                      if ( v1561 < v1410 + v1409 )
                                        goto LABEL_1750;
                                      v1413 = v1545;
                                      v1626 = v1407;
                                      v1562 = (LPVOID)v1628;
                                      LODWORD(v1545) = v1545 + 4;
                                      if ( (unsigned int)v1545 < v1413 )
                                      {
LABEL_1749:
                                        v1562 = (LPVOID)v1628;
                                        v1250 = -805306219;
                                        v1415 = v1407;
                                        goto LABEL_1642;
                                      }
                                      v1566 = lpMem;
                                      v1628 = v1407;
                                      if ( v1399 - (unsigned int)v1545 < v1412 )
                                        goto LABEL_1626;
                                      v1414 = v1545;
                                      LODWORD(v1545) = v1412 + v1545;
                                      if ( (unsigned int)v1545 >= v1414 )
                                      {
                                        v1624 = v1164;
                                        lpMem = v1566;
                                        v1626 = v1407;
                                        v1551 = (size_t)v1213;
                                        v1548 = (size_t)v1163;
                                        v1562 = v1408;
                                        if ( v1399 != (_DWORD)v1545 )
                                        {
                                          lpMem = v1566;
                                          v1250 = -805306306;
                                          v1562 = v1408;
                                          v1626 = v1407;
                                          goto LABEL_1534;
                                        }
                                        if ( (unsigned int)v1406 + v1412 + (_DWORD)v1409 + 12LL != v1399 )
                                        {
                                          v1250 = -805306306;
LABEL_1641:
                                          lpMem = v1566;
                                          v1415 = v1628;
                                          v1562 = v1408;
LABEL_1642:
                                          v1626 = v1415;
                                          goto LABEL_1534;
                                        }
                                        v1416 = GetProcessHeap();
                                        v1417 = (SIZE_T)HeapAlloc(v1416, 8u, 0x30uLL);
                                        v1545 = v1417;
                                        if ( !v1417 )
                                        {
                                          v1250 = -805306345;
                                          goto LABEL_1641;
                                        }
                                        v1418 = 0;
                                        if ( v1558 )
                                        {
                                          *(_DWORD *)v1417 = v1544;
                                          v1419 = GetProcessHeap();
                                          v1420 = HeapAlloc(v1419, 8u, v1627);
                                          if ( !v1420 )
                                            goto LABEL_1655;
                                          *(_QWORD *)(v1545 + 8) = v1420;
                                          memcpy_0(v1420, (const void *)v1558, v1627);
                                          v1417 = v1545;
                                          v1421 = v1561;
                                        }
                                        else
                                        {
                                          v1421 = v1561;
                                          *(_DWORD *)v1417 = 0;
                                          v1561 = v1421;
                                          *(_QWORD *)(v1417 + 8) = 0LL;
                                        }
                                        v1551 = (size_t)v1213;
                                        v1548 = (size_t)v1163;
                                        v1624 = v1164;
                                        v1562 = v1408;
                                        v1545 = v1417;
                                        if ( v1630 == -4LL )
                                        {
                                          v1425 = v1626;
                                          v1424 = lpMem;
                                          *(_DWORD *)(v1417 + 16) = 0;
                                          *(_QWORD *)(v1417 + 24) = 0LL;
LABEL_1653:
                                          if ( v1421 )
                                          {
                                            v1426 = (unsigned int)v1556;
                                            *(_DWORD *)(v1417 + 32) = v1556;
                                            v1427 = v1426;
                                            v1559 = v1426;
                                            v1428 = GetProcessHeap();
                                            v1429 = HeapAlloc(v1428, 8u, v1427);
                                            if ( !v1429 )
                                              goto LABEL_1655;
                                            *(_QWORD *)(v1545 + 40) = v1429;
                                            v1418 = 0;
                                            memcpy_0(v1429, (const void *)v1561, v1559);
                                            v1424 = lpMem;
                                            v1425 = v1626;
                                            v1417 = v1545;
                                            v1562 = v1408;
                                            v1624 = v1164;
                                            v1548 = (size_t)v1163;
                                            v1551 = (size_t)v1213;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v1417 + 32) = 0;
                                            *(_QWORD *)(v1417 + 40) = 0LL;
                                          }
                                          v1553 = v1417;
                                          goto LABEL_1665;
                                        }
                                        *(_DWORD *)(v1417 + 16) = v1543;
                                        v1422 = GetProcessHeap();
                                        v1423 = HeapAlloc(v1422, 8u, v1631);
                                        if ( v1423 )
                                        {
                                          *(_QWORD *)(v1545 + 24) = v1423;
                                          v1418 = 0;
                                          memcpy_0(v1423, (const void *)(v1630 + 4), v1631);
                                          v1417 = v1545;
                                          v1421 = v1561;
                                          v1424 = lpMem;
                                          v1425 = v1626;
                                          v1562 = v1408;
                                          v1624 = v1164;
                                          v1548 = (size_t)v1163;
                                          v1551 = (size_t)v1213;
                                          goto LABEL_1653;
                                        }
LABEL_1655:
                                        v1418 = -1073741801;
                                        v1430 = v1545;
                                        v1559 = *(_QWORD *)(v1545 + 8);
                                        if ( v1559 )
                                        {
                                          v1431 = GetProcessHeap();
                                          HeapFree(v1431, 0, (LPVOID)v1559);
                                          v1430 = v1545;
                                          *(_QWORD *)(v1545 + 8) = 0LL;
                                        }
                                        v1559 = *(_QWORD *)(v1430 + 24);
                                        if ( v1559 )
                                        {
                                          v1432 = GetProcessHeap();
                                          HeapFree(v1432, 0, (LPVOID)v1559);
                                          v1430 = v1545;
                                          *(_QWORD *)(v1545 + 24) = 0LL;
                                        }
                                        v1559 = *(_QWORD *)(v1430 + 40);
                                        if ( v1559 )
                                        {
                                          v1433 = GetProcessHeap();
                                          HeapFree(v1433, 0, (LPVOID)v1559);
                                          *(_QWORD *)(v1545 + 40) = 0LL;
                                        }
                                        v1434 = GetProcessHeap();
                                        HeapFree(v1434, 0, (LPVOID)v1545);
                                        v1425 = v1626;
                                        v1424 = lpMem;
                                        v1417 = v1553;
LABEL_1665:
                                        v1558 = v1425;
                                        v1629 = (SIZE_T)v1163;
                                        v1630 = (SIZE_T)v1408;
                                        v1555 = v1424;
                                        v1435 = 0LL;
                                        LODWORD(v1544) = v1418;
                                        if ( v1418 < 0 )
                                        {
                                          v1559 = 0LL;
                                          v1562 = v1408;
                                          lpMem = v1424;
                                          v1624 = v1164;
                                          v1548 = (size_t)v1163;
                                          v1551 = (size_t)v1213;
                                          v1626 = v1425;
                                          if ( v1417 )
                                          {
                                            v1436 = (_QWORD *)v1553;
                                            v1437 = *(void **)(v1553 + 8);
                                            if ( v1437 )
                                            {
                                              v1438 = GetProcessHeap();
                                              HeapFree(v1438, 0, v1437);
                                              v1436[1] = 0LL;
                                            }
                                            v1439 = (void *)v1436[3];
                                            if ( v1439 )
                                            {
                                              v1440 = GetProcessHeap();
                                              HeapFree(v1440, 0, v1439);
                                              v1436[3] = 0LL;
                                            }
                                            v1441 = (void *)v1436[5];
                                            if ( v1441 )
                                            {
                                              v1442 = GetProcessHeap();
                                              HeapFree(v1442, 0, v1441);
                                              v1436[5] = 0LL;
                                            }
                                            v1443 = GetProcessHeap();
                                            HeapFree(v1443, 0, v1436);
                                            v1435 = 0LL;
                                            v1408 = (void *)v1630;
                                            v1418 = v1544;
                                            lpMem = v1555;
                                            v1559 = 0LL;
                                            v1163 = (void *)v1629;
                                            v1626 = v1558;
                                            v1562 = (LPVOID)v1630;
                                            v1624 = v1164;
                                            v1548 = v1629;
                                            v1551 = (size_t)v1213;
                                          }
                                        }
                                        else
                                        {
                                          v1435 = (unsigned int *)v1417;
                                          v1559 = v1417;
                                        }
                                        v1250 = v1418 | 0x10000000;
                                        if ( v1250 >= 0 )
                                        {
                                          if ( !v1435 || (v1558 = *((_QWORD *)v1435 + 1)) == 0 || !*v1435 )
                                          {
                                            v1250 = -805306355;
                                            goto LABEL_1534;
                                          }
                                          v1628 = *v1435 - 8LL;
                                          v1444 = v1628;
                                          v1445 = DirectUI::HAlloc((DirectUI *)v1628);
                                          v1447 = 0;
                                          Src = v1445;
                                          v1448 = (DirectUI *)v1445;
                                          if ( !v1445 )
                                            goto LABEL_1704;
                                          v1449 = v1558;
                                          LOBYTE(v1446) = 0;
                                          v1450 = v1559;
                                          v1627 = (SIZE_T)v1445;
                                          v1451 = v1444 & 7;
                                          v1630 = v1444 & 7;
                                          v1629 = 0x7F1137FAB69605ELL;
                                          v1553 = v1558;
                                          if ( (v1444 & 7) != 0 )
                                          {
                                            v1452 = 0;
                                            LODWORD(v1544) = 0;
                                            if ( v1451 )
                                            {
                                              v1453 = 0;
                                              v1454 = 0;
                                              v1455 = (unsigned __int8 *)v1553;
                                              do
                                              {
                                                v1456 = *v1455++;
                                                if ( (unsigned int)v1453 >= 4 )
                                                {
                                                  v1457 = v1544;
                                                  v1454 |= v1456 << v1570;
                                                }
                                                else
                                                {
                                                  v1457 = (v1456 << (v1570 - 32)) | v1544;
                                                  LODWORD(v1544) = v1457;
                                                }
                                                v1570 -= 8;
                                                ++v1453;
                                              }
                                              while ( v1453 < (int)v1630 );
                                              v1572 = v1454;
                                              v1458 = v1454;
                                              v1553 = (SIZE_T)v1455;
                                              v21 = pcchLength;
                                              v1447 = v1457 ^ 0x92F65A5;
                                              v1459 = v1458 ^ 0x699A899C;
                                              v1562 = v1408;
                                              LODWORD(v1543) = 0;
                                              v1460 = v1457 ^ 0x92F65A5;
                                              v1448 = (DirectUI *)Src;
                                              v1446 = v1459;
                                              v1461 = 0;
                                              v1462 = Src;
                                              v1451 = v1630;
                                              v1624 = v1164;
                                              v1548 = (size_t)v1163;
                                              v1551 = (size_t)v1213;
                                              do
                                              {
                                                v1627 = (SIZE_T)(v1462 + 1);
                                                if ( v1461 >= 4 )
                                                {
                                                  v1446 = (unsigned int)__ROL4__(v1446, 8);
                                                  v1463 = v1446;
                                                }
                                                else
                                                {
                                                  v1460 = __ROL4__(v1460, 8);
                                                  v1463 = v1460;
                                                }
                                                *v1462 = v1463;
                                                ++v1461;
                                                v1462 = (_BYTE *)v1627;
                                              }
                                              while ( v1461 < (int)v1451 );
                                              LOBYTE(v1446) = 0;
                                              v1464 = v1627;
                                              v1408 = v1562;
                                              v1450 = v1559;
                                              if ( v1451 > 4 )
                                              {
                                                v1452 = v1459 >> (8 * (8 - v1451)) << (8 * (8 - v1451));
                                                v1464 = v1627;
LABEL_1695:
                                                v1449 = v1553;
                                                goto LABEL_1696;
                                              }
                                              v1452 = 0;
                                              if ( v1451 >= 4 )
                                                goto LABEL_1695;
                                              v1449 = v1553;
                                            }
                                            else
                                            {
                                              v1447 = 154101157;
                                              LODWORD(v1544) = 0;
                                              v1572 = 0;
                                            }
                                            v1447 = v1447 >> (8 * (4 - v1451)) << (8 * (4 - v1451));
                                            v1464 = v1627;
                                          }
                                          else
                                          {
                                            v1464 = (SIZE_T)v1448;
                                            LODWORD(v1544) = 0;
                                            v1452 = 0;
                                          }
LABEL_1696:
                                          v1553 = v1628 >> 3;
                                          if ( v1628 >> 3 )
                                          {
                                            v1465 = HIDWORD(v1629);
                                            v1466 = (_BYTE *)(v1464 + 7);
                                            LODWORD(v1446) = v1544;
                                            v1467 = (unsigned __int8 *)(v1449 + 2);
                                            v1468 = v1553;
                                            v1469 = WORD1(v1629);
                                            LODWORD(v1543) = WORD2(v1629);
                                            v1470 = WORD2(v1629);
                                            LODWORD(v1545) = 24670;
                                            do
                                            {
                                              v1471 = *(v1467 - 1) | (*(v1467 - 2) << 8);
                                              v1472 = v1467[2] << 8;
                                              v1473 = *v1467;
                                              v1467 += 8;
                                              v1474 = *(v1467 - 7) | ((v1473 | (v1471 << 8)) << 8);
                                              v1475 = v1474 ^ v1447;
                                              v1476 = *(v1467 - 3) | ((*(v1467 - 4) | ((*(v1467 - 5) | v1472) << 8)) << 8);
                                              v1477 = v1465 ^ v1475 ^ v1476 ^ v1452 ^ 0xAB69605E;
                                              v1478 = (__ROL4__(v1477, 10) + v1470 * __ROL4__(v1477 + 1419157410, 5)) ^ v1475;
                                              v1479 = (v1469 * __ROR4__(v1478 + v1465, 9) - __ROL4__(v1478, 2)) ^ v1477;
                                              v1480 = (v1545 * (v1479 - v1470) - (v1479 >> 13)) ^ v1478;
                                              v1481 = (HIWORD(v1629) * __ROL4__(v1469 ^ v1480, 6) - __ROL4__(v1480, 2)) ^ v1479;
                                              v1482 = (v1465 - (v1481 ^ 0xAB69605E)) ^ v1480;
                                              v1483 = (v1469 * (v1470 ^ v1482)) ^ __ROR4__(v1482, 6) ^ v1481;
                                              v1484 = (__ROL4__(v1483, 2) + v1545 * __ROR4__(v1483 + v1465, 15)) ^ v1482;
                                              v1485 = (HIWORD(v1629) * __ROR4__(v1484 + 1419157410, 14)
                                                     - __ROL4__(v1484, 8)) ^ v1483;
                                              v1486 = __ROR4__(v1485, 10) ^ (v1470 * __ROR4__(v1485 ^ 0xAB69605E, 12)) ^ v1484;
                                              v1487 = (v1486 >> 10) ^ (v1469 * (HIWORD(v1629) ^ v1486)) ^ v1485;
                                              v1488 = (HIWORD(v1629) * (v1545 + __ROR4__(~v1487, 5))) ^ v1486;
                                              v1489 = (v1488 - HIWORD(v1629)) ^ 0xAB69605E ^ v1487;
                                              v1490 = ((v1489 >> 2) + v1470 * __ROL4__(HIWORD(v1629) ^ v1489, 2)) ^ v1488;
                                              v1491 = (__ROL4__(v1490, 7) + v1469 * __ROR4__(v1490 - v1465, 6)) ^ v1489;
                                              v1492 = (v1545 * (v1470 ^ v1491) + __ROR4__(v1491, 9)) ^ v1490;
                                              v1493 = (__ROL4__(v1492, 7) + HIWORD(v1629) * __ROL4__(v1469 ^ v1492, 5)) ^ v1491;
                                              v1494 = v1465 ^ v1493 ^ 0xAB69605E ^ v1492;
                                              v1495 = (v1470 * (__ROR4__(v1494, 3) - v1469)) ^ v1493;
                                              v1496 = (v1545 * __ROR4__(v1495 - v1465, 1) - __ROR4__(v1495, 6)) ^ v1494;
                                              v1497 = (__ROL4__(v1496, 14)
                                                     + HIWORD(v1629) * __ROL4__(v1496 - 1419157410, 3)) ^ v1495;
                                              v1498 = (v1470 * __ROL4__(v1497 - 1419157410, 15) - __ROR4__(v1497, 14)) ^ v1496;
                                              v1499 = (v1498 >> 3) ^ (v1469 * (v1545 ^ v1498)) ^ v1497;
                                              v1500 = v1572 ^ v1499;
                                              v1572 = v1476;
                                              v1501 = v1446 ^ __ROL4__(v1499, 2) ^ (v1545 * __ROL4__(v1465 ^ v1499, 4));
                                              v1446 = v1474;
                                              v1502 = v1501 ^ v1498;
                                              *(v1466 - 4) = v1502;
                                              *v1466 = v1500;
                                              v1466 += 8;
                                              v1503 = __ROR4__(v1502, 8);
                                              *(v1466 - 13) = v1503;
                                              v1504 = __ROR4__(v1500, 8);
                                              *(v1466 - 9) = v1504;
                                              v1505 = __ROR4__(v1503, 8);
                                              *(v1466 - 14) = v1505;
                                              v1506 = __ROR4__(v1504, 8);
                                              *(v1466 - 10) = v1506;
                                              v1507 = __ROR4__(v1505, 8);
                                              v1508 = __ROR4__(v1506, 8);
                                              *(v1466 - 15) = v1507;
                                              *(v1466 - 11) = v1508;
                                              v1452 = __ROR4__(v1508, 8);
                                              v1447 = __ROR4__(v1507, 8);
                                              --v1468;
                                            }
                                            while ( v1468 );
                                            LOBYTE(v1446) = 0;
                                            v21 = pcchLength;
                                            v1163 = (void *)v1548;
                                            v1164 = v1624;
                                            v1213 = (unsigned __int8 *)v1551;
                                            v1408 = v1562;
                                            v1450 = v1559;
                                            v1448 = (DirectUI *)Src;
                                          }
                                          for ( i = 0LL; i < v1628; ++i )
                                            LOBYTE(v1446) = *((_BYTE *)v1448 + i) ^ v1446;
                                          v1510 = v1450;
                                          v1511 = lpMem;
                                          v1627 = (SIZE_T)lpMem;
                                          v1548 = v1626;
                                          v1562 = v1408;
                                          v1559 = v1450;
                                          if ( (unsigned __int8)v1446 != *(_QWORD *)(v1628 + v1558) )
                                          {
                                            DirectUI::HFree(v1448, (void *)v1446);
LABEL_1704:
                                            v1250 = -805306367;
                                            Src = 0LL;
                                            goto LABEL_1534;
                                          }
                                          v1558 = (SIZE_T)v1448;
                                          LODWORD(v1544) = 0;
                                          if ( (unsigned int)v1628 >= 4 )
                                          {
                                            LODWORD(pcchLength) = *(_DWORD *)v1448;
                                            v1512 = RtlULongLongAdd((unsigned __int64)v1448, 4LL, &v1558);
                                            Src = v1513;
                                            v1626 = v1548;
                                            v1559 = v1514;
                                            lpMem = v1511;
                                            v1562 = v1408;
                                            if ( v1512 < 0 )
                                              goto LABEL_1748;
                                            v1515 = RtlUIntAdd(0, 4, (unsigned int *)&v1544);
                                            v1516 = v1548;
                                            v1512 = v1515;
                                            v1626 = v1548;
                                            Src = v1448;
                                            v1559 = v1510;
                                            lpMem = v1511;
                                            v1562 = v1408;
                                            if ( v1515 < 0 )
                                              goto LABEL_1748;
                                            if ( (unsigned int)(v1628 - v1544) < 4 )
                                              goto LABEL_1714;
                                            LODWORD(v1543) = *(_DWORD *)v1558;
                                            v1512 = RtlULongLongAdd(v1558, 4LL, &v1558);
                                            Src = v1517;
                                            v1626 = v1548;
                                            v1559 = v1518;
                                            lpMem = v1511;
                                            v1562 = v1408;
                                            if ( v1512 < 0 )
                                              goto LABEL_1748;
                                            v1519 = RtlUIntAdd(v1544, 4, (unsigned int *)&v1544);
                                            v1516 = v1548;
                                            v1512 = v1519;
                                            v1626 = v1548;
                                            Src = v1448;
                                            v1559 = v1510;
                                            lpMem = v1511;
                                            v1562 = v1408;
                                            if ( v1519 < 0 )
                                              goto LABEL_1748;
                                            if ( (int)v1628 - (int)v1544 < (unsigned int)v1543 )
                                            {
LABEL_1714:
                                              lpMem = v1511;
                                              v1626 = v1516;
LABEL_1746:
                                              Src = v1448;
                                              v1559 = v1510;
                                              v1562 = v1408;
                                              goto LABEL_1747;
                                            }
                                            v1512 = RtlUIntAdd(v1544, v1543, (unsigned int *)&v1544);
                                            Src = v1448;
                                            v1626 = v1548;
                                            v1559 = v1510;
                                            lpMem = v1511;
                                            v1562 = v1408;
                                            if ( v1512 < 0 )
                                              goto LABEL_1748;
                                            v1553 = (unsigned int)v1543;
                                            if ( (unsigned __int64)v1448 + (unsigned int)v1628 >= (unsigned int)v1543
                                                                                                + v1558
                                              && (unsigned __int64)v1448
                                               + (unsigned int)v1628
                                               - (unsigned __int64)(unsigned int)v1543
                                               - v1558 < 8 )
                                            {
                                              Src = v1448;
                                              v1628 = 0LL;
                                              v1512 = 0;
                                              LODWORD(v1544) = 0;
                                              v1626 = v1548;
                                              v1559 = v1510;
                                              lpMem = v1511;
                                              v1562 = v1408;
                                              if ( !v1558 )
                                              {
LABEL_1733:
                                                if ( (_DWORD)v1543 )
                                                {
                                                  v1530 = GetProcessHeap();
                                                  v1531 = v1553;
                                                  v1512 = 0;
                                                  v1532 = HeapAlloc(v1530, 8u, v1553);
                                                  if ( !v1532 )
                                                  {
                                                    v1512 = -1073741801;
                                                    goto LABEL_1748;
                                                  }
                                                }
                                                else
                                                {
                                                  v1531 = v1553;
                                                  v1532 = (void *)v1628;
                                                }
                                                if ( v1558 )
                                                  memcpy_0(v1532, (const void *)v1558, v1531);
                                                LODWORD(v1607[0]) = v1544;
                                                v1607[1] = v1532;
                                                if ( v1512 < 0 || (_DWORD)pcchLength == LODWORD(v1607[0]) )
                                                  goto LABEL_1748;
LABEL_1747:
                                                v1512 = -1073741762;
                                                goto LABEL_1748;
                                              }
                                              v1630 = v1558;
                                              v1512 = RtlULongLongAdd(v1558, v1553, (unsigned __int64 *)&v1555);
                                              Src = v1520;
                                              v1626 = v1548;
                                              v1559 = v1521;
                                              lpMem = v1511;
                                              v1562 = v1408;
                                              if ( v1512 >= 0 )
                                              {
                                                v1522 = (LPVOID)v1630;
                                                Src = v1520;
                                                v1559 = v1521;
                                                lpMem = v1511;
                                                v1562 = v1408;
                                                v1626 = v1548;
                                                if ( v1630 < (unsigned __int64)v1555 )
                                                {
                                                  v1523 = v1627;
                                                  v1524 = v1520;
                                                  Src = v1520;
                                                  lpMem = (LPVOID)v1627;
                                                  v1559 = v1521;
                                                  v1562 = v1408;
                                                  v1626 = v1548;
                                                  while ( 1 )
                                                  {
                                                    v1631 = v1523;
                                                    v1561 = v1521;
                                                    v1512 = RtlULongLongAdd((unsigned __int64)v1522, 4LL, &v1568);
                                                    if ( v1512 < 0 )
                                                      goto LABEL_1748;
                                                    if ( v1568 > (unsigned __int64)v1555 )
                                                      goto LABEL_1737;
                                                    v1512 = RtlUIntAdd(v1526, *v1525, (unsigned int *)&v1545);
                                                    if ( v1512 < 0 )
                                                      goto LABEL_1748;
                                                    v1527 = RtlULongLongAdd(
                                                              v1630,
                                                              (unsigned int)v1545,
                                                              (unsigned __int64 *)&v1566);
                                                    v1559 = v1529;
                                                    v1512 = v1527;
                                                    v1523 = v1631;
                                                    lpMem = (LPVOID)v1631;
                                                    Src = v1524;
                                                    v1562 = v1408;
                                                    v1626 = v1528;
                                                    if ( v1527 < 0 )
                                                      goto LABEL_1748;
                                                    v1522 = v1566;
                                                    v1630 = (SIZE_T)v1566;
                                                    Src = v1524;
                                                    v1562 = v1408;
                                                    v1626 = v1528;
                                                    if ( v1566 > v1555 )
                                                    {
                                                      v1512 = -1073741811;
                                                      v1559 = v1561;
                                                      lpMem = (LPVOID)v1631;
                                                      goto LABEL_1748;
                                                    }
                                                    LODWORD(v1544) = v1544 + 1;
                                                    v1521 = v1561;
                                                    v1559 = v1561;
                                                    lpMem = (LPVOID)v1631;
                                                    if ( v1566 >= v1555 )
                                                    {
                                                      v1559 = v1561;
                                                      Src = v1524;
                                                      lpMem = (LPVOID)v1631;
                                                      v1562 = v1408;
                                                      v1626 = v1528;
                                                      break;
                                                    }
                                                  }
                                                }
                                                if ( v1522 != v1555 )
                                                {
LABEL_1737:
                                                  v1512 = -1073741811;
                                                  goto LABEL_1748;
                                                }
                                                goto LABEL_1733;
                                              }
LABEL_1748:
                                              v1250 = v1512 | 0x10000000;
                                              goto LABEL_1534;
                                            }
                                            lpMem = v1511;
                                          }
                                          v1626 = v1548;
                                          goto LABEL_1746;
                                        }
LABEL_1534:
                                        if ( !v1213 )
                                          goto LABEL_1536;
                                        goto LABEL_1535;
                                      }
                                    }
                                  }
LABEL_1750:
                                  v1250 = -805306219;
                                  v1562 = v1408;
                                  goto LABEL_1622;
                                }
                                v1257 = v1257 >> (8 * (4 - v1258)) << (8 * (4 - v1258));
                              }
                              else
                              {
                                v1255 = v1264 >> (8 * (8 - v1258)) << (8 * (8 - v1258));
                              }
                              v1254 = v1630;
                              goto LABEL_1488;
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
LABEL_1339:
          v1179 = *(void **)&v1606[1];
          v1606[0] = 0;
          v1605 = 0;
          if ( *(_QWORD *)&v1606[1] )
          {
            v1180 = GetProcessHeap();
            HeapFree(v1180, 0, v1179);
            *(_QWORD *)&v1606[1] = 0LL;
          }
          v1181 = v1607[1];
          v1607[0] = 0LL;
          if ( v1607[1] )
          {
            v1182 = GetProcessHeap();
            HeapFree(v1182, 0, v1181);
            v1607[1] = 0LL;
          }
          if ( v1163 )
          {
            v1183 = GetProcessHeap();
            HeapFree(v1183, 0, v1163);
          }
          if ( v1164 )
          {
            v1184 = GetProcessHeap();
            HeapFree(v1184, 0, v1164);
          }
          goto LABEL_1754;
        }
        v771 = v776;
        *v776 = xmmword_180824B30[0];
        v776[1] = xmmword_180824B30[1];
        v776[2] = xmmword_180824B30[2];
        v776[3] = xmmword_180824B30[3];
        v776[4] = xmmword_180824B30[4];
        v776[5] = xmmword_180824B30[5];
        v776[6] = xmmword_180824B30[6];
        v776[7] = xmmword_180824B30[7];
        v776[8] = xmmword_180824B30[8];
        v776[9] = xmmword_180824B30[9];
        v777 = GetProcessHeap();
        v778 = HeapAlloc(v777, 8u, 8uLL);
        v779 = (size_t)v778;
        if ( !v778 )
        {
          v21 = -1073741801;
LABEL_1151:
          LODWORD(pcchLength) = v21;
          goto LABEL_1152;
        }
        *v778 = qword_180824B20;
        v1562 = (LPVOID)__rdtsc();
        LODWORD(v1543) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          v774 = (void *)v779;
          goto LABEL_1152;
        }
        v780 = RtlUIntAdd(0, v1545, (unsigned int *)&v1543);
        v21 = v780 | 0x10000000;
        v774 = (void *)v779;
        LODWORD(pcchLength) = v780 | 0x10000000;
        if ( v780 < 0 )
          goto LABEL_1152;
        LODWORD(pcchLength) = RtlUIntAdd(v781, 160, (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1152;
        v782 = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
        v21 = v784 | v782;
        LODWORD(pcchLength) = v784 | v782;
        if ( (v784 | v782) < 0 )
          goto LABEL_1152;
        LODWORD(pcchLength) = RtlUIntAdd(v783, v783 + 4, (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1152;
        v785 = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
        v21 = v787 | v785;
        LODWORD(pcchLength) = v787 | v785;
        if ( (v787 | v785) < 0 )
          goto LABEL_1152;
        LODWORD(pcchLength) = RtlUIntAdd(v786, v786 + 4, (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1152;
        v788 = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
        v21 = v788 | 0x10000000;
        LODWORD(pcchLength) = v788 | 0x10000000;
        if ( v788 < 0 )
          goto LABEL_1152;
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v789, &v1626) < 0 )
        {
          v21 = -1073741762;
          goto LABEL_1151;
        }
        LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * ((int)v1626 + 1), (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1152;
        v790 = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
        v21 = v790 | 0x10000000;
        LODWORD(pcchLength) = v790 | 0x10000000;
        if ( v790 < 0 )
          goto LABEL_1152;
        LODWORD(pcchLength) = RtlUIntAdd(v791, v791, (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1152;
        v792 = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
        v21 = v794 | v792;
        LODWORD(pcchLength) = v794 | v792;
        if ( (v794 | v792) < 0 )
          goto LABEL_1152;
        LODWORD(pcchLength) = RtlUIntAdd(v793, v793, (unsigned int *)&v1545);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1152;
        v795 = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
        v21 = v796 | v795;
        LODWORD(pcchLength) = v796 | v795;
        if ( (v796 | v795) < 0 )
          goto LABEL_1152;
        v1603[0] = v1543;
        v797 = v1543;
        v798 = GetProcessHeap();
        v799 = HeapAlloc(v798, 8u, v797);
        if ( !v799 )
        {
          v21 = -1073741801;
          LODWORD(pcchLength) = -1073741801;
          v772 = 0;
          goto LABEL_1318;
        }
        *(_QWORD *)&v1603[1] = v799;
        v1602 = 0;
        v1626 = v779;
        v1559 = (SIZE_T)v799;
        v800 = v1560;
        v1624 = v771;
        lpMem = v1560;
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v1552);
        v21 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_1394;
        if ( v803 + 2 > (_DWORD *)((char *)v803 + v1603[0]) )
        {
          v21 = -1073741789;
          v772 = v802;
          LODWORD(pcchLength) = -1073741789;
          goto LABEL_1318;
        }
        v804 = v1552;
        *v803 = 4;
        *v804 = 0;
        v805 = ++v1602;
        if ( !v801 )
          goto LABEL_910;
        if ( *(_QWORD *)&v1603[1] )
        {
          v809 = *(int **)&v1603[1];
          v1551 = *(_QWORD *)&v1603[1];
          LODWORD(v1543) = 0;
          if ( v805 )
          {
            do
            {
              v21 = RtlUIntAdd(4u, *v809, (unsigned int *)&v1545);
              LODWORD(pcchLength) = v21;
              if ( v21 < 0 )
                goto LABEL_924;
              v21 = RtlULongLongAdd(v810, (unsigned int)v1545, &v1551);
              LODWORD(pcchLength) = v21;
              if ( v21 < 0 )
                goto LABEL_924;
              v809 = (int *)v1551;
              LODWORD(v1543) = v1543 + 1;
            }
            while ( (unsigned int)v1543 < v811 );
            v1626 = (size_t)v774;
            v1624 = v771;
            lpMem = v800;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v809, 4LL, (unsigned __int64 *)&v1552);
          v21 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)v813 + v812 + 4 > *(_QWORD *)&v1603[1] + (unsigned __int64)v1603[0] )
            {
LABEL_939:
              v21 = -1073741789;
              goto LABEL_1406;
            }
            *v813 = v812;
            memcpy_0(v1552, v771, v812);
            v807 = 0LL;
            v808 = v1602;
            goto LABEL_915;
          }
          v807 = 0LL;
        }
        else
        {
          LODWORD(pcchLength) = RtlUIntAdd(4u, v801, (unsigned int *)&v1543);
          v21 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_1407:
            v772 = v1544;
            goto LABEL_1318;
          }
          v806 = RtlUIntAdd(v1603[0], v1543, v1603);
          v808 = v1602;
          v21 = v806;
          LODWORD(pcchLength) = v806;
          if ( v806 >= 0 )
          {
LABEL_915:
            v1602 = ++v808;
            goto LABEL_927;
          }
        }
        if ( v21 < 0 )
          goto LABEL_1394;
LABEL_927:
        if ( v774 )
        {
          if ( *(_QWORD *)&v1603[1] == v807 )
          {
            v814 = 0LL;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (unsigned int *)&v1543);
            v21 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
LABEL_1152:
              v772 = 0;
              goto LABEL_1318;
            }
            v815 = RtlUIntAdd(v1603[0], v1543, v1603);
            v816 = v1602;
            v21 = v815;
            LODWORD(pcchLength) = v815;
            if ( v815 >= 0 )
              goto LABEL_931;
LABEL_942:
            if ( v21 < 0 )
              goto LABEL_1394;
LABEL_943:
            if ( *(_QWORD *)&v1603[1] )
            {
              v824 = *(int **)&v1603[1];
              v1551 = *(_QWORD *)&v1603[1];
              LODWORD(v1543) = 0;
              if ( v816 )
              {
                do
                {
                  v21 = RtlUIntAdd(4u, *v824, (unsigned int *)&v1545);
                  LODWORD(pcchLength) = v21;
                  if ( v21 < 0 )
                    goto LABEL_924;
                  v21 = RtlULongLongAdd(v825, (unsigned int)v1545, &v1551);
                  LODWORD(pcchLength) = v21;
                  if ( v21 < 0 )
                    goto LABEL_924;
                  v824 = (int *)v1551;
                  LODWORD(v1543) = v1543 + 1;
                }
                while ( (unsigned int)v1543 < v826 );
                v1626 = (size_t)v774;
                v814 = 0LL;
                v1624 = v771;
                lpMem = v800;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v1552);
              v21 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v827 + 3) > *(_QWORD *)&v1603[1] + (unsigned __int64)v1603[0] )
                  goto LABEL_1392;
                v828 = v1552;
                v829 = v1562;
                *v827 = 8;
                *v828 = v829;
                v823 = v1602;
                goto LABEL_946;
              }
            }
            else
            {
              LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (unsigned int *)&v1543);
              v21 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_1394;
              v821 = RtlUIntAdd(v1603[0], v1543, v1603);
              v823 = v1602;
              v21 = v821;
              LODWORD(pcchLength) = v821;
              if ( v821 >= 0 )
              {
LABEL_946:
                v1602 = v823 + 1;
                goto LABEL_956;
              }
            }
            if ( v21 < 0 )
              goto LABEL_1394;
LABEL_956:
            if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v822, &v1551) < 0 )
            {
              v21 = -1073741762;
LABEL_1393:
              LODWORD(pcchLength) = v21;
              goto LABEL_1394;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(v1551, 1LL, &v1551);
            v21 = pcchLength;
            if ( (pcchLength & 0x80000000) == 0LL )
            {
              if ( 2 * (_DWORD)v1551 )
              {
                if ( !*(_QWORD *)&v1603[1] )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (int)v1551, (unsigned int *)&v1543);
                  v21 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    v831 = RtlUIntAdd(v1603[0], v1543, v1603);
                    v830 = v1602;
                    v21 = v831;
                    LODWORD(pcchLength) = v831;
                    if ( v831 >= 0 )
                    {
                      v830 = v1602 + 1;
                      LODWORD(pcchLength) = 0;
                      ++v1602;
                      v21 = 0;
                    }
                  }
                  goto LABEL_975;
                }
                v832 = *(int **)&v1603[1];
                v1551 = *(_QWORD *)&v1603[1];
                if ( v830 )
                {
                  while ( 1 )
                  {
                    LODWORD(pcchLength) = RtlUIntAdd(4u, *v832, (unsigned int *)&v1543);
                    v21 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v833, (unsigned int)v1543, &v1551);
                    v21 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v832 = (int *)v1551;
                    LODWORD(v814) = (_DWORD)v814 + 1;
                    if ( (unsigned int)v814 >= v830 )
                      goto LABEL_968;
                  }
                  v814 = 0LL;
                  goto LABEL_975;
                }
LABEL_968:
                v814 = 0LL;
                LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v832, 4LL, (unsigned __int64 *)&v1552);
                v21 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_975;
                if ( (unsigned __int64)v834 + v835 + 4 <= *(_QWORD *)&v1603[1] + (unsigned __int64)v1603[0] )
                {
                  v836 = v1552;
                  *v834 = v835;
                  memcpy_0(v836, L"feclient-EfsEnabledBasic", (unsigned int)v835);
                  v830 = ++v1602;
                  goto LABEL_975;
                }
                v21 = -1073741789;
              }
              else
              {
                v21 = -1073741811;
              }
              LODWORD(pcchLength) = v21;
            }
LABEL_975:
            if ( v21 < 0 )
              goto LABEL_1394;
            if ( *(_QWORD *)&v1603[1] )
            {
              v840 = *(int **)&v1603[1];
              v1551 = *(_QWORD *)&v1603[1];
              LODWORD(v1543) = 0;
              if ( v830 )
              {
                do
                {
                  v21 = RtlUIntAdd(4u, *v840, (unsigned int *)&v1545);
                  LODWORD(pcchLength) = v21;
                  if ( v21 < 0 )
                    goto LABEL_924;
                  v21 = RtlULongLongAdd(v841, (unsigned int)v1545, &v1551);
                  LODWORD(pcchLength) = v21;
                  if ( v21 < 0 )
                    goto LABEL_924;
                  v840 = (int *)v1551;
                  LODWORD(v1543) = v1543 + 1;
                }
                while ( (unsigned int)v1543 < v842 );
                v1626 = (size_t)v774;
                v814 = 0LL;
                v1624 = v771;
                lpMem = v800;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v840, 4LL, (unsigned __int64 *)&v1552);
              v21 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v843 + 2) > *(_QWORD *)&v1603[1] + (unsigned __int64)v1603[0] )
                  goto LABEL_1392;
                v844 = v1552;
                *v843 = v838;
                *v844 = 0;
                v839 = v1602;
                goto LABEL_979;
              }
            }
            else
            {
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (unsigned int *)&v1543);
              v21 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_1394;
              v837 = RtlUIntAdd(v1603[0], v1543, v1603);
              v839 = v1602;
              v21 = v837;
              LODWORD(pcchLength) = v837;
              if ( v837 >= 0 )
              {
LABEL_979:
                v1602 = ++v839;
LABEL_989:
                if ( !*(_QWORD *)&v1603[1] )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(v838, v838, (unsigned int *)&v1543);
                  v21 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    goto LABEL_1394;
                  LODWORD(pcchLength) = RtlUIntAdd(v1603[0], v1543, v1603);
                  v21 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                    goto LABEL_992;
LABEL_1001:
                  if ( v21 < 0 )
                    goto LABEL_1394;
                  goto LABEL_1002;
                }
                v846 = *(int **)&v1603[1];
                v1551 = *(_QWORD *)&v1603[1];
                LODWORD(v1543) = 0;
                if ( v839 )
                {
                  do
                  {
                    v21 = RtlUIntAdd(4u, *v846, (unsigned int *)&v1545);
                    LODWORD(pcchLength) = v21;
                    if ( v21 < 0 )
                      goto LABEL_924;
                    v21 = RtlULongLongAdd(v847, (unsigned int)v1545, &v1551);
                    LODWORD(pcchLength) = v21;
                    if ( v21 < 0 )
                      goto LABEL_924;
                    v846 = (int *)v1551;
                    LODWORD(v1543) = v1543 + 1;
                  }
                  while ( (unsigned int)v1543 < v848 );
                  v814 = 0LL;
                  v1626 = (size_t)v774;
                  v1624 = v771;
                  lpMem = v800;
                  v838 = 4LL;
                }
                LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v846, v838, (unsigned __int64 *)&v1552);
                v21 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_1001;
                if ( (unsigned __int64)(v849 + 2) <= *(_QWORD *)&v1603[1] + (unsigned __int64)v1603[0] )
                {
                  v850 = v1552;
                  *v849 = v845;
                  *v850 = v845;
LABEL_992:
                  ++v1602;
LABEL_1002:
                  LODWORD(pcchLength) = RtlUIntAdd(v845, v845, (unsigned int *)&v1543);
                  v21 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    goto LABEL_1394;
                  LODWORD(pcchLength) = RtlUIntAdd(v851, 8, (unsigned int *)&v1545);
                  v21 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    goto LABEL_1394;
                  LODWORD(pcchLength) = RtlUIntAdd(v852, v1545, (unsigned int *)&v1543);
                  v21 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(pcchLength) = RtlUIntAdd(v853, v853, (unsigned int *)&v1545);
                    v21 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_1394;
                    LODWORD(pcchLength) = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
                    v21 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      LODWORD(pcchLength) = RtlUIntAdd(v854, v854, (unsigned int *)&v1545);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1394;
                      LODWORD(pcchLength) = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) == 0LL )
                      {
                        LODWORD(pcchLength) = RtlUIntAdd(v855, v855, (unsigned int *)&v1545);
                        v21 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_1394;
                        LODWORD(pcchLength) = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
                        v21 = pcchLength;
                        if ( (pcchLength & 0x80000000) == 0LL )
                        {
                          LODWORD(pcchLength) = RtlUIntAdd(v856, v856, (unsigned int *)&v1545);
                          v21 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_1394;
                          LODWORD(pcchLength) = RtlUIntAdd(v1543, v1545, (unsigned int *)&v1543);
                          v21 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            v857 = v1543;
                            goto LABEL_1016;
                          }
                        }
                      }
                    }
                  }
                  if ( v21 >= 0 )
                  {
                    v857 = pcchLength;
LABEL_1016:
                    LODWORD(v1543) = v857;
                    LODWORD(v1545) = 0;
                    v1559 = 0LL;
                    Src = 0LL;
                    LODWORD(v1556) = 0;
                    v1558 = 0LL;
                    LODWORD(v1550) = 0;
                    v1628 = 0LL;
                    v1629 = 0LL;
                    v1551 = 0LL;
                    v1553 = __rdtsc();
                    v1579 = 8;
                    v860 = RtlUIntAdd(8u, v1603[0], &v1579);
                    if ( v860 >= 0 )
                    {
                      v861 = (v1579 + 7) & 0xFFFFFFF8;
                      if ( v861 < v1579 )
                      {
                        v21 = -805306219;
                        v772 = 0;
                        LODWORD(pcchLength) = -805306219;
                        goto LABEL_1318;
                      }
                      v1579 = (v1579 + 7) & 0xFFFFFFF8;
                      LODWORD(pcchLength) = v858;
                      v862 = v861;
                      v863 = GetProcessHeap();
                      v814 = HeapAlloc(v863, 8u, v862);
                      if ( !v814 )
                      {
                        v21 = -805306345;
                        LODWORD(pcchLength) = -805306345;
LABEL_924:
                        v772 = 0;
                        goto LABEL_1318;
                      }
                      *v814 = v1602;
                      v1631 = (SIZE_T)v814;
                      v860 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v1631);
                      v1561 = (SIZE_T)v814;
                      LODWORD(v1543) = pcchLength;
                      v1626 = (size_t)v774;
                      v1624 = v771;
                      lpMem = v800;
                      if ( v860 < 0 )
                        goto LABEL_1024;
                      v864 = v1631;
                      *(_DWORD *)v1631 = v1603[0];
                      v865 = RtlULongLongAdd(v864, 4LL, &v1631);
                      v1561 = (SIZE_T)v814;
                      v860 = v865;
                      LODWORD(v1543) = v866;
                      v1626 = (size_t)v774;
                      v1624 = v771;
                      lpMem = v800;
                      if ( v865 < 0 )
                      {
LABEL_1024:
                        v867 = GetProcessHeap();
                        HeapFree(v867, 0, (LPVOID)v1561);
                        v859 = v1545;
                        v814 = (_DWORD *)v1551;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v814 + v1579 - 8) = v1553;
                        memcpy_0((void *)v1631, *(const void **)&v1603[1], v1603[0]);
                        v859 = v1579;
                        LODWORD(v1545) = v1579;
                        LODWORD(v1543) = pcchLength;
                        v1551 = (size_t)v814;
                        v1626 = (size_t)v774;
                        v1624 = v771;
                        lpMem = v800;
                      }
                    }
                    v21 = v860 | 0x10000000;
                    LODWORD(pcchLength) = v21;
                    if ( v21 < 0 )
                      goto LABEL_1124;
                    v1553 = 0LL;
                    if ( !v814 )
                    {
                      v21 = -805306355;
                      goto LABEL_1406;
                    }
                    v868 = v859;
                    v1627 = v859;
                    if ( !v859 || (v1630 = v859 + 8LL, (v1555 = DirectUI::HAlloc((DirectUI *)v1630)) == 0LL) )
                    {
                      v21 = -805306367;
                      LODWORD(pcchLength) = -805306367;
LABEL_1125:
                      v1000 = GetProcessHeap();
                      HeapFree(v1000, 0, v814);
LABEL_1126:
                      v1001 = (_QWORD *)v1559;
                      if ( v1559 )
                      {
                        v1551 = *(_QWORD *)(v1559 + 8);
                        if ( v1551 )
                        {
                          v1002 = GetProcessHeap();
                          HeapFree(v1002, 0, (LPVOID)v1551);
                          v1001[1] = 0LL;
                        }
                        v1551 = v1001[3];
                        if ( v1551 )
                        {
                          v1003 = GetProcessHeap();
                          HeapFree(v1003, 0, (LPVOID)v1551);
                          v1001[3] = 0LL;
                        }
                        v1551 = v1001[5];
                        if ( v1551 )
                        {
                          v1004 = GetProcessHeap();
                          HeapFree(v1004, 0, (LPVOID)v1551);
                          v1001[5] = 0LL;
                        }
                        v1005 = GetProcessHeap();
                        HeapFree(v1005, 0, v1001);
                      }
                      v1006 = Src;
                      if ( Src )
                      {
                        v1007 = GetProcessHeap();
                        HeapFree(v1007, 0, v1006);
                      }
                      v1008 = (void *)v1558;
                      if ( v1558 )
                      {
                        v1009 = GetProcessHeap();
                        HeapFree(v1009, 0, v1008);
                      }
                      v1010 = (_QWORD *)v1628;
                      if ( v1628 )
                      {
                        v1551 = *(_QWORD *)(v1628 + 8);
                        if ( v1551 )
                        {
                          v1011 = GetProcessHeap();
                          HeapFree(v1011, 0, (LPVOID)v1551);
                          v1010[1] = 0LL;
                        }
                        v1551 = v1010[3];
                        if ( v1551 )
                        {
                          v1012 = GetProcessHeap();
                          HeapFree(v1012, 0, (LPVOID)v1551);
                          v1010[3] = 0LL;
                        }
                        v1551 = v1010[5];
                        if ( v1551 )
                        {
                          v1013 = GetProcessHeap();
                          HeapFree(v1013, 0, (LPVOID)v1551);
                          v1010[5] = 0LL;
                        }
                        v1014 = GetProcessHeap();
                        HeapFree(v1014, 0, v1010);
                      }
                      v1015 = (void *)v1629;
                      if ( v1629 )
                      {
                        v1016 = GetProcessHeap();
                        HeapFree(v1016, 0, v1015);
                      }
                      if ( v21 < 0 )
                        goto LABEL_1152;
                      if ( !LODWORD(v1604[0]) )
                      {
                        v21 = -1073425151;
                        goto LABEL_1151;
                      }
                      if ( !v1604[1] )
                      {
                        v21 = -1073741811;
                        goto LABEL_1151;
                      }
                      v1152 = v1604[1];
                      v1551 = (size_t)v1604[1];
                      v1153 = RtlULongLongAdd((unsigned __int64)v1604[1], 4LL, &v1551);
                      v1155 = 0;
                      LODWORD(pcchLength) = v1153;
                      v21 = v1153;
                      if ( v1153 >= 0 )
                      {
                        v1156 = (int *)v1551;
                        if ( !*v1152 )
                          v1156 = 0LL;
                        if ( *v1152 != (_DWORD)v1154 )
                        {
LABEL_1315:
                          v21 = -1073741789;
LABEL_1316:
                          LODWORD(pcchLength) = v21;
                          goto LABEL_1317;
                        }
                        v21 = *v1156;
                        LODWORD(pcchLength) = v21;
                        if ( v21 == -805306333 )
                        {
                          LODWORD(v1543) = -2147024774;
                        }
                        else
                        {
                          LODWORD(v1543) = v21;
                          if ( v21 != -2147024774 )
                          {
                            LODWORD(v1543) = v21;
                            if ( v21 < 0 )
                              goto LABEL_1317;
                          }
                        }
                        if ( LODWORD(v1604[0]) == 6 )
                        {
                          if ( v1604[1] )
                          {
                            v1185 = v1604[1];
                            v1551 = (size_t)v1604[1];
                            while ( 1 )
                            {
                              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v1185, v1154, &v1551);
                              v21 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_1394;
                              LODWORD(pcchLength) = RtlULongLongAdd(v1551, v1186, &v1551);
                              v21 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_1394;
                              v1185 = (LPVOID)v1551;
                              if ( v1187 != -1 )
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(v1551, v1154, &v1551);
                                v21 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_1394;
                                v1190 = (size_t *)v1551;
                                if ( !v1188 )
                                  v1190 = 0LL;
                                if ( v1188 != 8 )
                                  goto LABEL_1392;
                                v1551 = *v1190;
                                if ( !v1604[1] )
                                {
LABEL_1375:
                                  v21 = -1073741811;
                                  goto LABEL_1393;
                                }
                                v1191 = v1604[1];
                                v1624 = v1604[1];
                                while ( 1 )
                                {
                                  LODWORD(pcchLength) = RtlULongLongAdd(
                                                          (unsigned __int64)v1191,
                                                          v1189,
                                                          (unsigned __int64 *)&v1624);
                                  v21 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    goto LABEL_1394;
                                  LODWORD(pcchLength) = RtlULongLongAdd(
                                                          (unsigned __int64)v1624,
                                                          v1192,
                                                          (unsigned __int64 *)&v1624);
                                  v21 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    goto LABEL_1394;
                                  v1191 = v1624;
                                  if ( (unsigned int)(v1193 + 1) >= 2 )
                                  {
                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                            (unsigned __int64)v1624,
                                                            v1189,
                                                            (unsigned __int64 *)&v1624);
                                    v21 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_1394;
                                    v1196 = v1624;
                                    if ( !v1194 )
                                      v1196 = 0LL;
                                    if ( v1194 != (_DWORD)v1195 )
                                      goto LABEL_1392;
                                    LODWORD(v1545) = *v1196;
                                    if ( !v1604[1] )
                                      goto LABEL_1375;
                                    v1197 = v1604[1];
                                    v1624 = v1604[1];
                                    while ( 1 )
                                    {
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (unsigned __int64)v1197,
                                                              v1195,
                                                              (unsigned __int64 *)&v1624);
                                      v21 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                        goto LABEL_1394;
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (unsigned __int64)v1624,
                                                              v1198,
                                                              (unsigned __int64 *)&v1624);
                                      v21 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                        goto LABEL_1394;
                                      v1197 = v1624;
                                      if ( (unsigned int)(v1199 + 1) >= 3 )
                                      {
                                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                                (unsigned __int64)v1624,
                                                                4LL,
                                                                (unsigned __int64 *)&v1624);
                                        v21 = pcchLength;
                                        if ( (pcchLength & 0x80000000) != 0LL )
                                          goto LABEL_1394;
                                        v1201 = v1624;
                                        if ( !v1200 )
                                          v1201 = 0LL;
                                        v1624 = v1201;
                                        if ( v1604[1] )
                                        {
                                          v1202 = v1604[1];
                                          v1626 = (size_t)v1604[1];
                                          while ( 1 )
                                          {
                                            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v1202, 4LL, &v1626);
                                            v21 = pcchLength;
                                            if ( (pcchLength & 0x80000000) != 0LL )
                                              goto LABEL_1394;
                                            LODWORD(pcchLength) = RtlULongLongAdd(v1626, v1203, &v1626);
                                            v21 = pcchLength;
                                            if ( (pcchLength & 0x80000000) != 0LL )
                                              goto LABEL_1394;
                                            v1202 = (LPVOID)v1626;
                                            if ( (unsigned int)(v1204 + 1) >= 4 )
                                            {
                                              LODWORD(pcchLength) = RtlULongLongAdd(v1626, 4LL, &v1626);
                                              v21 = pcchLength;
                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                goto LABEL_1394;
                                              v1206 = (_DWORD *)v1626;
                                              if ( !v1205 )
                                                v1206 = 0LL;
                                              if ( v1205 != 4 )
                                                goto LABEL_1392;
                                              LODWORD(v1556) = *v1206;
                                              if ( !v1604[1] )
                                                goto LABEL_1375;
                                              v1207 = v1604[1];
                                              v1626 = (size_t)v1604[1];
                                              while ( 1 )
                                              {
                                                LODWORD(v1550) = *v1207;
                                                v21 = RtlULongLongAdd((unsigned __int64)v1207, 4LL, &v1626);
                                                LODWORD(pcchLength) = v21;
                                                if ( v21 < 0 )
                                                  goto LABEL_924;
                                                v21 = RtlULongLongAdd(v1626, (unsigned int)v1550, &v1626);
                                                LODWORD(pcchLength) = v21;
                                                if ( v21 < 0 )
                                                  goto LABEL_924;
                                                v1207 = (_DWORD *)v1626;
                                                if ( (unsigned int)(v1208 + 1) >= 5 )
                                                {
                                                  v1209 = RtlULongLongAdd(v1626, 4LL, &v1626);
                                                  v1155 = 0;
                                                  LODWORD(pcchLength) = v1209;
                                                  v21 = v1209;
                                                  if ( v1209 < 0 )
                                                  {
                                                    LODWORD(pcchLength) = v1209;
                                                    goto LABEL_1317;
                                                  }
                                                  v1212 = (int *)v1626;
                                                  if ( !v1210 )
                                                    v1212 = 0LL;
                                                  if ( v1210 == 4 )
                                                  {
                                                    if ( v1562 != (LPVOID)v1551 )
                                                    {
                                                      v21 = -1073425151;
                                                      goto LABEL_1406;
                                                    }
                                                    v1155 = *v1212;
                                                    LODWORD(v1546) = v1545;
                                                    LODWORD(v1544) = v1155;
                                                    if ( (unsigned int)v1556 > 4 || (unsigned int)v1211 > 4 )
                                                    {
                                                      v21 = -2147024774;
                                                      goto LABEL_1316;
                                                    }
                                                    memcpy_0(v800, v1624, v1211);
                                                    v772 = v1544;
                                                    if ( (_DWORD)v1543 )
                                                    {
                                                      v21 = v1543;
                                                      LODWORD(pcchLength) = v1543;
                                                    }
                                                    goto LABEL_1318;
                                                  }
                                                  goto LABEL_1315;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_1375;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v21 = -1073741811;
                        }
                        else
                        {
                          v21 = -1073425151;
                        }
                        LODWORD(pcchLength) = v21;
                      }
LABEL_1317:
                      v772 = v1155;
                      goto LABEL_1318;
                    }
                    v869 = 0;
                    v870 = 0LL;
                    v1541 = 0;
                    if ( v868 )
                    {
                      do
                        v869 ^= *((_BYTE *)v814 + v870++);
                      while ( v870 < v868 );
                      v1541 = v869;
                    }
                    v871 = (SIZE_T)v1555;
                    v1561 = (SIZE_T)v1555;
                    v1631 = 0xC81ECB17B1B54A58uLL;
                    v872 = -1;
                    LODWORD(pcchLength) = 0;
                    LODWORD(dwBytes) = 0;
                    v873 = (unsigned __int8 *)v814;
                    v874 = 0;
                    v875 = v868 & 7;
                    if ( (v868 & 7) != 0 )
                    {
                      LODWORD(v1567) = 0;
                      v876 = 0;
                      v877 = 0;
                      v878 = 56;
                      do
                      {
                        v879 = *v873++;
                        if ( v877 >= 4 )
                          v876 |= v879 << v878;
                        else
                          v874 |= v879 << (v878 - 32);
                        v878 -= 8;
                        v877 = v1567 + 1;
                        LODWORD(pcchLength) = v876;
                        LODWORD(dwBytes) = v874;
                        LODWORD(v1567) = v877;
                      }
                      while ( (int)v877 < (int)v875 );
                      v874 ^= 0xB17A307A;
                      v880 = (_BYTE *)v1561;
                      v881 = v876 ^ 0x42F6B18D;
                      v882 = v874;
                      v1626 = (size_t)v774;
                      v883 = v881;
                      v1624 = v771;
                      v884 = 0;
                      lpMem = v800;
                      v1551 = (size_t)v814;
                      do
                      {
                        v1561 = (SIZE_T)(v880 + 1);
                        if ( v884 >= 4 )
                        {
                          v883 = __ROL4__(v883, 8);
                          v885 = v883;
                        }
                        else
                        {
                          v882 = __ROL4__(v882, 8);
                          v885 = v882;
                        }
                        *v880 = v885;
                        ++v884;
                        v880 = (_BYTE *)v1561;
                      }
                      while ( v884 < (int)v875 );
                      v871 = v1561;
                      v814 = (_DWORD *)v1551;
                      if ( v875 <= 4 )
                      {
                        v872 = 0;
                        if ( v875 < 4 )
                        {
                          v874 = v874 >> (8 * (4 - v875)) << (8 * (4 - v875));
                          v871 = v1561;
                        }
                      }
                      else
                      {
                        v872 = v881 >> (8 * (8 - v875)) << (8 * (8 - v875));
                        v871 = v1561;
                      }
                    }
                    v886 = (unsigned int)v1545;
                    v1561 = (unsigned __int64)(unsigned int)v1545 >> 3;
                    if ( v1561 )
                    {
                      v887 = (_BYTE *)(v871 + 7);
                      v888 = WORD2(v1631);
                      v889 = v873 + 2;
                      v890 = v1561;
                      v891 = pcchLength;
                      v892 = dwBytes;
                      LODWORD(v1545) = WORD1(v1631);
                      do
                      {
                        v893 = *(v889 - 1) | (*(v889 - 2) << 8);
                        v894 = v889[2] << 8;
                        v895 = *v889;
                        v889 += 8;
                        v896 = *(v889 - 7) | ((v895 | (v893 << 8)) << 8);
                        v897 = *(v889 - 3) | ((*(v889 - 4) | ((*(v889 - 5) | v894) << 8)) << 8);
                        v898 = v897 ^ v872;
                        v899 = v896 ^ HIDWORD(v1631) ^ (v898 - 19032) ^ v874;
                        v900 = (__ROR4__(v899, 7) + WORD1(v1631) * __ROR4__(HIDWORD(v1631) ^ v899, 15)) ^ v898;
                        v901 = (v888 * __ROR4__(v900 - 1313519016, 9) - __ROR4__(v900, 10)) ^ v899;
                        v902 = (__ROL4__(v901, 5) + HIWORD(v1631) * __ROL4__(v901 ^ v888, 4)) ^ v900;
                        v903 = (HIDWORD(v1631) - (v902 ^ 0xB1B54A58)) ^ v901;
                        v904 = (WORD1(v1631) * (v903 - 19032) - (v903 >> 6)) ^ v902;
                        v905 = (19032 * (v888 ^ __ROR4__(v904, 15))) ^ v903;
                        v906 = (v888 * (HIWORD(v1631) + __ROR4__(~v905, 3))) ^ v904;
                        v907 = (v906 - HIDWORD(v1631) - 19032) ^ v905;
                        v908 = (v1545 * (v907 ^ HIWORD(v1631))) ^ __ROR4__(v907, 10) ^ v906;
                        v909 = __ROR4__(v908, 3) ^ (v888 * __ROL4__(v908 ^ 0x4A58, 6)) ^ v907;
                        v910 = (19032 * (__ROR4__(v909, 15) - HIWORD(v1631))) ^ v908;
                        v911 = (v910 >> 15) ^ (19032 * __ROL4__(v910 - v888, 3)) ^ (v910 >> 1) ^ (19032
                                                                                                * (v910 ^ HIWORD(v1631))) ^ v909;
                        v912 = (WORD1(v1631) * (v911 - v888) - (v911 >> 13)) ^ v910;
                        v913 = __ROR4__(v912, 11) ^ (v888 * __ROR4__(-1313519016 - v912, 9)) ^ v911;
                        v914 = (v913 + 1313519016 - HIWORD(v1631)) ^ v912;
                        v915 = (19032 * (v1545 ^ v914) - __ROR4__(v914, 7)) ^ v913;
                        v916 = (WORD1(v1631) * __ROL4__(HIWORD(v1631) ^ v915, 4) - __ROR4__(v915, 16)) ^ v914;
                        v917 = (__ROR4__(v916, 4) + v888 * __ROR4__(-1313519016 - v916, 10)) ^ v915;
                        v918 = __ROR4__(v917, 9) ^ (HIWORD(v1631) * __ROR4__(v917 + 1313519016, 4)) ^ v916;
                        v919 = (19032 * __ROL4__(HIDWORD(v1631) ^ v918, 8) - __ROL4__(v918, 2)) ^ v917;
                        v920 = (WORD1(v1631) * __ROR4__(HIDWORD(v1631) - v919, 11) - __ROR4__(v919, 12)) ^ v918;
                        v921 = (v920 >> 8) ^ (v888 * (WORD1(v1631) ^ v920)) ^ v919;
                        v922 = v921 ^ 0xB1B54A58;
                        v923 = v892 ^ v921;
                        v924 = HIDWORD(v1631) ^ v922;
                        v892 = v896;
                        *(v887 - 4) = v923;
                        v925 = v891 ^ v924 ^ v920;
                        v926 = __ROR4__(v923, 8);
                        *v887 = v925;
                        v891 = v897;
                        *(v887 - 5) = v926;
                        v887 += 8;
                        v927 = __ROR4__(v925, 8);
                        *(v887 - 9) = v927;
                        v928 = __ROR4__(v926, 8);
                        *(v887 - 14) = v928;
                        v929 = __ROR4__(v927, 8);
                        *(v887 - 10) = v929;
                        v930 = __ROR4__(v928, 8);
                        v931 = __ROR4__(v929, 8);
                        *(v887 - 15) = v930;
                        *(v887 - 11) = v931;
                        v872 = __ROR4__(v931, 8);
                        v874 = __ROR4__(v930, 8);
                        --v890;
                      }
                      while ( v890 );
                      v869 = v1541;
                      v771 = v1624;
                      v774 = (void *)v1626;
                      v800 = lpMem;
                      v814 = (_DWORD *)v1551;
                      v886 = v1627;
                    }
                    LODWORD(pcchLength) = v1543;
                    *(_QWORD *)((char *)v1555 + v886) = v869;
                    v1595[2] = (void *)(v886 + 8);
                    v1595[3] = (void *)8;
                    v1589 = 160LL;
                    v932 = GetProcessHeap();
                    v933 = HeapAlloc(v932, 8u, 0x30uLL);
                    v1627 = (SIZE_T)v933;
                    if ( !v933 )
                    {
                      v934 = -1073741801;
LABEL_1054:
                      v935 = 0LL;
LABEL_1055:
                      v1551 = (size_t)v814;
                      v1559 = v935;
                      v936 = GetProcessHeap();
                      HeapFree(v936, 0, v1555);
                      v937 = v1553;
                      if ( v1553 )
                      {
                        v1551 = *(_QWORD *)(v1553 + 8);
                        if ( v1551 )
                        {
                          v938 = GetProcessHeap();
                          HeapFree(v938, 0, (LPVOID)v1551);
                          v937 = v1553;
                          *(_QWORD *)(v1553 + 8) = 0LL;
                        }
                        v1551 = *(_QWORD *)(v937 + 24);
                        if ( v1551 )
                        {
                          v939 = GetProcessHeap();
                          HeapFree(v939, 0, (LPVOID)v1551);
                          v937 = v1553;
                          *(_QWORD *)(v1553 + 24) = 0LL;
                        }
                        v1551 = *(_QWORD *)(v937 + 40);
                        if ( v1551 )
                        {
                          v940 = GetProcessHeap();
                          HeapFree(v940, 0, (LPVOID)v1551);
                          *(_QWORD *)(v1553 + 40) = 0LL;
                        }
                        v941 = GetProcessHeap();
                        HeapFree(v941, 0, (LPVOID)v1553);
                        v942 = (int *)v1559;
                        v1551 = (size_t)v814;
                      }
                      else
                      {
                        v942 = (int *)v1559;
                      }
                      v21 = v934 | 0x10000000;
                      v1624 = v814;
                      LODWORD(pcchLength) = v21;
                      LODWORD(v1545) = v1543;
                      v1627 = (SIZE_T)v942;
                      if ( v21 < 0 )
                        goto LABEL_1124;
                      v961 = *v942;
                      v1630 = (SIZE_T)v942;
                      LODWORD(pcchLength) = 4;
                      v964 = RtlUIntAdd(4u, v961, (unsigned int *)&pcchLength);
                      if ( v964 >= 0 )
                      {
                        v964 = RtlUIntAdd(pcchLength, v962, (unsigned int *)&pcchLength);
                        if ( v964 >= 0 )
                        {
                          v964 = RtlUIntAdd(pcchLength, *(_DWORD *)(v965 + 16), (unsigned int *)&pcchLength);
                          if ( v964 >= 0 )
                          {
                            v964 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
                            if ( v964 >= 0 )
                            {
                              v964 = RtlUIntAdd(pcchLength, *(_DWORD *)(v966 + 32), (unsigned int *)&pcchLength);
                              if ( v964 >= 0 )
                              {
                                v967 = pcchLength;
                                v968 = GetProcessHeap();
                                v969 = HeapAlloc(v968, 8u, v967);
                                v1555 = v969;
                                if ( !v969 )
                                {
LABEL_1123:
                                  v814 = (_DWORD *)v1551;
                                  v21 = -805306345;
                                  LODWORD(pcchLength) = -805306345;
                                  goto LABEL_1124;
                                }
                                v1631 = (SIZE_T)v969;
                                *v969 = *(_DWORD *)v1630;
                                v970 = RtlULongLongAdd((unsigned __int64)v969, 4LL, &v1631);
                                v814 = v1624;
                                v964 = v970;
                                v1561 = v972;
                                v1559 = (SIZE_T)v971;
                                LODWORD(v1543) = v1545;
                                v1551 = (size_t)v1624;
                                if ( v970 < 0 )
                                  goto LABEL_1093;
                                memcpy_0((void *)v1631, v971[1], *(unsigned int *)v971);
                                v964 = RtlULongLongAdd(v1631, *(unsigned int *)v1630, &v1631);
                                v1561 = (SIZE_T)v1555;
                                v1559 = v973;
                                LODWORD(v1543) = v1545;
                                v1551 = (size_t)v814;
                                if ( v964 < 0 )
                                  goto LABEL_1093;
                                v974 = v1631;
                                *(_DWORD *)v1631 = *(_DWORD *)(v973 + 16);
                                v964 = RtlULongLongAdd(v974, 4LL, &v1631);
                                v1561 = v976;
                                v1551 = (size_t)v814;
                                v1559 = v975;
                                LODWORD(v1543) = v1545;
                                if ( v964 < 0 )
                                  goto LABEL_1093;
                                memcpy_0((void *)v1631, *(const void **)(v975 + 24), *(unsigned int *)(v975 + 16));
                                v964 = RtlULongLongAdd(v1631, *(unsigned int *)(v1630 + 16), &v1631);
                                v1561 = (SIZE_T)v1555;
                                v1559 = v977;
                                LODWORD(v1543) = v1545;
                                v1551 = (size_t)v814;
                                if ( v964 < 0 )
                                  goto LABEL_1093;
                                v978 = v1631;
                                *(_DWORD *)v1631 = *(_DWORD *)(v977 + 32);
                                v964 = RtlULongLongAdd(v978, 4LL, &v1631);
                                v1561 = v980;
                                v1551 = (size_t)v814;
                                v1559 = v979;
                                LODWORD(v1543) = v1545;
                                if ( v964 < 0
                                  || (memcpy_0((void *)v1631, *(const void **)(v979 + 40), *(unsigned int *)(v979 + 32)),
                                      v964 = RtlULongLongAdd(v1631, *(unsigned int *)(v1630 + 32), &v1631),
                                      v963 = v1545,
                                      v1561 = (SIZE_T)v1555,
                                      v1559 = v1627,
                                      LODWORD(v1543) = v1545,
                                      v1551 = (size_t)v814,
                                      v964 < 0) )
                                {
LABEL_1093:
                                  v981 = GetProcessHeap();
                                  HeapFree(v981, 0, (LPVOID)v1561);
                                  v963 = v1543;
                                }
                                else
                                {
                                  Src = v1555;
                                  LODWORD(v1556) = pcchLength;
                                  v1559 = v1627;
                                  v1551 = (size_t)v814;
                                }
                              }
                            }
                          }
                        }
                      }
                      v21 = v964 | 0x10000000;
                      LODWORD(pcchLength) = v21;
                      if ( v21 < 0 )
                        goto LABEL_1124;
                      v1580 = 8;
                      v982 = RtlUIntAdd(8u, v963, &v1580);
                      v21 = v982 | 0x10000000;
                      LODWORD(pcchLength) = v982 | 0x10000000;
                      if ( v982 < 0 )
                        goto LABEL_1124;
                      v986 = (v1580 + 7) & 0xFFFFFFF8;
                      if ( v986 < v1580 )
                      {
                        v21 = -1073741675;
LABEL_1231:
                        LODWORD(pcchLength) = v21;
                        goto LABEL_1124;
                      }
                      v1581 = (v1580 + 7) & 0xFFFFFFF8;
                      Src = v985;
                      v1559 = v984;
                      LODWORD(pcchLength) = RtlUIntAdd(v986, v983, &v1581);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      v1559 = v987;
                      Src = v988;
                      if ( !*(_QWORD *)&v1603[1] || (v1559 = v987, Src = v988, v1602 <= 1) )
                      {
LABEL_1101:
                        v21 = -1073741811;
                        goto LABEL_1231;
                      }
                      v989 = *(_DWORD **)&v1603[1];
                      v1624 = *(LPVOID *)&v1603[1];
                      v1551 = (size_t)v814;
                      do
                      {
                        LODWORD(v1543) = *v989;
                        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v989, 4LL, (unsigned __int64 *)&v1624);
                        v21 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_1124;
                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                (unsigned __int64)v1624,
                                                (unsigned int)v1543,
                                                (unsigned __int64 *)&v1624);
                        v21 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_1124;
                        v989 = v1624;
                      }
                      while ( v990 == -1 );
                      LODWORD(v1543) = *(_DWORD *)v1624;
                      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v1624, 4LL, (unsigned __int64 *)&v1624);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      if ( !*(_QWORD *)&v1603[1] || v1602 <= 2 )
                        goto LABEL_1101;
                      v991 = *(_DWORD **)&v1603[1];
                      v1624 = *(LPVOID *)&v1603[1];
                      do
                      {
                        LODWORD(v1545) = *v991;
                        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v991, 4LL, (unsigned __int64 *)&v1624);
                        v21 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_1124;
                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                (unsigned __int64)v1624,
                                                (unsigned int)v1545,
                                                (unsigned __int64 *)&v1624);
                        v21 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_1124;
                        v991 = v1624;
                      }
                      while ( (unsigned int)(v992 + 1) < 2 );
                      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v1624, 4LL, (unsigned __int64 *)&v1624);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      LODWORD(v1545) = 4;
                      LODWORD(pcchLength) = RtlUIntAdd(4u, v1581, (unsigned int *)&v1545);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      LODWORD(pcchLength) = RtlUIntAdd(v1545, v993, (unsigned int *)&v1545);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      LODWORD(pcchLength) = RtlUIntAdd(v1545, v1543, (unsigned int *)&v1545);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      LODWORD(pcchLength) = RtlUIntAdd(v1545, 4, (unsigned int *)&v1545);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      LODWORD(pcchLength) = RtlUIntAdd(v1545, v994, (unsigned int *)&v1545);
                      v21 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_1124;
                      v997 = v1545;
                      LODWORD(v1550) = v1545;
                      if ( (unsigned int)v1545 > 0x400000 )
                      {
                        v21 = -2147418113;
                        goto LABEL_1231;
                      }
                      v1624 = v996;
                      v1626 = (size_t)v814;
                      lpMem = v800;
                      v1553 = (SIZE_T)v771;
                      v1627 = (SIZE_T)v774;
                      v1630 = v995;
                      v998 = GetProcessHeap();
                      v999 = HeapAlloc(v998, 8u, v997);
                      if ( !v999 )
                        goto LABEL_1123;
                      v1017 = (SIZE_T)v999;
                      v1558 = (SIZE_T)v999;
                      v1018 = v1624;
                      if ( !v1624 )
                      {
                        v814 = (_DWORD *)v1626;
                        v21 = -2147024809;
                        v1558 = v1017;
                        v1559 = v1630;
LABEL_1195:
                        LODWORD(pcchLength) = v21;
                        Src = v1018;
                        goto LABEL_1124;
                      }
                      v1616[0] = v1624;
                      v1617 = v1556;
                      v1616[1] = v1017;
                      v1618 = v997;
                      v1619 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", v1590)
                        && (v1023 = GetProcAddress(v1590[0], "NtQuerySystemInformation")) != 0LL )
                      {
                        v1024 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1023)(134LL, v1616);
                        v1020 = v1550;
                        v21 = v1024 | 0x10000000;
                        LODWORD(pcchLength) = v1024 | 0x10000000;
                        if ( v1024 >= 0 )
                        {
                          v1020 = v1618;
                          v1025 = v800;
                          v1026 = v1624;
                          v1027 = v771;
                          v1028 = v1626;
                          v1029 = v774;
                          v1021 = v1630;
                          goto LABEL_1168;
                        }
                      }
                      else
                      {
                        v1019 = GetLastError();
                        v21 = v1019;
                        if ( v1019 > 0 )
                          v21 = (unsigned __int16)v1019 | 0x80070000;
                        v1020 = v1550;
                        if ( v21 >= 0 )
                          v21 = -2147467259;
                        LODWORD(pcchLength) = v21;
                      }
                      v1021 = v1630;
                      v1559 = v1630;
                      if ( v21 == -805306333 )
                      {
                        v21 = -2147024774;
                        v814 = (_DWORD *)v1626;
                        v1022 = v1624;
LABEL_1163:
                        LODWORD(pcchLength) = v21;
                        Src = v1022;
                        goto LABEL_1124;
                      }
                      v1028 = v1626;
                      v1029 = v774;
                      v1026 = v1624;
                      v814 = (_DWORD *)v1626;
                      Src = v1624;
                      v1027 = v771;
                      v1025 = v800;
                      if ( v21 < 0 )
                        goto LABEL_1124;
LABEL_1168:
                      v1555 = 0LL;
                      v800 = v1025;
                      if ( v1020 < 4 )
                      {
                        v21 = -805306306;
                        v774 = v1029;
                        v1559 = v1021;
                        v814 = (_DWORD *)v1028;
LABEL_1170:
                        v771 = (void *)v1553;
LABEL_1171:
                        LODWORD(pcchLength) = v21;
                        Src = v1026;
                        goto LABEL_1124;
                      }
                      v771 = v1027;
                      v1030 = *(unsigned int *)v1558;
                      v1631 = v1558 + 4;
                      v814 = (_DWORD *)v1028;
                      LODWORD(pcchLength) = v1030;
                      if ( v1558 + 4 < v1558 )
                      {
                        v21 = -805306219;
                        v774 = v1029;
                        v1559 = v1630;
                        goto LABEL_1171;
                      }
                      v774 = (void *)v1627;
                      v1022 = v1026;
                      Src = v1026;
                      v1559 = v1630;
                      if ( v1020 - 4 < (unsigned int)v1030 )
                      {
                        v21 = -805306306;
LABEL_1175:
                        v800 = lpMem;
                        v1559 = v1630;
                        goto LABEL_1170;
                      }
                      v1561 = v1030;
                      v1565 = (void *)(v1631 + v1030);
                      if ( v1631 + v1030 < v1631 )
                      {
                        v21 = -805306219;
                        goto LABEL_1175;
                      }
                      if ( (unsigned int)v1030 < 0xFFFFFFFC )
                      {
                        if ( v1020 - ((_DWORD)v1030 + 4) < 4 )
                        {
LABEL_1179:
                          v21 = -805306306;
                          goto LABEL_1231;
                        }
                        v1031 = *(unsigned int *)v1565;
                        v1032 = (char *)v1565 + 4;
                        LODWORD(v1543) = *(_DWORD *)v1565;
                        if ( (char *)v1565 + 4 >= v1565 )
                        {
                          Src = v1022;
                          LODWORD(v1545) = v1030 + 8;
                          v1559 = v1630;
                          if ( (int)v1030 + 8 < (unsigned int)(v1030 + 4) )
                            goto LABEL_1304;
                          if ( v1020 - (unsigned int)v1545 < (unsigned int)v1031 )
                            goto LABEL_1179;
                          v1568 = v1031;
                          if ( &v1032[(unsigned int)v1031] >= v1032 )
                          {
                            v1033 = v1545;
                            v1034 = v1545 + v1031;
                            Src = v1022;
                            v1559 = v1630;
                            LODWORD(v1545) = v1034;
                            if ( v1034 < v1033 )
                              goto LABEL_1304;
                            if ( v1020 - v1034 < 4 )
                              goto LABEL_1179;
                            v1035 = (unsigned __int64)&v1032[v1568];
                            v1036 = *(_DWORD *)&v1032[v1568];
                            LODWORD(v1556) = v1036;
                            v1566 = (void *)(v1035 + 4);
                            if ( v1035 + 4 >= v1035 )
                            {
                              v1037 = v1545;
                              Src = v1022;
                              v1559 = v1630;
                              LODWORD(v1545) = v1545 + 4;
                              if ( (unsigned int)v1545 >= v1037 )
                              {
                                v1567 = v1630;
                                v1026 = v1022;
                                v1553 = (SIZE_T)v1022;
                                v1571 = v1558;
                                if ( v1020 - (unsigned int)v1545 < v1036 )
                                  goto LABEL_1179;
                                v1038 = v1545;
                                LODWORD(v1545) = v1545 + v1036;
                                if ( (unsigned int)v1545 >= v1038 )
                                {
                                  v1559 = v1567;
                                  v1558 = v1571;
                                  Src = v1022;
                                  v1551 = (size_t)v814;
                                  lpMem = v1025;
                                  v1624 = v771;
                                  v1626 = v1627;
                                  if ( v1020 != (_DWORD)v1545 )
                                  {
                                    v1558 = v1571;
                                    v21 = -805306306;
                                    v1559 = v1567;
                                    goto LABEL_1171;
                                  }
                                  if ( v1036 + (_DWORD)v1030 + (_DWORD)v1543 + 12LL != v1020 )
                                  {
                                    v21 = -805306306;
LABEL_1194:
                                    v1558 = v1571;
                                    v1559 = v1567;
                                    v1018 = (void *)v1553;
                                    goto LABEL_1195;
                                  }
                                  v1039 = GetProcessHeap();
                                  v1040 = HeapAlloc(v1039, 8u, 0x30uLL);
                                  v1545 = (SIZE_T)v1040;
                                  if ( !v1040 )
                                  {
                                    v21 = -805306345;
                                    goto LABEL_1194;
                                  }
                                  v1041 = 0;
                                  if ( v1631 )
                                  {
                                    *v1040 = pcchLength;
                                    v1042 = GetProcessHeap();
                                    v1043 = HeapAlloc(v1042, 8u, v1561);
                                    if ( !v1043 )
                                      goto LABEL_1208;
                                    *(_QWORD *)(v1545 + 8) = v1043;
                                    memcpy_0(v1043, (const void *)v1631, v1561);
                                    v1040 = (_DWORD *)v1545;
                                    v1044 = v1566;
                                  }
                                  else
                                  {
                                    v1044 = v1566;
                                    *v1040 = 0;
                                    v1566 = v1044;
                                    *((_QWORD *)v1040 + 1) = 0LL;
                                  }
                                  v1551 = (size_t)v814;
                                  lpMem = v800;
                                  v1624 = v771;
                                  v1626 = (size_t)v774;
                                  v1545 = (SIZE_T)v1040;
                                  if ( v1565 == (void *)-4LL )
                                  {
                                    v1048 = (void *)v1559;
                                    v1049 = Src;
                                    v1047 = v1558;
                                    v1040[4] = 0;
                                    *((_QWORD *)v1040 + 3) = 0LL;
LABEL_1206:
                                    if ( v1044 )
                                    {
                                      v1050 = (unsigned int)v1556;
                                      v1040[8] = v1556;
                                      v1051 = v1050;
                                      v1628 = v1050;
                                      v1052 = GetProcessHeap();
                                      v1053 = HeapAlloc(v1052, 8u, v1051);
                                      if ( !v1053 )
                                        goto LABEL_1208;
                                      *(_QWORD *)(v1545 + 40) = v1053;
                                      v1041 = 0;
                                      memcpy_0(v1053, v1566, v1628);
                                      v1047 = v1558;
                                      v1048 = (void *)v1559;
                                      v1049 = Src;
                                      v1040 = (_DWORD *)v1545;
                                      v1626 = (size_t)v774;
                                      v1624 = v771;
                                      lpMem = v800;
                                      v1551 = (size_t)v814;
                                    }
                                    else
                                    {
                                      v1040[8] = 0;
                                      *((_QWORD *)v1040 + 5) = 0LL;
                                    }
                                    v1555 = v1040;
                                    goto LABEL_1218;
                                  }
                                  v1040[4] = v1543;
                                  v1045 = GetProcessHeap();
                                  v1046 = HeapAlloc(v1045, 8u, v1568);
                                  if ( v1046 )
                                  {
                                    *(_QWORD *)(v1545 + 24) = v1046;
                                    v1041 = 0;
                                    memcpy_0(v1046, (char *)v1565 + 4, v1568);
                                    v1040 = (_DWORD *)v1545;
                                    v1044 = v1566;
                                    v1047 = v1558;
                                    v1048 = (void *)v1559;
                                    v1049 = Src;
                                    v1626 = (size_t)v774;
                                    v1624 = v771;
                                    lpMem = v800;
                                    v1551 = (size_t)v814;
                                    goto LABEL_1206;
                                  }
LABEL_1208:
                                  v1041 = -1073741801;
                                  v1054 = v1545;
                                  v1628 = *(_QWORD *)(v1545 + 8);
                                  if ( v1628 )
                                  {
                                    v1055 = GetProcessHeap();
                                    HeapFree(v1055, 0, (LPVOID)v1628);
                                    v1054 = v1545;
                                    *(_QWORD *)(v1545 + 8) = 0LL;
                                  }
                                  v1628 = *(_QWORD *)(v1054 + 24);
                                  if ( v1628 )
                                  {
                                    v1056 = GetProcessHeap();
                                    HeapFree(v1056, 0, (LPVOID)v1628);
                                    v1054 = v1545;
                                    *(_QWORD *)(v1545 + 24) = 0LL;
                                  }
                                  v1628 = *(_QWORD *)(v1054 + 40);
                                  if ( v1628 )
                                  {
                                    v1057 = GetProcessHeap();
                                    HeapFree(v1057, 0, (LPVOID)v1628);
                                    *(_QWORD *)(v1545 + 40) = 0LL;
                                  }
                                  v1058 = GetProcessHeap();
                                  HeapFree(v1058, 0, (LPVOID)v1545);
                                  v1048 = (void *)v1559;
                                  v1049 = Src;
                                  v1047 = v1558;
                                  v1040 = v1555;
LABEL_1218:
                                  v1553 = (SIZE_T)v1049;
                                  v1627 = (SIZE_T)v814;
                                  v1631 = (SIZE_T)v771;
                                  v1565 = v1048;
                                  v1568 = v1047;
                                  v1059 = 0LL;
                                  LODWORD(pcchLength) = v1041;
                                  if ( v1041 < 0 )
                                  {
                                    v1628 = 0LL;
                                    v1626 = (size_t)v774;
                                    v1624 = v771;
                                    v1558 = v1047;
                                    v1559 = (SIZE_T)v1048;
                                    lpMem = v800;
                                    v1551 = (size_t)v814;
                                    Src = v1049;
                                    if ( v1040 )
                                    {
                                      v1060 = v1555;
                                      v1061 = (void *)*((_QWORD *)v1555 + 1);
                                      if ( v1061 )
                                      {
                                        v1062 = GetProcessHeap();
                                        HeapFree(v1062, 0, v1061);
                                        v1060[1] = 0LL;
                                      }
                                      v1063 = (void *)v1060[3];
                                      if ( v1063 )
                                      {
                                        v1064 = GetProcessHeap();
                                        HeapFree(v1064, 0, v1063);
                                        v1060[3] = 0LL;
                                      }
                                      v1065 = (void *)v1060[5];
                                      if ( v1065 )
                                      {
                                        v1066 = GetProcessHeap();
                                        HeapFree(v1066, 0, v1065);
                                        v1060[5] = 0LL;
                                      }
                                      v1067 = GetProcessHeap();
                                      HeapFree(v1067, 0, v1060);
                                      v771 = (void *)v1631;
                                      v814 = (_DWORD *)v1627;
                                      v1059 = 0LL;
                                      v1558 = v1568;
                                      v1559 = (SIZE_T)v1565;
                                      v1628 = 0LL;
                                      v1041 = pcchLength;
                                      Src = (void *)v1553;
                                      v1626 = (size_t)v774;
                                      v1624 = (LPVOID)v1631;
                                      lpMem = v800;
                                      v1551 = v1627;
                                    }
                                  }
                                  else
                                  {
                                    v1059 = v1040;
                                    v1628 = (size_t)v1040;
                                  }
                                  v21 = v1041 | 0x10000000;
                                  LODWORD(pcchLength) = v21;
                                  if ( v21 >= 0 )
                                  {
                                    if ( !v1059 || (v1553 = *((_QWORD *)v1059 + 1)) == 0 || !*v1059 )
                                    {
                                      v21 = -805306355;
                                      goto LABEL_1231;
                                    }
                                    v1627 = *v1059 - 8LL;
                                    v1068 = v1627;
                                    v1070 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1627);
                                    v1629 = (SIZE_T)v1070;
                                    if ( !v1070 )
                                    {
LABEL_1258:
                                      v1629 = 0LL;
                                      v21 = -805306367;
                                      goto LABEL_1231;
                                    }
                                    v1071 = v1628;
                                    LOBYTE(v1069) = 0;
                                    v1072 = v1553;
                                    v1631 = v1068 & 7;
                                    v1073 = (SIZE_T)v1070;
                                    v1630 = 0x7F1137FAB69605ELL;
                                    v1555 = (LPVOID)v1553;
                                    if ( (v1068 & 7) == 0 )
                                    {
                                      LODWORD(pcchLength) = -1;
                                      v1088 = 0;
                                      LODWORD(v1543) = 0;
                                      v1087 = 0;
LABEL_1250:
                                      if ( v1627 >> 3 )
                                      {
                                        v1089 = HIDWORD(v1630);
                                        v1090 = (_BYTE *)(v1073 + 7);
                                        v1091 = v1543;
                                        v1092 = (unsigned __int8 *)(v1072 + 2);
                                        v1093 = WORD1(v1630);
                                        v1094 = v1627 >> 3;
                                        LODWORD(v1545) = WORD2(v1630);
                                        v1095 = WORD2(v1630);
                                        LODWORD(v1550) = 24670;
                                        LODWORD(dwBytes) = HIWORD(v1630);
                                        LODWORD(v1069) = pcchLength;
                                        do
                                        {
                                          v1096 = *(v1092 - 1) | (*(v1092 - 2) << 8);
                                          v1097 = v1092[2] << 8;
                                          v1098 = *v1092;
                                          v1092 += 8;
                                          v1099 = *(v1092 - 7) | ((v1098 | (v1096 << 8)) << 8);
                                          v1100 = v1099 ^ v1087;
                                          v1101 = *(v1092 - 3) | ((*(v1092 - 4) | ((*(v1092 - 5) | v1097) << 8)) << 8);
                                          LODWORD(v1556) = v1100 ^ v1101 ^ v1088 ^ v1089 ^ 0xAB69605E;
                                          v1102 = (__ROL4__(v1556, 10) + v1095 * __ROL4__(v1556 + 1419157410, 5)) ^ v1100;
                                          LODWORD(v1556) = (v1093 * __ROR4__(v1089 + v1102, 9) - __ROL4__(v1102, 2)) ^ v1556;
                                          v1103 = (v1550 * (v1556 - v1095) - ((unsigned int)v1556 >> 13)) ^ v1102;
                                          v1104 = (HIWORD(v1630) * __ROL4__(v1093 ^ v1103, 6) - __ROL4__(v1103, 2)) ^ v1556;
                                          v1105 = (v1089 - (v1104 ^ 0xAB69605E)) ^ v1103;
                                          LODWORD(v1556) = (v1093 * (v1095 ^ v1105)) ^ __ROR4__(v1105, 6) ^ v1104;
                                          v1106 = (__ROL4__(v1556, 2) + v1550 * __ROR4__(v1556 + v1089, 15)) ^ v1105;
                                          v1107 = (HIWORD(v1630) * __ROR4__(v1106 + 1419157410, 14) - __ROL4__(v1106, 8)) ^ v1556;
                                          v1108 = __ROR4__(v1107, 10) ^ (v1095 * __ROR4__(v1107 ^ 0xAB69605E, 12)) ^ v1106;
                                          LODWORD(v1556) = (v1108 >> 10) ^ (v1093 * (HIWORD(v1630) ^ v1108)) ^ v1107;
                                          v1109 = (dwBytes * (v1550 + __ROR4__(~(_DWORD)v1556, 5))) ^ v1108;
                                          LODWORD(v1556) = (v1109 - dwBytes) ^ 0xAB69605E ^ v1556;
                                          v1110 = (((unsigned int)v1556 >> 2)
                                                 + v1095 * __ROL4__(HIWORD(v1630) ^ (unsigned int)v1556, 2)) ^ v1109;
                                          LODWORD(v1556) = (__ROL4__(v1110, 7) + v1093 * __ROR4__(v1110 - v1089, 6)) ^ v1556;
                                          v1111 = (v1550 * (v1095 ^ v1556) + __ROR4__(v1556, 9)) ^ v1110;
                                          LODWORD(v1556) = (__ROL4__(v1111, 7)
                                                          + HIWORD(v1630) * __ROL4__(v1093 ^ v1111, 5)) ^ v1556;
                                          v1112 = v1089 ^ v1556 ^ 0xAB69605E ^ v1111;
                                          LODWORD(v1556) = (v1095 * (__ROR4__(v1112, 3) - v1093)) ^ v1556;
                                          v1113 = (v1550 * __ROR4__(v1556 - v1089, 1) - __ROR4__(v1556, 6)) ^ v1112;
                                          LODWORD(v1556) = (__ROL4__(v1113, 14)
                                                          + HIWORD(v1630) * __ROL4__(v1113 - 1419157410, 3)) ^ v1556;
                                          v1114 = (v1095 * __ROL4__(v1556 - 1419157410, 15) - __ROR4__(v1556, 14)) ^ v1113;
                                          LODWORD(v1556) = (v1114 >> 3) ^ (v1093 * (v1114 ^ v1550)) ^ v1556;
                                          v1115 = v1091 ^ __ROL4__(v1556, 2) ^ (v1550 * __ROL4__(v1089 ^ v1556, 4));
                                          v1091 = v1099;
                                          v1116 = v1115 ^ v1114;
                                          v1117 = v1556;
                                          *(v1090 - 4) = v1116;
                                          v1118 = (unsigned int)v1069 ^ v1117;
                                          *v1090 = v1118;
                                          v1069 = (void *)v1101;
                                          v1119 = __ROR4__(v1116, 8);
                                          *(v1090 - 5) = v1119;
                                          v1090 += 8;
                                          v1120 = __ROR4__(v1118, 8);
                                          *(v1090 - 9) = v1120;
                                          v1121 = __ROR4__(v1119, 8);
                                          *(v1090 - 14) = v1121;
                                          v1122 = __ROR4__(v1120, 8);
                                          *(v1090 - 10) = v1122;
                                          v1123 = __ROR4__(v1121, 8);
                                          v1124 = __ROR4__(v1122, 8);
                                          *(v1090 - 15) = v1123;
                                          *(v1090 - 11) = v1124;
                                          v1088 = __ROR4__(v1124, 8);
                                          v1087 = __ROR4__(v1123, 8);
                                          --v1094;
                                        }
                                        while ( v1094 );
                                        LOBYTE(v1069) = 0;
                                        v771 = v1624;
                                        v774 = (void *)v1626;
                                        v800 = lpMem;
                                        v814 = (_DWORD *)v1551;
                                        v1071 = v1628;
                                        v1070 = (DirectUI *)v1629;
                                      }
                                      for ( j = 0LL; j < v1627; ++j )
                                        LOBYTE(v1069) = *((_BYTE *)v1070 + j) ^ (unsigned __int8)v1069;
                                      v1624 = Src;
                                      v1631 = v1559;
                                      v1626 = (size_t)v814;
                                      v1561 = v1558;
                                      v1628 = v1071;
                                      if ( (unsigned __int8)v1069 != *(_QWORD *)(v1627 + v1553) )
                                      {
                                        DirectUI::HFree(v1070, v1069);
                                        goto LABEL_1258;
                                      }
                                      v1553 = (SIZE_T)v1070;
                                      LODWORD(pcchLength) = 0;
                                      if ( (unsigned int)v1627 < 4 )
                                      {
                                        v1126 = -1073741762;
                                        v1559 = v1631;
                                        v1629 = (SIZE_T)v1070;
                                        v1628 = v1071;
                                        Src = v1624;
LABEL_1303:
                                        v21 = v1126 | 0x10000000;
                                        goto LABEL_1231;
                                      }
                                      LODWORD(v1543) = *(_DWORD *)v1070;
                                      v1126 = RtlULongLongAdd((unsigned __int64)v1070, 4LL, &v1553);
                                      v1559 = v1631;
                                      v1629 = v1127;
                                      v1628 = v1128;
                                      v1558 = v1561;
                                      Src = v1624;
                                      if ( v1126 < 0 )
                                        goto LABEL_1303;
                                      v1126 = RtlUIntAdd(0, 4, (unsigned int *)&pcchLength);
                                      Src = v1624;
                                      v1629 = v1131;
                                      v1628 = v1129;
                                      v1558 = v1130;
                                      v1559 = v1631;
                                      if ( v1126 < 0 )
                                        goto LABEL_1303;
                                      if ( (unsigned int)(v1627 - pcchLength) < 4 )
                                      {
                                        v1558 = v1130;
                                        v1559 = v1631;
LABEL_1268:
                                        v1126 = -1073741762;
                                        Src = v1624;
                                        v1628 = v1129;
                                        v1629 = v1131;
                                        goto LABEL_1303;
                                      }
                                      LODWORD(v1545) = *(_DWORD *)v1553;
                                      v1126 = RtlULongLongAdd(v1553, 4LL, &v1553);
                                      v1629 = v1132;
                                      v1559 = v1631;
                                      Src = v1624;
                                      v1628 = v1133;
                                      v1558 = v1134;
                                      if ( v1126 < 0 )
                                        goto LABEL_1303;
                                      v1126 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
                                      Src = v1624;
                                      v1629 = v1131;
                                      v1628 = v1129;
                                      v1558 = v1135;
                                      v1559 = v1631;
                                      if ( v1126 < 0 )
                                        goto LABEL_1303;
                                      if ( (int)v1627 - (int)pcchLength < (unsigned int)v1545 )
                                      {
                                        v1558 = v1135;
                                        v1559 = v1631;
LABEL_1273:
                                        v814 = (_DWORD *)v1626;
                                        goto LABEL_1268;
                                      }
                                      v1126 = RtlUIntAdd(pcchLength, v1545, (unsigned int *)&pcchLength);
                                      v814 = (_DWORD *)v1626;
                                      Src = v1624;
                                      v1629 = v1131;
                                      v1628 = v1129;
                                      v1558 = v1136;
                                      v1559 = v1631;
                                      if ( v1126 < 0 )
                                        goto LABEL_1303;
                                      if ( (unsigned int)v1627 + v1131 < (unsigned int)v1545 + v1553
                                        || v1131 + (unsigned int)v1627 - v1553 - (unsigned int)v1545 >= 8 )
                                      {
                                        v1558 = v1561;
                                        v1559 = v1631;
                                        goto LABEL_1273;
                                      }
                                      v814 = (_DWORD *)v1626;
                                      v1126 = 0;
                                      v1558 = v1561;
                                      Src = v1624;
                                      v1627 = 0LL;
                                      LODWORD(pcchLength) = 0;
                                      v1629 = v1131;
                                      v1628 = v1129;
                                      v1559 = v1631;
                                      v1551 = v1626;
                                      if ( v1553 )
                                      {
                                        v1565 = (void *)v1553;
                                        v1126 = RtlULongLongAdd(v1553, (unsigned int)v1545, &v1568);
                                        v1551 = v1626;
                                        Src = v1624;
                                        v1629 = v1138;
                                        v1628 = v1137;
                                        v1558 = v1561;
                                        v1559 = v1631;
                                        if ( v1126 < 0 )
                                        {
LABEL_1302:
                                          v814 = (_DWORD *)v1551;
                                          goto LABEL_1303;
                                        }
                                        v814 = (_DWORD *)v1626;
                                        Src = v1624;
                                        v1629 = v1138;
                                        v1628 = v1137;
                                        v1558 = v1561;
                                        v1559 = v1631;
                                        v1551 = v1626;
                                        if ( (unsigned __int64)v1565 < v1568 )
                                        {
                                          v1558 = v1561;
                                          v1139 = (void *)v1137;
                                          v1629 = v1138;
                                          v1140 = v1631;
                                          v1141 = v1561;
                                          v1628 = (size_t)v1139;
                                          v1142 = v1624;
                                          Src = v1624;
                                          v1143 = (unsigned __int64)v1565;
                                          v1559 = v1631;
                                          v1551 = v1626;
                                          while ( 1 )
                                          {
                                            v1566 = v1139;
                                            v1624 = v1142;
                                            v1631 = v1140;
                                            v1550 = v1629;
                                            v1561 = v1141;
                                            v1126 = RtlULongLongAdd(v1143, 4LL, &dwBytes);
                                            if ( v1126 < 0 )
                                              goto LABEL_1302;
                                            if ( dwBytes > v1568 )
                                              goto LABEL_1289;
                                            v1126 = RtlUIntAdd(4u, *v1144, (unsigned int *)&v1556);
                                            if ( v1126 < 0 )
                                              goto LABEL_1303;
                                            v1126 = RtlULongLongAdd(
                                                      (unsigned __int64)v1565,
                                                      (unsigned int)v1556,
                                                      &v1567);
                                            v1628 = v1145;
                                            v1558 = v1146;
                                            v1559 = v1147;
                                            v1629 = v1550;
                                            v1551 = (size_t)v814;
                                            Src = v1624;
                                            if ( v1126 < 0 )
                                              goto LABEL_1302;
                                            v1143 = v1567;
                                            v1148 = v1568;
                                            v1565 = (void *)v1567;
                                            Src = v1624;
                                            v1629 = v1550;
                                            if ( v1567 > v1568 )
                                            {
                                              v1126 = -1073741811;
                                              v1558 = v1561;
                                              v1559 = v1631;
                                              v1628 = (size_t)v1566;
                                              goto LABEL_1303;
                                            }
                                            LODWORD(pcchLength) = pcchLength + 1;
                                            v1139 = v1566;
                                            v1141 = v1561;
                                            v1142 = v1624;
                                            v1140 = v1631;
                                            v1628 = (size_t)v1566;
                                            v1558 = v1561;
                                            v1559 = v1631;
                                            v1551 = (size_t)v814;
                                            if ( v1567 >= v1568 )
                                            {
                                              v1629 = v1550;
                                              v1628 = (size_t)v1566;
                                              v1558 = v1561;
                                              v1559 = v1631;
                                              v1551 = (size_t)v814;
                                              Src = v1624;
                                              goto LABEL_1291;
                                            }
                                          }
                                        }
                                        v1143 = (unsigned __int64)v1565;
                                        v1148 = v1568;
LABEL_1291:
                                        if ( v1143 != v1148 )
                                        {
LABEL_1289:
                                          v1126 = -1073741811;
                                          goto LABEL_1303;
                                        }
                                      }
                                      v1149 = v1545;
                                      if ( (_DWORD)v1545 )
                                      {
                                        v1150 = GetProcessHeap();
                                        v1126 = 0;
                                        v1627 = (SIZE_T)HeapAlloc(v1150, 8u, (unsigned int)v1545);
                                        v1151 = (void *)v1627;
                                        if ( !v1627 )
                                        {
                                          v1126 = -1073741801;
                                          goto LABEL_1303;
                                        }
                                        v1149 = v1545;
                                      }
                                      else
                                      {
                                        v1151 = (void *)v1627;
                                      }
                                      if ( v1553 )
                                        memcpy_0(v1151, (const void *)v1553, v1149);
                                      v1604[1] = (LPVOID)v1627;
                                      LODWORD(v1604[0]) = pcchLength;
                                      v814 = (_DWORD *)v1551;
                                      if ( (_DWORD)v1543 != (_DWORD)pcchLength )
                                        v1126 = -1073741762;
                                      goto LABEL_1303;
                                    }
                                    LODWORD(v1543) = 0;
                                    LODWORD(v1545) = 0;
                                    v1074 = 0;
                                    v1075 = 0;
                                    v1076 = (unsigned __int8 *)v1555;
                                    LODWORD(v1556) = 56;
                                    do
                                    {
                                      v1077 = *v1076++;
                                      LODWORD(pcchLength) = v1077;
                                      v1078 = v1556;
                                      if ( (unsigned int)v1545 >= 4 )
                                      {
                                        LODWORD(pcchLength) = (_DWORD)pcchLength << v1556;
                                        v1075 |= pcchLength;
                                      }
                                      else
                                      {
                                        LODWORD(pcchLength) = (_DWORD)pcchLength << (v1556 - 32);
                                        v1074 |= pcchLength;
                                        v1078 = v1556;
                                      }
                                      LODWORD(v1545) = v1545 + 1;
                                      LODWORD(v1556) = v1078 - 8;
                                    }
                                    while ( (int)v1545 < (int)v1631 );
                                    LODWORD(v1543) = v1074;
                                    v1555 = v1076;
                                    v1079 = v1074 ^ 0x92F65A5;
                                    LODWORD(pcchLength) = v1075;
                                    v1080 = v1075;
                                    v1070 = (DirectUI *)v1629;
                                    v1081 = v1080 ^ 0x699A899C;
                                    v1069 = 0LL;
                                    LODWORD(v1550) = 0;
                                    v1082 = v1079;
                                    v1083 = 0;
                                    v1084 = v1631;
                                    v1085 = (_BYTE *)v1629;
                                    LODWORD(v1545) = v1079;
                                    LODWORD(v1556) = v1081;
                                    v1626 = (size_t)v774;
                                    v1624 = v771;
                                    lpMem = v800;
                                    v1551 = (size_t)v814;
                                    do
                                    {
                                      v1631 = (SIZE_T)(v1085 + 1);
                                      if ( v1083 >= 4 )
                                      {
                                        v1081 = __ROL4__(v1081, 8);
                                        v1086 = v1081;
                                      }
                                      else
                                      {
                                        v1082 = __ROL4__(v1082, 8);
                                        v1086 = v1082;
                                      }
                                      *v1085 = v1086;
                                      ++v1083;
                                      v1085 = (_BYTE *)v1631;
                                    }
                                    while ( v1083 < (int)v1084 );
                                    v1073 = v1631;
                                    v1087 = v1545;
                                    if ( v1084 <= 4 )
                                    {
                                      LODWORD(v1556) = 0;
                                      v1088 = 0;
                                      if ( v1084 >= 4 )
                                        goto LABEL_1249;
                                      v1087 = (unsigned int)v1545 >> (8 * (4 - v1084)) << (8 * (4 - v1084));
                                    }
                                    else
                                    {
                                      LODWORD(v1556) = (unsigned int)v1556 >> (8 * (8 - v1084)) << (8 * (8 - v1084));
                                    }
                                    v1088 = v1556;
LABEL_1249:
                                    v1072 = (SIZE_T)v1555;
                                    goto LABEL_1250;
                                  }
LABEL_1124:
                                  if ( !v814 )
                                    goto LABEL_1126;
                                  goto LABEL_1125;
                                }
                                goto LABEL_1305;
                              }
LABEL_1304:
                              v21 = -805306219;
                              v1559 = v1630;
                              v1018 = v1022;
                              goto LABEL_1195;
                            }
                          }
                        }
                      }
LABEL_1305:
                      v21 = -805306219;
                      v1559 = v1630;
                      goto LABEL_1163;
                    }
                    v943 = pcchLength;
                    *v933 = v1630;
                    LODWORD(v1543) = v943;
                    v944 = GetProcessHeap();
                    v945 = HeapAlloc(v944, 8u, (unsigned int)v1630);
                    if ( v945 )
                    {
                      v947 = v1627;
                      *(_QWORD *)(v1627 + 8) = v945;
                      v948 = *(void **)(v947 + 8);
                      v1627 = v947;
                      memcpy_0(v948, v1555, (unsigned int)v1630);
                      LODWORD(pcchLength) = v943;
                      v949 = v1627;
                      v1551 = (size_t)v814;
                      *(_DWORD *)(v1627 + 16) = 160;
                      v950 = GetProcessHeap();
                      v951 = HeapAlloc(v950, 8u, 0xA0uLL);
                      if ( !v951 )
                      {
LABEL_1069:
                        v934 = -1073741801;
                        v955 = v1627;
                        v1551 = *(_QWORD *)(v1627 + 8);
                        if ( v1551 )
                        {
                          v956 = GetProcessHeap();
                          HeapFree(v956, 0, (LPVOID)v1551);
                          v955 = v1627;
                          *(_QWORD *)(v1627 + 8) = 0LL;
                        }
                        v1551 = *(_QWORD *)(v955 + 24);
                        if ( v1551 )
                        {
                          v957 = GetProcessHeap();
                          HeapFree(v957, 0, (LPVOID)v1551);
                          v955 = v1627;
                          *(_QWORD *)(v1627 + 24) = 0LL;
                        }
                        v1551 = *(_QWORD *)(v955 + 40);
                        if ( v1551 )
                        {
                          v958 = GetProcessHeap();
                          HeapFree(v958, 0, (LPVOID)v1551);
                          *(_QWORD *)(v1627 + 40) = 0LL;
                        }
                        v959 = GetProcessHeap();
                        HeapFree(v959, 0, (LPVOID)v1627);
                        goto LABEL_1054;
                      }
                      *(_QWORD *)(v949 + 24) = v951;
                      v952 = *(_OWORD **)(v949 + 24);
                      LODWORD(v1543) = pcchLength;
                      *v952 = xmmword_180824A80[0];
                      v952[1] = xmmword_180824A80[1];
                      v952[2] = xmmword_180824A80[2];
                      v952[3] = xmmword_180824A80[3];
                      v952[4] = xmmword_180824A80[4];
                      v952[5] = xmmword_180824A80[5];
                      v952[6] = xmmword_180824A80[6];
                      v952[7] = xmmword_180824A80[7];
                      v952[8] = xmmword_180824A80[8];
                      v952[9] = xmmword_180824A80[9];
                      *(_DWORD *)(v949 + 32) = 8;
                      v953 = GetProcessHeap();
                      v954 = HeapAlloc(v953, 8u, 8uLL);
                      if ( v954 )
                      {
                        *(_QWORD *)(v949 + 40) = v954;
                        v960 = v1627;
                        v934 = 0;
                        **(_QWORD **)(v1627 + 40) = qword_180824B28;
                        v935 = v960;
                        v1553 = 0LL;
                        goto LABEL_1055;
                      }
                      v946 = pcchLength;
                      v814 = (_DWORD *)v1551;
                      v1627 = v949;
                    }
                    else
                    {
                      v946 = v943;
                    }
                    LODWORD(v1543) = v946;
                    goto LABEL_1069;
                  }
LABEL_1394:
                  v772 = v1544;
                  goto LABEL_1318;
                }
LABEL_1392:
                v21 = -1073741789;
                goto LABEL_1393;
              }
            }
            if ( v21 < 0 )
              goto LABEL_1394;
            goto LABEL_989;
          }
          v817 = *(int **)&v1603[1];
          v1551 = *(_QWORD *)&v1603[1];
          LODWORD(v1543) = v807;
          if ( v808 )
          {
            do
            {
              v21 = RtlUIntAdd(4u, *v817, (unsigned int *)&v1545);
              LODWORD(pcchLength) = v21;
              if ( v21 < 0 )
                goto LABEL_924;
              v21 = RtlULongLongAdd(v818, (unsigned int)v1545, &v1551);
              LODWORD(pcchLength) = v21;
              if ( v21 < 0 )
                goto LABEL_924;
              v817 = (int *)v1551;
              LODWORD(v1543) = v1543 + 1;
            }
            while ( (unsigned int)v1543 < v819 );
            v1626 = (size_t)v774;
            v1624 = v771;
            lpMem = v800;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v1552);
          v21 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            v814 = 0LL;
            goto LABEL_942;
          }
          if ( (unsigned __int64)(v820 + 3) <= *(_QWORD *)&v1603[1] + (unsigned __int64)v1603[0] )
          {
            *v820 = 8;
            v814 = 0LL;
            memcpy_0(v1552, v774, 8uLL);
            v816 = v1602;
LABEL_931:
            v1602 = ++v816;
            goto LABEL_943;
          }
          goto LABEL_939;
        }
LABEL_910:
        v21 = -1073741811;
LABEL_1406:
        LODWORD(pcchLength) = v21;
        goto LABEL_1407;
      }
      *(_QWORD *)&v1600[1] = 0LL;
      *(_OWORD *)v1601 = 0LL;
      v230 = 0LL;
      v231 = 0LL;
      v232 = GetProcessHeap();
      v233 = HeapAlloc(v232, 8u, 0xA0uLL);
      if ( !v233 )
        goto LABEL_674;
      v230 = v233;
      *v233 = xmmword_180824B30[0];
      v233[1] = xmmword_180824B30[1];
      v233[2] = xmmword_180824B30[2];
      v233[3] = xmmword_180824B30[3];
      v233[4] = xmmword_180824B30[4];
      v233[5] = xmmword_180824B30[5];
      v233[6] = xmmword_180824B30[6];
      v233[7] = xmmword_180824B30[7];
      v233[8] = xmmword_180824B30[8];
      v233[9] = xmmword_180824B30[9];
      v234 = GetProcessHeap();
      v235 = HeapAlloc(v234, 8u, 8uLL);
      if ( !v235 )
        goto LABEL_674;
      *v235 = qword_180824B20;
      v1551 = __rdtsc();
      LODWORD(v1546) = 0;
      v236 = RtlUIntAdd(4u, 4, (unsigned int *)&v1544);
      v231 = v237;
      if ( v236 < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(0, v1544, (unsigned int *)&v1546) < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v1544) < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(v1546, v1544, (unsigned int *)&v1546) < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1544) < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(v1546, v1544, (unsigned int *)&v1546) < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1544) < 0 )
        goto LABEL_674;
      if ( (int)RtlUIntAdd(v1546, v1544, (unsigned int *)&v1546) < 0 )
        goto LABEL_674;
      v1600[0] = v1546;
      v238 = v1546;
      v239 = GetProcessHeap();
      v240 = HeapAlloc(v239, 8u, v238);
      if ( !v240 )
        goto LABEL_674;
      *(_QWORD *)&v1600[1] = v240;
      v1599 = 0;
      v1624 = v240;
      v1562 = v240;
      v1548 = (size_t)v231;
      v1560 = v230;
      v440 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (unsigned __int64 *)&v1563);
      if ( v440 < 0 || (unsigned __int64)v1624 + 8 > *(_QWORD *)&v1600[1] + (unsigned __int64)v1600[0] )
        goto LABEL_674;
      v442 = v1563;
      *(_DWORD *)v1624 = 4;
      *v442 = 4;
      v443 = ++v1599;
      if ( *(_QWORD *)&v1600[1] )
      {
        v445 = *(int **)&v1600[1];
        v1624 = *(LPVOID *)&v1600[1];
        LODWORD(v1546) = 0;
        if ( v443 )
        {
          while ( (int)RtlUIntAdd(4u, *v445, (unsigned int *)&v1544) >= 0
               && (int)RtlULongLongAdd(v446, (unsigned int)v1544, (unsigned __int64 *)&v1624) >= 0 )
          {
            v445 = (int *)v1624;
            LODWORD(v1546) = v1546 + 1;
            v1548 = (size_t)v231;
            v1560 = v230;
            if ( (unsigned int)v1546 >= v447 )
              goto LABEL_537;
          }
          goto LABEL_674;
        }
LABEL_537:
        if ( (int)RtlULongLongAdd((unsigned __int64)v445, 4LL, (unsigned __int64 *)&v1625) < 0
          || (unsigned __int64)v448 + v449 + 4 > *(_QWORD *)&v1600[1] + (unsigned __int64)v1600[0] )
        {
          goto LABEL_674;
        }
        *v448 = v449;
        memcpy_0(v1625, v230, v449);
        v444 = 0LL;
      }
      else if ( (int)RtlUIntAdd(4u, v441, (unsigned int *)&v1546) < 0 || (int)RtlUIntAdd(v1600[0], v1546, v1600) < 0 )
      {
        goto LABEL_674;
      }
      v450 = ++v1599;
      if ( !v231 )
        goto LABEL_674;
      if ( *(_QWORD *)&v1600[1] == v444 )
      {
        if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1546) < 0 || (int)RtlUIntAdd(v1600[0], v1546, v1600) < 0 )
          goto LABEL_674;
      }
      else
      {
        v452 = *(int **)&v1600[1];
        v1624 = *(LPVOID *)&v1600[1];
        LODWORD(v1546) = v444;
        if ( v450 )
        {
          while ( (int)RtlUIntAdd(4u, *v452, (unsigned int *)&v1544) >= 0
               && (int)RtlULongLongAdd(v453, (unsigned int)v1544, (unsigned __int64 *)&v1624) >= 0 )
          {
            v452 = (int *)v1624;
            LODWORD(v1546) = v1546 + 1;
            v1548 = (size_t)v231;
            v1560 = v230;
            if ( (unsigned int)v1546 >= v454 )
              goto LABEL_549;
          }
          goto LABEL_674;
        }
LABEL_549:
        if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, (unsigned __int64 *)&v1625) < 0
          || (unsigned __int64)(v455 + 3) > *(_QWORD *)&v1600[1] + (unsigned __int64)v1600[0] )
        {
          goto LABEL_674;
        }
        *v455 = 8;
        memcpy_0(v1625, v231, 8uLL);
        v451 = 0LL;
      }
      v456 = ++v1599;
      if ( *(_QWORD *)&v1600[1] == v451 )
      {
        if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1546) < 0 || (int)RtlUIntAdd(v1600[0], v1546, v1600) < 0 )
          goto LABEL_674;
      }
      else
      {
        v457 = *(int **)&v1600[1];
        v1624 = *(LPVOID *)&v1600[1];
        LODWORD(v1546) = v451;
        if ( v456 )
        {
          while ( (int)RtlUIntAdd(4u, *v457, (unsigned int *)&v1544) >= 0
               && (int)RtlULongLongAdd(v458, (unsigned int)v1544, (unsigned __int64 *)&v1624) >= 0 )
          {
            v457 = (int *)v1624;
            LODWORD(v1546) = v1546 + 1;
            v1548 = (size_t)v231;
            v1560 = v230;
            if ( (unsigned int)v1546 >= v459 )
              goto LABEL_560;
          }
          goto LABEL_674;
        }
LABEL_560:
        if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, (unsigned __int64 *)&v1625) < 0
          || (unsigned __int64)(v460 + 3) > *(_QWORD *)&v1600[1] + (unsigned __int64)v1600[0] )
        {
          goto LABEL_674;
        }
        v461 = v1625;
        v462 = v1551;
        *v460 = 8;
        *v461 = v462;
      }
      ++v1599;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1546) < 0
        || (int)RtlUIntAdd(v463, v463 + 4, (unsigned int *)&v1544) < 0
        || (int)RtlUIntAdd(v464, v1544, (unsigned int *)&v1546) < 0 )
      {
        goto LABEL_674;
      }
      v1551 = (size_t)v465;
      LODWORD(v1544) = (_DWORD)v465;
      v1624 = v465;
      v1562 = v465;
      LODWORD(pcchLength) = (_DWORD)v465;
      v1626 = (size_t)v465;
      LODWORD(v1543) = (_DWORD)v465;
      lpMem = v465;
      v1559 = (SIZE_T)v465;
      Src = (void *)__rdtsc();
      v1576 = 8;
      v466 = RtlUIntAdd(8u, v1600[0], &v1576);
      if ( v466 >= 0 )
      {
        v469 = (v1576 + 7) & 0xFFFFFFF8;
        if ( v469 < v1576 )
          goto LABEL_674;
        v1576 = (v1576 + 7) & 0xFFFFFFF8;
        v470 = v469;
        v471 = GetProcessHeap();
        v472 = HeapAlloc(v471, 8u, v470);
        v1629 = (SIZE_T)v472;
        if ( !v472 )
          goto LABEL_674;
        *v472 = v1599;
        v1553 = (SIZE_T)v472;
        v473 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v1553);
        v1627 = v474;
        v466 = v473;
        v1548 = (size_t)v231;
        v1560 = v230;
        if ( v473 < 0
          || (v475 = v1553,
              *(_DWORD *)v1553 = v1600[0],
              v476 = RtlULongLongAdd(v475, 4LL, &v1553),
              v1627 = v477,
              v466 = v476,
              v1548 = (size_t)v231,
              v1560 = v230,
              v476 < 0) )
        {
          v478 = GetProcessHeap();
          HeapFree(v478, 0, (LPVOID)v1627);
          v467 = v1544;
        }
        else
        {
          *(_QWORD *)(v1576 + v477 - 8) = Src;
          memcpy_0((void *)v1553, *(const void **)&v1600[1], v1600[0]);
          v467 = v1576;
          v1551 = v1629;
          LODWORD(v1544) = v1576;
          v1548 = (size_t)v231;
          v1560 = v230;
        }
        v468 = 0LL;
      }
      v479 = v466 | 0x10000000;
      if ( v479 < 0 )
      {
LABEL_634:
        v570 = (void *)v1551;
        goto LABEL_635;
      }
      v480 = v1551;
      Src = v468;
      if ( v1551 )
      {
        if ( !v467 || (v1558 = v467 + 8LL, v1628 = (size_t)DirectUI::HAlloc((DirectUI *)v1558), (v481 = v1628) == 0) )
        {
          v479 = -805306367;
LABEL_636:
          v579 = GetProcessHeap();
          HeapFree(v579, 0, (LPVOID)v1551);
LABEL_637:
          v580 = v1624;
          if ( v1624 )
          {
            v1548 = *((_QWORD *)v1624 + 1);
            if ( v1548 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, (LPVOID)v1548);
              v580 = v1624;
              *((_QWORD *)v1624 + 1) = 0LL;
            }
            v1548 = v580[3];
            if ( v1548 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, (LPVOID)v1548);
              v580 = v1624;
              *((_QWORD *)v1624 + 3) = 0LL;
            }
            v1548 = v580[5];
            if ( v1548 )
            {
              v583 = GetProcessHeap();
              HeapFree(v583, 0, (LPVOID)v1548);
              *((_QWORD *)v1624 + 5) = 0LL;
            }
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v1624);
          }
          if ( v1562 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v1562);
          }
          if ( v1626 )
          {
            v586 = GetProcessHeap();
            HeapFree(v586, 0, (LPVOID)v1626);
          }
          v587 = lpMem;
          if ( lpMem )
          {
            v1548 = *((_QWORD *)lpMem + 1);
            if ( v1548 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, (LPVOID)v1548);
              v587 = lpMem;
              *((_QWORD *)lpMem + 1) = 0LL;
            }
            v1548 = v587[3];
            if ( v1548 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, (LPVOID)v1548);
              v587 = lpMem;
              *((_QWORD *)lpMem + 3) = 0LL;
            }
            v1548 = v587[5];
            if ( v1548 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, (LPVOID)v1548);
              *((_QWORD *)lpMem + 5) = 0LL;
            }
            v591 = GetProcessHeap();
            HeapFree(v591, 0, lpMem);
          }
          if ( v1559 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, (LPVOID)v1559);
          }
          if ( v479 >= 0 )
          {
            if ( LODWORD(v1601[0]) )
            {
              v593 = v1601[1];
              if ( v1601[1] )
              {
                v1548 = (size_t)v1601[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v1601[1], 4LL, &v1548) >= 0 )
                {
                  v595 = (int *)v1548;
                  if ( !*v593 )
                    v595 = 0LL;
                  if ( *v593 == 4 && *v595 >= 0 && v593 && LODWORD(v1601[0]) > 1 )
                  {
                    v1548 = v594;
                    while ( (int)RtlULongLongAdd(v594, 4LL, &v1548) >= 0
                         && (int)RtlULongLongAdd(v1548, v596, &v1548) >= 0 )
                    {
                      v594 = v1548;
                      if ( v597 != -1 )
                      {
                        RtlULongLongAdd(v1548, 4LL, &v1548);
                        goto LABEL_674;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_674;
        }
        v482 = 0;
        v1540 = 0;
        v483 = 0LL;
        if ( (_DWORD)v1544 )
        {
          do
            v482 ^= *(_BYTE *)(v480 + v483++);
          while ( v483 < (unsigned int)v1544 );
          v1540 = v482;
        }
        v484 = 0;
        v1629 = 0xC81ECB17B1B54A58uLL;
        v485 = 0;
        v1553 = v1628;
        v486 = -1;
        LODWORD(v1545) = 0;
        LODWORD(v1556) = 0;
        v487 = (unsigned __int8 *)v480;
        v488 = v1544 & 7;
        if ( (v1544 & 7) != 0 )
        {
          LODWORD(v1550) = 0;
          v489 = 0;
          v490 = 56;
          do
          {
            v491 = *v487++;
            if ( v484 >= 4 )
              v489 |= v491 << v490;
            else
              v485 |= v491 << (v490 - 32);
            v490 -= 8;
            v484 = v1550 + 1;
            LODWORD(v1545) = v489;
            LODWORD(v1556) = v485;
            LODWORD(v1550) = v484;
          }
          while ( (int)v484 < (int)v488 );
          v485 ^= 0xB17A307A;
          v1551 = v480;
          v492 = v489 ^ 0x42F6B18D;
          v1548 = (size_t)v231;
          v1560 = v230;
          LODWORD(v1550) = 0;
          v493 = v485;
          v494 = (_BYTE *)v1553;
          v495 = v492;
          v496 = 0;
          do
          {
            v1553 = (SIZE_T)(v494 + 1);
            if ( v496 >= 4 )
            {
              v495 = __ROL4__(v495, 8);
              v497 = v495;
            }
            else
            {
              v493 = __ROL4__(v493, 8);
              v497 = v493;
            }
            *v494 = v497;
            ++v496;
            v494 = (_BYTE *)v1553;
          }
          while ( v496 < (int)v488 );
          v480 = v1551;
          v481 = v1553;
          v21 = -2147024882;
          if ( v488 <= 4 )
          {
            v486 = 0;
            if ( v488 < 4 )
              v485 = v485 >> (8 * (4 - v488)) << (8 * (4 - v488));
          }
          else
          {
            v486 = v492 >> (8 * (8 - v488)) << (8 * (8 - v488));
          }
        }
        v1553 = (unsigned __int64)(unsigned int)v1544 >> 3;
        if ( v1553 )
        {
          v498 = (_BYTE *)(v481 + 7);
          v499 = v1553;
          v500 = v487 + 2;
          v501 = v1545;
          v502 = v1556;
          v503 = WORD2(v1629);
          LODWORD(v1550) = WORD1(v1629);
          do
          {
            v504 = *(v500 - 1) | (*(v500 - 2) << 8);
            v505 = v500[2] << 8;
            v506 = *v500;
            v500 += 8;
            v507 = *(v500 - 7) | ((v506 | (v504 << 8)) << 8);
            v508 = *(v500 - 3) | ((*(v500 - 4) | ((*(v500 - 5) | v505) << 8)) << 8);
            v509 = v508 ^ v486;
            v510 = v507 ^ HIDWORD(v1629) ^ (v509 - 19032) ^ v485;
            v511 = (__ROR4__(v510, 7) + WORD1(v1629) * __ROR4__(v510 ^ HIDWORD(v1629), 15)) ^ v509;
            v512 = (v503 * __ROR4__(v511 - 1313519016, 9) - __ROR4__(v511, 10)) ^ v510;
            v513 = (__ROL4__(v512, 5) + HIWORD(v1629) * __ROL4__(v512 ^ v503, 4)) ^ v511;
            v514 = (HIDWORD(v1629) - (v513 ^ 0xB1B54A58)) ^ v512;
            v515 = (WORD1(v1629) * (v514 - 19032) - (v514 >> 6)) ^ v513;
            v516 = (19032 * (v503 ^ __ROR4__(v515, 15))) ^ v514;
            v517 = (v503 * (HIWORD(v1629) + __ROR4__(~v516, 3))) ^ v515;
            v518 = (v517 - 19032 - HIDWORD(v1629)) ^ v516;
            v519 = (v1550 * (v518 ^ HIWORD(v1629))) ^ __ROR4__(v518, 10) ^ v517;
            v520 = __ROR4__(v519, 3) ^ (v503 * __ROL4__(v519 ^ 0x4A58, 6)) ^ v518;
            v521 = (19032 * (__ROR4__(v520, 15) - HIWORD(v1629))) ^ v519;
            v522 = (v521 >> 15) ^ (19032 * __ROL4__(v521 - v503, 3)) ^ (v521 >> 1) ^ (19032 * (v521 ^ HIWORD(v1629))) ^ v520;
            v523 = (WORD1(v1629) * (v522 - v503) - (v522 >> 13)) ^ v521;
            v524 = __ROR4__(v523, 11) ^ (v503 * __ROR4__(-1313519016 - v523, 9)) ^ v522;
            v525 = (v524 - HIWORD(v1629) + 1313519016) ^ v523;
            v526 = (19032 * (v525 ^ WORD1(v1629)) - __ROR4__(v525, 7)) ^ v524;
            v527 = (WORD1(v1629) * __ROL4__(v526 ^ HIWORD(v1629), 4) - __ROR4__(v526, 16)) ^ v525;
            v528 = (__ROR4__(v527, 4) + v503 * __ROR4__(-1313519016 - v527, 10)) ^ v526;
            v529 = __ROR4__(v528, 9) ^ (HIWORD(v1629) * __ROR4__(v528 + 1313519016, 4)) ^ v527;
            v530 = (19032 * __ROL4__(v529 ^ HIDWORD(v1629), 8) - __ROL4__(v529, 2)) ^ v528;
            v531 = (WORD1(v1629) * __ROR4__(HIDWORD(v1629) - v530, 11) - __ROR4__(v530, 12)) ^ v529;
            v532 = (v531 >> 8) ^ (v503 * (v531 ^ WORD1(v1629))) ^ v530;
            v533 = v532 ^ HIDWORD(v1629) ^ 0xB1B54A58 ^ v531;
            v534 = v502 ^ v532;
            *(v498 - 4) = v534;
            v535 = v501 ^ v533;
            *v498 = v535;
            v502 = v507;
            v536 = __ROR4__(v534, 8);
            v501 = v508;
            *(v498 - 5) = v536;
            v498 += 8;
            v537 = __ROR4__(v535, 8);
            *(v498 - 9) = v537;
            v538 = __ROR4__(v536, 8);
            *(v498 - 14) = v538;
            v539 = __ROR4__(v537, 8);
            *(v498 - 10) = v539;
            v540 = __ROR4__(v538, 8);
            v541 = __ROR4__(v539, 8);
            *(v498 - 15) = v540;
            *(v498 - 11) = v541;
            v486 = __ROR4__(v541, 8);
            v485 = __ROR4__(v540, 8);
            --v499;
          }
          while ( v499 );
          v482 = v1540;
          v21 = -2147024882;
          LastError = v1567;
          v230 = v1560;
          v231 = (void *)v1548;
          v480 = v1551;
        }
        v542 = v482;
        v543 = (void *)v1558;
        v1548 = v480;
        *(_QWORD *)(v1628 + (unsigned int)v1544) = v542;
        v1593[2] = v543;
        v1593[3] = (void *)8;
        v1593[4] = (void *)160;
        v544 = GetProcessHeap();
        v545 = HeapAlloc(v544, 8u, 0x30uLL);
        v1553 = (SIZE_T)v545;
        if ( !v545 )
        {
          v546 = -1073741801;
          goto LABEL_616;
        }
        *v545 = v1558;
        v1551 = v480;
        v547 = GetProcessHeap();
        v548 = HeapAlloc(v547, 8u, (unsigned int)v1558);
        if ( v548 )
        {
          v550 = v1553;
          *(_QWORD *)(v1553 + 8) = v548;
          v551 = *(void **)(v550 + 8);
          v1553 = v550;
          memcpy_0(v551, (const void *)v1628, (unsigned int)v1558);
          v1548 = v480;
          v552 = v1553;
          v1560 = v230;
          *(_DWORD *)(v1553 + 16) = 160;
          v553 = GetProcessHeap();
          v554 = HeapAlloc(v553, 8u, 0xA0uLL);
          if ( !v554 )
          {
LABEL_608:
            v546 = -1073741801;
            v557 = v1553;
            v1548 = *(_QWORD *)(v1553 + 8);
            if ( v1548 )
            {
              v558 = GetProcessHeap();
              HeapFree(v558, 0, (LPVOID)v1548);
              v557 = v1553;
              *(_QWORD *)(v1553 + 8) = 0LL;
            }
            v1548 = *(_QWORD *)(v557 + 24);
            if ( v1548 )
            {
              v559 = GetProcessHeap();
              HeapFree(v559, 0, (LPVOID)v1548);
              v557 = v1553;
              *(_QWORD *)(v1553 + 24) = 0LL;
            }
            v1548 = *(_QWORD *)(v557 + 40);
            if ( v1548 )
            {
              v560 = GetProcessHeap();
              HeapFree(v560, 0, (LPVOID)v1548);
              *(_QWORD *)(v1553 + 40) = 0LL;
            }
            v561 = GetProcessHeap();
            HeapFree(v561, 0, (LPVOID)v1553);
LABEL_616:
            v563 = GetProcessHeap();
            HeapFree(v563, 0, (LPVOID)v1628);
            v564 = Src;
            if ( Src )
            {
              v1548 = *((_QWORD *)Src + 1);
              if ( v1548 )
              {
                v565 = GetProcessHeap();
                HeapFree(v565, 0, (LPVOID)v1548);
                v564 = Src;
                *((_QWORD *)Src + 1) = 0LL;
              }
              v1548 = v564[3];
              if ( v1548 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, (LPVOID)v1548);
                v564 = Src;
                *((_QWORD *)Src + 3) = 0LL;
              }
              v1548 = v564[5];
              if ( v1548 )
              {
                v567 = GetProcessHeap();
                HeapFree(v567, 0, (LPVOID)v1548);
                *((_QWORD *)Src + 5) = 0LL;
              }
              v568 = GetProcessHeap();
              HeapFree(v568, 0, Src);
              v569 = (int *)v1624;
              v570 = (void *)v1551;
            }
            else
            {
              v570 = (void *)v1551;
              v569 = (int *)v1624;
            }
            v479 = v546 | 0x10000000;
            v1548 = (size_t)v570;
            v1558 = (SIZE_T)v569;
            if ( v479 < 0 )
              goto LABEL_635;
            v571 = *v569;
            v1628 = (size_t)v569;
            LODWORD(v1544) = 4;
            v573 = RtlUIntAdd(4u, v571, (unsigned int *)&v1544);
            if ( v573 >= 0 )
            {
              v573 = RtlUIntAdd(v1544, v572, (unsigned int *)&v1544);
              if ( v573 >= 0 )
              {
                v573 = RtlUIntAdd(v1544, *(_DWORD *)(v574 + 16), (unsigned int *)&v1544);
                if ( v573 >= 0 )
                {
                  v573 = RtlUIntAdd(v1544, 4, (unsigned int *)&v1544);
                  if ( v573 >= 0 )
                  {
                    v573 = RtlUIntAdd(v1544, *(_DWORD *)(v575 + 32), (unsigned int *)&v1544);
                    if ( v573 >= 0 )
                    {
                      v576 = v1544;
                      v577 = GetProcessHeap();
                      v578 = HeapAlloc(v577, 8u, v576);
                      v1629 = (SIZE_T)v578;
                      if ( !v578 )
                      {
LABEL_633:
                        v479 = -805306345;
                        goto LABEL_634;
                      }
                      v1553 = (SIZE_T)v578;
                      *v578 = *(_DWORD *)v1628;
                      v573 = RtlULongLongAdd((unsigned __int64)v578, 4LL, &v1553);
                      v1627 = v606;
                      v1624 = v605;
                      v1551 = v1548;
                      if ( v573 < 0 )
                        goto LABEL_690;
                      memcpy_0((void *)v1553, v605[1], *(unsigned int *)v605);
                      v573 = RtlULongLongAdd(v1553, *(unsigned int *)v1628, &v1553);
                      v1624 = v607;
                      v1627 = v1629;
                      v1551 = v1548;
                      if ( v573 < 0 )
                        goto LABEL_690;
                      v608 = v1553;
                      *(_DWORD *)v1553 = v607[4];
                      v573 = RtlULongLongAdd(v608, 4LL, &v1553);
                      v1627 = v610;
                      v1551 = v611;
                      v1624 = (LPVOID)v609;
                      if ( v573 < 0 )
                        goto LABEL_690;
                      memcpy_0((void *)v1553, *(const void **)(v609 + 24), *(unsigned int *)(v609 + 16));
                      v573 = RtlULongLongAdd(v1553, *(unsigned int *)(v1628 + 16), &v1553);
                      v1624 = v612;
                      v1627 = v1629;
                      v1551 = v1548;
                      if ( v573 < 0 )
                        goto LABEL_690;
                      v613 = v1553;
                      *(_DWORD *)v1553 = v612[8];
                      v573 = RtlULongLongAdd(v613, 4LL, &v1553);
                      v1627 = v615;
                      v1551 = v616;
                      v1624 = (LPVOID)v614;
                      if ( v573 < 0
                        || (memcpy_0((void *)v1553, *(const void **)(v614 + 40), *(unsigned int *)(v614 + 32)),
                            v573 = RtlULongLongAdd(v1553, *(unsigned int *)(v1628 + 32), &v1553),
                            v1627 = v1629,
                            v1624 = (LPVOID)v1558,
                            v1551 = v1548,
                            v573 < 0) )
                      {
LABEL_690:
                        v617 = GetProcessHeap();
                        HeapFree(v617, 0, (LPVOID)v1627);
                        v570 = (void *)v1551;
                      }
                      else
                      {
                        v1562 = (LPVOID)v1629;
                        v1624 = (LPVOID)v1558;
                        v570 = (void *)v1548;
                        LODWORD(pcchLength) = v1544;
                        v1551 = v1548;
                      }
                    }
                  }
                }
              }
            }
            v479 = v573 | 0x10000000;
            if ( v479 < 0 )
              goto LABEL_635;
            v1577 = 8;
            v618 = RtlUIntAdd(8u, v1546, &v1577);
            v479 = v618 | 0x10000000;
            if ( v618 < 0 )
              goto LABEL_635;
            v622 = (v1577 + 7) & 0xFFFFFFF8;
            if ( v622 < v1577 )
            {
              v479 = -1073741675;
              goto LABEL_635;
            }
            v1578[0] = (v1577 + 7) & 0xFFFFFFF8;
            v1562 = v621;
            v1551 = (size_t)v570;
            v1624 = v620;
            v479 = RtlUIntAdd(v622, v619, v1578);
            if ( v479 < 0 )
              goto LABEL_635;
            v1624 = v623;
            v1551 = (size_t)v570;
            v1562 = v624;
            if ( !*(_QWORD *)&v1600[1] )
              goto LABEL_698;
            v1624 = v623;
            v1551 = (size_t)v570;
            v1562 = v624;
            if ( v1599 <= 1 )
              goto LABEL_698;
            v625 = *(_DWORD **)&v1600[1];
            v1548 = *(_QWORD *)&v1600[1];
            LODWORD(v1546) = 0;
            do
            {
              LODWORD(v1544) = *v625;
              v479 = RtlULongLongAdd((unsigned __int64)v625, 4LL, &v1548);
              if ( v479 < 0 )
                goto LABEL_635;
              v479 = RtlULongLongAdd(v1548, (unsigned int)v1544, &v1548);
              if ( v479 < 0 )
                goto LABEL_635;
              v625 = (_DWORD *)v1548;
              LODWORD(v1546) = v1546 + 1;
            }
            while ( !(_DWORD)v1546 );
            LODWORD(v1546) = *(_DWORD *)v1548;
            v479 = RtlULongLongAdd(v1548, 4LL, &v1548);
            if ( v479 < 0 )
              goto LABEL_635;
            if ( !*(_QWORD *)&v1600[1] || v1599 <= 2 )
            {
LABEL_698:
              v479 = -1073741811;
              goto LABEL_635;
            }
            v626 = *(_DWORD **)&v1600[1];
            v1548 = *(_QWORD *)&v1600[1];
            LODWORD(v1544) = 0;
            do
            {
              LODWORD(v1545) = *v626;
              v479 = RtlULongLongAdd((unsigned __int64)v626, 4LL, &v1548);
              if ( v479 < 0 )
                goto LABEL_635;
              v479 = RtlULongLongAdd(v1548, (unsigned int)v1545, &v1548);
              if ( v479 < 0 )
                goto LABEL_635;
              v626 = (_DWORD *)v1548;
              LODWORD(v1544) = v1544 + 1;
            }
            while ( (unsigned int)v1544 < 2 );
            LODWORD(v1544) = *(_DWORD *)v1548;
            v479 = RtlULongLongAdd(v1548, 4LL, &v1548);
            if ( v479 < 0 )
              goto LABEL_635;
            LODWORD(v1545) = 4;
            v479 = RtlUIntAdd(4u, v1578[0], (unsigned int *)&v1545);
            if ( v479 < 0 )
              goto LABEL_635;
            v479 = RtlUIntAdd(v1545, v627, (unsigned int *)&v1545);
            if ( v479 < 0 )
              goto LABEL_635;
            v479 = RtlUIntAdd(v1545, v1546, (unsigned int *)&v1545);
            if ( v479 < 0 )
              goto LABEL_635;
            v479 = RtlUIntAdd(v1545, 4, (unsigned int *)&v1545);
            if ( v479 < 0 )
              goto LABEL_635;
            v479 = RtlUIntAdd(v1545, v1544, (unsigned int *)&v1545);
            if ( v479 < 0 )
              goto LABEL_635;
            LODWORD(v1543) = v1545;
            if ( (unsigned int)v1545 > 0x400000 )
            {
              v479 = -2147418113;
              goto LABEL_635;
            }
            v1548 = v629;
            v1560 = v570;
            Src = v230;
            v1558 = (SIZE_T)v231;
            v1628 = v628;
            v630 = v1545;
            v631 = GetProcessHeap();
            v632 = HeapAlloc(v631, 8u, v630);
            if ( v632 )
            {
              v633 = (size_t)v632;
              v1626 = (size_t)v632;
              v634 = (void *)v1548;
              if ( !v1548 )
              {
                v230 = Src;
                v479 = -2147024809;
                v570 = v1560;
                v1626 = v633;
                v1624 = (LPVOID)v1628;
LABEL_870:
                v1551 = (size_t)v570;
                goto LABEL_871;
              }
              v1612[0] = v1548;
              v1613 = pcchLength;
              v1612[1] = v633;
              v1614 = v1543;
              v1615 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v639 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v640 = ((__int64 (__fastcall *)(__int64, _QWORD *))v639)(134LL, v1612);
                v636 = v1543;
                v479 = v640 | 0x10000000;
                if ( v640 >= 0 )
                {
                  v636 = v1614;
                  v641 = v231;
                  v642 = (void *)v1548;
                  v643 = v1560;
                  v644 = Src;
                  v637 = (void *)v1628;
                  goto LABEL_734;
                }
              }
              else
              {
                v635 = GetLastError();
                v479 = v635;
                if ( v635 > 0 )
                  v479 = (unsigned __int16)v635 | 0x80070000;
                v636 = v1543;
                if ( v479 >= 0 )
                  v479 = -2147467259;
              }
              v637 = (void *)v1628;
              v1624 = (LPVOID)v1628;
              if ( v479 == -805306333 )
              {
                v479 = -2147024774;
                v230 = Src;
                v570 = v1560;
                v638 = (void *)v1548;
LABEL_729:
                v1551 = (size_t)v570;
                v1562 = v638;
                goto LABEL_635;
              }
              v643 = v1560;
              v641 = v231;
              v644 = Src;
              v570 = v1560;
              v642 = (void *)v1548;
              v230 = Src;
              v1551 = (size_t)v1560;
              v1562 = (LPVOID)v1548;
              if ( v479 < 0 )
                goto LABEL_635;
LABEL_734:
              v1553 = 0LL;
              if ( v636 < 4 )
              {
                v479 = -805306306;
                v230 = Src;
                v570 = v643;
LABEL_736:
                v231 = v641;
                v1624 = v637;
                v1551 = (size_t)v643;
LABEL_737:
                v1562 = v642;
                goto LABEL_635;
              }
              v230 = v644;
              v645 = *(unsigned int *)v1626;
              v1627 = v1626 + 4;
              v570 = v643;
              LODWORD(v1546) = v645;
              if ( v1626 + 4 < v1626 )
              {
                v479 = -805306219;
                v637 = (void *)v1628;
                goto LABEL_736;
              }
              v638 = v642;
              v231 = (void *)v1558;
              v1551 = (size_t)v643;
              v1562 = v642;
              v1624 = (LPVOID)v1628;
              if ( v636 - 4 < (unsigned int)v645 )
              {
                v479 = -805306306;
LABEL_741:
                v570 = v1560;
                v230 = Src;
                v1624 = (LPVOID)v1628;
                v1551 = (size_t)v1560;
                goto LABEL_737;
              }
              v1630 = v645;
              v1555 = (LPVOID)(v1627 + v645);
              if ( v1627 + v645 < v1627 )
              {
                v479 = -805306219;
                goto LABEL_741;
              }
              if ( (unsigned int)v645 < 0xFFFFFFFC )
              {
                if ( v636 - ((_DWORD)v645 + 4) < 4 )
                {
LABEL_745:
                  v479 = -805306306;
                  goto LABEL_635;
                }
                v646 = *(unsigned int *)v1555;
                LODWORD(v1544) = *(_DWORD *)v1555;
                if ( (char *)v1555 + 4 >= v1555 )
                {
                  v1562 = v638;
                  LODWORD(pcchLength) = v645 + 8;
                  v1551 = (size_t)v643;
                  v1624 = (LPVOID)v1628;
                  if ( (int)v645 + 8 < (unsigned int)(v645 + 4) )
                    goto LABEL_869;
                  if ( v636 - (unsigned int)pcchLength < (unsigned int)v646 )
                    goto LABEL_745;
                  v1631 = v646;
                  v1561 = (SIZE_T)v1555 + v646 + 4;
                  if ( v1561 >= (unsigned __int64)v1555 + 4 )
                  {
                    v647 = pcchLength;
                    v648 = pcchLength + v646;
                    v1562 = v638;
                    v1551 = (size_t)v570;
                    v1624 = (LPVOID)v1628;
                    LODWORD(pcchLength) = v648;
                    if ( v648 < v647 )
                      goto LABEL_869;
                    if ( v636 - v648 < 4 )
                      goto LABEL_745;
                    v649 = *(_DWORD *)v1561;
                    LODWORD(v1543) = *(_DWORD *)v1561;
                    v1565 = (void *)(v1561 + 4);
                    if ( v1561 + 4 >= v1561 )
                    {
                      v1562 = v638;
                      v1551 = (size_t)v570;
                      v1624 = (LPVOID)v1628;
                      LODWORD(v1545) = pcchLength + 4;
                      if ( (int)pcchLength + 4 >= (unsigned int)pcchLength )
                      {
                        Src = v638;
                        v1558 = (SIZE_T)v570;
                        v1561 = v1628;
                        v1566 = (void *)v1626;
                        if ( v636 - (unsigned int)v1545 < v649 )
                          goto LABEL_745;
                        LODWORD(pcchLength) = v649 + v1545;
                        if ( v649 + (unsigned int)v1545 >= (unsigned int)v1545 )
                        {
                          v1624 = (LPVOID)v1561;
                          v650 = v1566;
                          v1562 = v638;
                          v1626 = (size_t)v1566;
                          v1551 = (size_t)v570;
                          v1560 = v644;
                          v1548 = (size_t)v231;
                          if ( v636 != (_DWORD)pcchLength )
                          {
LABEL_757:
                            v1626 = (size_t)v650;
                            v479 = -805306306;
                            v1624 = (LPVOID)v1561;
                            v1551 = (size_t)v570;
                            v1562 = v638;
                            goto LABEL_635;
                          }
                          if ( (unsigned int)v645 + v649 + (_DWORD)v1544 + 12LL != v636 )
                          {
                            v650 = v1566;
                            goto LABEL_757;
                          }
                          v651 = GetProcessHeap();
                          v652 = HeapAlloc(v651, 8u, 0x30uLL);
                          pcchLength = (size_t)v652;
                          if ( !v652 )
                          {
                            v479 = -805306345;
                            v1626 = (size_t)v1566;
                            v1624 = (LPVOID)v1561;
                            v570 = (void *)v1558;
                            v1551 = v1558;
                            v634 = Src;
LABEL_871:
                            v1562 = v634;
                            goto LABEL_635;
                          }
                          v653 = 0;
                          if ( v1627 )
                          {
                            *(_DWORD *)v652 = v1546;
                            v654 = GetProcessHeap();
                            v655 = HeapAlloc(v654, 8u, v1630);
                            if ( !v655 )
                              goto LABEL_772;
                            *(_QWORD *)(pcchLength + 8) = v655;
                            memcpy_0(v655, (const void *)v1627, v1630);
                            v652 = (_QWORD *)pcchLength;
                            v656 = v1565;
                          }
                          else
                          {
                            v656 = v1565;
                            *(_DWORD *)v652 = 0;
                            v1565 = v656;
                            v652[1] = 0LL;
                          }
                          v1560 = v230;
                          v1548 = (size_t)v231;
                          pcchLength = (size_t)v652;
                          if ( v1555 == (LPVOID)-4LL )
                          {
                            v660 = v1624;
                            v661 = v1562;
                            v659 = v1626;
                            *((_DWORD *)v652 + 4) = 0;
                            v652[3] = 0LL;
LABEL_770:
                            if ( v656 )
                            {
                              v662 = (unsigned int)v1543;
                              *((_DWORD *)v652 + 8) = v1543;
                              v663 = v662;
                              lpMem = (LPVOID)v662;
                              v664 = GetProcessHeap();
                              v665 = HeapAlloc(v664, 8u, v663);
                              if ( !v665 )
                                goto LABEL_772;
                              *(_QWORD *)(pcchLength + 40) = v665;
                              v653 = 0;
                              memcpy_0(v665, v1565, (size_t)lpMem);
                              v659 = v1626;
                              v660 = v1624;
                              v652 = (_QWORD *)pcchLength;
                              v661 = v1562;
                              v1548 = (size_t)v231;
                              v1560 = v230;
                            }
                            else
                            {
                              *((_DWORD *)v652 + 8) = 0;
                              v652[5] = 0LL;
                            }
                            v1553 = (SIZE_T)v652;
                            goto LABEL_782;
                          }
                          *((_DWORD *)v652 + 4) = v1544;
                          v657 = GetProcessHeap();
                          v658 = HeapAlloc(v657, 8u, v1631);
                          if ( v658 )
                          {
                            *(_QWORD *)(pcchLength + 24) = v658;
                            v653 = 0;
                            memcpy_0(v658, (char *)v1555 + 4, v1631);
                            v652 = (_QWORD *)pcchLength;
                            v656 = v1565;
                            v659 = v1626;
                            v660 = v1624;
                            v661 = v1562;
                            v1548 = (size_t)v231;
                            v1560 = v230;
                            goto LABEL_770;
                          }
LABEL_772:
                          v653 = -1073741801;
                          v666 = pcchLength;
                          lpMem = *(LPVOID *)(pcchLength + 8);
                          if ( lpMem )
                          {
                            v667 = GetProcessHeap();
                            HeapFree(v667, 0, lpMem);
                            v666 = pcchLength;
                            *(_QWORD *)(pcchLength + 8) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v666 + 24);
                          if ( lpMem )
                          {
                            v668 = GetProcessHeap();
                            HeapFree(v668, 0, lpMem);
                            v666 = pcchLength;
                            *(_QWORD *)(pcchLength + 24) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v666 + 40);
                          if ( lpMem )
                          {
                            v669 = GetProcessHeap();
                            HeapFree(v669, 0, lpMem);
                            *(_QWORD *)(pcchLength + 40) = 0LL;
                          }
                          v670 = GetProcessHeap();
                          HeapFree(v670, 0, (LPVOID)pcchLength);
                          v660 = v1624;
                          v661 = v1562;
                          v659 = v1626;
                          v652 = (_QWORD *)v1553;
LABEL_782:
                          v570 = (void *)v1551;
                          v1558 = v1551;
                          Src = v661;
                          v1628 = (size_t)v230;
                          v1629 = (SIZE_T)v231;
                          v1627 = (SIZE_T)v660;
                          v1630 = v659;
                          v671 = 0LL;
                          LODWORD(v1546) = v653;
                          if ( v653 < 0 )
                          {
                            lpMem = 0LL;
                            v1548 = (size_t)v231;
                            v1560 = v230;
                            v1626 = v659;
                            v1624 = v660;
                            v1562 = v661;
                            if ( v652 )
                            {
                              v672 = (_QWORD *)v1553;
                              v673 = *(void **)(v1553 + 8);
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
                              v230 = (void *)v1628;
                              v570 = (void *)v1558;
                              v653 = v1546;
                              v1626 = v1630;
                              v1624 = (LPVOID)v1627;
                              lpMem = 0LL;
                              v231 = (void *)v1629;
                              v1562 = Src;
                              v1548 = v1629;
                              v1560 = (void *)v1628;
                              v1551 = v1558;
                            }
                          }
                          else
                          {
                            v671 = (unsigned int *)v652;
                            lpMem = v652;
                          }
                          v479 = v653 | 0x10000000;
                          if ( v479 >= 0 )
                          {
                            if ( !v671 || (Src = (void *)*((_QWORD *)v671 + 1)) == 0LL || !*v671 )
                            {
                              v479 = -805306355;
                              goto LABEL_635;
                            }
                            v1558 = *v671 - 8LL;
                            v680 = v1558;
                            v681 = DirectUI::HAlloc((DirectUI *)v1558);
                            v1559 = (SIZE_T)v681;
                            if ( !v681 )
                              goto LABEL_821;
                            v683 = (SIZE_T)Src;
                            v684 = (SIZE_T)v681;
                            v1553 = (SIZE_T)v681;
                            LOBYTE(v682) = 0;
                            v1628 = 0x7F1137FAB69605ELL;
                            v1627 = v680 & 7;
                            v1629 = (SIZE_T)Src;
                            if ( (v680 & 7) == 0 )
                            {
                              v699 = 0;
                              LODWORD(v1546) = -1;
                              v698 = 0;
                              v690 = 0;
LABEL_813:
                              v1629 = v1558 >> 3;
                              if ( v1558 >> 3 )
                              {
                                v700 = HIDWORD(v1628);
                                v701 = (_BYTE *)(v684 + 7);
                                v702 = v1546;
                                v703 = (unsigned __int8 *)(v683 + 2);
                                v704 = v1629;
                                LODWORD(v1544) = WORD2(v1628);
                                v705 = WORD2(v1628);
                                LODWORD(pcchLength) = WORD1(v1628);
                                LODWORD(v1543) = 24670;
                                do
                                {
                                  v706 = *(v703 - 1) | (*(v703 - 2) << 8);
                                  v707 = v703[2] << 8;
                                  v708 = *v703;
                                  v703 += 8;
                                  v709 = *(v703 - 7) | ((v708 | (v706 << 8)) << 8);
                                  v710 = v709 ^ v690;
                                  v711 = *(v703 - 3) | ((*(v703 - 4) | ((*(v703 - 5) | v707) << 8)) << 8);
                                  v712 = v710 ^ v700 ^ 0xAB69605E ^ v711 ^ v698;
                                  v713 = (__ROL4__(v712, 10) + v705 * __ROL4__(v712 + 1419157410, 5)) ^ v710;
                                  v714 = (WORD1(v1628) * __ROR4__(v713 + v700, 9) - __ROL4__(v713, 2)) ^ v712;
                                  v715 = (v1543 * (v714 - v705) - (v714 >> 13)) ^ v713;
                                  v716 = (HIWORD(v1628) * __ROL4__(v715 ^ WORD1(v1628), 6) - __ROL4__(v715, 2)) ^ v714;
                                  v717 = (v700 - (v716 ^ 0xAB69605E)) ^ v715;
                                  v718 = (pcchLength * (v717 ^ v705)) ^ __ROR4__(v717, 6) ^ v716;
                                  v719 = (__ROL4__(v718, 2) + v1543 * __ROR4__(v700 + v718, 15)) ^ v717;
                                  v720 = (HIWORD(v1628) * __ROR4__(v719 + 1419157410, 14) - __ROL4__(v719, 8)) ^ v718;
                                  v721 = __ROR4__(v720, 10) ^ (v705 * __ROR4__(v720 ^ 0xAB69605E, 12)) ^ v719;
                                  v722 = (v721 >> 10) ^ (WORD1(v1628) * (v721 ^ HIWORD(v1628))) ^ v720;
                                  v723 = (HIWORD(v1628) * (v1543 + __ROR4__(~v722, 5))) ^ v721;
                                  v724 = (v723 - HIWORD(v1628)) ^ 0xAB69605E ^ v722;
                                  v725 = ((v724 >> 2) + v705 * __ROL4__(v724 ^ HIWORD(v1628), 2)) ^ v723;
                                  v726 = (__ROL4__(v725, 7) + WORD1(v1628) * __ROR4__(v725 - v700, 6)) ^ v724;
                                  v727 = (v1543 * (v726 ^ v705) + __ROR4__(v726, 9)) ^ v725;
                                  v728 = (__ROL4__(v727, 7) + HIWORD(v1628) * __ROL4__(v727 ^ WORD1(v1628), 5)) ^ v726;
                                  v729 = v700 ^ v728 ^ 0xAB69605E ^ v727;
                                  v730 = (v705 * (__ROR4__(v729, 3) - WORD1(v1628))) ^ v728;
                                  v731 = (v1543 * __ROR4__(v730 - v700, 1) - __ROR4__(v730, 6)) ^ v729;
                                  v732 = (__ROL4__(v731, 14) + HIWORD(v1628) * __ROL4__(v731 - 1419157410, 3)) ^ v730;
                                  v733 = (v705 * __ROL4__(v732 - 1419157410, 15) - __ROR4__(v732, 14)) ^ v731;
                                  v734 = (v733 >> 3) ^ (WORD1(v1628) * (v733 ^ v1543)) ^ v732;
                                  v735 = v734 ^ v700;
                                  v736 = v734;
                                  v737 = v702 ^ v734;
                                  v702 = v711;
                                  v738 = v699 ^ __ROL4__(v736, 2) ^ (v1543 * __ROL4__(v735, 4));
                                  v699 = v709;
                                  v739 = v738 ^ v733;
                                  *(v701 - 4) = v739;
                                  *v701 = v737;
                                  v701 += 8;
                                  v740 = __ROR4__(v739, 8);
                                  *(v701 - 13) = v740;
                                  v741 = __ROR4__(v737, 8);
                                  *(v701 - 9) = v741;
                                  v742 = __ROR4__(v740, 8);
                                  *(v701 - 14) = v742;
                                  v743 = __ROR4__(v741, 8);
                                  *(v701 - 10) = v743;
                                  v744 = __ROR4__(v742, 8);
                                  v745 = __ROR4__(v743, 8);
                                  *(v701 - 15) = v744;
                                  *(v701 - 11) = v745;
                                  v698 = __ROR4__(v745, 8);
                                  v690 = __ROR4__(v744, 8);
                                  --v704;
                                }
                                while ( v704 );
                                v682 = 0LL;
                                LastError = v1567;
                                v21 = -2147024882;
                                v230 = v1560;
                                v231 = (void *)v1548;
                              }
                              v746 = v1559;
                              for ( k = 0LL; k < v1558; ++k )
                                LOBYTE(v682) = *(_BYTE *)(k + v1559) ^ (unsigned __int8)v682;
                              v1553 = (SIZE_T)v1624;
                              v1560 = (void *)v1551;
                              v1548 = (size_t)v1562;
                              v1627 = v1626;
                              if ( (unsigned __int8)v682 != *(_QWORD *)((char *)Src + v1558) )
                              {
                                DirectUI::HFree((DirectUI *)v1559, v682);
LABEL_821:
                                v1559 = 0LL;
                                v479 = -805306367;
                                goto LABEL_634;
                              }
                              Src = (void *)v1559;
                              LODWORD(v1546) = 0;
                              if ( (unsigned int)v1558 < 4 )
                              {
                                v570 = v1560;
                                v1624 = (LPVOID)v1553;
                                v748 = v1562;
LABEL_827:
                                v1559 = v746;
                                v749 = -1073741762;
                                v1551 = (size_t)v570;
                                v1562 = v748;
LABEL_860:
                                v479 = v749 | 0x10000000;
                                goto LABEL_635;
                              }
                              LODWORD(v1544) = *(_DWORD *)v1559;
                              v749 = RtlULongLongAdd(v1559, 4LL, (unsigned __int64 *)&Src);
                              v1559 = v750;
                              v752 = v751;
                              v570 = v1560;
                              v1626 = v752;
                              v1624 = (LPVOID)v1553;
                              v1562 = (LPVOID)v1548;
                              lpMem = v753;
                              v1551 = (size_t)v1560;
                              if ( v749 < 0 )
                                goto LABEL_860;
                              v749 = RtlUIntAdd(0, 4, (unsigned int *)&v1546);
                              v1562 = (LPVOID)v1548;
                              v1559 = v746;
                              lpMem = v754;
                              v1626 = v1627;
                              v1624 = (LPVOID)v1553;
                              v1551 = (size_t)v570;
                              if ( v749 < 0 )
                                goto LABEL_860;
                              if ( (unsigned int)(v1558 - v1546) < 4 )
                              {
                                v1626 = v1627;
                                v1624 = (LPVOID)v1553;
LABEL_832:
                                v748 = (void *)v1548;
                                lpMem = v754;
                                goto LABEL_827;
                              }
                              LODWORD(pcchLength) = *(_DWORD *)Src;
                              v749 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                              v1559 = v755;
                              v1626 = v1627;
                              v1624 = (LPVOID)v1553;
                              v1562 = (LPVOID)v1548;
                              lpMem = v756;
                              v1551 = (size_t)v570;
                              if ( v749 < 0 )
                                goto LABEL_860;
                              v749 = RtlUIntAdd(v1546, 4, (unsigned int *)&v1546);
                              v1562 = (LPVOID)v1548;
                              v1559 = v746;
                              lpMem = v754;
                              v1626 = v1627;
                              v1624 = (LPVOID)v1553;
                              v1551 = (size_t)v570;
                              if ( v749 < 0 )
                                goto LABEL_860;
                              if ( (int)v1558 - (int)v1546 < (unsigned int)pcchLength )
                              {
                                v1626 = v1627;
                                v1624 = (LPVOID)v1553;
LABEL_837:
                                v570 = v1560;
                                goto LABEL_832;
                              }
                              v749 = RtlUIntAdd(v1546, pcchLength, (unsigned int *)&v1546);
                              v570 = v1560;
                              v1562 = (LPVOID)v1548;
                              v1559 = v746;
                              lpMem = v754;
                              v1626 = v1627;
                              v1624 = (LPVOID)v1553;
                              v1551 = (size_t)v1560;
                              if ( v749 < 0 )
                                goto LABEL_860;
                              if ( (unsigned int)v1558 + v746 < (unsigned __int64)Src + (unsigned int)pcchLength
                                || v746 + (unsigned int)v1558 - (unsigned __int64)(unsigned int)pcchLength - (_QWORD)Src >= 8 )
                              {
                                v1626 = v1627;
                                v1624 = (LPVOID)v1553;
                                goto LABEL_837;
                              }
                              v1551 = (size_t)v1560;
                              v749 = 0;
                              v1558 = 0LL;
                              LODWORD(v1546) = 0;
                              v1562 = (LPVOID)v1548;
                              v1559 = v746;
                              lpMem = v754;
                              v1626 = v1627;
                              v1624 = (LPVOID)v1553;
                              if ( Src )
                              {
                                v1630 = (SIZE_T)Src;
                                v749 = RtlULongLongAdd(
                                         (unsigned __int64)Src,
                                         (unsigned int)pcchLength,
                                         (unsigned __int64 *)&v1555);
                                v759 = v1627;
                                v1562 = (LPVOID)v1548;
                                v1626 = v1627;
                                v1559 = v758;
                                lpMem = v757;
                                v1624 = (LPVOID)v1553;
                                v1551 = (size_t)v1560;
                                if ( v749 < 0 )
                                {
LABEL_859:
                                  v570 = (void *)v1551;
                                  goto LABEL_860;
                                }
                                v570 = v1560;
                                v1551 = (size_t)v1560;
                                v1562 = (LPVOID)v1548;
                                v1559 = v758;
                                lpMem = v757;
                                v1626 = v1627;
                                v1624 = (LPVOID)v1553;
                                if ( v1630 < (unsigned __int64)v1555 )
                                {
                                  v760 = v757;
                                  v1559 = v758;
                                  v761 = v1553;
                                  v1562 = (LPVOID)v1548;
                                  lpMem = v760;
                                  v1626 = v1627;
                                  v1624 = (LPVOID)v1553;
                                  v1551 = (size_t)v1560;
                                  while ( 1 )
                                  {
                                    v1627 = v759;
                                    v1553 = v761;
                                    v1631 = (SIZE_T)v760;
                                    v1561 = v1559;
                                    v749 = RtlULongLongAdd(v1630, 4LL, (unsigned __int64 *)&v1565);
                                    if ( v749 < 0 )
                                      goto LABEL_859;
                                    if ( v1565 > v1555 )
                                      goto LABEL_853;
                                    v749 = RtlUIntAdd(4u, *v762, (unsigned int *)&v1543);
                                    if ( v749 < 0 )
                                      goto LABEL_860;
                                    v764 = RtlULongLongAdd(v763, (unsigned int)v1543, (unsigned __int64 *)&v1566);
                                    v761 = v1553;
                                    v749 = v764;
                                    v1559 = v1561;
                                    lpMem = (LPVOID)v1631;
                                    v1626 = v1627;
                                    v1624 = (LPVOID)v1553;
                                    v1551 = (size_t)v570;
                                    v1562 = v765;
                                    if ( v764 < 0 )
                                      goto LABEL_859;
                                    v766 = (SIZE_T)v1566;
                                    v767 = v1555;
                                    v1630 = (SIZE_T)v1566;
                                    v1624 = (LPVOID)v1553;
                                    v1551 = (size_t)v570;
                                    v1562 = v765;
                                    if ( v1566 > v1555 )
                                    {
                                      v749 = -1073741811;
                                      v1559 = v1561;
                                      lpMem = (LPVOID)v1631;
                                      v1626 = v1627;
                                      goto LABEL_860;
                                    }
                                    LODWORD(v1546) = v1546 + 1;
                                    v760 = (void *)v1631;
                                    v1559 = v1561;
                                    v759 = v1627;
                                    v1626 = v1627;
                                    lpMem = (LPVOID)v1631;
                                    if ( v1566 >= v1555 )
                                    {
                                      v1559 = v1561;
                                      lpMem = (LPVOID)v1631;
                                      v1626 = v1627;
                                      v1562 = v765;
                                      v1624 = (LPVOID)v1553;
                                      v1551 = (size_t)v570;
                                      goto LABEL_855;
                                    }
                                  }
                                }
                                v766 = v1630;
                                v767 = v1555;
LABEL_855:
                                if ( (LPVOID)v766 != v767 )
                                {
LABEL_853:
                                  v749 = -1073741811;
                                  goto LABEL_860;
                                }
                              }
                              v768 = pcchLength;
                              if ( (_DWORD)pcchLength )
                              {
                                v769 = GetProcessHeap();
                                v1558 = (SIZE_T)HeapAlloc(v769, 8u, (unsigned int)pcchLength);
                                v770 = (void *)v1558;
                                if ( !v1558 )
                                {
                                  v749 = -1073741801;
                                  goto LABEL_859;
                                }
                                v768 = pcchLength;
                                v749 = 0;
                              }
                              else
                              {
                                v770 = 0LL;
                              }
                              if ( Src )
                                memcpy_0(v770, Src, v768);
                              v1601[1] = (LPVOID)v1558;
                              LODWORD(v1601[0]) = v1546;
                              if ( v749 >= 0 && (_DWORD)v1544 != LODWORD(v1601[0]) )
                                v749 = -1073741762;
                              goto LABEL_859;
                            }
                            LODWORD(v1544) = 0;
                            LODWORD(pcchLength) = 0;
                            v685 = 0;
                            v686 = 0;
                            v687 = (unsigned __int8 *)v1629;
                            LODWORD(v1543) = 56;
                            v688 = 56;
                            do
                            {
                              v689 = *v687++;
                              LODWORD(v1546) = v689;
                              if ( (unsigned int)pcchLength >= 4 )
                              {
                                LODWORD(v1546) = (_DWORD)v1546 << v688;
                                v686 |= v1546;
                              }
                              else
                              {
                                LODWORD(v1546) = (_DWORD)v1546 << (v688 - 32);
                                v685 |= v1546;
                              }
                              v688 -= 8;
                              LODWORD(pcchLength) = pcchLength + 1;
                            }
                            while ( (int)pcchLength < (int)v1627 );
                            LastError = v1567;
                            LODWORD(v1546) = v686;
                            v690 = v685 ^ 0x92F65A5;
                            LODWORD(v1544) = v685;
                            v691 = v686 ^ 0x699A899C;
                            v1629 = (SIZE_T)v687;
                            v682 = 0LL;
                            v692 = (_BYTE *)v1553;
                            v693 = v685 ^ 0x92F65A5;
                            LODWORD(v1543) = 0;
                            v694 = v1627;
                            v21 = -2147024882;
                            v695 = 0;
                            LODWORD(pcchLength) = v691;
                            v1548 = (size_t)v231;
                            v1560 = v230;
                            do
                            {
                              v696 = (SIZE_T)(v692 + 1);
                              if ( v695 >= 4 )
                              {
                                v691 = __ROL4__(v691, 8);
                                v697 = v691;
                              }
                              else
                              {
                                v693 = __ROL4__(v693, 8);
                                v697 = v693;
                              }
                              ++v695;
                              *v692++ = v697;
                            }
                            while ( v695 < (int)v694 );
                            v684 = v696;
                            v1553 = v696;
                            if ( v694 <= 4 )
                            {
                              v698 = 0;
                              if ( v694 < 4 )
                              {
                                v683 = v1629;
                                v690 = v690 >> (8 * (4 - v694)) << (8 * (4 - v694));
                                v684 = v1553;
                                goto LABEL_812;
                              }
                            }
                            else
                            {
                              v698 = (unsigned int)pcchLength >> (8 * (8 - v694)) << (8 * (8 - v694));
                              v684 = v696;
                            }
                            v683 = v1629;
LABEL_812:
                            v699 = v1544;
                            goto LABEL_813;
                          }
LABEL_635:
                          if ( !v570 )
                            goto LABEL_637;
                          goto LABEL_636;
                        }
                        goto LABEL_872;
                      }
LABEL_869:
                      v479 = -805306219;
                      v1624 = (LPVOID)v1628;
                      v634 = v638;
                      goto LABEL_870;
                    }
                  }
                }
              }
LABEL_872:
              v479 = -805306219;
              v1624 = (LPVOID)v1628;
              goto LABEL_729;
            }
            goto LABEL_633;
          }
          *(_QWORD *)(v552 + 24) = v554;
          v1551 = v1548;
          *v554 = xmmword_180824A80[0];
          v554[1] = xmmword_180824A80[1];
          v554[2] = xmmword_180824A80[2];
          v554[3] = xmmword_180824A80[3];
          v554[4] = xmmword_180824A80[4];
          v554[5] = xmmword_180824A80[5];
          v554[6] = xmmword_180824A80[6];
          v554[7] = xmmword_180824A80[7];
          v554[8] = xmmword_180824A80[8];
          v554[9] = xmmword_180824A80[9];
          *(_DWORD *)(v552 + 32) = 8;
          v555 = GetProcessHeap();
          v556 = HeapAlloc(v555, 8u, 8uLL);
          if ( v556 )
          {
            *(_QWORD *)(v552 + 40) = v556;
            v562 = (void *)v1553;
            v546 = 0;
            **(_QWORD **)(v1553 + 40) = qword_180824B28;
            v1624 = v562;
            Src = 0LL;
            goto LABEL_616;
          }
          v549 = v1548;
          v230 = v1560;
          v1553 = v552;
        }
        else
        {
          v549 = v1548;
        }
        v1551 = v549;
        goto LABEL_608;
      }
LABEL_674:
      v598 = *(void **)&v1600[1];
      v1600[0] = 0;
      v1599 = 0;
      if ( *(_QWORD *)&v1600[1] )
      {
        v599 = GetProcessHeap();
        HeapFree(v599, 0, v598);
        *(_QWORD *)&v1600[1] = 0LL;
      }
      v600 = v1601[1];
      v1601[0] = 0LL;
      if ( v1601[1] )
      {
        v601 = GetProcessHeap();
        HeapFree(v601, 0, v600);
        v1601[1] = 0LL;
      }
      if ( v230 )
      {
        v602 = GetProcessHeap();
        HeapFree(v602, 0, v230);
      }
      if ( v231 )
      {
        v603 = GetProcessHeap();
        HeapFree(v603, 0, v231);
      }
      goto LABEL_682;
    }
    LastError = -1073741811;
    goto LABEL_110;
  }
  return 0LL;
}
