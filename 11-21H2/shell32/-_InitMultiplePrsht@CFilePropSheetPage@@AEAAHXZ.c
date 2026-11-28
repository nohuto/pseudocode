/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803E8608
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E64E4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5344 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800ABC44 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     HIDA_ILClone @ 0x1802CD508 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802D074C (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803DA580 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803F5AC4 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803F6424 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803F7200 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x1803F7848 (SetDlgItemTextWithToolTip.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r15d
  char v3; // bl
  const WCHAR *v4; // rsi
  WCHAR *v5; // rdi
  UINT i; // r14d
  DWORD LastError; // ebx
  DWORD FileAttributesW; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v9; // rdi
  UINT v10; // r9d
  unsigned __int16 *v11; // rax
  int v12; // ecx
  int v13; // edx
  ITEMIDLIST *v14; // rax
  int VolumeFlags; // eax
  __int64 v16; // r8
  const char *v17; // r9
  void *v18; // rcx
  unsigned int v19; // eax
  int v20; // r13d
  HLOCAL v21; // rax
  int v22; // r15d
  int v23; // r12d
  HANDLE ProcessHeap; // rax
  _OWORD *v25; // r13
  int v26; // r13d
  HANDLE v27; // rax
  _QWORD *v28; // rcx
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // r9d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // r9d
  int v37; // eax
  size_t v38; // rdx
  int v39; // r9d
  unsigned int v40; // r11d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // r14d
  HANDLE v49; // rax
  void *v50; // r9
  _DWORD *v51; // r9
  int v52; // r11d
  int v53; // r11d
  __int64 v54; // r14
  int v55; // r11d
  int *v56; // r9
  unsigned __int64 v57; // r9
  int v58; // r10d
  unsigned int v59; // r11d
  _DWORD *v60; // r9
  _OWORD *v61; // rax
  int v62; // r11d
  int *v63; // r9
  unsigned __int64 v64; // r9
  int v65; // r10d
  unsigned int v66; // r11d
  _DWORD *v67; // r9
  size_t v68; // rdx
  int v69; // r11d
  unsigned int v70; // r11d
  int *v71; // r9
  unsigned __int64 v72; // r9
  int v73; // r10d
  unsigned int v74; // r11d
  _DWORD *v75; // r9
  int *v76; // r9
  unsigned int v77; // r14d
  __int64 v78; // rcx
  unsigned __int64 v79; // r9
  _DWORD *v80; // r9
  __int64 v81; // r10
  int v82; // r11d
  int *v83; // r9
  unsigned __int64 v84; // r9
  int v85; // r10d
  unsigned int v86; // r11d
  _DWORD *v87; // r9
  unsigned int v88; // r11d
  unsigned int v89; // ecx
  unsigned int v90; // r9d
  unsigned int v91; // r11d
  unsigned int v92; // r11d
  unsigned int v93; // r11d
  unsigned int v94; // r11d
  _DWORD *v95; // r14
  _DWORD *v96; // r13
  unsigned int v97; // r9d
  int v98; // r15d
  unsigned int v99; // ecx
  int *v100; // r9
  unsigned __int64 v101; // r9
  int v102; // r10d
  unsigned int v103; // r11d
  unsigned int *v104; // r9
  unsigned int v105; // r14d
  HANDLE v106; // rax
  unsigned int v107; // r9d
  size_t v108; // rcx
  HANDLE v109; // rax
  unsigned __int64 v110; // r15
  LPVOID v111; // rdx
  unsigned __int8 v112; // al
  unsigned __int64 v113; // rcx
  unsigned __int8 *v114; // r8
  size_t v115; // rcx
  unsigned int v116; // r11d
  int v117; // r15d
  unsigned int v118; // edx
  int v119; // r15d
  unsigned int v120; // ecx
  char v121; // di
  int v122; // r9d
  unsigned int v123; // r15d
  unsigned int v124; // ecx
  unsigned int v125; // r9d
  _BYTE *v126; // r10
  unsigned int v127; // ebx
  char v128; // si
  int v129; // r14d
  unsigned __int8 *v130; // rdx
  char *v131; // rdi
  unsigned int v132; // esi
  int v133; // r12d
  int v134; // r13d
  int v135; // r10d
  int v136; // r9d
  int v137; // r15d
  int v138; // r11d
  int v139; // r15d
  int v140; // r11d
  int v141; // r15d
  unsigned int v142; // r11d
  int v143; // r15d
  int v144; // r11d
  int v145; // r15d
  int v146; // r11d
  int v147; // r15d
  int v148; // r11d
  unsigned int v149; // r15d
  unsigned int v150; // r11d
  int v151; // r15d
  int v152; // r11d
  int v153; // r15d
  int v154; // r11d
  int v155; // r15d
  int v156; // r11d
  int v157; // r15d
  int v158; // r11d
  unsigned int v159; // r15d
  int v160; // r11d
  int v161; // r15d
  int v162; // r11d
  int v163; // r15d
  _BYTE *v164; // rcx
  int v165; // r11d
  int v166; // r15d
  int v167; // r11d
  int v168; // r15d
  int v169; // r11d
  int v170; // r15d
  __int64 v171; // r8
  HANDLE v172; // rax
  _QWORD *v173; // r15
  int v174; // r15d
  HANDLE v175; // rax
  void *v176; // rax
  HANDLE v177; // rax
  _OWORD *v178; // rax
  HANDLE v179; // rax
  _QWORD *v180; // rax
  SIZE_T v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  _DWORD *v186; // rax
  HANDLE v187; // rax
  DirectUI *v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  int v193; // r9d
  int v194; // r15d
  int v195; // r9d
  unsigned int v196; // r14d
  HANDLE v197; // rax
  _DWORD *v198; // r14
  SIZE_T v199; // rcx
  SIZE_T v200; // rcx
  HANDLE v201; // rax
  int v202; // eax
  int v203; // ecx
  SIZE_T v204; // r9
  unsigned int v205; // eax
  HANDLE v206; // rax
  void *v207; // r14
  HANDLE v208; // rax
  void *v209; // r14
  HANDLE v210; // rax
  void *v211; // r14
  HANDLE v212; // rax
  HANDLE v213; // rax
  void *v214; // r14
  HANDLE v215; // rax
  void *v216; // r14
  HANDLE v217; // rax
  _QWORD *v218; // r14
  void *v219; // r13
  HANDLE v220; // rax
  void *v221; // r13
  HANDLE v222; // rax
  void *v223; // r13
  HANDLE v224; // rax
  HANDLE v225; // rax
  DirectUI *v226; // r14
  HANDLE v227; // rax
  unsigned int v228; // r10d
  void *v229; // r9
  _DWORD *v230; // rcx
  int v231; // r10d
  int v232; // r11d
  int v233; // ecx
  unsigned int v234; // eax
  int v235; // r10d
  unsigned int v236; // r14d
  HANDLE v237; // rax
  unsigned int *v238; // rax
  unsigned int *v239; // r14
  void *v240; // r13
  signed int v241; // eax
  unsigned int v242; // r9d
  FARPROC v243; // rax
  int v244; // eax
  SIZE_T v245; // rdx
  _DWORD *v246; // r8
  SIZE_T v247; // r11
  unsigned int *v248; // rcx
  _DWORD *v249; // r10
  __int64 v250; // rcx
  size_t v251; // r10
  unsigned int v252; // r15d
  int v253; // r10d
  SIZE_T v254; // rax
  unsigned int v255; // r10d
  unsigned int v256; // r15d
  HANDLE v257; // rax
  DirectUI *v258; // r15
  HANDLE v259; // rax
  void *v260; // rax
  SIZE_T v261; // rax
  HANDLE v262; // rax
  void *v263; // rax
  SIZE_T v264; // rax
  HANDLE v265; // rax
  void *v266; // rax
  int v267; // r15d
  DirectUI *v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  unsigned int *v273; // r11
  SIZE_T v274; // r15
  DirectUI *v275; // r11
  unsigned __int8 v276; // al
  char *v277; // rdx
  SIZE_T v278; // r8
  char v279; // r15
  DirectUI *v280; // rbx
  int v281; // esi
  int v282; // eax
  int v283; // r11d
  int v284; // r10d
  unsigned int v285; // ecx
  unsigned int v286; // r15d
  unsigned int v287; // r10d
  int v288; // edi
  unsigned int v289; // r12d
  _BYTE *v290; // rdx
  unsigned int v291; // r8d
  char v292; // r9
  _BYTE *v293; // r13
  unsigned __int8 *v294; // rdx
  int v295; // ebx
  int v296; // esi
  int v297; // r12d
  DirectUI *v298; // rax
  int v299; // r11d
  unsigned int v300; // r14d
  int v301; // r10d
  int v302; // r9d
  int v303; // r15d
  unsigned int v304; // ebx
  int v305; // r15d
  unsigned int v306; // ebx
  int v307; // r15d
  int v308; // ebx
  unsigned int v309; // r15d
  int v310; // ebx
  int v311; // r15d
  int v312; // ebx
  unsigned int v313; // r15d
  int v314; // ebx
  int v315; // r15d
  unsigned int v316; // ebx
  int v317; // r15d
  int v318; // ebx
  int v319; // r15d
  int v320; // ebx
  int v321; // r15d
  int v322; // ebx
  int v323; // r15d
  int v324; // ebx
  unsigned int v325; // r15d
  int v326; // ebx
  int v327; // r15d
  int v328; // ebx
  int v329; // r15d
  int v330; // ebx
  int v331; // r15d
  int v332; // ebx
  int v333; // r15d
  int v334; // ebx
  SIZE_T k; // rcx
  SIZE_T v336; // r10
  void *v337; // r9
  void *v338; // r14
  HANDLE v339; // rax
  int v340; // r15d
  DirectUI *v341; // r11
  void *v342; // r9
  SIZE_T v343; // r10
  void *v344; // r9
  SIZE_T v345; // r10
  DirectUI *v346; // r11
  DirectUI *v347; // r11
  void *v348; // r9
  SIZE_T v349; // r10
  void *v350; // r9
  SIZE_T v351; // r10
  DirectUI *v352; // r11
  void *v353; // rcx
  void *v354; // r9
  SIZE_T v355; // r10
  DirectUI *v356; // r11
  unsigned __int64 v357; // rcx
  SIZE_T v358; // r9
  int *v359; // rcx
  void *v360; // r10
  void *v361; // r11
  void *v362; // rax
  unsigned int v363; // edx
  HANDLE v364; // rax
  _DWORD *v365; // r14
  __int64 v366; // r11
  int *v367; // rax
  int v368; // r14d
  unsigned int v369; // r9d
  __int64 v370; // r11
  int v371; // r9d
  __int64 v372; // r11
  LPVOID *v373; // rax
  LPVOID v374; // rcx
  unsigned int v375; // r10d
  int v376; // r9d
  int v377; // r9d
  __int64 v378; // r11
  _DWORD *v379; // rax
  LPVOID v380; // rcx
  unsigned int v381; // r10d
  int v382; // r9d
  unsigned int *v383; // rcx
  unsigned int v384; // r13d
  int v385; // r9d
  int v386; // r9d
  _DWORD *v387; // rax
  unsigned int *v388; // rcx
  unsigned int v389; // r13d
  int v390; // r9d
  int v391; // eax
  int v392; // r9d
  size_t v393; // r10
  const void *v394; // r11
  int *v395; // rax
  void *v396; // r14
  HANDLE v397; // rax
  void *v398; // r14
  HANDLE v399; // rax
  void *v400; // r14
  HANDLE v401; // rax
  void *v402; // r14
  HANDLE v403; // rax
  HANDLE v404; // rax
  _OWORD *v405; // rax
  _OWORD *v406; // r13
  int v407; // r10d
  HANDLE v408; // rax
  _QWORD *v409; // rax
  unsigned int v410; // r9d
  int v411; // eax
  unsigned int v412; // r9d
  int v413; // r11d
  int v414; // eax
  unsigned int v415; // r9d
  int v416; // r11d
  int v417; // eax
  int v418; // r11d
  unsigned int v419; // r14d
  HANDLE v420; // rax
  LPVOID v421; // rax
  _DWORD *v422; // r9
  unsigned int v423; // r11d
  unsigned int *v424; // r13
  unsigned int v425; // r9d
  int *v426; // r9
  unsigned __int64 v427; // r9
  int v428; // r10d
  unsigned int v429; // r11d
  int v430; // eax
  _DWORD *v431; // r9
  unsigned int *v432; // rax
  void *v433; // r14
  HANDLE v434; // rax
  void *v435; // r14
  HANDLE v436; // rax
  void *v437; // r14
  HANDLE v438; // rax
  void *v439; // r14
  HANDLE v440; // rax
  int v441; // r14d
  int *v442; // r10
  unsigned __int64 v443; // r10
  unsigned int v444; // r9d
  int v445; // r11d
  _DWORD *v446; // r10
  unsigned int v447; // r9d
  int *v448; // r10
  unsigned __int64 v449; // r10
  unsigned int v450; // r9d
  int v451; // r11d
  _DWORD *v452; // r10
  unsigned int v453; // ecx
  unsigned int v454; // r9d
  unsigned int v455; // r9d
  int v456; // r14d
  unsigned int v457; // ecx
  unsigned int v458; // r14d
  HANDLE v459; // rax
  _DWORD *v460; // rax
  unsigned int v461; // r10d
  SIZE_T v462; // rcx
  __int64 v463; // r9
  HANDLE v464; // rax
  int v465; // r14d
  SIZE_T v466; // r14
  void *v467; // r8
  unsigned __int8 v468; // al
  unsigned __int64 v469; // rcx
  unsigned __int8 *v470; // r9
  SIZE_T v471; // rcx
  unsigned int v472; // r11d
  int v473; // r8d
  unsigned int v474; // edx
  unsigned int v475; // ecx
  unsigned int v476; // r8d
  char v477; // di
  int v478; // r10d
  unsigned int v479; // r8d
  unsigned int v480; // ecx
  unsigned int v481; // r10d
  _BYTE *v482; // r14
  unsigned int v483; // ebx
  char v484; // si
  unsigned __int64 v485; // r14
  int v486; // r14d
  _BYTE *v487; // r15
  unsigned __int8 *v488; // rdx
  SIZE_T v489; // rdi
  unsigned int v490; // esi
  unsigned int v491; // r12d
  int v492; // r13d
  int v493; // r10d
  int v494; // r9d
  int v495; // r8d
  int v496; // r11d
  int v497; // r11d
  int v498; // r8d
  unsigned int v499; // r11d
  int v500; // r8d
  int v501; // r11d
  int v502; // r8d
  int v503; // r11d
  int v504; // r8d
  int v505; // r11d
  unsigned int v506; // r8d
  unsigned int v507; // r11d
  int v508; // r8d
  int v509; // r11d
  int v510; // r8d
  int v511; // r11d
  int v512; // r8d
  int v513; // r11d
  int v514; // r8d
  int v515; // r11d
  unsigned int v516; // r8d
  int v517; // r11d
  int v518; // ecx
  int v519; // r11d
  int v520; // r8d
  int v521; // r11d
  int v522; // r8d
  int v523; // r11d
  int v524; // r8d
  int v525; // r11d
  int v526; // r8d
  HANDLE v527; // rax
  _DWORD *v528; // r14
  int v529; // r14d
  HANDLE v530; // rax
  void *v531; // rax
  HANDLE v532; // rax
  _OWORD *v533; // rax
  HANDLE v534; // rax
  _QWORD *v535; // rax
  LPVOID v536; // rax
  HANDLE v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  unsigned int *v541; // rax
  HANDLE v542; // rax
  DirectUI *v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  int v548; // ecx
  int v549; // r14d
  unsigned int v550; // r14d
  HANDLE v551; // rax
  _DWORD *v552; // rax
  DirectUI *v553; // r10
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  void *v559; // r13
  HANDLE v560; // rax
  void *v561; // r13
  HANDLE v562; // rax
  _QWORD *v563; // r13
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  DirectUI *v568; // r13
  HANDLE v569; // rax
  DirectUI *v570; // rcx
  DirectUI *v571; // rcx
  HANDLE v572; // rax
  int v573; // eax
  int v574; // ecx
  void *v575; // r9
  unsigned int v576; // eax
  __int64 v577; // r10
  unsigned int v578; // r10d
  SIZE_T v579; // r9
  _DWORD *v580; // rcx
  int v581; // r11d
  int v582; // ecx
  unsigned int v583; // eax
  int v584; // r11d
  unsigned int v585; // r14d
  HANDLE v586; // rax
  LPVOID v587; // rax
  LPVOID v588; // r13
  signed int v589; // eax
  unsigned int v590; // r11d
  FARPROC ProcAddress; // rax
  int v592; // eax
  DirectUI *v593; // rdx
  unsigned int *v594; // r8
  SIZE_T v595; // r14
  size_t v596; // rcx
  _DWORD *v597; // r10
  __int64 v598; // rcx
  unsigned __int64 v599; // r10
  unsigned int v600; // eax
  unsigned int v601; // r10d
  SIZE_T v602; // rax
  unsigned int v603; // r10d
  HANDLE v604; // rax
  _QWORD *v605; // rax
  SIZE_T v606; // r14
  HANDLE v607; // rax
  void *v608; // rax
  SIZE_T v609; // rax
  HANDLE v610; // rax
  void *v611; // rax
  SIZE_T v612; // rax
  HANDLE v613; // rax
  void *v614; // rax
  int v615; // r14d
  LPVOID v616; // rax
  HANDLE v617; // rax
  HANDLE v618; // rax
  HANDLE v619; // rax
  HANDLE v620; // rax
  unsigned int *v621; // r9
  SIZE_T v622; // r14
  DirectUI *v623; // r11
  unsigned int v624; // r10d
  unsigned __int8 v625; // al
  char *v626; // r8
  SIZE_T v627; // rcx
  char v628; // al
  unsigned __int8 *v629; // rbx
  int v630; // esi
  int v631; // r12d
  int v632; // r11d
  unsigned int v633; // r14d
  int v634; // ecx
  int v635; // edi
  unsigned int v636; // edx
  _BYTE *v637; // r8
  unsigned int v638; // r9d
  char v639; // r10
  unsigned int v640; // r12d
  _BYTE *v641; // r13
  unsigned __int8 *v642; // r15
  int v643; // ebx
  int v644; // esi
  SIZE_T v645; // rax
  int v646; // r11d
  int v647; // r9d
  int v648; // r8d
  int v649; // r14d
  int v650; // r10d
  int v651; // r14d
  unsigned int v652; // r10d
  int v653; // r14d
  int v654; // r10d
  unsigned int v655; // r14d
  int v656; // r10d
  int v657; // r14d
  int v658; // r10d
  unsigned int v659; // r14d
  int v660; // r10d
  int v661; // r14d
  unsigned int v662; // r10d
  int v663; // r14d
  int v664; // r10d
  int v665; // r14d
  int v666; // r10d
  int v667; // r14d
  int v668; // r10d
  int v669; // r14d
  int v670; // r10d
  unsigned int v671; // r14d
  int v672; // r10d
  int v673; // r14d
  int v674; // r10d
  int v675; // r14d
  int v676; // r10d
  int v677; // r14d
  int v678; // r10d
  int v679; // r14d
  int v680; // r10d
  SIZE_T j; // rcx
  SIZE_T v682; // r9
  DirectUI *v683; // r14
  int v684; // r14d
  DirectUI *v685; // r11
  SIZE_T v686; // r9
  DirectUI *v687; // r11
  SIZE_T v688; // r9
  void *v689; // rcx
  SIZE_T v690; // r9
  DirectUI *v691; // r11
  void *v692; // rax
  SIZE_T v693; // rcx
  int *v694; // rcx
  size_t v695; // r9
  SIZE_T v696; // r11
  void *v697; // rdx
  unsigned int v698; // edx
  HANDLE v699; // rax
  HANDLE v700; // rax
  HLOCAL v701; // rax
  void *v702; // r13
  HANDLE v703; // rax
  _OWORD *v704; // r15
  HANDLE v705; // rax
  _QWORD *v706; // rax
  _QWORD *v707; // r13
  int v708; // r9d
  int v709; // eax
  unsigned int v710; // r11d
  int v711; // eax
  unsigned int v712; // r11d
  int v713; // r10d
  int v714; // eax
  unsigned int v715; // r11d
  int v716; // r10d
  int v717; // eax
  size_t v718; // rdx
  int v719; // r10d
  HRESULT v720; // eax
  unsigned int v721; // r11d
  int v722; // eax
  unsigned int v723; // r11d
  int v724; // eax
  unsigned int v725; // r11d
  int v726; // r10d
  int v727; // eax
  int v728; // r10d
  unsigned int v729; // r14d
  HANDLE v730; // rax
  LPVOID v731; // rax
  _DWORD *v732; // r9
  int v733; // r11d
  int v734; // r11d
  __int64 v735; // r14
  int v736; // r11d
  int *v737; // r9
  unsigned __int64 v738; // r9
  int v739; // r10d
  unsigned int v740; // r11d
  _DWORD *v741; // r9
  _OWORD *v742; // rax
  int v743; // r11d
  int v744; // r11d
  int *v745; // r9
  unsigned __int64 v746; // r9
  int v747; // r10d
  unsigned int v748; // r11d
  _DWORD *v749; // r9
  void *v750; // r14
  HANDLE v751; // rax
  void *v752; // r14
  HANDLE v753; // rax
  HANDLE v754; // rax
  void *v755; // r14
  HANDLE v756; // rax
  void *v757; // r14
  void *v758; // r13
  HANDLE v759; // rax
  _OWORD *v760; // rax
  _OWORD *v761; // r15
  HANDLE v762; // rax
  _QWORD *v763; // rax
  _QWORD *v764; // r13
  unsigned int v765; // r10d
  int v766; // eax
  int v767; // r9d
  unsigned int v768; // r10d
  int v769; // r11d
  int v770; // eax
  int v771; // r9d
  unsigned int v772; // r10d
  int v773; // r11d
  int v774; // eax
  int v775; // r11d
  unsigned int v776; // r14d
  HANDLE v777; // rax
  LPVOID v778; // rax
  unsigned int *v779; // r9
  unsigned int v780; // r10d
  unsigned int v781; // r11d
  unsigned int v782; // r10d
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  HANDLE v787; // rax
  HANDLE v788; // rax
  size_t v789; // rdx
  int v790; // r11d
  int *v791; // r9
  unsigned __int64 v792; // r9
  int v793; // r10d
  unsigned int v794; // r11d
  _DWORD *v795; // r9
  unsigned int v796; // r11d
  int *v797; // r9
  unsigned int v798; // r14d
  __int64 v799; // rcx
  unsigned __int64 v800; // r9
  _DWORD *v801; // r9
  __int64 v802; // r10
  int v803; // r11d
  int v804; // r11d
  int *v805; // r9
  unsigned __int64 v806; // r9
  int v807; // r10d
  unsigned int v808; // r11d
  _DWORD *v809; // r9
  unsigned int v810; // r11d
  int *v811; // r9
  unsigned __int64 v812; // r9
  int v813; // r10d
  unsigned int v814; // r11d
  unsigned int *v815; // r9
  unsigned int v816; // ecx
  unsigned int v817; // r9d
  unsigned int v818; // r11d
  unsigned int v819; // r11d
  unsigned int v820; // r11d
  unsigned int v821; // r11d
  char *v822; // r14
  DirectUI *v823; // r13
  unsigned int v824; // r9d
  int v825; // r12d
  unsigned int v826; // ecx
  unsigned int v827; // r14d
  HANDLE v828; // rax
  char *v829; // rax
  unsigned int v830; // r9d
  void *v831; // rcx
  HANDLE v832; // rax
  unsigned __int64 v833; // r12
  char *v834; // rdx
  unsigned __int8 v835; // al
  unsigned __int64 v836; // rcx
  unsigned __int8 *v837; // r8
  char *v838; // rcx
  unsigned int v839; // r10d
  int v840; // r11d
  unsigned int v841; // edx
  int v842; // r11d
  unsigned int v843; // ecx
  char v844; // di
  int v845; // r9d
  unsigned int v846; // r11d
  unsigned int v847; // ecx
  unsigned int v848; // r9d
  _BYTE *v849; // r12
  unsigned int v850; // ebx
  char v851; // si
  unsigned __int64 v852; // r12
  unsigned __int64 v853; // rdx
  int v854; // r15d
  _BYTE *v855; // r14
  unsigned __int8 *v856; // rax
  unsigned __int64 v857; // rdi
  int v858; // esi
  int v859; // r13d
  int v860; // r9d
  int v861; // r8d
  int v862; // r11d
  int v863; // r10d
  int v864; // r11d
  int v865; // r10d
  int v866; // r11d
  unsigned int v867; // r10d
  int v868; // r11d
  int v869; // r10d
  int v870; // r11d
  int v871; // r10d
  int v872; // r11d
  int v873; // r10d
  unsigned int v874; // r11d
  unsigned int v875; // r10d
  int v876; // r11d
  int v877; // r10d
  int v878; // r11d
  int v879; // r10d
  int v880; // r11d
  int v881; // r10d
  int v882; // r11d
  int v883; // r10d
  unsigned int v884; // r11d
  int v885; // r10d
  unsigned int v886; // ecx
  int v887; // r10d
  int v888; // r11d
  int v889; // r10d
  int v890; // r11d
  int v891; // r10d
  int v892; // r11d
  int v893; // r10d
  int v894; // r11d
  HANDLE v895; // rax
  _QWORD *v896; // r12
  int v897; // r12d
  HANDLE v898; // rax
  void *v899; // rax
  HANDLE v900; // rax
  _OWORD *v901; // rax
  HANDLE v902; // rax
  _QWORD *v903; // rax
  size_t v904; // rax
  HANDLE v905; // rax
  HANDLE v906; // rax
  HANDLE v907; // rax
  HANDLE v908; // rax
  _OWORD *v909; // rax
  HANDLE v910; // rax
  _QWORD *v911; // rax
  HANDLE v912; // rax
  HANDLE v913; // rax
  HANDLE v914; // rax
  HANDLE v915; // rax
  int v916; // r11d
  int v917; // r12d
  int v918; // r11d
  unsigned int v919; // r14d
  HANDLE v920; // rax
  _DWORD *v921; // rax
  void *v922; // r14
  SIZE_T v923; // rcx
  SIZE_T v924; // rcx
  HANDLE v925; // rax
  int v926; // eax
  int v927; // ecx
  DirectUI *v928; // r9
  int v929; // r11d
  unsigned int v930; // eax
  unsigned int v931; // r10d
  DirectUI *v932; // r9
  HANDLE v933; // rax
  void *v934; // r14
  HANDLE v935; // rax
  void *v936; // r14
  HANDLE v937; // rax
  void *v938; // r14
  HANDLE v939; // rax
  HANDLE v940; // rax
  DirectUI *v941; // r14
  HANDLE v942; // rax
  HANDLE v943; // rax
  _QWORD *v944; // r14
  void *v945; // r15
  HANDLE v946; // rax
  void *v947; // r15
  HANDLE v948; // rax
  void *v949; // r15
  HANDLE v950; // rax
  HANDLE v951; // rax
  void *v952; // r14
  HANDLE v953; // rax
  _DWORD *v954; // rcx
  int v955; // r10d
  int v956; // r11d
  int v957; // r11d
  unsigned int v958; // eax
  int v959; // r11d
  int v960; // r10d
  unsigned int v961; // r14d
  HANDLE v962; // rax
  DirectUI *v963; // rax
  DirectUI *v964; // r14
  signed int v965; // eax
  unsigned int v966; // r9d
  FARPROC v967; // rax
  int v968; // eax
  char *v969; // rdx
  SIZE_T v970; // r8
  size_t v971; // r10
  char *v972; // rcx
  unsigned int *v973; // r15
  SIZE_T v974; // r12
  unsigned int *v975; // rcx
  unsigned int v976; // r15d
  int v977; // r11d
  DirectUI *v978; // rax
  unsigned int v979; // ecx
  unsigned int v980; // r11d
  HANDLE v981; // rax
  _DWORD *v982; // r15
  char *v983; // rax
  HANDLE v984; // rax
  void *v985; // rax
  HANDLE v986; // rax
  void *v987; // rax
  DirectUI *v988; // r12
  size_t v989; // rax
  HANDLE v990; // rax
  void *v991; // rax
  int v992; // r12d
  void *v993; // rax
  HANDLE v994; // rax
  HANDLE v995; // rax
  HANDLE v996; // rax
  HANDLE v997; // rax
  _QWORD *v998; // rax
  unsigned int *v999; // r10
  _QWORD *v1000; // r14
  void *v1001; // r15
  HANDLE v1002; // rax
  void *v1003; // r15
  HANDLE v1004; // rax
  void *v1005; // r15
  HANDLE v1006; // rax
  HANDLE v1007; // rax
  SIZE_T v1008; // r12
  DirectUI *v1009; // r11
  unsigned __int8 v1010; // al
  char *v1011; // rdx
  char *v1012; // r8
  unsigned int v1013; // r10d
  unsigned int v1014; // r12d
  char v1015; // si
  unsigned __int8 *v1016; // rbx
  unsigned int m; // eax
  int v1018; // r9d
  int v1019; // ecx
  unsigned int v1020; // r9d
  int v1021; // ecx
  unsigned int v1022; // edi
  _BYTE *v1023; // rdx
  unsigned int n; // r8d
  char v1025; // r12
  unsigned int v1026; // r12d
  int v1027; // r14d
  _BYTE *v1028; // r15
  unsigned __int8 *v1029; // rdx
  int v1030; // ebx
  unsigned int v1031; // esi
  int v1032; // eax
  SIZE_T v1033; // r11
  unsigned int v1034; // r13d
  int v1035; // r10d
  int v1036; // r9d
  int v1037; // r12d
  unsigned int v1038; // ebx
  int v1039; // r12d
  unsigned int v1040; // ebx
  int v1041; // r12d
  int v1042; // ebx
  unsigned int v1043; // r12d
  int v1044; // ebx
  int v1045; // r12d
  int v1046; // ebx
  unsigned int v1047; // r12d
  int v1048; // ebx
  int v1049; // r12d
  unsigned int v1050; // ebx
  int v1051; // r12d
  unsigned int v1052; // ebx
  int v1053; // r12d
  int v1054; // ebx
  int v1055; // r12d
  int v1056; // ebx
  int v1057; // r12d
  int v1058; // ebx
  unsigned int v1059; // r12d
  int v1060; // ebx
  int v1061; // r12d
  int v1062; // ebx
  int v1063; // r12d
  int v1064; // ebx
  int v1065; // r12d
  int v1066; // ebx
  int v1067; // r12d
  int v1068; // ebx
  SIZE_T ii; // rcx
  void *v1070; // r9
  void *v1071; // r12
  int v1072; // r12d
  SIZE_T v1073; // r11
  void *v1074; // r9
  void *v1075; // r9
  SIZE_T v1076; // r11
  SIZE_T v1077; // r11
  void *v1078; // r9
  void *v1079; // r9
  SIZE_T v1080; // r11
  void *v1081; // r9
  SIZE_T v1082; // r11
  SIZE_T v1083; // rcx
  void *v1084; // r10
  void *v1085; // r9
  int *v1086; // rcx
  SIZE_T v1087; // r11
  void *v1088; // r10
  LPVOID v1089; // rax
  unsigned int v1090; // edx
  HANDLE v1091; // rax
  void *v1092; // rcx
  HANDLE v1093; // rax
  _DWORD *v1094; // r14
  __int64 v1095; // r11
  int *v1096; // rax
  int v1097; // r14d
  unsigned int v1098; // r9d
  __int64 v1099; // r11
  int v1100; // r9d
  __int64 v1101; // r11
  size_t *v1102; // rax
  LPVOID v1103; // rcx
  unsigned int v1104; // r10d
  int v1105; // r9d
  int v1106; // r9d
  __int64 v1107; // r11
  _DWORD *v1108; // rax
  LPVOID v1109; // rcx
  unsigned int v1110; // r10d
  int v1111; // r9d
  unsigned int *v1112; // rcx
  unsigned int v1113; // r15d
  int v1114; // r9d
  int v1115; // r9d
  unsigned int *v1116; // rax
  unsigned int *v1117; // rcx
  unsigned int v1118; // r13d
  unsigned int v1119; // r15d
  int v1120; // r9d
  int v1121; // eax
  int v1122; // r9d
  size_t v1123; // r10
  const void *v1124; // r11
  _DWORD *v1125; // rax
  int *v1126; // r9
  unsigned __int64 v1127; // r9
  int v1128; // r10d
  unsigned int v1129; // r11d
  _DWORD *v1130; // r9
  unsigned int *v1131; // rax
  __int64 v1132; // rcx
  unsigned int v1133; // r9d
  unsigned int v1134; // r10d
  int *v1135; // r10
  unsigned __int64 v1136; // r10
  unsigned int v1137; // r9d
  int v1138; // r11d
  _DWORD *v1139; // r10
  unsigned int v1140; // r9d
  unsigned int v1141; // r10d
  int *v1142; // r10
  unsigned __int64 v1143; // r10
  unsigned int v1144; // r9d
  int v1145; // r11d
  _DWORD *v1146; // r10
  unsigned int v1147; // ecx
  unsigned int v1148; // r9d
  unsigned int *v1149; // r15
  _DWORD *v1150; // r13
  unsigned int v1151; // r9d
  int v1152; // r14d
  unsigned int v1153; // ecx
  unsigned int v1154; // r14d
  HANDLE v1155; // rax
  _DWORD *v1156; // rax
  unsigned int v1157; // r11d
  LPVOID v1158; // rcx
  __int64 v1159; // r9
  HANDLE v1160; // rax
  int v1161; // r14d
  unsigned __int8 *v1162; // r14
  void *v1163; // rdx
  unsigned int v1164; // r11d
  unsigned __int8 v1165; // al
  unsigned __int64 v1166; // rcx
  unsigned __int8 *v1167; // r9
  _BYTE *v1168; // r10
  int v1169; // edx
  unsigned int v1170; // r8d
  unsigned int v1171; // ecx
  char v1172; // di
  int v1173; // r10d
  int v1174; // edx
  unsigned int v1175; // ecx
  unsigned int v1176; // r14d
  char v1177; // bl
  unsigned int v1178; // r14d
  unsigned int v1179; // edx
  int v1180; // r8d
  int v1181; // r15d
  _BYTE *v1182; // r12
  unsigned __int8 *v1183; // rdx
  unsigned __int64 v1184; // rdi
  int v1185; // esi
  int v1186; // r13d
  int v1187; // r10d
  int v1188; // r9d
  int v1189; // r14d
  int v1190; // r11d
  int v1191; // r14d
  int v1192; // r11d
  int v1193; // r14d
  unsigned int v1194; // r11d
  int v1195; // r14d
  int v1196; // r11d
  int v1197; // r14d
  int v1198; // r11d
  int v1199; // r14d
  int v1200; // r11d
  unsigned int v1201; // r14d
  unsigned int v1202; // r11d
  int v1203; // r14d
  int v1204; // r11d
  int v1205; // r14d
  int v1206; // r11d
  int v1207; // r14d
  int v1208; // r11d
  int v1209; // r14d
  int v1210; // r11d
  unsigned int v1211; // r14d
  int v1212; // r11d
  unsigned int v1213; // ecx
  int v1214; // r11d
  int v1215; // r14d
  int v1216; // r11d
  int v1217; // r14d
  int v1218; // r11d
  int v1219; // r14d
  int v1220; // r11d
  int v1221; // r14d
  const void *v1222; // r14
  HANDLE v1223; // rax
  _QWORD *v1224; // rbx
  int v1225; // r14d
  HANDLE v1226; // rax
  void *v1227; // rax
  HANDLE v1228; // rax
  _OWORD *v1229; // rax
  HANDLE v1230; // rax
  _QWORD *v1231; // rax
  HANDLE v1232; // rax
  HANDLE v1233; // rax
  HANDLE v1234; // rax
  HANDLE v1235; // rax
  void *v1236; // rbx
  HANDLE v1237; // rax
  LPVOID v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  HANDLE v1242; // rax
  int v1243; // r11d
  int v1244; // r14d
  int v1245; // r11d
  unsigned int v1246; // ebx
  HANDLE v1247; // rax
  _DWORD *v1248; // rax
  void *v1249; // rbx
  HANDLE v1250; // rax
  void *v1251; // rbx
  HANDLE v1252; // rax
  void *v1253; // rbx
  HANDLE v1254; // rax
  void *v1255; // rbx
  HANDLE v1256; // rax
  HANDLE v1257; // rax
  void *v1258; // rbx
  HANDLE v1259; // rax
  HANDLE v1260; // rax
  DirectUI *v1261; // rbx
  void *v1262; // rdi
  HANDLE v1263; // rax
  void *v1264; // rdi
  HANDLE v1265; // rax
  void *v1266; // rdi
  HANDLE v1267; // rax
  HANDLE v1268; // rax
  DirectUI *v1269; // rbx
  HANDLE v1270; // rax
  SIZE_T v1271; // rcx
  SIZE_T v1272; // rcx
  HANDLE v1273; // rax
  int v1274; // eax
  int v1275; // ecx
  SIZE_T v1276; // r9
  int v1277; // r11d
  unsigned int v1278; // eax
  unsigned int v1279; // r10d
  size_t v1280; // r9
  _DWORD *v1281; // rcx
  int v1282; // r10d
  int v1283; // r11d
  int v1284; // r11d
  unsigned int v1285; // eax
  int v1286; // r11d
  int v1287; // r10d
  unsigned int v1288; // ebx
  HANDLE v1289; // rax
  _DWORD *v1290; // rax
  SIZE_T v1291; // rbx
  signed int v1292; // eax
  unsigned int v1293; // r9d
  FARPROC v1294; // rax
  int v1295; // eax
  LPVOID v1296; // rdx
  SIZE_T v1297; // r8
  unsigned __int64 v1298; // r10
  _DWORD *v1299; // rcx
  unsigned int *v1300; // r14
  SIZE_T v1301; // r15
  unsigned int *v1302; // rcx
  unsigned int v1303; // r14d
  int v1304; // r11d
  SIZE_T v1305; // rax
  unsigned int v1306; // ecx
  unsigned int v1307; // r11d
  HANDLE v1308; // rax
  _QWORD *v1309; // r14
  _DWORD *v1310; // rax
  HANDLE v1311; // rax
  void *v1312; // rax
  HANDLE v1313; // rax
  void *v1314; // rax
  const void *v1315; // r15
  void *v1316; // rax
  HANDLE v1317; // rax
  void *v1318; // rax
  int v1319; // r14d
  SIZE_T v1320; // rax
  HANDLE v1321; // rax
  HANDLE v1322; // rax
  HANDLE v1323; // rax
  HANDLE v1324; // rax
  DirectUI *v1325; // rax
  DirectUI *v1326; // r9
  DirectUI *v1327; // rbx
  void *v1328; // r14
  HANDLE v1329; // rax
  void *v1330; // r14
  HANDLE v1331; // rax
  void *v1332; // r14
  HANDLE v1333; // rax
  HANDLE v1334; // rax
  __int64 v1335; // r14
  DirectUI *v1336; // r11
  unsigned __int8 v1337; // al
  SIZE_T v1338; // rdx
  char *v1339; // r8
  unsigned int v1340; // r10d
  unsigned int v1341; // r14d
  unsigned __int8 *v1342; // rdi
  int v1343; // r11d
  char v1344; // r12
  int v1345; // r9d
  int v1346; // ecx
  unsigned int v1347; // r14d
  unsigned int v1348; // r9d
  int v1349; // ecx
  int v1350; // eax
  _BYTE *v1351; // rdx
  unsigned int jj; // r8d
  char v1353; // si
  _BYTE *v1354; // r15
  unsigned __int8 *v1355; // r12
  int v1356; // eax
  int v1357; // r11d
  SIZE_T v1358; // rsi
  int v1359; // ebx
  unsigned int v1360; // r13d
  int v1361; // r10d
  int v1362; // r9d
  int v1363; // r14d
  int v1364; // eax
  int v1365; // r14d
  unsigned int v1366; // eax
  int v1367; // r14d
  int v1368; // eax
  unsigned int v1369; // r14d
  int v1370; // eax
  unsigned int v1371; // r14d
  int v1372; // eax
  unsigned int v1373; // r14d
  int v1374; // eax
  int v1375; // r14d
  unsigned int v1376; // eax
  int v1377; // r14d
  int v1378; // eax
  int v1379; // r14d
  int v1380; // eax
  unsigned int v1381; // r14d
  int v1382; // eax
  unsigned int v1383; // r14d
  int v1384; // eax
  unsigned int v1385; // r14d
  unsigned int v1386; // eax
  int v1387; // r14d
  int v1388; // eax
  int v1389; // r14d
  int v1390; // eax
  int v1391; // r14d
  int v1392; // eax
  int v1393; // r14d
  int v1394; // eax
  unsigned __int64 v1395; // rcx
  size_t v1396; // rdi
  void *v1397; // rdi
  int v1398; // r14d
  DirectUI *v1399; // r11
  DirectUI *v1400; // r9
  DirectUI *v1401; // r9
  DirectUI *v1402; // r11
  DirectUI *v1403; // r11
  DirectUI *v1404; // r9
  DirectUI *v1405; // r9
  DirectUI *v1406; // r11
  DirectUI *v1407; // r9
  DirectUI *v1408; // r11
  DirectUI *v1409; // r9
  DirectUI *v1410; // r11
  void *v1411; // rax
  SIZE_T v1412; // r11
  int *v1413; // r11
  unsigned __int64 v1414; // r11
  DirectUI *v1415; // r10
  HANDLE v1416; // rax
  SIZE_T v1417; // rdi
  void *v1418; // rcx
  HANDLE v1419; // rax
  int v1420; // ebx
  int v1421; // edi
  char v1422; // bl
  CFilePropSheetPage *v1423; // rax
  CFilePropSheetPage *v1424; // r14
  char *v1425; // rbx
  const WCHAR *v1426; // r9
  __int64 v1427; // r8
  const char *v1428; // r9
  HWND DlgItem; // rax
  HWND v1430; // rcx
  HWND v1431; // rax
  HWND v1432; // rax
  unsigned int v1434; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int8 v1435; // [rsp+3Ch] [rbp-CCh]
  SIZE_T v1436; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  size_t v1438; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1440; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1441; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v1442; // [rsp+70h] [rbp-98h]
  LPVOID v1443; // [rsp+78h] [rbp-90h] BYREF
  DirectUI *v1444; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  size_t v1446; // [rsp+90h] [rbp-78h] BYREF
  void *v1447; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1448; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1449; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID *v1450; // [rsp+B0h] [rbp-58h] BYREF
  DirectUI *v1451; // [rsp+B8h] [rbp-50h]
  SIZE_T v1452; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v1453; // [rsp+C8h] [rbp-40h] BYREF
  DirectUI *v1454; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v1455; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID v1456; // [rsp+E0h] [rbp-28h] BYREF
  void *v1457; // [rsp+E8h] [rbp-20h] BYREF
  int v1458; // [rsp+F0h] [rbp-18h]
  int v1459; // [rsp+F4h] [rbp-14h]
  int v1460; // [rsp+F8h] [rbp-10h]
  void *v1461; // [rsp+100h] [rbp-8h] BYREF
  int v1462; // [rsp+108h] [rbp+0h]
  int v1463; // [rsp+110h] [rbp+8h]
  unsigned int v1464; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v1465; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v1466; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v1467; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v1468; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v1469[5]; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v1470; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v1471; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1472[3]; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v1473; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v1474[5]; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned __int64 v1475; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v1476; // [rsp+190h] [rbp+88h] BYREF
  BOOL v1477; // [rsp+194h] [rbp+8Ch]
  BOOL v1478; // [rsp+198h] [rbp+90h]
  unsigned int v1479; // [rsp+19Ch] [rbp+94h]
  int v1480; // [rsp+1A0h] [rbp+98h]
  int v1481; // [rsp+1A4h] [rbp+9Ch]
  int *v1482; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE hModule; // [rsp+1B0h] [rbp+A8h] BYREF
  int *v1484; // [rsp+1B8h] [rbp+B0h] BYREF
  CFilePropSheetPage *v1485; // [rsp+1C8h] [rbp+C0h]
  char *v1486; // [rsp+1D0h] [rbp+C8h]
  __int64 v1487; // [rsp+1E0h] [rbp+D8h]
  __int64 v1488; // [rsp+1E8h] [rbp+E0h]
  HMODULE v1489[7]; // [rsp+1F0h] [rbp+E8h] BYREF
  HMODULE phModule[2]; // [rsp+228h] [rbp+120h] BYREF
  HMODULE v1491[5]; // [rsp+238h] [rbp+130h] BYREF
  void *Src[2]; // [rsp+260h] [rbp+158h] BYREF
  LPVOID v1493[2]; // [rsp+270h] [rbp+168h]
  unsigned int v1494; // [rsp+280h] [rbp+178h]
  int v1495[3]; // [rsp+284h] [rbp+17Ch] BYREF
  LPVOID v1496[2]; // [rsp+290h] [rbp+188h]
  size_t v1497[2]; // [rsp+2A0h] [rbp+198h] BYREF
  LPVOID v1498[2]; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v1499; // [rsp+2C0h] [rbp+1B8h]
  int v1500[3]; // [rsp+2C4h] [rbp+1BCh] BYREF
  LPVOID v1501[2]; // [rsp+2D0h] [rbp+1C8h]
  _QWORD v1502[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  unsigned int v1503; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v1504; // [rsp+2F4h] [rbp+1ECh]
  int v1505; // [rsp+2F8h] [rbp+1F0h]
  _QWORD v1506[2]; // [rsp+300h] [rbp+1F8h] BYREF
  int v1507; // [rsp+310h] [rbp+208h]
  unsigned int v1508; // [rsp+314h] [rbp+20Ch]
  int v1509; // [rsp+318h] [rbp+210h]
  _QWORD v1510[2]; // [rsp+320h] [rbp+218h] BYREF
  int v1511; // [rsp+330h] [rbp+228h]
  unsigned int v1512; // [rsp+334h] [rbp+22Ch]
  int v1513; // [rsp+338h] [rbp+230h]
  _QWORD v1514[2]; // [rsp+340h] [rbp+238h] BYREF
  unsigned int v1515; // [rsp+350h] [rbp+248h]
  unsigned int v1516; // [rsp+354h] [rbp+24Ch]
  int v1517; // [rsp+358h] [rbp+250h]
  SIZE_T Size; // [rsp+368h] [rbp+260h] BYREF
  LPVOID v1519; // [rsp+370h] [rbp+268h] BYREF
  void *v1520; // [rsp+378h] [rbp+270h] BYREF
  SIZE_T v1521; // [rsp+380h] [rbp+278h] BYREF
  unsigned int *v1522; // [rsp+388h] [rbp+280h] BYREF
  void *v1523; // [rsp+390h] [rbp+288h] BYREF
  LPVOID v1524; // [rsp+398h] [rbp+290h]
  int v1525; // [rsp+3A0h] [rbp+298h] BYREF
  const WCHAR *v1526; // [rsp+3A8h] [rbp+2A0h] BYREF
  LPVOID pv; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int16 *v1528; // [rsp+3B8h] [rbp+2B0h] BYREF
  LPCWSTR lpFileName; // [rsp+3C0h] [rbp+2B8h] BYREF
  SHFILEINFOW psfi; // [rsp+3C8h] [rbp+2C0h] BYREF
  WCHAR v1531[128]; // [rsp+688h] [rbp+580h] BYREF
  unsigned __int16 v1532[256]; // [rsp+788h] [rbp+680h] BYREF
  WCHAR Buffer[384]; // [rsp+988h] [rbp+880h] BYREF

  v1485 = this;
  v1477 = 0;
  v1478 = 1;
  v1479 = 0;
  v1480 = -1;
  v2 = -1;
  v3 = -1;
  v1481 = -1;
  memset_0(v1532, 0, sizeof(v1532));
  v4 = 0LL;
  v1475 = 0LL;
  v1526 = 0LL;
  v5 = 0LL;
  lpFileName = 0LL;
  v1528 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( v5 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
      v3 = v1481;
    }
    lpFileName = 0LL;
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), i, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v2 &= FileAttributesW;
    v1479 |= FileAttributesW;
    if ( !v1477 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v9 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
      if ( v9 )
        SHGetFileInfoW((LPCWSTR)v9, 0, &psfi, v10, 0x408u);
      if ( v1532[0] )
      {
        v11 = v1532;
        do
        {
          v12 = *(unsigned __int16 *)((char *)v11 + (char *)psfi.szTypeName - (char *)v1532);
          v13 = *v11 - v12;
          if ( v13 )
            break;
          ++v11;
        }
        while ( v12 );
        v1477 = v13 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1532, 256LL, (char *)psfi.szTypeName);
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
    v14 = (ITEMIDLIST *)HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
    pv = v14;
    if ( v14 && !v1528 && (FileAttributesW & 0x4000) != 0 )
    {
      v1528 = 0LL;
      GetSourceEnterpriseId(v14, &v1528);
    }
    VolumeFlags = GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    v3 = VolumeFlags & v1481;
    v1481 &= VolumeFlags;
    if ( v1478 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1478 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&v1526,
          (char *)lpFileName,
          v16,
          v17);
        v4 = v1526;
      }
    }
    v18 = pv;
    pv = 0LL;
    if ( v18 )
      CoTaskMemFree(v18);
    v5 = (WCHAR *)lpFileName;
  }
  v1475 = (unsigned __int64)v4;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v19 = v1479;
  if ( (v1479 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v19);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v20 = 0;
  v1462 = 0;
  v1463 = 0;
  v1482 = 0LL;
  v1459 = 0;
  v1441 = 0LL;
  LODWORD(v1452) = 0;
  v21 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v1441, v21);
  v22 = -1073741801;
  v23 = -2147024882;
  v1461 = (void *)v1441;
  if ( v1441 )
  {
    v1453 = 0LL;
    v1524 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v1493 = 0LL;
    ProcessHeap = GetProcessHeap();
    v25 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v25 )
      goto LABEL_36;
    *v25 = xmmword_180755AC0[0];
    v25[1] = xmmword_180755AC0[1];
    v25[2] = xmmword_180755AC0[2];
    v25[3] = xmmword_180755AC0[3];
    v25[4] = xmmword_180755AC0[4];
    v25[5] = xmmword_180755AC0[5];
    v25[6] = xmmword_180755AC0[6];
    v25[7] = xmmword_180755AC0[7];
    v25[8] = xmmword_180755AC0[8];
    v25[9] = xmmword_180755AC0[9];
    v1453 = v25;
    v27 = GetProcessHeap();
    v28 = HeapAlloc(v27, 8u, 8uLL);
    v1438 = (size_t)v28;
    if ( !v28 )
      goto LABEL_36;
    *v28 = qword_180755A10;
    v1524 = v28;
    v1523 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    v22 = RtlUIntAdd(4u, 4, (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    v29 = RtlUIntAdd(0, v1436, (int *)&dwBytes);
    v22 = v29 | 0x10000000;
    LODWORD(v1454) = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_61;
    v22 = RtlUIntAdd(v30, 160, (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    v31 = RtlUIntAdd(dwBytes, v1436, (int *)&dwBytes);
    v22 = v33 | v31;
    LODWORD(v1454) = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_61;
    v22 = RtlUIntAdd(v32, 8, (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    v34 = RtlUIntAdd(dwBytes, v1436, (int *)&dwBytes);
    v22 = v36 | v34;
    LODWORD(v1454) = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_61;
    v22 = RtlUIntAdd(v35, 8, (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    v37 = RtlUIntAdd(dwBytes, v1436, (int *)&dwBytes);
    v22 = v39 | v37;
    LODWORD(v1454) = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_61;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v38, &pcchLength) < 0 )
    {
LABEL_48:
      v22 = -1073741762;
      LODWORD(v1454) = -1073741762;
      v26 = 0;
      goto LABEL_476;
    }
    v22 = RtlUIntAdd(v40, 2 * ((int)pcchLength + 1), (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
    {
LABEL_37:
      v26 = 0;
      goto LABEL_476;
    }
    v41 = RtlUIntAdd(dwBytes, v1436, (int *)&dwBytes);
    v22 = v41 | 0x10000000;
    LODWORD(v1454) = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_61;
    v22 = RtlUIntAdd(v42, v42, (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    v43 = RtlUIntAdd(dwBytes, v1436, (int *)&dwBytes);
    v22 = v45 | v43;
    LODWORD(v1454) = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_61;
    v22 = RtlUIntAdd(v44, v44, (int *)&v1436);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    v46 = RtlUIntAdd(dwBytes, v1436, (int *)&dwBytes);
    v22 = v47 | v46;
    LODWORD(v1454) = v47 | v46;
    if ( (v47 | v46) < 0 )
      goto LABEL_61;
    HIDWORD(Src[0]) = dwBytes;
    v48 = dwBytes;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, v48);
    if ( !v50 )
    {
      v22 = -1073741801;
LABEL_36:
      LODWORD(v1454) = v22;
      goto LABEL_37;
    }
    Src[1] = v50;
    LODWORD(Src[0]) = 0;
    v22 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v1457);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_37;
    if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(Src[0])) )
    {
LABEL_59:
      v22 = -1073741789;
LABEL_60:
      LODWORD(v1454) = v22;
LABEL_61:
      v26 = v1452;
      goto LABEL_476;
    }
    *v51 = v52;
    *(_DWORD *)v1457 = 0;
    v53 = ++LODWORD(Src[0]);
    v54 = 4LL;
    if ( Src[1] )
    {
      v56 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v53 )
      {
        do
        {
          v22 = RtlUIntAdd(4u, *v56, (int *)&v1436);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v22 = RtlULongLongAdd(v57, (unsigned int)v1436, (__int64 *)&pcchLength);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v56 = (int *)pcchLength;
        }
        while ( v58 + 1 < v59 );
      }
      v22 = RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v1457);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_61;
      if ( v60 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_59;
      *v60 = 160;
      v61 = v1457;
      *(_OWORD *)v1457 = *v25;
      v61[1] = v25[1];
      v61[2] = v25[2];
      v61[3] = v25[3];
      v61[4] = v25[4];
      v61[5] = v25[5];
      v61[6] = v25[6];
      v61[7] = v25[7];
      v61[8] = v25[8];
      v61[9] = v25[9];
      v55 = LODWORD(Src[0]) + 1;
    }
    else
    {
      v22 = RtlUIntAdd(4u, 160, (int *)&v1436);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_37;
      v22 = RtlUIntAdd(HIDWORD(Src[0]), v1436, (int *)Src + 1);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_61;
      v55 = LODWORD(Src[0]) + 1;
    }
    LODWORD(Src[0]) = v55;
    if ( Src[1] )
    {
      v63 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v55 )
      {
        do
        {
          v22 = RtlUIntAdd(4u, *v63, (int *)&v1436);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v22 = RtlULongLongAdd(v64, (unsigned int)v1436, (__int64 *)&pcchLength);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v63 = (int *)pcchLength;
        }
        while ( v65 + 1 < v66 );
      }
      v22 = RtlULongLongAdd((unsigned __int64)v63, 4LL, (__int64 *)&v1457);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_61;
      if ( v67 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_59;
      *v67 = 8;
      *(_QWORD *)v1457 = *(_QWORD *)v1438;
      v62 = LODWORD(Src[0]) + 1;
    }
    else
    {
      v22 = RtlUIntAdd(4u, 8, (int *)&v1436);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_37;
      v22 = RtlUIntAdd(HIDWORD(Src[0]), v1436, (int *)Src + 1);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_61;
      v62 = LODWORD(Src[0]) + 1;
    }
    LODWORD(Src[0]) = v62;
    if ( Src[1] )
    {
      v71 = (int *)Src[1];
      v1438 = (size_t)Src[1];
      if ( v62 )
      {
        do
        {
          v22 = RtlUIntAdd(4u, *v71, (int *)&v1436);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v22 = RtlULongLongAdd(v72, (unsigned int)v1436, (__int64 *)&v1438);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v71 = (int *)v1438;
        }
        while ( v73 + 1 < v74 );
      }
      v22 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v1457);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_61;
      if ( v75 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_59;
      *v75 = 8;
      *(_QWORD *)v1457 = v1523;
      v69 = (int)Src[0];
    }
    else
    {
      v22 = RtlUIntAdd(4u, 8, (int *)&v1436);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_37;
      v22 = RtlUIntAdd(HIDWORD(Src[0]), v1436, (int *)Src + 1);
      LODWORD(v1454) = v22;
      v69 = (int)Src[0];
      if ( v22 < 0 )
        goto LABEL_61;
    }
    LODWORD(Src[0]) = v69 + 1;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v68, &v1438) < 0 )
      goto LABEL_48;
    v22 = RtlULongLongAdd(v1438, 1LL, (__int64 *)&v1438);
    LODWORD(v1454) = v22;
    if ( v22 < 0 )
      goto LABEL_61;
    if ( 2 * (_DWORD)v1438 )
    {
      if ( !Src[1] )
      {
        v22 = RtlUIntAdd(4u, 2 * (int)v1438, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 >= 0 )
        {
          v22 = RtlUIntAdd(HIDWORD(Src[0]), v1436, (int *)Src + 1);
          LODWORD(v1454) = v22;
          v70 = (unsigned int)Src[0];
          if ( v22 >= 0 )
          {
            v70 = ++LODWORD(Src[0]);
            v22 = 0;
            LODWORD(v1454) = 0;
          }
        }
        goto LABEL_113;
      }
      v76 = (int *)Src[1];
      v1438 = (size_t)Src[1];
      v77 = 0;
      if ( v70 )
      {
        while ( 1 )
        {
          v22 = RtlUIntAdd(4u, *v76, (int *)&v1436);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
          {
            v54 = v78;
            goto LABEL_113;
          }
          v22 = RtlULongLongAdd(v79, (unsigned int)v1436, (__int64 *)&v1438);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            break;
          ++v77;
          v76 = (int *)v1438;
          if ( v77 >= v70 )
            goto LABEL_105;
        }
        v54 = 4LL;
LABEL_113:
        if ( v22 < 0 )
          goto LABEL_61;
        if ( Src[1] )
        {
          v83 = (int *)Src[1];
          v1438 = (size_t)Src[1];
          if ( v70 )
          {
            do
            {
              v22 = RtlUIntAdd(v54, *v83, (int *)&v1436);
              LODWORD(v1454) = v22;
              if ( v22 < 0 )
                goto LABEL_37;
              v22 = RtlULongLongAdd(v84, (unsigned int)v1436, (__int64 *)&v1438);
              LODWORD(v1454) = v22;
              if ( v22 < 0 )
                goto LABEL_37;
              v83 = (int *)v1438;
            }
            while ( v85 + 1 < v86 );
          }
          v22 = RtlULongLongAdd((unsigned __int64)v83, v54, (__int64 *)&v1457);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_61;
          if ( v87 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            goto LABEL_59;
          *v87 = v54;
          *(_DWORD *)v1457 = 0;
          v82 = LODWORD(Src[0]) + 1;
        }
        else
        {
          v22 = RtlUIntAdd(v54, v54, (int *)&v1436);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v22 = RtlUIntAdd(HIDWORD(Src[0]), v1436, (int *)Src + 1);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_61;
          v82 = LODWORD(Src[0]) + 1;
        }
        LODWORD(Src[0]) = v82;
        if ( Src[1] )
        {
          v100 = (int *)Src[1];
          v1438 = (size_t)Src[1];
          if ( v82 )
          {
            do
            {
              v22 = RtlUIntAdd(v54, *v100, (int *)&v1436);
              LODWORD(v1454) = v22;
              if ( v22 < 0 )
                goto LABEL_37;
              v22 = RtlULongLongAdd(v101, (unsigned int)v1436, (__int64 *)&v1438);
              LODWORD(v1454) = v22;
              if ( v22 < 0 )
                goto LABEL_37;
              v100 = (int *)v1438;
            }
            while ( v102 + 1 < v103 );
          }
          v22 = RtlULongLongAdd((unsigned __int64)v100, 4LL, (__int64 *)&v1457);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_61;
          if ( v104 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
            goto LABEL_59;
          *v104 = v88;
          *(_DWORD *)v1457 = v88;
        }
        else
        {
          v22 = RtlUIntAdd(4u, 4, (int *)&v1436);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_37;
          v22 = RtlUIntAdd(HIDWORD(Src[0]), v1436, (int *)Src + 1);
          LODWORD(v1454) = v22;
          if ( v22 < 0 )
            goto LABEL_61;
        }
        ++LODWORD(Src[0]);
        v22 = RtlUIntAdd(v88, v88, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_37;
        v22 = RtlUIntAdd(v89, 8, (int *)&dwBytes);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_37;
        v22 = RtlUIntAdd(v90, dwBytes, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_61;
        v22 = RtlUIntAdd(v91, v91, (int *)&dwBytes);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_37;
        v22 = RtlUIntAdd(v1436, dwBytes, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_61;
        v22 = RtlUIntAdd(v92, v92, (int *)&dwBytes);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_37;
        v22 = RtlUIntAdd(v1436, dwBytes, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_61;
        v22 = RtlUIntAdd(v93, v93, (int *)&dwBytes);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_37;
        v22 = RtlUIntAdd(v1436, dwBytes, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_61;
        v22 = RtlUIntAdd(v94, v94, (int *)&dwBytes);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_37;
        v22 = RtlUIntAdd(v1436, dwBytes, (int *)&v1436);
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_61;
        v95 = 0LL;
        v1442 = 0LL;
        LODWORD(dwBytes) = 0;
        v96 = 0LL;
        v1520 = 0LL;
        v1519 = 0LL;
        v1434 = 0;
        v1448 = 0LL;
        v1443 = 0LL;
        v1444 = 0LL;
        v1438 = __rdtsc();
        v1464 = 8;
        v98 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v1464);
        if ( v98 >= 0 )
        {
          v99 = (v1464 + 7) & 0xFFFFFFF8;
          if ( v99 < v1464 )
          {
            v22 = -805306219;
            goto LABEL_36;
          }
          v1464 = (v1464 + 7) & 0xFFFFFFF8;
          v105 = v99;
          v106 = GetProcessHeap();
          v95 = HeapAlloc(v106, 8u, v105);
          if ( !v95 )
          {
            v22 = -805306345;
            goto LABEL_36;
          }
          pcchLength = (size_t)v95;
          *v95 = Src[0];
          v98 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&pcchLength);
          if ( v98 < 0
            || (v108 = pcchLength,
                *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                v98 = RtlULongLongAdd(v108, v107, (__int64 *)&pcchLength),
                v98 < 0) )
          {
            v109 = GetProcessHeap();
            HeapFree(v109, 0, v95);
            v95 = 0LL;
            v97 = 0;
          }
          else
          {
            *(_QWORD *)((char *)v95 + v1464 - 8) = v1438;
            memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
            v1442 = (SIZE_T)v95;
            v97 = v1464;
            LODWORD(dwBytes) = v1464;
          }
        }
        v22 = v98 | 0x10000000;
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_225;
        v1451 = 0LL;
        if ( !v95 )
        {
          v22 = -805306355;
          goto LABEL_60;
        }
        v110 = v97;
        if ( !v97
          || (Size = v97 + 8LL, v111 = DirectUI::HAlloc((DirectUI *)Size), v1446 = (size_t)v111, v112 = 0, !v111) )
        {
          v22 = -805306367;
          LODWORD(v1454) = -805306367;
LABEL_226:
          v206 = GetProcessHeap();
          HeapFree(v206, 0, v95);
LABEL_227:
          if ( v96 )
          {
            v207 = (void *)*((_QWORD *)v96 + 1);
            if ( v207 )
            {
              v208 = GetProcessHeap();
              HeapFree(v208, 0, v207);
              *((_QWORD *)v96 + 1) = 0LL;
            }
            v209 = (void *)*((_QWORD *)v96 + 3);
            if ( v209 )
            {
              v210 = GetProcessHeap();
              HeapFree(v210, 0, v209);
              *((_QWORD *)v96 + 3) = 0LL;
            }
            v211 = (void *)*((_QWORD *)v96 + 5);
            if ( v211 )
            {
              v212 = GetProcessHeap();
              HeapFree(v212, 0, v211);
              *((_QWORD *)v96 + 5) = 0LL;
            }
            v213 = GetProcessHeap();
            HeapFree(v213, 0, v96);
          }
          v214 = v1519;
          if ( v1519 )
          {
            v215 = GetProcessHeap();
            HeapFree(v215, 0, v214);
          }
          v216 = (void *)v1448;
          if ( v1448 )
          {
            v217 = GetProcessHeap();
            HeapFree(v217, 0, v216);
          }
          v218 = v1443;
          if ( v1443 )
          {
            v219 = (void *)*((_QWORD *)v1443 + 1);
            if ( v219 )
            {
              v220 = GetProcessHeap();
              HeapFree(v220, 0, v219);
              v218[1] = 0LL;
            }
            v221 = (void *)v218[3];
            if ( v221 )
            {
              v222 = GetProcessHeap();
              HeapFree(v222, 0, v221);
              v218[3] = 0LL;
            }
            v223 = (void *)v218[5];
            if ( v223 )
            {
              v224 = GetProcessHeap();
              HeapFree(v224, 0, v223);
              v218[5] = 0LL;
            }
            v225 = GetProcessHeap();
            HeapFree(v225, 0, v218);
          }
          v226 = v1444;
          if ( v1444 )
          {
            v227 = GetProcessHeap();
            HeapFree(v227, 0, v226);
          }
          if ( v22 < 0 )
            goto LABEL_61;
          if ( !LODWORD(v1493[0]) )
          {
            v22 = -1073425151;
            goto LABEL_60;
          }
          if ( !v1493[1] )
          {
            v22 = -1073741811;
            goto LABEL_60;
          }
          v365 = v1493[1];
          v1456 = v1493[1];
          v22 = RtlULongLongAdd((unsigned __int64)v1493[1], 4LL, (__int64 *)&v1456);
          LODWORD(v1454) = v22;
          v26 = 0;
          if ( v22 >= 0 )
          {
            v367 = (int *)v1456;
            if ( !*v365 )
              v367 = 0LL;
            if ( *v365 != (_DWORD)v366 )
              goto LABEL_422;
            v22 = *v367;
            LODWORD(v1454) = v22;
            if ( v22 == -805306333 )
            {
              v368 = -2147024774;
            }
            else
            {
              v368 = v22;
              if ( v22 != -2147024774 && v22 < 0 )
                goto LABEL_476;
            }
            if ( LODWORD(v1493[0]) != 6 )
            {
LABEL_429:
              v22 = -1073425151;
              goto LABEL_423;
            }
            if ( !v1493[1] )
              goto LABEL_431;
            v1456 = v1493[1];
            v22 = RtlULongLongAdd((unsigned __int64)v1493[1], v366, (__int64 *)&v1456);
            LODWORD(v1454) = v22;
            if ( v22 >= 0 )
            {
              v22 = RtlULongLongAdd((unsigned __int64)v1456, v369, (__int64 *)&v1456);
              LODWORD(v1454) = v22;
              if ( v22 >= 0 )
              {
                v22 = RtlULongLongAdd((unsigned __int64)v1456, v370, (__int64 *)&v1456);
                LODWORD(v1454) = v22;
                if ( v22 >= 0 )
                {
                  v373 = (LPVOID *)v1456;
                  if ( !v371 )
                    v373 = 0LL;
                  if ( v371 != 8 )
                  {
LABEL_422:
                    v22 = -1073741789;
LABEL_423:
                    LODWORD(v1454) = v22;
                    goto LABEL_476;
                  }
                  v1456 = *v373;
                  if ( !v1493[1] )
                  {
LABEL_431:
                    v22 = -1073741811;
                    goto LABEL_423;
                  }
                  v374 = v1493[1];
                  v1455 = v1493[1];
                  while ( 1 )
                  {
                    v22 = RtlULongLongAdd((unsigned __int64)v374, v372, (__int64 *)&v1455);
                    LODWORD(v1454) = v22;
                    if ( v22 < 0 )
                      break;
                    v22 = RtlULongLongAdd((unsigned __int64)v1455, v375, (__int64 *)&v1455);
                    LODWORD(v1454) = v22;
                    if ( v22 < 0 )
                      break;
                    v374 = v1455;
                    if ( (unsigned int)(v376 + 1) >= 2 )
                    {
                      v22 = RtlULongLongAdd((unsigned __int64)v1455, v372, (__int64 *)&v1455);
                      LODWORD(v1454) = v22;
                      if ( v22 < 0 )
                        break;
                      v379 = v1455;
                      if ( !v377 )
                        v379 = 0LL;
                      if ( v377 != (_DWORD)v378 )
                        goto LABEL_422;
                      LODWORD(v1438) = *v379;
                      if ( !v1493[1] )
                        goto LABEL_431;
                      v380 = v1493[1];
                      v1455 = v1493[1];
                      while ( 1 )
                      {
                        v22 = RtlULongLongAdd((unsigned __int64)v380, v378, (__int64 *)&v1455);
                        LODWORD(v1454) = v22;
                        if ( v22 < 0 )
                          goto LABEL_476;
                        v22 = RtlULongLongAdd((unsigned __int64)v1455, v381, (__int64 *)&v1455);
                        LODWORD(v1454) = v22;
                        if ( v22 < 0 )
                          goto LABEL_476;
                        v380 = v1455;
                        if ( (unsigned int)(v382 + 1) >= 3 )
                        {
                          v22 = RtlULongLongAdd((unsigned __int64)v1455, v378, (__int64 *)&v1455);
                          LODWORD(v1454) = v22;
                          if ( v22 < 0 )
                            goto LABEL_476;
                          v383 = (unsigned int *)v1493[1];
                          v1455 = v1493[1];
                          while ( 1 )
                          {
                            v384 = *v383;
                            v22 = RtlULongLongAdd((unsigned __int64)v383, 4LL, (__int64 *)&v1455);
                            LODWORD(v1454) = v22;
                            if ( v22 < 0 )
                              goto LABEL_37;
                            v22 = RtlULongLongAdd((unsigned __int64)v1455, v384, (__int64 *)&v1455);
                            LODWORD(v1454) = v22;
                            v26 = 0;
                            if ( v22 < 0 )
                              goto LABEL_476;
                            v383 = (unsigned int *)v1455;
                            if ( (unsigned int)(v385 + 1) >= 4 )
                            {
                              v22 = RtlULongLongAdd((unsigned __int64)v1455, 4LL, (__int64 *)&v1455);
                              LODWORD(v1454) = v22;
                              if ( v22 < 0 )
                                goto LABEL_476;
                              v387 = v1455;
                              if ( !v386 )
                                v387 = 0LL;
                              if ( v386 == 4 )
                              {
                                v388 = (unsigned int *)v1493[1];
                                v1455 = v1493[1];
                                LODWORD(pcchLength) = *v387;
                                while ( 1 )
                                {
                                  v389 = *v388;
                                  v22 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&v1455);
                                  LODWORD(v1454) = v22;
                                  if ( v22 < 0 )
                                    goto LABEL_37;
                                  v22 = RtlULongLongAdd((unsigned __int64)v1455, v389, (__int64 *)&v1455);
                                  LODWORD(v1454) = v22;
                                  v26 = 0;
                                  if ( v22 < 0 )
                                    goto LABEL_476;
                                  v388 = (unsigned int *)v1455;
                                  if ( (unsigned int)(v390 + 1) >= 5 )
                                  {
                                    v391 = RtlULongLongAdd((unsigned __int64)v1455, 4LL, (__int64 *)&v1455);
                                    v22 = v391;
                                    LODWORD(v1454) = v391;
                                    if ( v391 < 0 )
                                    {
                                      LODWORD(v1454) = v391;
                                      goto LABEL_476;
                                    }
                                    v395 = (int *)v1455;
                                    if ( !v392 )
                                      v395 = 0LL;
                                    if ( v392 == 4 )
                                    {
                                      if ( v1523 != v1456 )
                                        goto LABEL_429;
                                      v26 = *v395;
                                      v1459 = v1438;
                                      if ( (unsigned int)pcchLength > 4 || (unsigned int)v393 > 4 )
                                      {
                                        v22 = -2147024774;
                                        LODWORD(v1454) = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy_0(v1461, v394, v393);
                                        if ( v368 )
                                        {
                                          v22 = v368;
                                          LODWORD(v1454) = v368;
                                        }
                                      }
                                      goto LABEL_476;
                                    }
                                    goto LABEL_422;
                                  }
                                }
                              }
                              goto LABEL_422;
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
LABEL_476:
          Src[0] = 0LL;
          v396 = Src[1];
          if ( Src[1] )
          {
            v397 = GetProcessHeap();
            HeapFree(v397, 0, v396);
            Src[1] = 0LL;
          }
          v1493[0] = 0LL;
          v398 = v1493[1];
          if ( v1493[1] )
          {
            v399 = GetProcessHeap();
            HeapFree(v399, 0, v398);
            v1493[1] = 0LL;
          }
          v400 = v1453;
          if ( v1453 )
          {
            v401 = GetProcessHeap();
            HeapFree(v401, 0, v400);
          }
          v402 = v1524;
          if ( v1524 )
          {
            v403 = GetProcessHeap();
            HeapFree(v403, 0, v402);
          }
          if ( v22 < 0 )
          {
            v20 = v1462;
            goto LABEL_812;
          }
          if ( !v26 )
          {
LABEL_522:
            v1441 = 0LL;
            v1482 = (int *)v1461;
            v441 = v1459;
            v20 = v1462;
            goto LABEL_813;
          }
          v1456 = 0LL;
          v1455 = 0LL;
          *(_QWORD *)&v1495[1] = 0LL;
          *(_OWORD *)v1496 = 0LL;
          v404 = GetProcessHeap();
          v405 = HeapAlloc(v404, 8u, 0xA0uLL);
          v406 = v405;
          v407 = 0;
          if ( v405 )
          {
            *v405 = xmmword_180755AC0[0];
            v405[1] = xmmword_180755AC0[1];
            v405[2] = xmmword_180755AC0[2];
            v405[3] = xmmword_180755AC0[3];
            v405[4] = xmmword_180755AC0[4];
            v405[5] = xmmword_180755AC0[5];
            v405[6] = xmmword_180755AC0[6];
            v405[7] = xmmword_180755AC0[7];
            v405[8] = xmmword_180755AC0[8];
            v405[9] = xmmword_180755AC0[9];
            v1456 = v405;
            v408 = GetProcessHeap();
            v409 = HeapAlloc(v408, 8u, 8uLL);
            v1449 = (SIZE_T)v409;
            v407 = 0;
            if ( v409 )
            {
              *v409 = qword_180755A10;
              v1455 = v409;
              lpMem = (LPVOID)__rdtsc();
              LODWORD(v1438) = 0;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&pcchLength) >= 0
                && (int)RtlUIntAdd(0, pcchLength, (int *)&v1438) >= 0
                && (int)RtlUIntAdd(v410, 160, (int *)&pcchLength) >= 0 )
              {
                v411 = RtlUIntAdd(v1438, pcchLength, (int *)&v1438);
                if ( (v413 | v411) >= 0 && (int)RtlUIntAdd(v412, 8, (int *)&pcchLength) >= 0 )
                {
                  v414 = RtlUIntAdd(v1438, pcchLength, (int *)&v1438);
                  if ( (v416 | v414) >= 0 && (int)RtlUIntAdd(v415, 8, (int *)&pcchLength) >= 0 )
                  {
                    v417 = RtlUIntAdd(v1438, pcchLength, (int *)&v1438);
                    if ( (v418 | v417) >= 0 )
                    {
                      v1495[0] = v1438;
                      v419 = v1438;
                      v420 = GetProcessHeap();
                      v421 = HeapAlloc(v420, 8u, v419);
                      v407 = 0;
                      if ( v421 )
                      {
                        *(_QWORD *)&v1495[1] = v421;
                        v1494 = 0;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v421, 4LL, (__int64 *)&v1522) >= 0
                          && v422 + 2 <= (_DWORD *)((char *)v422 + (unsigned int)v1495[0]) )
                        {
                          *v422 = 4;
                          *v1522 = 4;
                          v423 = ++v1494;
                          if ( *(_QWORD *)&v1495[1] )
                          {
                            v426 = *(int **)&v1495[1];
                            v1521 = *(_QWORD *)&v1495[1];
                            if ( v423 )
                            {
                              while ( (int)RtlUIntAdd(4u, *v426, (int *)&v1438) >= 0
                                   && (int)RtlULongLongAdd(v427, (unsigned int)v1438, (__int64 *)&v1521) >= 0 )
                              {
                                v426 = (int *)v1521;
                                if ( v428 + 1 >= v429 )
                                  goto LABEL_507;
                              }
                              goto LABEL_513;
                            }
LABEL_507:
                            v430 = RtlULongLongAdd((unsigned __int64)v426, 4LL, (__int64 *)&v1522);
                            v407 = 0;
                            if ( v430 < 0
                              || (unsigned __int64)(v431 + 41) > *(_QWORD *)&v1495[1]
                                                               + (unsigned __int64)(unsigned int)v1495[0] )
                            {
                              goto LABEL_514;
                            }
                            *v431 = 160;
                            v432 = v1522;
                            *(_OWORD *)v1522 = *v406;
                            *((_OWORD *)v432 + 1) = v406[1];
                            *((_OWORD *)v432 + 2) = v406[2];
                            *((_OWORD *)v432 + 3) = v406[3];
                            *((_OWORD *)v432 + 4) = v406[4];
                            *((_OWORD *)v432 + 5) = v406[5];
                            *((_OWORD *)v432 + 6) = v406[6];
                            *((_OWORD *)v432 + 7) = v406[7];
                            *((_OWORD *)v432 + 8) = v406[8];
                            *((_OWORD *)v432 + 9) = v406[9];
                            v425 = v1494 + 1;
                            v424 = 0LL;
LABEL_510:
                            v1494 = v425;
                            if ( *(_QWORD *)&v1495[1] )
                            {
                              v442 = *(int **)&v1495[1];
                              v1521 = *(_QWORD *)&v1495[1];
                              if ( v425 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v442, (int *)&v1438) >= 0
                                     && (int)RtlULongLongAdd(v443, (unsigned int)v1438, (__int64 *)&v1521) >= 0 )
                                {
                                  v442 = (int *)v1521;
                                  if ( v445 + 1 >= v444 )
                                    goto LABEL_527;
                                }
                                goto LABEL_513;
                              }
LABEL_527:
                              if ( (int)RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&v1522) < 0
                                || (unsigned __int64)(v446 + 3) > *(_QWORD *)&v1495[1]
                                                                + (unsigned __int64)(unsigned int)v1495[0] )
                              {
                                goto LABEL_513;
                              }
                              *v446 = 8;
                              *(_QWORD *)v1522 = *(_QWORD *)v1449;
                            }
                            else if ( (int)RtlUIntAdd(4u, 8, (int *)&v1438) < 0
                                   || (int)RtlUIntAdd(v1495[0], v1438, v1495) < 0 )
                            {
                              goto LABEL_513;
                            }
                            v447 = ++v1494;
                            if ( *(_QWORD *)&v1495[1] )
                            {
                              v448 = *(int **)&v1495[1];
                              v1449 = *(_QWORD *)&v1495[1];
                              if ( v447 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v448, (int *)&v1438) >= 0
                                     && (int)RtlULongLongAdd(v449, (unsigned int)v1438, (__int64 *)&v1449) >= 0 )
                                {
                                  v448 = (int *)v1449;
                                  if ( v451 + 1 >= v450 )
                                    goto LABEL_538;
                                }
                                goto LABEL_513;
                              }
LABEL_538:
                              if ( (int)RtlULongLongAdd((unsigned __int64)v448, 4LL, (__int64 *)&v1450) < 0
                                || (unsigned __int64)(v452 + 3) > *(_QWORD *)&v1495[1]
                                                                + (unsigned __int64)(unsigned int)v1495[0] )
                              {
                                goto LABEL_513;
                              }
                              *v452 = 8;
                              *v1450 = lpMem;
                            }
                            else if ( (int)RtlUIntAdd(4u, 8, (int *)&v1438) < 0
                                   || (int)RtlUIntAdd(v1495[0], v1438, v1495) < 0 )
                            {
                              goto LABEL_513;
                            }
                            ++v1494;
                            if ( (int)RtlUIntAdd(4u, 4, (int *)&v1438) >= 0
                              && (int)RtlUIntAdd(v453, 8, (int *)&pcchLength) >= 0
                              && (int)RtlUIntAdd(v454, pcchLength, (int *)&v1438) >= 0 )
                            {
                              v1449 = 0LL;
                              LODWORD(pcchLength) = 0;
                              lpMem = 0LL;
                              v1521 = 0LL;
                              LODWORD(v1440) = 0;
                              v1446 = 0LL;
                              Size = 0LL;
                              v1451 = 0LL;
                              v1444 = (DirectUI *)__rdtsc();
                              v1467 = 8;
                              v456 = RtlUIntAdd(8u, v1495[0], (int *)&v1467);
                              if ( v456 < 0 )
                              {
LABEL_551:
                                v465 = v456 | 0x10000000;
                                if ( v465 < 0 )
                                  goto LABEL_607;
                                v1444 = 0LL;
                                v466 = v1449;
                                v407 = 0;
                                if ( !v1449 )
                                  goto LABEL_514;
                                v1443 = (LPVOID)v455;
                                if ( !v455
                                  || (v1448 = v455 + 8LL,
                                      v467 = DirectUI::HAlloc((DirectUI *)v1448),
                                      (v1519 = v467) == 0LL) )
                                {
                                  v465 = -805306367;
                                  goto LABEL_609;
                                }
                                v468 = 0;
                                v1435 = 0;
                                v469 = 0LL;
                                if ( (_DWORD)pcchLength )
                                {
                                  do
                                  {
                                    v468 ^= *(_BYTE *)(v469 + v466);
                                    ++v469;
                                  }
                                  while ( v469 < (unsigned int)pcchLength );
                                  v1435 = v468;
                                }
                                v1520 = (void *)0xC81ECB17B1B54A58LL;
                                v470 = (unsigned __int8 *)v466;
                                v471 = (SIZE_T)v467;
                                v1442 = (SIZE_T)v467;
                                v472 = 0;
                                v473 = -1;
                                v1434 = 0;
                                LODWORD(v1436) = 0;
                                v474 = pcchLength & 7;
                                if ( (pcchLength & 7) != 0 )
                                {
                                  v475 = 0;
                                  v476 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v477 = 56;
                                  do
                                  {
                                    v478 = *v470++;
                                    if ( v475 >= 4 )
                                      v476 |= v478 << v477;
                                    else
                                      v472 |= v478 << (v477 - 32);
                                    v1434 = v476;
                                    LODWORD(v1436) = v472;
                                    v475 = dwBytes + 1;
                                    LODWORD(dwBytes) = v475;
                                    v477 -= 8;
                                  }
                                  while ( (int)v475 < (int)v474 );
                                  v472 ^= 0xB17A307A;
                                  v479 = v476 ^ 0x42F6B18D;
                                  LODWORD(dwBytes) = 0;
                                  v480 = v472;
                                  v481 = v479;
                                  v1449 = v466;
                                  v482 = (_BYTE *)v1442;
                                  v483 = 0;
                                  do
                                  {
                                    v1442 = (SIZE_T)(v482 + 1);
                                    if ( v483 >= 4 )
                                    {
                                      v481 = __ROL4__(v481, 8);
                                      v484 = v481;
                                    }
                                    else
                                    {
                                      v480 = __ROL4__(v480, 8);
                                      v484 = v480;
                                    }
                                    *v482 = v484;
                                    ++v483;
                                    v482 = (_BYTE *)v1442;
                                  }
                                  while ( (int)v483 < (int)v474 );
                                  v471 = v1442;
                                  v4 = (const WCHAR *)v1475;
                                  if ( v474 <= 4 )
                                  {
                                    v473 = 0;
                                    if ( v474 < 4 )
                                    {
                                      v472 = v472 >> (8 * (4 - v474)) << (8 * (4 - v474));
                                      v471 = v1442;
                                    }
                                  }
                                  else
                                  {
                                    v473 = v479 >> (8 * (8 - v474)) << (8 * (8 - v474));
                                    v471 = v1442;
                                  }
                                }
                                v485 = (unsigned int)pcchLength;
                                v1442 = (unsigned __int64)(unsigned int)pcchLength >> 3;
                                if ( v1442 )
                                {
                                  LODWORD(pcchLength) = WORD1(v1520);
                                  v486 = WORD2(v1520);
                                  LODWORD(dwBytes) = HIWORD(v1520);
                                  LODWORD(v1452) = HIDWORD(v1520) ^ 0xB1B54A58;
                                  v487 = (_BYTE *)(v471 + 7);
                                  v488 = v470 + 2;
                                  v489 = v1442;
                                  v490 = HIDWORD(v1520) ^ 0xB1B54A58;
                                  v491 = v1434;
                                  v492 = v1436;
                                  do
                                  {
                                    v493 = v488[1] | ((*v488 | ((*(v488 - 1) | (*(v488 - 2) << 8)) << 8)) << 8);
                                    v494 = v488[5] | ((v488[4] | ((v488[3] | (v488[2] << 8)) << 8)) << 8);
                                    v495 = v494 ^ v473;
                                    v1442 = (SIZE_T)(v488 + 8);
                                    v496 = v493 ^ HIDWORD(v1520) ^ (v495 - 19032) ^ v472;
                                    v1434 = (pcchLength * __ROR4__(v496 ^ HIDWORD(v1520), 15) + __ROR4__(v496, 7)) ^ v495;
                                    v497 = (__ROR4__(v1434 - 1313519016, 9) * v486 - __ROR4__(v1434, 10)) ^ v496;
                                    v498 = (__ROL4__(v497 ^ v486, 4) * HIWORD(v1520) + __ROL4__(v497, 5)) ^ v1434;
                                    v499 = (HIDWORD(v1520) - (v498 ^ 0xB1B54A58)) ^ v497;
                                    v500 = (WORD1(v1520) * (v499 - 19032) - (v499 >> 6)) ^ v498;
                                    v501 = (19032 * (v486 ^ __ROR4__(v500, 15))) ^ v499;
                                    v502 = (v486 * (HIWORD(v1520) + __ROR4__(~v501, 3))) ^ v500;
                                    v503 = (v502 - HIDWORD(v1520) - 19032) ^ v501;
                                    v504 = (pcchLength * (v503 ^ HIWORD(v1520))) ^ __ROR4__(v503, 10) ^ v502;
                                    v505 = (v486 * __ROL4__(v504 ^ 0x4A58, 6)) ^ __ROR4__(v504, 3) ^ v503;
                                    v506 = (19032 * (__ROR4__(v505, 15) - HIWORD(v1520))) ^ v504;
                                    v507 = (v506 >> 15) ^ (19032 * __ROL4__(v506 - v486, 3)) ^ (v506 >> 1) ^ (19032 * (v506 ^ HIWORD(v1520))) ^ v505;
                                    v508 = (WORD1(v1520) * (v507 - v486) - (v507 >> 13)) ^ v506;
                                    v509 = (v486 * __ROR4__(-1313519016 - v508, 9)) ^ __ROR4__(v508, 11) ^ v507;
                                    v510 = (v509 - HIWORD(v1520) + 1313519016) ^ v508;
                                    v511 = (19032 * (v510 ^ WORD1(v1520)) - __ROR4__(v510, 7)) ^ v509;
                                    v512 = (pcchLength * __ROL4__(v511 ^ HIWORD(v1520), 4) - __ROR4__(v511, 16)) ^ v510;
                                    v513 = (v486 * __ROR4__(-1313519016 - v512, 10) + __ROR4__(v512, 4)) ^ v511;
                                    v514 = (dwBytes * __ROR4__(v513 + 1313519016, 4)) ^ __ROR4__(v513, 9) ^ v512;
                                    v515 = (19032 * __ROL4__(v514 ^ HIDWORD(v1520), 8) - __ROL4__(v514, 2)) ^ v513;
                                    v516 = (pcchLength * __ROR4__(HIDWORD(v1520) - v515, 11) - __ROR4__(v515, 12)) ^ v514;
                                    v517 = (v516 >> 8) ^ (v486 * (WORD1(v1520) ^ v516)) ^ v515;
                                    v518 = v517 ^ v490;
                                    v519 = v492 ^ v517;
                                    v520 = v491 ^ v518 ^ v516;
                                    *(v487 - 4) = v519;
                                    v521 = __ROR4__(v519, 8);
                                    *v487 = v520;
                                    v522 = __ROR4__(v520, 8);
                                    *(v487 - 5) = v521;
                                    v523 = __ROR4__(v521, 8);
                                    *(v487 - 1) = v522;
                                    v524 = __ROR4__(v522, 8);
                                    *(v487 - 6) = v523;
                                    v525 = __ROR4__(v523, 8);
                                    *(v487 - 2) = v524;
                                    v526 = __ROR4__(v524, 8);
                                    *(v487 - 7) = v525;
                                    *(v487 - 3) = v526;
                                    v472 = __ROR4__(v525, 8);
                                    v473 = __ROR4__(v526, 8);
                                    v492 = v493;
                                    v491 = v494;
                                    v487 += 8;
                                    --v489;
                                    v488 = (unsigned __int8 *)v1442;
                                  }
                                  while ( v489 );
                                  v468 = v1435;
                                  v4 = (const WCHAR *)v1475;
                                  v22 = (int)v1454;
                                  v23 = -2147024882;
                                  v424 = (unsigned int *)lpMem;
                                  v485 = (unsigned __int64)v1443;
                                }
                                *(_QWORD *)((char *)v1519 + v485) = v468;
                                v1491[2] = (HMODULE)(v485 + 8);
                                v1491[3] = (HMODULE)8;
                                v1491[4] = (HMODULE)160;
                                v527 = GetProcessHeap();
                                v528 = HeapAlloc(v527, 8u, 0x30uLL);
                                lpMem = v528;
                                if ( v528 )
                                {
                                  *v528 = v1448;
                                  v530 = GetProcessHeap();
                                  v531 = HeapAlloc(v530, 8u, (unsigned int)v1448);
                                  if ( !v531 )
                                    goto LABEL_582;
                                  *((_QWORD *)v528 + 1) = v531;
                                  memcpy_0(v531, v1519, (unsigned int)v1448);
                                  v528[4] = 160;
                                  v532 = GetProcessHeap();
                                  v533 = HeapAlloc(v532, 8u, 0xA0uLL);
                                  if ( !v533 )
                                    goto LABEL_582;
                                  *((_QWORD *)v528 + 3) = v533;
                                  *v533 = xmmword_180755A20[0];
                                  v533[1] = xmmword_180755A20[1];
                                  v533[2] = xmmword_180755A20[2];
                                  v533[3] = xmmword_180755A20[3];
                                  v533[4] = xmmword_180755A20[4];
                                  v533[5] = xmmword_180755A20[5];
                                  v533[6] = xmmword_180755A20[6];
                                  v533[7] = xmmword_180755A20[7];
                                  v533[8] = xmmword_180755A20[8];
                                  v533[9] = xmmword_180755A20[9];
                                  v528[8] = 8;
                                  v534 = GetProcessHeap();
                                  v535 = HeapAlloc(v534, 8u, 8uLL);
                                  if ( v535 )
                                  {
                                    *((_QWORD *)v528 + 5) = v535;
                                    *v535 = qword_180755A18;
                                    v541 = v528;
                                    v529 = 0;
                                    v424 = v541;
                                    v1444 = 0LL;
                                  }
                                  else
                                  {
LABEL_582:
                                    v529 = -1073741801;
                                    v536 = lpMem;
                                    v1443 = (LPVOID)*((_QWORD *)lpMem + 1);
                                    if ( v1443 )
                                    {
                                      v537 = GetProcessHeap();
                                      HeapFree(v537, 0, v1443);
                                      v536 = lpMem;
                                      *((_QWORD *)lpMem + 1) = 0LL;
                                    }
                                    v1443 = (LPVOID)*((_QWORD *)v536 + 3);
                                    if ( v1443 )
                                    {
                                      v538 = GetProcessHeap();
                                      HeapFree(v538, 0, v1443);
                                      v536 = lpMem;
                                      *((_QWORD *)lpMem + 3) = 0LL;
                                    }
                                    v1443 = (LPVOID)*((_QWORD *)v536 + 5);
                                    if ( v1443 )
                                    {
                                      v539 = GetProcessHeap();
                                      HeapFree(v539, 0, v1443);
                                      *((_QWORD *)lpMem + 5) = 0LL;
                                    }
                                    v540 = GetProcessHeap();
                                    HeapFree(v540, 0, lpMem);
                                  }
                                }
                                else
                                {
                                  v529 = -1073741801;
                                }
                                v542 = GetProcessHeap();
                                HeapFree(v542, 0, v1519);
                                v543 = v1444;
                                if ( v1444 )
                                {
                                  lpMem = (LPVOID)*((_QWORD *)v1444 + 1);
                                  if ( lpMem )
                                  {
                                    v544 = GetProcessHeap();
                                    HeapFree(v544, 0, lpMem);
                                    v543 = v1444;
                                    *((_QWORD *)v1444 + 1) = 0LL;
                                  }
                                  lpMem = (LPVOID)*((_QWORD *)v543 + 3);
                                  if ( lpMem )
                                  {
                                    v545 = GetProcessHeap();
                                    HeapFree(v545, 0, lpMem);
                                    v543 = v1444;
                                    *((_QWORD *)v1444 + 3) = 0LL;
                                  }
                                  lpMem = (LPVOID)*((_QWORD *)v543 + 5);
                                  if ( lpMem )
                                  {
                                    v546 = GetProcessHeap();
                                    HeapFree(v546, 0, lpMem);
                                    *((_QWORD *)v1444 + 5) = 0LL;
                                  }
                                  v547 = GetProcessHeap();
                                  HeapFree(v547, 0, v1444);
                                }
                                v465 = v529 | 0x10000000;
                                if ( v465 < 0 )
                                  goto LABEL_607;
                                LODWORD(pcchLength) = 4;
                                v549 = RtlUIntAdd(4u, *v424, (int *)&pcchLength);
                                if ( v549 >= 0 )
                                {
                                  v549 = RtlUIntAdd(pcchLength, v548, (int *)&pcchLength);
                                  if ( v549 >= 0 )
                                  {
                                    v549 = RtlUIntAdd(pcchLength, v424[4], (int *)&pcchLength);
                                    if ( v549 >= 0 )
                                    {
                                      v549 = RtlUIntAdd(pcchLength, 4, (int *)&pcchLength);
                                      if ( v549 >= 0 )
                                      {
                                        v549 = RtlUIntAdd(pcchLength, v424[8], (int *)&pcchLength);
                                        if ( v549 >= 0 )
                                        {
                                          v550 = pcchLength;
                                          v551 = GetProcessHeap();
                                          v552 = HeapAlloc(v551, 8u, v550);
                                          lpMem = v552;
                                          if ( !v552 )
                                            goto LABEL_606;
                                          v1444 = (DirectUI *)v552;
                                          *v552 = *v424;
                                          v549 = RtlULongLongAdd((unsigned __int64)v552, 4LL, (__int64 *)&v1444);
                                          if ( v549 < 0 )
                                            goto LABEL_643;
                                          memcpy_0(v1444, *((const void **)v424 + 1), *v424);
                                          v549 = RtlULongLongAdd((unsigned __int64)v1444, *v424, (__int64 *)&v1444);
                                          if ( v549 < 0 )
                                            goto LABEL_643;
                                          v570 = v1444;
                                          *(_DWORD *)v1444 = v424[4];
                                          v549 = RtlULongLongAdd((unsigned __int64)v570, 4LL, (__int64 *)&v1444);
                                          if ( v549 < 0
                                            || (memcpy_0(v1444, *((const void **)v424 + 3), v424[4]),
                                                v549 = RtlULongLongAdd(
                                                         (unsigned __int64)v1444,
                                                         v424[4],
                                                         (__int64 *)&v1444),
                                                v549 < 0)
                                            || (v571 = v1444,
                                                *(_DWORD *)v1444 = v424[8],
                                                v549 = RtlULongLongAdd((unsigned __int64)v571, 4LL, (__int64 *)&v1444),
                                                v549 < 0)
                                            || (memcpy_0(v1444, *((const void **)v424 + 5), v424[8]),
                                                v549 = RtlULongLongAdd(
                                                         (unsigned __int64)v1444,
                                                         v424[8],
                                                         (__int64 *)&v1444),
                                                v549 < 0) )
                                          {
LABEL_643:
                                            v572 = GetProcessHeap();
                                            HeapFree(v572, 0, lpMem);
                                          }
                                          else
                                          {
                                            v1521 = (SIZE_T)lpMem;
                                            LODWORD(v1440) = pcchLength;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v465 = v549 | 0x10000000;
                                if ( v465 < 0 )
                                  goto LABEL_607;
                                v1468 = 8;
                                v573 = RtlUIntAdd(8u, v1438, (int *)&v1468);
                                v465 = v573 | 0x10000000;
                                if ( v573 >= 0 )
                                {
                                  v576 = (v1468 + 7) & 0xFFFFFFF8;
                                  if ( v576 < v1468 )
                                  {
                                    v465 = -1073741675;
                                    goto LABEL_607;
                                  }
                                  v1469[0] = (v1468 + 7) & 0xFFFFFFF8;
                                  v465 = RtlUIntAdd(v576, v574, (int *)v1469);
                                  if ( v465 < 0 )
                                    goto LABEL_607;
                                  if ( *(_QWORD *)&v1495[1] == v577 || v1494 <= 1 )
                                  {
                                    v465 = -1073741811;
                                    goto LABEL_607;
                                  }
                                  lpMem = *(LPVOID *)&v1495[1];
                                  v465 = RtlULongLongAdd(*(unsigned __int64 *)&v1495[1], 4LL, (__int64 *)&lpMem);
                                  if ( v465 < 0 )
                                    goto LABEL_657;
                                  v465 = RtlULongLongAdd((unsigned __int64)lpMem, v578, (__int64 *)&lpMem);
                                  if ( v465 < 0 )
                                    goto LABEL_657;
                                  LODWORD(v1438) = *(_DWORD *)lpMem;
                                  v465 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                  if ( v465 < 0 )
                                    goto LABEL_657;
                                  if ( v1494 <= 2 )
                                  {
                                    v465 = -1073741811;
LABEL_657:
                                    v553 = (DirectUI *)v1449;
                                    goto LABEL_608;
                                  }
                                  v580 = *(_DWORD **)&v1495[1];
                                  lpMem = *(LPVOID *)&v1495[1];
                                  v1521 = v579;
                                  while ( 1 )
                                  {
                                    LODWORD(pcchLength) = *v580;
                                    v465 = RtlULongLongAdd((unsigned __int64)v580, 4LL, (__int64 *)&lpMem);
                                    if ( v465 < 0 )
                                      break;
                                    v465 = RtlULongLongAdd(
                                             (unsigned __int64)lpMem,
                                             (unsigned int)pcchLength,
                                             (__int64 *)&lpMem);
                                    if ( v465 < 0 )
                                      break;
                                    v580 = lpMem;
                                    if ( (unsigned int)(v581 + 1) >= 2 )
                                    {
                                      v465 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                      if ( v465 < 0 )
                                        break;
                                      LODWORD(pcchLength) = 4;
                                      v465 = RtlUIntAdd(4u, v1469[0], (int *)&pcchLength);
                                      v583 = 0;
                                      if ( v465 < 0 )
                                        goto LABEL_671;
                                      v465 = RtlUIntAdd(pcchLength, v582, (int *)&pcchLength);
                                      v583 = 0;
                                      if ( v465 < 0 )
                                        goto LABEL_671;
                                      v465 = RtlUIntAdd(pcchLength, v1438, (int *)&pcchLength);
                                      v583 = 0;
                                      if ( v465 < 0 )
                                        goto LABEL_671;
                                      v465 = RtlUIntAdd(pcchLength, 4, (int *)&pcchLength);
                                      v583 = 0;
                                      if ( v465 < 0 )
                                        goto LABEL_671;
                                      v465 = RtlUIntAdd(pcchLength, v584, (int *)&pcchLength);
                                      v583 = 0;
                                      if ( v465 < 0 )
                                        goto LABEL_671;
                                      v583 = pcchLength;
                                      LODWORD(v1438) = pcchLength;
                                      if ( (unsigned int)pcchLength <= 0x400000 )
                                        goto LABEL_672;
                                      v465 = -2147418113;
                                      break;
                                    }
                                  }
LABEL_608:
                                  if ( !v553 )
                                  {
LABEL_610:
                                    v407 = 0;
                                    if ( v424 )
                                    {
                                      v1449 = *((_QWORD *)v424 + 1);
                                      if ( v1449 )
                                      {
                                        v555 = GetProcessHeap();
                                        HeapFree(v555, 0, (LPVOID)v1449);
                                        *((_QWORD *)v424 + 1) = 0LL;
                                      }
                                      v1449 = *((_QWORD *)v424 + 3);
                                      if ( v1449 )
                                      {
                                        v556 = GetProcessHeap();
                                        HeapFree(v556, 0, (LPVOID)v1449);
                                        *((_QWORD *)v424 + 3) = 0LL;
                                      }
                                      v1449 = *((_QWORD *)v424 + 5);
                                      if ( v1449 )
                                      {
                                        v557 = GetProcessHeap();
                                        HeapFree(v557, 0, (LPVOID)v1449);
                                        *((_QWORD *)v424 + 5) = 0LL;
                                      }
                                      v558 = GetProcessHeap();
                                      HeapFree(v558, 0, v424);
                                      v407 = 0;
                                    }
                                    v559 = (void *)v1521;
                                    if ( v1521 )
                                    {
                                      v560 = GetProcessHeap();
                                      HeapFree(v560, 0, v559);
                                      v407 = 0;
                                    }
                                    v561 = (void *)v1446;
                                    if ( v1446 )
                                    {
                                      v562 = GetProcessHeap();
                                      HeapFree(v562, 0, v561);
                                      v407 = 0;
                                    }
                                    v563 = (_QWORD *)Size;
                                    if ( Size )
                                    {
                                      v1449 = *(_QWORD *)(Size + 8);
                                      if ( v1449 )
                                      {
                                        v564 = GetProcessHeap();
                                        HeapFree(v564, 0, (LPVOID)v1449);
                                        v563[1] = 0LL;
                                      }
                                      v1449 = v563[3];
                                      if ( v1449 )
                                      {
                                        v565 = GetProcessHeap();
                                        HeapFree(v565, 0, (LPVOID)v1449);
                                        v563[3] = 0LL;
                                      }
                                      v1449 = v563[5];
                                      if ( v1449 )
                                      {
                                        v566 = GetProcessHeap();
                                        HeapFree(v566, 0, (LPVOID)v1449);
                                        v563[5] = 0LL;
                                      }
                                      v567 = GetProcessHeap();
                                      HeapFree(v567, 0, v563);
                                      v407 = 0;
                                    }
                                    v568 = v1451;
                                    if ( v1451 )
                                    {
                                      v569 = GetProcessHeap();
                                      HeapFree(v569, 0, v568);
                                      v407 = 0;
                                    }
                                    if ( v465 >= 0 && LODWORD(v1496[0]) && v1496[1] )
                                    {
                                      v1449 = (SIZE_T)v1496[1];
                                      RtlULongLongAdd((unsigned __int64)v1496[1], 4LL, (__int64 *)&v1449);
                                    }
                                    goto LABEL_514;
                                  }
LABEL_609:
                                  v554 = GetProcessHeap();
                                  HeapFree(v554, 0, (LPVOID)v1449);
                                  goto LABEL_610;
                                }
                                v553 = (DirectUI *)v1449;
                                v583 = 0;
LABEL_671:
                                LODWORD(v1438) = 0;
                                if ( v465 < 0 )
                                  goto LABEL_608;
LABEL_672:
                                v1444 = v553;
                                lpMem = v424;
                                v1443 = v575;
                                v585 = v583;
                                v586 = GetProcessHeap();
                                v587 = HeapAlloc(v586, 8u, v585);
                                if ( v587 )
                                {
                                  v1446 = (size_t)v587;
                                  v588 = v1443;
                                  if ( !v1443 )
                                  {
                                    v465 = -2147024809;
                                    v1446 = (size_t)v587;
LABEL_675:
                                    v1521 = (SIZE_T)v588;
LABEL_684:
                                    v424 = (unsigned int *)lpMem;
                                    v553 = v1444;
                                    v1449 = (SIZE_T)v1444;
                                    goto LABEL_608;
                                  }
                                  v1506[0] = v1443;
                                  v1507 = v1440;
                                  v1506[1] = v587;
                                  v1508 = v1438;
                                  v1509 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v592 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1506);
                                    v465 = v592 | 0x10000000;
                                    v590 = v1438;
                                    if ( v592 >= 0 )
                                    {
                                      v590 = v1508;
                                      v593 = v1444;
                                      v594 = (unsigned int *)lpMem;
LABEL_690:
                                      if ( v590 < 4 )
                                      {
                                        v465 = -805306306;
LABEL_692:
                                        v1521 = (SIZE_T)v588;
                                        v424 = v594;
                                        v553 = v593;
                                        v1449 = (SIZE_T)v593;
                                        goto LABEL_608;
                                      }
                                      v595 = *(unsigned int *)v1446;
                                      LODWORD(v1438) = *(_DWORD *)v1446;
                                      v596 = v1446 + 4;
                                      v1449 = v1446 + 4;
                                      if ( v1446 + 4 < v1446 )
                                        goto LABEL_809;
                                      if ( v590 - 4 < (unsigned int)v595 )
                                      {
LABEL_695:
                                        v465 = -805306306;
                                        goto LABEL_692;
                                      }
                                      v1521 = v595;
                                      v597 = (_DWORD *)(v595 + v596);
                                      v1443 = (LPVOID)(v595 + v596);
                                      if ( v595 + v596 < v596 || (unsigned int)v595 >= 0xFFFFFFFC )
                                        goto LABEL_809;
                                      if ( v590 - ((_DWORD)v595 + 4) < 4 )
                                        goto LABEL_695;
                                      v598 = (unsigned int)*v597;
                                      LODWORD(pcchLength) = *v597;
                                      v599 = (unsigned __int64)(v597 + 1);
                                      if ( v599 < (unsigned __int64)v1443 )
                                        goto LABEL_809;
                                      LODWORD(v1440) = v595 + 8;
                                      if ( (int)v595 + 8 < (unsigned int)(v595 + 4) )
                                        goto LABEL_809;
                                      if ( v590 - (unsigned int)v1440 < (unsigned int)v598 )
                                        goto LABEL_695;
                                      v1448 = v599 + v598;
                                      if ( v599 + v598 < v599 )
                                        goto LABEL_809;
                                      v600 = v1440;
                                      v601 = v1440 + v598;
                                      LODWORD(v1440) = v601;
                                      if ( v601 < v600 )
                                        goto LABEL_809;
                                      if ( v590 - v601 < 4 )
                                        goto LABEL_695;
                                      v602 = v1448;
                                      v603 = *(_DWORD *)v1448;
                                      v1434 = *(_DWORD *)v1448;
                                      v1448 += 4LL;
                                      if ( v1448 < v602 )
                                        goto LABEL_809;
                                      LODWORD(v1436) = v1440 + 4;
                                      if ( (int)v1440 + 4 < (unsigned int)v1440 )
                                        goto LABEL_809;
                                      if ( v590 - (unsigned int)v1436 < v603 )
                                        goto LABEL_695;
                                      LODWORD(v1440) = v1436 + v603;
                                      if ( (unsigned int)v1436 + v603 < (unsigned int)v1436 )
                                      {
LABEL_809:
                                        v465 = -805306219;
                                        goto LABEL_692;
                                      }
                                      if ( v590 != (_DWORD)v1440 || v603 + (_DWORD)v595 + (_DWORD)v598 + 12LL != v590 )
                                        goto LABEL_695;
                                      v604 = GetProcessHeap();
                                      v605 = HeapAlloc(v604, 8u, 0x30uLL);
                                      v606 = (SIZE_T)v605;
                                      v1519 = v605;
                                      if ( !v605 )
                                      {
                                        v465 = -805306345;
                                        goto LABEL_675;
                                      }
                                      if ( v1449 )
                                      {
                                        *(_DWORD *)v605 = v1438;
                                        v607 = GetProcessHeap();
                                        v608 = HeapAlloc(v607, 8u, v1521);
                                        if ( !v608 )
                                          goto LABEL_723;
                                        *(_QWORD *)(v606 + 8) = v608;
                                        memcpy_0(v608, (const void *)v1449, v1521);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v605 = 0;
                                        v605[1] = 0LL;
                                      }
                                      if ( v1443 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)(v606 + 16) = 0;
                                        *(_QWORD *)(v606 + 24) = 0LL;
LABEL_721:
                                        if ( v1448 )
                                        {
                                          v612 = v1434;
                                          *(_DWORD *)(v606 + 32) = v1434;
                                          v1449 = v612;
                                          v613 = GetProcessHeap();
                                          v614 = HeapAlloc(v613, 8u, v1449);
                                          if ( !v614 )
                                            goto LABEL_723;
                                          *(_QWORD *)(v606 + 40) = v614;
                                          memcpy_0(v614, (const void *)v1448, v1449);
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v606 + 32) = 0;
                                          *(_QWORD *)(v606 + 40) = 0LL;
                                        }
                                        Size = v606;
                                        v615 = 0;
                                        v1521 = (SIZE_T)v588;
                                        v424 = (unsigned int *)lpMem;
                                        v1449 = (SIZE_T)v1444;
                                        v553 = v1444;
                                        v621 = (unsigned int *)Size;
                                        goto LABEL_733;
                                      }
                                      v609 = (unsigned int)pcchLength;
                                      *(_DWORD *)(v606 + 16) = pcchLength;
                                      v1449 = v609;
                                      v610 = GetProcessHeap();
                                      v611 = HeapAlloc(v610, 8u, v1449);
                                      if ( v611 )
                                      {
                                        *(_QWORD *)(v606 + 24) = v611;
                                        memcpy_0(v611, (char *)v1443 + 4, v1449);
                                        goto LABEL_721;
                                      }
LABEL_723:
                                      v1521 = (SIZE_T)v588;
                                      v424 = (unsigned int *)lpMem;
                                      v615 = -1073741801;
                                      v1449 = (SIZE_T)v1444;
                                      Size = 0LL;
                                      v616 = v1519;
                                      v1444 = (DirectUI *)*((_QWORD *)v1519 + 1);
                                      if ( v1444 )
                                      {
                                        v617 = GetProcessHeap();
                                        HeapFree(v617, 0, v1444);
                                        v616 = v1519;
                                        *((_QWORD *)v1519 + 1) = 0LL;
                                      }
                                      v1444 = (DirectUI *)*((_QWORD *)v616 + 3);
                                      if ( v1444 )
                                      {
                                        v618 = GetProcessHeap();
                                        HeapFree(v618, 0, v1444);
                                        v616 = v1519;
                                        *((_QWORD *)v1519 + 3) = 0LL;
                                      }
                                      v1444 = (DirectUI *)*((_QWORD *)v616 + 5);
                                      if ( v1444 )
                                      {
                                        v619 = GetProcessHeap();
                                        HeapFree(v619, 0, v1444);
                                        *((_QWORD *)v1519 + 5) = 0LL;
                                      }
                                      v620 = GetProcessHeap();
                                      HeapFree(v620, 0, v1519);
                                      v621 = 0LL;
                                      Size = 0LL;
                                      lpMem = v424;
                                      v553 = (DirectUI *)v1449;
LABEL_733:
                                      v465 = v615 | 0x10000000;
                                      if ( v465 < 0 )
                                        goto LABEL_608;
                                      v1444 = 0LL;
                                      if ( !v621 || (v1443 = (LPVOID)*((_QWORD *)v621 + 1)) == 0LL || !*v621 )
                                      {
                                        v465 = -805306355;
                                        goto LABEL_608;
                                      }
                                      v622 = *v621 - 8LL;
                                      v1448 = v622;
                                      v623 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v622);
                                      v1451 = v623;
                                      v624 = 0;
                                      if ( !v623 )
                                      {
                                        v683 = 0LL;
                                        goto LABEL_806;
                                      }
                                      v625 = 0;
                                      v1435 = 0;
                                      v1519 = (LPVOID)0x7F1137FAB69605ELL;
                                      v626 = (char *)v1443;
                                      v1520 = v1443;
                                      v627 = (SIZE_T)v623;
                                      v1442 = (SIZE_T)v623;
                                      v1523 = (void *)(v622 & 7);
                                      LODWORD(pcchLength) = 0;
                                      if ( (v622 & 7) != 0 )
                                      {
                                        v628 = 56;
                                        v629 = (unsigned __int8 *)v1520;
                                        v630 = pcchLength;
                                        v631 = pcchLength;
                                        v632 = pcchLength;
                                        do
                                        {
                                          LODWORD(v1438) = *v629++;
                                          if ( (unsigned int)v632 >= 4 )
                                          {
                                            LODWORD(v1438) = (_DWORD)v1438 << v628;
                                            v631 |= v1438;
                                          }
                                          else
                                          {
                                            LODWORD(v1438) = (_DWORD)v1438 << (v628 - 32);
                                            v630 |= v1438;
                                          }
                                          ++v632;
                                          v628 -= 8;
                                        }
                                        while ( v632 < (int)v1523 );
                                        LODWORD(v1438) = v631;
                                        LODWORD(pcchLength) = v630;
                                        v633 = v630 ^ 0x92F65A5;
                                        v634 = v631 ^ 0x699A899C;
                                        LODWORD(v1440) = v631 ^ 0x699A899C;
                                        v625 = 0;
                                        v1434 = 0;
                                        v1520 = v629;
                                        v635 = v630 ^ 0x92F65A5;
                                        lpMem = v424;
                                        v623 = v1451;
                                        v4 = (const WCHAR *)v1475;
                                        v23 = -2147024882;
                                        v636 = (unsigned int)v1523;
                                        v637 = v1451;
                                        v638 = 0;
                                        do
                                        {
                                          v1442 = (SIZE_T)(v637 + 1);
                                          if ( v638 >= 4 )
                                          {
                                            v634 = __ROL4__(v634, 8);
                                            v639 = v634;
                                          }
                                          else
                                          {
                                            v635 = __ROL4__(v635, 8);
                                            v639 = v635;
                                          }
                                          *v637 = v639;
                                          ++v638;
                                          v637 = (_BYTE *)v1442;
                                        }
                                        while ( (int)v638 < (int)v636 );
                                        v627 = v1442;
                                        if ( v636 > 4 )
                                        {
                                          v624 = (unsigned int)v1440 >> (8 * (8 - v636)) << (8 * (8 - v636));
                                          v627 = v1442;
LABEL_752:
                                          v626 = (char *)v1520;
                                          goto LABEL_753;
                                        }
                                        v624 = 0;
                                        if ( v636 >= 4 )
                                          goto LABEL_752;
                                        v626 = (char *)v1520;
                                        v633 = v633 >> (8 * (4 - v636)) << (8 * (4 - v636));
                                        v627 = v1442;
                                      }
                                      else
                                      {
                                        LODWORD(v1438) = -1;
                                        v633 = 0;
                                      }
LABEL_753:
                                      if ( v1448 >> 3 )
                                      {
                                        v640 = HIDWORD(v1519) ^ 0xAB69605E;
                                        LODWORD(v1440) = WORD2(v1519);
                                        v1434 = WORD1(v1519);
                                        LODWORD(v1436) = HIWORD(v1519);
                                        LODWORD(dwBytes) = 24670;
                                        v641 = (_BYTE *)(v627 + 7);
                                        v642 = (unsigned __int8 *)(v626 + 2);
                                        v643 = pcchLength;
                                        v644 = v1438;
                                        v645 = v1448 >> 3;
                                        v646 = HIDWORD(v1519);
                                        do
                                        {
                                          v647 = v642[1] | ((*v642 | ((*(v642 - 1) | (*(v642 - 2) << 8)) << 8)) << 8);
                                          v648 = v642[5] | ((v642[4] | ((v642[3] | (v642[2] << 8)) << 8)) << 8);
                                          v649 = v647 ^ v633;
                                          v642 += 8;
                                          v650 = v649 ^ v640 ^ v648 ^ v624;
                                          v651 = (v1440 * __ROL4__(v650 + 1419157410, 5) + __ROL4__(v650, 10)) ^ v649;
                                          v652 = (v1434 * __ROR4__(v651 + v646, 9) - __ROL4__(v651, 2)) ^ v650;
                                          v653 = (dwBytes * (v652 - v1440) - (v652 >> 13)) ^ v651;
                                          v654 = (v1436 * __ROL4__(WORD1(v1519) ^ v653, 6) - __ROL4__(v653, 2)) ^ v652;
                                          v655 = (v646 - (v654 ^ 0xAB69605E)) ^ v653;
                                          v656 = (v1434 * (v1440 ^ v655)) ^ __ROR4__(v655, 6) ^ v654;
                                          v657 = (dwBytes * __ROR4__(v656 + v646, 15) + __ROL4__(v656, 2)) ^ v655;
                                          v658 = (v1436 * __ROR4__(v657 + 1419157410, 14) - __ROL4__(v657, 8)) ^ v656;
                                          v659 = (v1440 * __ROR4__(v658 ^ 0xAB69605E, 12)) ^ __ROR4__(v658, 10) ^ v657;
                                          v660 = (v659 >> 10) ^ (WORD1(v1519) * (HIWORD(v1519) ^ v659)) ^ v658;
                                          v661 = (HIWORD(v1519) * (dwBytes + __ROR4__(~v660, 5))) ^ v659;
                                          v662 = (v661 - HIWORD(v1519)) ^ 0xAB69605E ^ v660;
                                          v663 = ((v662 >> 2) + v1440 * __ROL4__(HIWORD(v1519) ^ v662, 2)) ^ v661;
                                          v664 = (v1434 * __ROR4__(v663 - v646, 6) + __ROL4__(v663, 7)) ^ v662;
                                          v665 = (dwBytes * (v1440 ^ v664) + __ROR4__(v664, 9)) ^ v663;
                                          v666 = (v1436 * __ROL4__(WORD1(v1519) ^ v665, 5) + __ROL4__(v665, 7)) ^ v664;
                                          v667 = v640 ^ v666 ^ v665;
                                          v668 = (v1440 * (__ROR4__(v667, 3) - WORD1(v1519))) ^ v666;
                                          v669 = (dwBytes * __ROR4__(v668 - v646, 1) - __ROR4__(v668, 6)) ^ v667;
                                          v670 = (v1436 * __ROL4__(v669 - 1419157410, 3) + __ROL4__(v669, 14)) ^ v668;
                                          v671 = (v1440 * __ROL4__(v670 - 1419157410, 15) - __ROR4__(v670, 14)) ^ v669;
                                          v672 = (v671 >> 3) ^ (WORD1(v1519) * (dwBytes ^ v671)) ^ v670;
                                          v673 = v643 ^ (dwBytes * __ROL4__(v672 ^ v646, 4)) ^ __ROL4__(v672, 2) ^ v671;
                                          v674 = v644 ^ v672;
                                          *(v641 - 4) = v673;
                                          v675 = __ROR4__(v673, 8);
                                          *v641 = v674;
                                          v676 = __ROR4__(v674, 8);
                                          *(v641 - 5) = v675;
                                          v677 = __ROR4__(v675, 8);
                                          *(v641 - 1) = v676;
                                          v678 = __ROR4__(v676, 8);
                                          *(v641 - 6) = v677;
                                          v679 = __ROR4__(v677, 8);
                                          *(v641 - 2) = v678;
                                          v680 = __ROR4__(v678, 8);
                                          *(v641 - 7) = v679;
                                          *(v641 - 3) = v680;
                                          v633 = __ROR4__(v679, 8);
                                          v624 = __ROR4__(v680, 8);
                                          v643 = v647;
                                          v644 = v648;
                                          v641 += 8;
                                          --v645;
                                        }
                                        while ( v645 );
                                        v625 = v1435;
                                        v4 = (const WCHAR *)v1475;
                                        v22 = (int)v1454;
                                        v23 = -2147024882;
                                        v424 = (unsigned int *)lpMem;
                                        v623 = v1451;
                                      }
                                      for ( j = 0LL; j < v1448; ++j )
                                        v625 ^= *((_BYTE *)v623 + j);
                                      lpMem = (LPVOID)v1449;
                                      v1520 = (void *)v1521;
                                      v1442 = v1446;
                                      v682 = Size;
                                      if ( v625 != *(_QWORD *)((char *)v1443 + v1448) )
                                      {
                                        DirectUI::HFree(v623, (void *)v1449);
                                        v683 = v1444;
LABEL_806:
                                        if ( v683 )
                                        {
                                          v700 = GetProcessHeap();
                                          HeapFree(v700, 0, v683);
                                        }
                                        v465 = -805306367;
                                        v1451 = 0LL;
                                        goto LABEL_607;
                                      }
                                      LODWORD(v1438) = 0;
                                      v1444 = v623;
                                      if ( (unsigned int)v1448 < 4 )
                                      {
                                        v1446 = v1442;
                                        v553 = (DirectUI *)v1449;
LABEL_766:
                                        v684 = -1073741762;
                                        v1451 = v623;
                                        Size = v682;
                                        v1449 = (SIZE_T)v553;
LABEL_798:
                                        v465 = v684 | 0x10000000;
                                        goto LABEL_608;
                                      }
                                      LODWORD(pcchLength) = *(_DWORD *)v623;
                                      v684 = RtlULongLongAdd((unsigned __int64)v623, 4LL, (__int64 *)&v1444);
                                      v1451 = v685;
                                      Size = v686;
                                      v1446 = v1442;
                                      v1521 = (SIZE_T)v1520;
                                      v553 = (DirectUI *)lpMem;
                                      v1449 = (SIZE_T)lpMem;
                                      if ( v684 < 0 )
                                        goto LABEL_798;
                                      v684 = RtlUIntAdd(0, 4, (int *)&v1438);
                                      v1451 = v623;
                                      Size = v682;
                                      v1446 = v1442;
                                      v1521 = (SIZE_T)v1520;
                                      v1449 = (SIZE_T)v553;
                                      if ( v684 < 0 )
                                        goto LABEL_798;
                                      if ( (unsigned int)(v1448 - v1438) < 4 )
                                      {
                                        v1446 = v1442;
                                        v1521 = (SIZE_T)v1520;
                                        goto LABEL_766;
                                      }
                                      LODWORD(v1440) = *(_DWORD *)v1444;
                                      v684 = RtlULongLongAdd((unsigned __int64)v1444, 4LL, (__int64 *)&v1444);
                                      v1451 = v687;
                                      Size = v688;
                                      v1446 = v1442;
                                      v1521 = (SIZE_T)v1520;
                                      v1449 = (SIZE_T)v553;
                                      if ( v684 < 0 )
                                        goto LABEL_798;
                                      v684 = RtlUIntAdd(v1438, 4, (int *)&v1438);
                                      v1451 = v623;
                                      Size = v682;
                                      v1446 = v1442;
                                      v1521 = (SIZE_T)v1520;
                                      v1449 = (SIZE_T)v553;
                                      if ( v684 < 0 )
                                        goto LABEL_798;
                                      if ( (int)v1448 - (int)v1438 < (unsigned int)v1440 )
                                      {
                                        v1446 = v1442;
                                        v1521 = (SIZE_T)v1520;
LABEL_775:
                                        v553 = (DirectUI *)lpMem;
                                        goto LABEL_766;
                                      }
                                      v684 = RtlUIntAdd(v1438, v1440, (int *)&v1438);
                                      v1451 = v623;
                                      Size = v682;
                                      v1446 = v1442;
                                      v1521 = (SIZE_T)v1520;
                                      v553 = (DirectUI *)lpMem;
                                      v1449 = (SIZE_T)lpMem;
                                      if ( v684 < 0 )
                                        goto LABEL_798;
                                      if ( (char *)v623 + (unsigned int)v1448 < (char *)v1444 + (unsigned int)v1440
                                        || (unsigned __int64)v623
                                         + (unsigned int)v1448
                                         - (_QWORD)v1444
                                         - (unsigned int)v1440 >= 8 )
                                      {
                                        v1446 = v1442;
                                        v1521 = (SIZE_T)v1520;
                                        goto LABEL_775;
                                      }
                                      v689 = 0LL;
                                      v1443 = 0LL;
                                      v684 = 0;
                                      LODWORD(v1438) = 0;
                                      v1451 = v623;
                                      Size = v682;
                                      v1446 = v1442;
                                      v1521 = (SIZE_T)v1520;
                                      v1449 = (SIZE_T)lpMem;
                                      if ( v1444 )
                                      {
                                        v1448 = (SIZE_T)v1444;
                                        v684 = RtlULongLongAdd(
                                                 (unsigned __int64)v1444,
                                                 (unsigned int)v1440,
                                                 (__int64 *)&v1523);
                                        v1451 = v691;
                                        Size = v690;
                                        v1446 = v1442;
                                        v1521 = (SIZE_T)v1520;
                                        v1449 = (SIZE_T)v553;
                                        if ( v684 < 0 )
                                        {
LABEL_797:
                                          v553 = (DirectUI *)v1449;
                                          goto LABEL_798;
                                        }
                                        v1451 = v691;
                                        Size = v690;
                                        v1446 = v1442;
                                        v1521 = (SIZE_T)v1520;
                                        v1449 = (SIZE_T)v553;
                                        if ( v1448 < (unsigned __int64)v1523 )
                                        {
                                          v1451 = v691;
                                          v692 = (void *)v690;
                                          Size = v690;
                                          v1446 = v1442;
                                          v1521 = (SIZE_T)v1520;
                                          v1449 = (SIZE_T)v553;
                                          v693 = v1448;
                                          while ( 1 )
                                          {
                                            lpMem = v553;
                                            v1524 = v692;
                                            v1453 = v1451;
                                            v684 = RtlULongLongAdd(v693, 4LL, (__int64 *)&v1441);
                                            if ( v684 < 0 )
                                              goto LABEL_797;
                                            if ( v1441 > (unsigned __int64)v1523 )
                                              goto LABEL_790;
                                            v684 = RtlUIntAdd(4u, *v694, (int *)&v1434);
                                            if ( v684 < 0 )
                                              goto LABEL_798;
                                            v684 = RtlULongLongAdd(v1448, v1434, (__int64 *)&v1436);
                                            v1451 = (DirectUI *)v1453;
                                            v692 = v1524;
                                            Size = (SIZE_T)v1524;
                                            v1446 = v695;
                                            v1521 = v696;
                                            v1449 = (SIZE_T)lpMem;
                                            if ( v684 < 0 )
                                              goto LABEL_797;
                                            v693 = v1436;
                                            v1448 = v1436;
                                            v697 = v1523;
                                            Size = (SIZE_T)v1524;
                                            v1446 = v695;
                                            v1521 = v696;
                                            v1449 = (SIZE_T)lpMem;
                                            v1451 = (DirectUI *)v1453;
                                            v553 = (DirectUI *)lpMem;
                                            if ( v1436 > (unsigned __int64)v1523 )
                                              goto LABEL_790;
                                            LODWORD(v1438) = v1438 + 1;
                                            if ( v1436 >= (unsigned __int64)v1523 )
                                            {
                                              v1451 = (DirectUI *)v1453;
                                              Size = (SIZE_T)v1524;
                                              v1446 = v695;
                                              v1521 = v696;
                                              v1449 = (SIZE_T)lpMem;
                                              goto LABEL_792;
                                            }
                                          }
                                        }
                                        v693 = v1448;
                                        v697 = v1523;
LABEL_792:
                                        if ( (void *)v693 != v697 )
                                        {
LABEL_790:
                                          v684 = -1073741811;
                                          goto LABEL_798;
                                        }
                                        v689 = v1443;
                                      }
                                      v698 = v1440;
                                      if ( (_DWORD)v1440 )
                                      {
                                        v699 = GetProcessHeap();
                                        v689 = HeapAlloc(v699, 8u, (unsigned int)v1440);
                                        v1443 = v689;
                                        if ( !v689 )
                                        {
                                          v684 = -1073741801;
                                          goto LABEL_797;
                                        }
                                        v684 = 0;
                                        v698 = v1440;
                                      }
                                      if ( v1444 )
                                      {
                                        memcpy_0(v1443, v1444, v698);
                                        v689 = v1443;
                                      }
                                      v1496[1] = v689;
                                      LODWORD(v1496[0]) = v1438;
                                      if ( (_DWORD)pcchLength != (_DWORD)v1438 )
                                        v684 = -1073741762;
                                      goto LABEL_797;
                                    }
                                  }
                                  else
                                  {
                                    v589 = GetLastError();
                                    v465 = v589;
                                    if ( v589 > 0 )
                                      v465 = (unsigned __int16)v589 | 0x80070000;
                                    if ( v465 >= 0 )
                                      v465 = -2147467259;
                                    v590 = v1438;
                                  }
                                  v1521 = (SIZE_T)v588;
                                  if ( v465 == -805306333 )
                                  {
                                    v465 = -2147024774;
                                    goto LABEL_684;
                                  }
                                  v594 = (unsigned int *)lpMem;
                                  v424 = (unsigned int *)lpMem;
                                  v593 = v1444;
                                  v553 = v1444;
                                  v1449 = (SIZE_T)v1444;
                                  if ( v465 < 0 )
                                    goto LABEL_608;
                                  v588 = v1443;
                                  goto LABEL_690;
                                }
LABEL_606:
                                v465 = -805306345;
LABEL_607:
                                v553 = (DirectUI *)v1449;
                                goto LABEL_608;
                              }
                              v457 = (v1467 + 7) & 0xFFFFFFF8;
                              if ( v457 >= v1467 )
                              {
                                v1467 = (v1467 + 7) & 0xFFFFFFF8;
                                v458 = v457;
                                v459 = GetProcessHeap();
                                v460 = HeapAlloc(v459, 8u, v458);
                                v1443 = v460;
                                v407 = 0;
                                if ( !v460 )
                                  goto LABEL_514;
                                v1448 = (SIZE_T)v460;
                                *v460 = v1494;
                                v456 = RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v1448);
                                if ( v456 < 0
                                  || (v462 = v1448,
                                      *(_DWORD *)v1448 = v1495[0],
                                      v456 = RtlULongLongAdd(v462, v461, (__int64 *)&v1448),
                                      v456 < 0) )
                                {
                                  v464 = GetProcessHeap();
                                  HeapFree(v464, 0, v1443);
                                  v455 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)(v1467 + v463 - 8) = v1444;
                                  memcpy_0((void *)v1448, *(const void **)&v1495[1], (unsigned int)v1495[0]);
                                  v1449 = (SIZE_T)v1443;
                                  v455 = v1467;
                                  LODWORD(pcchLength) = v1467;
                                }
                                goto LABEL_551;
                              }
                            }
LABEL_513:
                            v407 = 0;
                            goto LABEL_514;
                          }
                          v424 = 0LL;
                          if ( (int)RtlUIntAdd(4u, 160, (int *)&v1438) < 0 )
                            goto LABEL_513;
                          if ( (int)RtlUIntAdd(v1495[0], v1438, v1495) >= 0 )
                          {
                            v425 = v1494 + 1;
                            goto LABEL_510;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_514:
          v1495[0] = v407;
          v1494 = v407;
          v433 = *(void **)&v1495[1];
          if ( *(_QWORD *)&v1495[1] )
          {
            v434 = GetProcessHeap();
            HeapFree(v434, 0, v433);
            LODWORD(v433) = 0;
            *(_QWORD *)&v1495[1] = 0LL;
          }
          HIDWORD(v1496[0]) = (_DWORD)v433;
          LODWORD(v1496[0]) = (_DWORD)v433;
          v435 = v1496[1];
          if ( v1496[1] )
          {
            v436 = GetProcessHeap();
            HeapFree(v436, 0, v435);
            v1496[1] = 0LL;
          }
          v437 = v1456;
          if ( v1456 )
          {
            v438 = GetProcessHeap();
            HeapFree(v438, 0, v437);
          }
          v439 = v1455;
          if ( v1455 )
          {
            v440 = GetProcessHeap();
            HeapFree(v440, 0, v439);
          }
          goto LABEL_522;
        }
        v1435 = 0;
        v113 = 0LL;
        if ( v110 )
        {
          do
            v112 ^= *((_BYTE *)v95 + v113++);
          while ( v113 < v110 );
          v1435 = v112;
        }
        v1521 = 0xC81ECB17B1B54A58uLL;
        v114 = (unsigned __int8 *)v95;
        v115 = (size_t)v111;
        v1438 = (size_t)v111;
        v116 = 0;
        v117 = -1;
        LODWORD(v1454) = 0;
        LODWORD(v1440) = 0;
        v118 = dwBytes & 7;
        if ( (dwBytes & 7) != 0 )
        {
          v119 = 0;
          v120 = 0;
          LODWORD(pcchLength) = 0;
          v121 = 56;
          do
          {
            v122 = *v114++;
            if ( v120 >= 4 )
              v119 |= v122 << v121;
            else
              v116 |= v122 << (v121 - 32);
            LODWORD(v1454) = v119;
            LODWORD(v1440) = v116;
            v120 = pcchLength + 1;
            LODWORD(pcchLength) = v120;
            v121 -= 8;
          }
          while ( (int)v120 < (int)v118 );
          v116 ^= 0xB17A307A;
          v123 = v119 ^ 0x42F6B18D;
          LODWORD(pcchLength) = 0;
          v124 = v116;
          v125 = v123;
          v1442 = (SIZE_T)v95;
          v126 = (_BYTE *)v1438;
          v127 = 0;
          do
          {
            v1438 = (size_t)(v126 + 1);
            if ( v127 >= 4 )
            {
              v125 = __ROL4__(v125, 8);
              v128 = v125;
            }
            else
            {
              v124 = __ROL4__(v124, 8);
              v128 = v124;
            }
            *v126 = v128;
            ++v127;
            v126 = (_BYTE *)v1438;
          }
          while ( (int)v127 < (int)v118 );
          v115 = v1438;
          v4 = (const WCHAR *)v1475;
          if ( v118 <= 4 )
          {
            v117 = 0;
            if ( v118 < 4 )
            {
              v116 = v116 >> (8 * (4 - v118)) << (8 * (4 - v118));
              v115 = v1438;
            }
          }
          else
          {
            v117 = v123 >> (8 * (8 - v118)) << (8 * (8 - v118));
            v115 = v1438;
          }
        }
        lpMem = (LPVOID)((unsigned __int64)(unsigned int)dwBytes >> 3);
        if ( lpMem )
        {
          v129 = WORD2(v1521);
          LODWORD(pcchLength) = HIWORD(v1521);
          LODWORD(v1438) = HIDWORD(v1521) ^ 0xB1B54A58;
          v1449 = v115 + 7;
          v130 = v114 + 2;
          v131 = (char *)lpMem;
          v132 = HIDWORD(v1521) ^ 0xB1B54A58;
          v133 = (int)v1454;
          v134 = v1440;
          do
          {
            v135 = v130[1] | ((*v130 | ((*(v130 - 1) | (*(v130 - 2) << 8)) << 8)) << 8);
            v136 = v130[5] | ((v130[4] | ((v130[3] | (v130[2] << 8)) << 8)) << 8);
            v137 = v136 ^ v117;
            lpMem = v130 + 8;
            v138 = HIDWORD(v1521) ^ (v137 - 19032) ^ v135 ^ v116;
            v139 = (__ROR4__(HIDWORD(v1521) ^ v138, 15) * WORD1(v1521) + __ROR4__(v138, 7)) ^ v137;
            v140 = (__ROR4__(v139 - 1313519016, 9) * v129 - __ROR4__(v139, 10)) ^ v138;
            v141 = (__ROL4__(v129 ^ v140, 4) * HIWORD(v1521) + __ROL4__(v140, 5)) ^ v139;
            v142 = (HIDWORD(v1521) - (v141 ^ 0xB1B54A58)) ^ v140;
            v143 = (WORD1(v1521) * (v142 - 19032) - (v142 >> 6)) ^ v141;
            v144 = (19032 * (v129 ^ __ROR4__(v143, 15))) ^ v142;
            v145 = (v129 * (HIWORD(v1521) + __ROR4__(~v144, 3))) ^ v143;
            v146 = (v145 - HIDWORD(v1521) - 19032) ^ v144;
            v147 = (WORD1(v1521) * (pcchLength ^ v146)) ^ __ROR4__(v146, 10) ^ v145;
            v148 = (__ROL4__(v147 ^ 0x4A58, 6) * v129) ^ __ROR4__(v147, 3) ^ v146;
            v149 = (19032 * (__ROR4__(v148, 15) - HIWORD(v1521))) ^ v147;
            v150 = (v149 >> 15) ^ (19032 * __ROL4__(v149 - v129, 3)) ^ (v149 >> 1) ^ (19032 * (HIWORD(v1521) ^ v149)) ^ v148;
            v151 = (WORD1(v1521) * (v150 - v129) - (v150 >> 13)) ^ v149;
            v152 = (__ROR4__(-1313519016 - v151, 9) * v129) ^ __ROR4__(v151, 11) ^ v150;
            v153 = (v152 - HIWORD(v1521) + 1313519016) ^ v151;
            v154 = (19032 * (v153 ^ WORD1(v1521)) - __ROR4__(v153, 7)) ^ v152;
            v155 = (__ROL4__(v154 ^ HIWORD(v1521), 4) * WORD1(v1521) - __ROR4__(v154, 16)) ^ v153;
            v156 = (__ROR4__(-1313519016 - v155, 10) * v129 + __ROR4__(v155, 4)) ^ v154;
            v157 = (__ROR4__(v156 + 1313519016, 4) * HIWORD(v1521)) ^ __ROR4__(v156, 9) ^ v155;
            v158 = (19032 * __ROL4__(v157 ^ HIDWORD(v1521), 8) - __ROL4__(v157, 2)) ^ v156;
            v159 = (WORD1(v1521) * __ROR4__(HIDWORD(v1521) - v158, 11) - __ROR4__(v158, 12)) ^ v157;
            v160 = (v159 >> 8) ^ (v129 * (v159 ^ WORD1(v1521))) ^ v158;
            v161 = v160 ^ v132 ^ v159;
            v162 = v134 ^ v160;
            v163 = v133 ^ v161;
            v164 = (_BYTE *)v1449;
            *(_BYTE *)(v1449 - 4) = v162;
            v165 = __ROR4__(v162, 8);
            *v164 = v163;
            v166 = __ROR4__(v163, 8);
            *(v164 - 5) = v165;
            v167 = __ROR4__(v165, 8);
            *(v164 - 1) = v166;
            v168 = __ROR4__(v166, 8);
            *(v164 - 6) = v167;
            v169 = __ROR4__(v167, 8);
            *(v164 - 2) = v168;
            v170 = __ROR4__(v168, 8);
            *(v164 - 7) = v169;
            *(v164 - 3) = v170;
            v116 = __ROR4__(v169, 8);
            v117 = __ROR4__(v170, 8);
            v134 = v135;
            v133 = v136;
            v1449 = (SIZE_T)(v164 + 8);
            --v131;
            v130 = (unsigned __int8 *)lpMem;
          }
          while ( v131 );
          v112 = v1435;
          v4 = (const WCHAR *)v1475;
          v23 = -2147024882;
          v96 = v1520;
          v95 = (_DWORD *)v1442;
        }
        v171 = (unsigned int)dwBytes;
        *(_QWORD *)(v1446 + (unsigned int)dwBytes) = v112;
        v1489[4] = (HMODULE)(v171 + 8);
        v1489[5] = (HMODULE)8;
        v1489[6] = (HMODULE)160;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, 0x30uLL);
        v1449 = (SIZE_T)v173;
        if ( v173 )
        {
          *(_DWORD *)v173 = Size;
          v175 = GetProcessHeap();
          v176 = HeapAlloc(v175, 8u, (unsigned int)Size);
          if ( !v176 )
            goto LABEL_187;
          v173[1] = v176;
          memcpy_0(v176, (const void *)v1446, (unsigned int)Size);
          *((_DWORD *)v173 + 4) = 160;
          v177 = GetProcessHeap();
          v178 = HeapAlloc(v177, 8u, 0xA0uLL);
          if ( !v178 )
            goto LABEL_187;
          v173[3] = v178;
          *v178 = xmmword_180755A20[0];
          v178[1] = xmmword_180755A20[1];
          v178[2] = xmmword_180755A20[2];
          v178[3] = xmmword_180755A20[3];
          v178[4] = xmmword_180755A20[4];
          v178[5] = xmmword_180755A20[5];
          v178[6] = xmmword_180755A20[6];
          v178[7] = xmmword_180755A20[7];
          v178[8] = xmmword_180755A20[8];
          v178[9] = xmmword_180755A20[9];
          *((_DWORD *)v173 + 8) = 8;
          v179 = GetProcessHeap();
          v180 = HeapAlloc(v179, 8u, 8uLL);
          if ( v180 )
          {
            v173[5] = v180;
            *v180 = qword_180755A18;
            v186 = v173;
            v174 = 0;
            v96 = v186;
            v1451 = 0LL;
          }
          else
          {
LABEL_187:
            v174 = -1073741801;
            v181 = v1449;
            lpMem = *(LPVOID *)(v1449 + 8);
            if ( lpMem )
            {
              v182 = GetProcessHeap();
              HeapFree(v182, 0, lpMem);
              v181 = v1449;
              *(_QWORD *)(v1449 + 8) = 0LL;
            }
            lpMem = *(LPVOID *)(v181 + 24);
            if ( lpMem )
            {
              v183 = GetProcessHeap();
              HeapFree(v183, 0, lpMem);
              v181 = v1449;
              *(_QWORD *)(v1449 + 24) = 0LL;
            }
            lpMem = *(LPVOID *)(v181 + 40);
            if ( lpMem )
            {
              v184 = GetProcessHeap();
              HeapFree(v184, 0, lpMem);
              *(_QWORD *)(v1449 + 40) = 0LL;
            }
            v185 = GetProcessHeap();
            HeapFree(v185, 0, (LPVOID)v1449);
          }
        }
        else
        {
          v174 = -1073741801;
        }
        v1442 = (SIZE_T)v95;
        v187 = GetProcessHeap();
        HeapFree(v187, 0, (LPVOID)v1446);
        v188 = v1451;
        if ( v1451 )
        {
          v1449 = *((_QWORD *)v1451 + 1);
          if ( v1449 )
          {
            v189 = GetProcessHeap();
            HeapFree(v189, 0, (LPVOID)v1449);
            v188 = v1451;
            *((_QWORD *)v1451 + 1) = 0LL;
          }
          v1449 = *((_QWORD *)v188 + 3);
          if ( v1449 )
          {
            v190 = GetProcessHeap();
            HeapFree(v190, 0, (LPVOID)v1449);
            v188 = v1451;
            *((_QWORD *)v1451 + 3) = 0LL;
          }
          v1449 = *((_QWORD *)v188 + 5);
          if ( v1449 )
          {
            v191 = GetProcessHeap();
            HeapFree(v191, 0, (LPVOID)v1449);
            *((_QWORD *)v1451 + 5) = 0LL;
          }
          v192 = GetProcessHeap();
          HeapFree(v192, 0, v1451);
          v1442 = (SIZE_T)v95;
        }
        v22 = v174 | 0x10000000;
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_225;
        LODWORD(v1438) = 4;
        v194 = RtlUIntAdd(4u, *v96, (int *)&v1438);
        if ( v194 >= 0 )
        {
          v194 = RtlUIntAdd(v1438, v193, (int *)&v1438);
          if ( v194 >= 0 )
          {
            v194 = RtlUIntAdd(v1438, v96[4], (int *)&v1438);
            if ( v194 >= 0 )
            {
              v194 = RtlUIntAdd(v1438, v195, (int *)&v1438);
              if ( v194 >= 0 )
              {
                v194 = RtlUIntAdd(v1438, v96[8], (int *)&v1438);
                if ( v194 >= 0 )
                {
                  v196 = v1438;
                  v197 = GetProcessHeap();
                  v198 = HeapAlloc(v197, 8u, v196);
                  if ( !v198 )
                  {
                    v22 = -805306345;
LABEL_211:
                    LODWORD(v1454) = v22;
                    v95 = (_DWORD *)v1442;
                    goto LABEL_225;
                  }
                  v1449 = (SIZE_T)v198;
                  *v198 = *v96;
                  v194 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v1449);
                  if ( v194 < 0 )
                    goto LABEL_219;
                  memcpy_0((void *)v1449, *((const void **)v96 + 1), (unsigned int)*v96);
                  v194 = RtlULongLongAdd(v1449, (unsigned int)*v96, (__int64 *)&v1449);
                  if ( v194 < 0 )
                    goto LABEL_219;
                  v199 = v1449;
                  *(_DWORD *)v1449 = v96[4];
                  v194 = RtlULongLongAdd(v199, 4LL, (__int64 *)&v1449);
                  if ( v194 < 0
                    || (memcpy_0((void *)v1449, *((const void **)v96 + 3), (unsigned int)v96[4]),
                        v194 = RtlULongLongAdd(v1449, (unsigned int)v96[4], (__int64 *)&v1449),
                        v194 < 0)
                    || (v200 = v1449,
                        *(_DWORD *)v1449 = v96[8],
                        v194 = RtlULongLongAdd(v200, 4LL, (__int64 *)&v1449),
                        v194 < 0)
                    || (memcpy_0((void *)v1449, *((const void **)v96 + 5), (unsigned int)v96[8]),
                        v194 = RtlULongLongAdd(v1449, (unsigned int)v96[8], (__int64 *)&v1449),
                        v194 < 0) )
                  {
LABEL_219:
                    v201 = GetProcessHeap();
                    HeapFree(v201, 0, v198);
                    v95 = (_DWORD *)v1442;
                  }
                  else
                  {
                    v1519 = v198;
                    v1434 = v1438;
                    v95 = (_DWORD *)v1442;
                  }
                }
              }
            }
          }
        }
        v22 = v194 | 0x10000000;
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_225;
        v1465 = 8;
        v202 = RtlUIntAdd(8u, v1436, (int *)&v1465);
        v22 = v202 | 0x10000000;
        LODWORD(v1454) = v202 | 0x10000000;
        if ( v202 >= 0 )
        {
          v205 = (v1465 + 7) & 0xFFFFFFF8;
          if ( v205 < v1465 )
          {
            v22 = -1073741675;
LABEL_224:
            LODWORD(v1454) = v22;
            goto LABEL_225;
          }
          v1466 = (v1465 + 7) & 0xFFFFFFF8;
          v22 = RtlUIntAdd(v205, v203, (int *)&v1466);
          LODWORD(v1454) = v22;
          if ( v22 >= 0 )
          {
            if ( Src[1] && LODWORD(Src[0]) > 1 )
            {
              v1449 = (SIZE_T)Src[1];
              v22 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v1449);
              LODWORD(v1454) = v22;
              if ( v22 >= 0 )
              {
                v22 = RtlULongLongAdd(v1449, v228, (__int64 *)&v1449);
                LODWORD(v1454) = v22;
                if ( v22 >= 0 )
                {
                  LODWORD(v1438) = *(_DWORD *)v1449;
                  v22 = RtlULongLongAdd(v1449, 4LL, (__int64 *)&v1449);
                  LODWORD(v1454) = v22;
                  if ( v22 >= 0 )
                  {
                    if ( LODWORD(Src[0]) > 2 )
                    {
                      v230 = Src[1];
                      v1449 = (SIZE_T)Src[1];
                      v1519 = v229;
                      v1442 = (SIZE_T)v95;
                      while ( 1 )
                      {
                        LODWORD(pcchLength) = *v230;
                        v22 = RtlULongLongAdd((unsigned __int64)v230, 4LL, (__int64 *)&v1449);
                        LODWORD(v1454) = v22;
                        if ( v22 < 0 )
                          break;
                        v22 = RtlULongLongAdd(v1449, (unsigned int)pcchLength, (__int64 *)&v1449);
                        LODWORD(v1454) = v22;
                        if ( v22 < 0 )
                          break;
                        v230 = (_DWORD *)v1449;
                        if ( (unsigned int)(v231 + 1) >= 2 )
                        {
                          v22 = RtlULongLongAdd(v1449, 4LL, (__int64 *)&v1449);
                          LODWORD(v1454) = v22;
                          if ( v22 < 0 )
                            break;
                          LODWORD(pcchLength) = 4;
                          v22 = RtlUIntAdd(4u, v232, (int *)&pcchLength);
                          LODWORD(v1454) = v22;
                          v234 = 0;
                          if ( v22 < 0 )
                            goto LABEL_277;
                          v22 = RtlUIntAdd(pcchLength, v233, (int *)&pcchLength);
                          LODWORD(v1454) = v22;
                          v234 = 0;
                          if ( v22 < 0 )
                            goto LABEL_277;
                          v22 = RtlUIntAdd(pcchLength, v1438, (int *)&pcchLength);
                          LODWORD(v1454) = v22;
                          if ( v22 < 0
                            || (v22 = RtlUIntAdd(pcchLength, 4, (int *)&pcchLength), LODWORD(v1454) = v22, v22 < 0)
                            || (v22 = RtlUIntAdd(pcchLength, v235, (int *)&pcchLength), LODWORD(v1454) = v22, v22 < 0) )
                          {
                            v234 = 0;
                            goto LABEL_277;
                          }
                          v234 = pcchLength;
                          LODWORD(v1438) = pcchLength;
                          if ( (unsigned int)pcchLength > 0x400000 )
                          {
                            v22 = -2147418113;
                            goto LABEL_224;
                          }
                          goto LABEL_278;
                        }
                      }
                    }
                    else
                    {
                      v22 = -1073741811;
                      LODWORD(v1454) = -1073741811;
                    }
                  }
                }
              }
            }
            else
            {
              v22 = -1073741811;
              LODWORD(v1454) = -1073741811;
            }
          }
LABEL_225:
          if ( !v95 )
            goto LABEL_227;
          goto LABEL_226;
        }
        v234 = 0;
LABEL_277:
        LODWORD(v1438) = 0;
        if ( v22 < 0 )
          goto LABEL_225;
LABEL_278:
        v1449 = (SIZE_T)v95;
        lpMem = v96;
        v1521 = v204;
        v236 = v234;
        v237 = GetProcessHeap();
        v238 = (unsigned int *)HeapAlloc(v237, 8u, v236);
        if ( !v238 )
        {
          v22 = -805306345;
LABEL_280:
          LODWORD(v1454) = v22;
LABEL_281:
          v95 = (_DWORD *)v1442;
          goto LABEL_225;
        }
        v239 = v238;
        v1448 = (SIZE_T)v238;
        v240 = (void *)v1521;
        if ( !v1521 )
        {
          v22 = -2147024809;
LABEL_284:
          v1519 = v240;
LABEL_285:
          v1448 = (SIZE_T)v239;
          LODWORD(v1454) = v22;
          v96 = lpMem;
          v95 = (_DWORD *)v1449;
          goto LABEL_225;
        }
        v1502[0] = v1521;
        v1503 = v1434;
        v1502[1] = v238;
        v1504 = v1438;
        v1505 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
          && (v243 = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
        {
          v244 = ((__int64 (__fastcall *)(__int64, _QWORD *))v243)(134LL, v1502);
          v22 = v244 | 0x10000000;
          LODWORD(v1454) = v244 | 0x10000000;
          v242 = v1438;
          if ( v244 >= 0 )
          {
            v242 = v1504;
            v245 = v1449;
            v246 = lpMem;
            goto LABEL_299;
          }
        }
        else
        {
          v241 = GetLastError();
          v22 = v241;
          if ( v241 > 0 )
            v22 = (unsigned __int16)v241 | 0x80070000;
          if ( v22 >= 0 )
            v22 = -2147467259;
          LODWORD(v1454) = v22;
          v242 = v1438;
        }
        v1519 = v240;
        if ( v22 == -805306333 )
        {
          v22 = -2147024774;
          goto LABEL_285;
        }
        v246 = lpMem;
        v96 = lpMem;
        v245 = v1449;
        v1442 = v1449;
        if ( v22 < 0 )
          goto LABEL_281;
        v240 = (void *)v1521;
LABEL_299:
        if ( v242 < 4 )
        {
LABEL_300:
          v22 = -805306306;
LABEL_301:
          LODWORD(v1454) = v22;
          v1448 = (SIZE_T)v239;
          v1519 = v240;
          v96 = v246;
          v95 = (_DWORD *)v245;
          goto LABEL_225;
        }
        v247 = *v239;
        LODWORD(v1438) = *v239;
        v248 = v239 + 1;
        if ( v239 + 1 < v239 )
          goto LABEL_414;
        if ( v242 - 4 < (unsigned int)v247 )
          goto LABEL_300;
        v1521 = v247;
        v249 = (unsigned int *)((char *)v248 + v247);
        v1446 = (size_t)v248 + v247;
        if ( (unsigned int *)((char *)v248 + v247) < v248 || (unsigned int)v247 >= 0xFFFFFFFC )
          goto LABEL_414;
        if ( v242 - ((_DWORD)v247 + 4) < 4 )
          goto LABEL_300;
        v250 = (unsigned int)*v249;
        LODWORD(pcchLength) = *v249;
        v251 = (size_t)(v249 + 1);
        if ( v251 < v1446 )
          goto LABEL_414;
        LODWORD(v1440) = v247 + 8;
        if ( (int)v247 + 8 < (unsigned int)(v247 + 4) )
          goto LABEL_414;
        v252 = v1440;
        if ( v242 - (unsigned int)v1440 < (unsigned int)v250 )
          goto LABEL_300;
        Size = v251 + v250;
        if ( v251 + v250 < v251 )
          goto LABEL_414;
        v253 = v1440 + v250;
        LODWORD(v1440) = v1440 + v250;
        if ( v252 + (unsigned int)v250 < v252 )
          goto LABEL_414;
        if ( v242 - v253 < 4 )
          goto LABEL_300;
        v254 = Size;
        v255 = *(_DWORD *)Size;
        v1434 = *(_DWORD *)Size;
        Size += 4LL;
        if ( Size < v254 )
          goto LABEL_414;
        v256 = v1440 + 4;
        if ( (int)v1440 + 4 < (unsigned int)v1440 )
          goto LABEL_414;
        if ( v242 - v256 < v255 )
          goto LABEL_300;
        if ( v256 + v255 < v256 )
        {
LABEL_414:
          v22 = -805306219;
          goto LABEL_301;
        }
        if ( v242 != v256 + v255 || v255 + (_DWORD)v247 + (_DWORD)v250 + 12LL != v242 )
          goto LABEL_300;
        v257 = GetProcessHeap();
        v258 = (DirectUI *)HeapAlloc(v257, 8u, 0x30uLL);
        v1451 = v258;
        if ( !v258 )
        {
          v22 = -805306345;
          goto LABEL_284;
        }
        if ( v239 == (unsigned int *)-4LL )
        {
          *(_DWORD *)v258 = 0;
          *((_QWORD *)v258 + 1) = 0LL;
        }
        else
        {
          *(_DWORD *)v258 = v1438;
          v259 = GetProcessHeap();
          v260 = HeapAlloc(v259, 8u, v1521);
          if ( !v260 )
            goto LABEL_331;
          *((_QWORD *)v258 + 1) = v260;
          memcpy_0(v260, v239 + 1, v1521);
        }
        if ( v1446 == -4LL )
        {
          *((_DWORD *)v258 + 4) = 0;
          *((_QWORD *)v258 + 3) = 0LL;
LABEL_329:
          if ( Size )
          {
            v264 = v1434;
            *((_DWORD *)v258 + 8) = v1434;
            v1521 = v264;
            v265 = GetProcessHeap();
            v266 = HeapAlloc(v265, 8u, v1521);
            if ( !v266 )
              goto LABEL_331;
            *((_QWORD *)v258 + 5) = v266;
            memcpy_0(v266, (const void *)Size, v1521);
          }
          else
          {
            *((_DWORD *)v258 + 8) = 0;
            *((_QWORD *)v258 + 5) = 0LL;
          }
          v1443 = v258;
          v267 = 0;
          v1448 = (SIZE_T)v239;
          v1519 = v240;
          v96 = lpMem;
          v1520 = lpMem;
          v1442 = v1449;
          v273 = (unsigned int *)v1443;
          goto LABEL_341;
        }
        v261 = (unsigned int)pcchLength;
        *((_DWORD *)v258 + 4) = pcchLength;
        v1521 = v261;
        v262 = GetProcessHeap();
        v263 = HeapAlloc(v262, 8u, v1521);
        if ( v263 )
        {
          *((_QWORD *)v258 + 3) = v263;
          memcpy_0(v263, (const void *)(v1446 + 4), v1521);
          goto LABEL_329;
        }
LABEL_331:
        v1519 = v240;
        v96 = lpMem;
        v267 = -1073741801;
        v1448 = (SIZE_T)v239;
        v1520 = lpMem;
        v1442 = v1449;
        v1443 = 0LL;
        v268 = v1451;
        v1449 = *((_QWORD *)v1451 + 1);
        if ( v1449 )
        {
          v269 = GetProcessHeap();
          HeapFree(v269, 0, (LPVOID)v1449);
          v268 = v1451;
          *((_QWORD *)v1451 + 1) = 0LL;
        }
        v1449 = *((_QWORD *)v268 + 3);
        if ( v1449 )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, (LPVOID)v1449);
          v268 = v1451;
          *((_QWORD *)v1451 + 3) = 0LL;
        }
        v1449 = *((_QWORD *)v268 + 5);
        if ( v1449 )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, (LPVOID)v1449);
          *((_QWORD *)v1451 + 5) = 0LL;
        }
        v272 = GetProcessHeap();
        HeapFree(v272, 0, v1451);
        v273 = 0LL;
        v1443 = 0LL;
        v1448 = (SIZE_T)v239;
        v1520 = v96;
LABEL_341:
        v22 = v267 | 0x10000000;
        LODWORD(v1454) = v22;
        if ( v22 < 0 )
          goto LABEL_281;
        v1449 = 0LL;
        if ( !v273 || (lpMem = (LPVOID)*((_QWORD *)v273 + 1)) == 0LL || !*v273 )
        {
          v22 = -805306355;
          goto LABEL_280;
        }
        v274 = *v273 - 8LL;
        v1521 = v274;
        v275 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v274);
        v1446 = (size_t)v275;
        if ( !v275 )
        {
LABEL_369:
          v338 = (void *)v1449;
          if ( v1449 )
          {
            v339 = GetProcessHeap();
            HeapFree(v339, 0, v338);
            v22 = -805306367;
            v1444 = 0LL;
            goto LABEL_211;
          }
          v22 = -805306367;
          v1444 = 0LL;
          goto LABEL_280;
        }
        v276 = 0;
        v1435 = 0;
        Size = 0x7F1137FAB69605ELL;
        v277 = (char *)lpMem;
        v1451 = (DirectUI *)lpMem;
        v278 = (SIZE_T)v275;
        v1444 = (DirectUI *)(v274 & 7);
        LODWORD(pcchLength) = 0;
        if ( (v274 & 7) != 0 )
        {
          v279 = 56;
          v280 = v1451;
          v281 = pcchLength;
          v282 = pcchLength;
          v283 = pcchLength;
          do
          {
            v284 = *(unsigned __int8 *)v280;
            v280 = (DirectUI *)((char *)v280 + 1);
            if ( (unsigned int)v283 >= 4 )
              v282 |= v284 << v279;
            else
              v281 |= v284 << (v279 - 32);
            ++v283;
            v279 -= 8;
            v285 = (unsigned int)v1444;
          }
          while ( v283 < (int)v1444 );
          LODWORD(v1438) = v282;
          LODWORD(pcchLength) = v281;
          v286 = v281 ^ 0x92F65A5;
          v287 = v282 ^ 0x699A899C;
          v276 = 0;
          LODWORD(v1440) = 0;
          v1451 = v280;
          v288 = v281 ^ 0x92F65A5;
          v289 = v287;
          v1448 = (SIZE_T)v239;
          v1520 = v96;
          v275 = (DirectUI *)v1446;
          v4 = (const WCHAR *)v1475;
          v290 = (_BYTE *)v1446;
          v291 = 0;
          do
          {
            v1440 = (SIZE_T)(v290 + 1);
            if ( v291 >= 4 )
            {
              v289 = __ROL4__(v289, 8);
              v292 = v289;
            }
            else
            {
              v288 = __ROL4__(v288, 8);
              v292 = v288;
            }
            *v290 = v292;
            ++v291;
            v290 = (_BYTE *)v1440;
          }
          while ( (int)v291 < (int)v285 );
          v278 = v1440;
          v23 = -2147024882;
          if ( v285 > 4 )
          {
            LODWORD(v1440) = v287 >> (8 * (8 - (_BYTE)v1444)) << (8 * (8 - (_BYTE)v1444));
LABEL_360:
            v277 = (char *)v1451;
            goto LABEL_361;
          }
          LODWORD(v1440) = 0;
          if ( v285 >= 4 )
            goto LABEL_360;
          v277 = (char *)v1451;
          v286 = v286 >> (8 * (4 - (_BYTE)v1444)) << (8 * (4 - (_BYTE)v1444));
        }
        else
        {
          LODWORD(v1438) = -1;
          LODWORD(v1440) = 0;
          v286 = 0;
        }
LABEL_361:
        v1451 = (DirectUI *)(v1521 >> 3);
        if ( v1521 >> 3 )
        {
          v1434 = WORD2(Size);
          LODWORD(v1436) = HIDWORD(Size) ^ 0xAB69605E;
          LODWORD(dwBytes) = 24670;
          v293 = (_BYTE *)(v278 + 7);
          v294 = (unsigned __int8 *)(v277 + 2);
          v295 = v1440;
          v296 = pcchLength;
          v297 = v1438;
          v298 = v1451;
          v299 = HIDWORD(Size);
          v300 = HIDWORD(Size) ^ 0xAB69605E;
          do
          {
            v301 = v294[1] | ((*v294 | ((*(v294 - 1) | (*(v294 - 2) << 8)) << 8)) << 8);
            v302 = v294[5] | ((v294[4] | ((v294[3] | (v294[2] << 8)) << 8)) << 8);
            v303 = v301 ^ v286;
            v1451 = (DirectUI *)(v294 + 8);
            v304 = v299 ^ v303 ^ 0xAB69605E ^ v302 ^ v295;
            v305 = (__ROL4__(v304 + 1419157410, 5) * v1434 + __ROL4__(v304, 10)) ^ v303;
            v306 = (__ROR4__(v299 + v305, 9) * WORD1(Size) - __ROL4__(v305, 2)) ^ v304;
            v307 = (dwBytes * (v306 - v1434) - (v306 >> 13)) ^ v305;
            v308 = (__ROL4__(v307 ^ WORD1(Size), 6) * HIWORD(Size) - __ROL4__(v307, 2)) ^ v306;
            v309 = (v299 - (v308 ^ 0xAB69605E)) ^ v307;
            v310 = (WORD1(Size) * (v309 ^ v1434)) ^ __ROR4__(v309, 6) ^ v308;
            v311 = (__ROR4__(v299 + v310, 15) * dwBytes + __ROL4__(v310, 2)) ^ v309;
            v312 = (__ROR4__(v311 + 1419157410, 14) * HIWORD(Size) - __ROL4__(v311, 8)) ^ v310;
            v313 = (__ROR4__(v312 ^ 0xAB69605E, 12) * v1434) ^ __ROR4__(v312, 10) ^ v311;
            v314 = (v313 >> 10) ^ (WORD1(Size) * (v313 ^ HIWORD(Size))) ^ v312;
            v315 = (HIWORD(Size) * (dwBytes + __ROR4__(~v314, 5))) ^ v313;
            v316 = (v315 - HIWORD(Size)) ^ 0xAB69605E ^ v314;
            v317 = ((v316 >> 2) + __ROL4__(v316 ^ HIWORD(Size), 2) * v1434) ^ v315;
            v318 = (__ROR4__(v317 - v299, 6) * WORD1(Size) + __ROL4__(v317, 7)) ^ v316;
            v319 = (dwBytes * (v318 ^ v1434) + __ROR4__(v318, 9)) ^ v317;
            v320 = (__ROL4__(WORD1(Size) ^ v319, 5) * HIWORD(Size) + __ROL4__(v319, 7)) ^ v318;
            v321 = v320 ^ v300 ^ v319;
            v322 = (v1434 * (__ROR4__(v321, 3) - WORD1(Size))) ^ v320;
            v323 = (__ROR4__(v322 - v299, 1) * dwBytes - __ROR4__(v322, 6)) ^ v321;
            v324 = (__ROL4__(v323 - 1419157410, 3) * HIWORD(Size) + __ROL4__(v323, 14)) ^ v322;
            v325 = (__ROL4__(v324 - 1419157410, 15) * v1434 - __ROR4__(v324, 14)) ^ v323;
            v326 = (v325 >> 3) ^ (WORD1(Size) * (dwBytes ^ v325)) ^ v324;
            v327 = v296 ^ (__ROL4__(v326 ^ v299, 4) * dwBytes) ^ __ROL4__(v326, 2) ^ v325;
            v328 = v297 ^ v326;
            *(v293 - 4) = v327;
            v329 = __ROR4__(v327, 8);
            *v293 = v328;
            v330 = __ROR4__(v328, 8);
            *(v293 - 5) = v329;
            v331 = __ROR4__(v329, 8);
            *(v293 - 1) = v330;
            v332 = __ROR4__(v330, 8);
            *(v293 - 6) = v331;
            v333 = __ROR4__(v331, 8);
            *(v293 - 2) = v332;
            v334 = __ROR4__(v332, 8);
            *(v293 - 7) = v333;
            *(v293 - 3) = v334;
            v286 = __ROR4__(v333, 8);
            v295 = __ROR4__(v334, 8);
            v296 = v301;
            v297 = v302;
            v293 += 8;
            v298 = (DirectUI *)((char *)v298 - 1);
            v294 = (unsigned __int8 *)v1451;
          }
          while ( v298 );
          v276 = v1435;
          v4 = (const WCHAR *)v1475;
          v23 = -2147024882;
          v96 = v1520;
          v239 = (unsigned int *)v1448;
          v275 = (DirectUI *)v1446;
        }
        for ( k = 0LL; k < v1521; ++k )
          v276 ^= *((_BYTE *)v275 + k);
        v1446 = v1442;
        v1451 = (DirectUI *)v1519;
        v336 = (SIZE_T)v239;
        v337 = v1443;
        v1448 = (SIZE_T)v239;
        if ( v276 != *(_QWORD *)((char *)lpMem + v1521) )
        {
          DirectUI::HFree(v275, v1519);
          goto LABEL_369;
        }
        LODWORD(v1438) = 0;
        v1449 = (SIZE_T)v275;
        if ( (unsigned int)v1521 < 4 )
          goto LABEL_375;
        LODWORD(pcchLength) = *(_DWORD *)v275;
        v340 = RtlULongLongAdd((unsigned __int64)v275, 4LL, (__int64 *)&v1449);
        v1444 = v341;
        v1443 = v342;
        v1448 = v343;
        v1519 = v1451;
        v95 = (_DWORD *)v1446;
        if ( v340 < 0 )
          goto LABEL_412;
        v340 = RtlUIntAdd(0, 4, (int *)&v1438);
        v1444 = v346;
        v1443 = v344;
        v1448 = v345;
        v1519 = v1451;
        if ( v340 < 0 )
          goto LABEL_412;
        if ( (unsigned int)(v1521 - v1438) < 4 )
        {
          v340 = -1073741762;
          v1444 = v346;
          v1443 = v344;
          v1448 = v345;
          v1519 = v1451;
          goto LABEL_412;
        }
        LODWORD(v1440) = *(_DWORD *)v1449;
        v340 = RtlULongLongAdd(v1449, 4LL, (__int64 *)&v1449);
        v1444 = v347;
        v1443 = v348;
        v1448 = v349;
        v1519 = v1451;
        if ( v340 < 0 )
          goto LABEL_412;
        v340 = RtlUIntAdd(v1438, 4, (int *)&v1438);
        v1444 = v352;
        v1443 = v350;
        v1448 = v351;
        v1519 = v1451;
        if ( v340 < 0 )
          goto LABEL_412;
        if ( (int)v1521 - (int)v1438 < (unsigned int)v1440 )
        {
          v340 = -1073741762;
          v1444 = v352;
          v1443 = v350;
          v1448 = v351;
          v1519 = v1451;
          goto LABEL_412;
        }
        v340 = RtlUIntAdd(v1438, v1440, (int *)&v1438);
        v1444 = v275;
        v1443 = v337;
        v1448 = v336;
        v1519 = v1451;
        v95 = (_DWORD *)v1446;
        if ( v340 < 0 )
          goto LABEL_412;
        if ( (unsigned __int64)v275 + (unsigned int)v1521 < (unsigned int)v1440 + v1449
          || (unsigned __int64)v275 + (unsigned int)v1521 - v1449 - (unsigned int)v1440 >= 8 )
        {
          v1519 = v1451;
LABEL_375:
          v1448 = v336;
          v1443 = v337;
          v1444 = v275;
          v340 = -1073741762;
          v95 = (_DWORD *)v1446;
LABEL_412:
          v22 = v340 | 0x10000000;
          goto LABEL_224;
        }
        v353 = 0LL;
        lpMem = 0LL;
        v340 = 0;
        LODWORD(v1438) = 0;
        v1444 = v275;
        v1443 = v337;
        v1448 = v336;
        v1519 = v1451;
        v95 = (_DWORD *)v1446;
        v1442 = v1446;
        if ( v1449 )
        {
          v1521 = v1449;
          v340 = RtlULongLongAdd(v1449, (unsigned int)v1440, (__int64 *)&v1520);
          v1444 = v356;
          v1443 = v354;
          v1448 = v355;
          v1519 = v1451;
          v1442 = (SIZE_T)v95;
          if ( v340 < 0 )
          {
LABEL_411:
            v95 = (_DWORD *)v1442;
            goto LABEL_412;
          }
          v1444 = v356;
          v1443 = v354;
          v1448 = v355;
          v1519 = v1451;
          v1442 = (SIZE_T)v95;
          v357 = v1521;
          if ( v1521 < (unsigned __int64)v1520 )
          {
            v1444 = v356;
            v1443 = v354;
            v358 = v355;
            v1448 = v355;
            v1519 = v1451;
            v1442 = (SIZE_T)v95;
            while ( 1 )
            {
              v1446 = (size_t)v95;
              v1436 = v358;
              v1454 = v1444;
              v340 = RtlULongLongAdd(v357, 4LL, (__int64 *)&v1455);
              if ( v340 < 0 )
                goto LABEL_411;
              if ( v1455 > v1520 )
                goto LABEL_398;
              v340 = RtlUIntAdd(4u, *v359, (int *)&v1434);
              if ( v340 < 0 )
                goto LABEL_412;
              v340 = RtlULongLongAdd(v1521, v1434, (__int64 *)&v1456);
              v1444 = v1454;
              v1443 = v361;
              v1448 = v358;
              v1519 = v360;
              v1442 = v1446;
              if ( v340 < 0 )
                goto LABEL_411;
              v357 = (unsigned __int64)v1456;
              v1521 = (SIZE_T)v1456;
              v362 = v1520;
              v1444 = v1454;
              v1443 = v361;
              v1448 = v358;
              v1519 = v360;
              v95 = (_DWORD *)v1446;
              if ( v1456 > v1520 )
                goto LABEL_398;
              LODWORD(v1438) = v1438 + 1;
              v1442 = v1446;
              if ( v1456 >= v1520 )
              {
                v1444 = v1454;
                v1443 = v361;
                v1448 = v1436;
                v1519 = v360;
                v1442 = v1446;
                goto LABEL_400;
              }
            }
          }
          v362 = v1520;
LABEL_400:
          if ( (void *)v357 != v362 )
          {
LABEL_398:
            v340 = -1073741811;
            goto LABEL_412;
          }
          v353 = lpMem;
        }
        v363 = v1440;
        if ( (_DWORD)v1440 )
        {
          v364 = GetProcessHeap();
          v353 = HeapAlloc(v364, 8u, (unsigned int)v1440);
          lpMem = v353;
          if ( !v353 )
          {
            v340 = -1073741801;
            goto LABEL_412;
          }
          v340 = 0;
          v363 = v1440;
        }
        if ( v1449 )
        {
          memcpy_0(lpMem, (const void *)v1449, v363);
          v353 = lpMem;
        }
        v1493[1] = v353;
        LODWORD(v1493[0]) = v1438;
        v95 = (_DWORD *)v1442;
        if ( (_DWORD)pcchLength != (_DWORD)v1438 )
          v340 = -1073741762;
        goto LABEL_412;
      }
LABEL_105:
      v54 = 4LL;
      v22 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (__int64 *)&v1457);
      LODWORD(v1454) = v22;
      if ( v22 < 0 )
        goto LABEL_113;
      if ( (char *)v80 + v81 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
      {
        *v80 = v81;
        memcpy_0(v1457, L"feclient-EfsEnabled", (unsigned int)v81);
        v70 = ++LODWORD(Src[0]);
        goto LABEL_113;
      }
      v22 = -1073741789;
    }
    else
    {
      v22 = -1073741811;
    }
    LODWORD(v1454) = v22;
    goto LABEL_113;
  }
  v22 = -2147024882;
LABEL_812:
  v441 = v1460;
LABEL_813:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1441);
  if ( v22 >= 0 && v441 == 4 )
  {
    v20 = *v1482;
    v1462 = *v1482;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1482);
  v1484 = 0LL;
  LODWORD(v1438) = 0;
  v1456 = 0LL;
  LODWORD(pcchLength) = 0;
  v701 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1456, v701);
  v1455 = v1456;
  if ( !v1456 )
    goto LABEL_1632;
  v702 = 0LL;
  v1449 = 0LL;
  *(_OWORD *)v1497 = 0LL;
  *(_OWORD *)v1498 = 0LL;
  v703 = GetProcessHeap();
  v704 = HeapAlloc(v703, 8u, 0xA0uLL);
  if ( !v704 )
  {
    v23 = -1073741801;
    LODWORD(v1440) = -1073741801;
    LODWORD(v704) = 0;
    goto LABEL_872;
  }
  *v704 = xmmword_180755AC0[0];
  v704[1] = xmmword_180755AC0[1];
  v704[2] = xmmword_180755AC0[2];
  v704[3] = xmmword_180755AC0[3];
  v704[4] = xmmword_180755AC0[4];
  v704[5] = xmmword_180755AC0[5];
  v704[6] = xmmword_180755AC0[6];
  v704[7] = xmmword_180755AC0[7];
  v704[8] = xmmword_180755AC0[8];
  v704[9] = xmmword_180755AC0[9];
  lpMem = v704;
  v705 = GetProcessHeap();
  v706 = HeapAlloc(v705, 8u, 8uLL);
  v707 = v706;
  if ( !v706 )
  {
LABEL_820:
    v23 = -1073741801;
LABEL_821:
    LODWORD(v1440) = v23;
LABEL_822:
    v702 = v704;
LABEL_871:
    LODWORD(v704) = pcchLength;
    goto LABEL_872;
  }
  *v706 = qword_180755A10;
  v1449 = (SIZE_T)v706;
  v1521 = __rdtsc();
  v1434 = 0;
  v23 = RtlUIntAdd(4u, 4, (int *)&v1436);
  LODWORD(v1440) = v23;
  v708 = 0;
  if ( v23 < 0 )
    goto LABEL_833;
  v709 = RtlUIntAdd(0, v1436, (int *)&v1434);
  v23 = v709 | 0x10000000;
  LODWORD(v1440) = v709 | 0x10000000;
  if ( v709 < 0 )
    goto LABEL_822;
  v23 = RtlUIntAdd(v710, 160, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_833;
  v711 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  v23 = v713 | v711;
  LODWORD(v1440) = v713 | v711;
  if ( (v713 | v711) < 0 )
    goto LABEL_822;
  v23 = RtlUIntAdd(v712, 8, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_833;
  v714 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  v23 = v716 | v714;
  LODWORD(v1440) = v716 | v714;
  if ( (v716 | v714) < 0 )
    goto LABEL_822;
  v23 = RtlUIntAdd(v715, 8, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_833;
  v717 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  v23 = v719 | v717;
  LODWORD(v1440) = v719 | v717;
  if ( (v719 | v717) < 0 )
    goto LABEL_822;
  v720 = StringCchLengthW(L"feclient-EfsEnabledBasic", v718, &v1446);
  v708 = 0;
  if ( v720 < 0 )
  {
    v23 = -1073741762;
    LODWORD(v1440) = -1073741762;
    goto LABEL_833;
  }
  v23 = RtlUIntAdd(v721, 2 * ((int)v1446 + 1), (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_833;
  v722 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  v23 = v722 | 0x10000000;
  LODWORD(v1440) = v722 | 0x10000000;
  if ( v722 < 0 )
    goto LABEL_822;
  v23 = RtlUIntAdd(v723, v723, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_833;
  v724 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  v23 = v726 | v724;
  LODWORD(v1440) = v726 | v724;
  if ( (v726 | v724) < 0 )
    goto LABEL_822;
  v23 = RtlUIntAdd(v725, v725, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
  {
LABEL_833:
    v702 = v704;
    LODWORD(v704) = v708;
    goto LABEL_872;
  }
  v727 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  v23 = v728 | v727;
  LODWORD(v1440) = v728 | v727;
  if ( (v728 | v727) < 0 )
    goto LABEL_822;
  HIDWORD(v1497[0]) = v1434;
  v729 = v1434;
  v730 = GetProcessHeap();
  v731 = HeapAlloc(v730, 8u, v729);
  if ( !v731 )
    goto LABEL_820;
  v1497[1] = (size_t)v731;
  LODWORD(v1497[0]) = 0;
  v23 = RtlULongLongAdd((unsigned __int64)v731, 4LL, (__int64 *)&v1447);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
  {
LABEL_844:
    v702 = v704;
    LODWORD(v704) = 0;
    goto LABEL_872;
  }
  if ( v732 + 2 > (_DWORD *)((char *)v732 + HIDWORD(v1497[0])) )
  {
    v23 = -1073741789;
    LODWORD(v1440) = -1073741789;
    goto LABEL_844;
  }
  *v732 = v733;
  *(_DWORD *)v1447 = 0;
  v734 = ++LODWORD(v1497[0]);
  v735 = 4LL;
  if ( v1497[1] )
  {
    v737 = (int *)v1497[1];
    v1446 = v1497[1];
    if ( v734 )
    {
      do
      {
        v23 = RtlUIntAdd(4u, *v737, (int *)&v1434);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_844;
        v23 = RtlULongLongAdd(v738, v1434, (__int64 *)&v1446);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_844;
        v737 = (int *)v1446;
      }
      while ( v739 + 1 < v740 );
    }
    v23 = RtlULongLongAdd((unsigned __int64)v737, 4LL, (__int64 *)&v1447);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    if ( (unsigned __int64)(v741 + 41) > v1497[1] + HIDWORD(v1497[0]) )
    {
      v23 = -1073741789;
      goto LABEL_821;
    }
    *v741 = 160;
    v742 = v1447;
    *(_OWORD *)v1447 = *v704;
    v742[1] = v704[1];
    v742[2] = v704[2];
    v742[3] = v704[3];
    v742[4] = v704[4];
    v742[5] = v704[5];
    v742[6] = v704[6];
    v742[7] = v704[7];
    v742[8] = v704[8];
    v742[9] = v704[9];
    v736 = ++LODWORD(v1497[0]);
    v704 = 0LL;
  }
  else
  {
    v23 = RtlUIntAdd(4u, 160, (int *)&v1434);
    LODWORD(v1440) = v23;
    v704 = 0LL;
    if ( v23 < 0 )
    {
LABEL_1308:
      v702 = lpMem;
      goto LABEL_872;
    }
    v23 = RtlUIntAdd(HIDWORD(v1497[0]), v1434, (int *)v1497 + 1);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    v736 = ++LODWORD(v1497[0]);
  }
  if ( v1497[1] )
  {
    v745 = (int *)v1497[1];
    v1446 = v1497[1];
    if ( v736 )
    {
      do
      {
        v23 = RtlUIntAdd(4u, *v745, (int *)&v1434);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v23 = RtlULongLongAdd(v746, v1434, (__int64 *)&v1446);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v745 = (int *)v1446;
      }
      while ( v747 + 1 < v748 );
    }
    v23 = RtlULongLongAdd((unsigned __int64)v745, 4LL, (__int64 *)&v1447);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    if ( (unsigned __int64)(v749 + 3) > v1497[1] + HIDWORD(v1497[0]) )
      goto LABEL_868;
    *v749 = 8;
    *(_QWORD *)v1447 = *v707;
    v743 = v1497[0];
  }
  else
  {
    v23 = RtlUIntAdd(4u, 8, (int *)&v1434);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    v23 = RtlUIntAdd(HIDWORD(v1497[0]), v1434, (int *)v1497 + 1);
    LODWORD(v1440) = v23;
    v743 = v1497[0];
    if ( v23 < 0 )
      goto LABEL_870;
  }
  v744 = v743 + 1;
  LODWORD(v1497[0]) = v744;
  if ( v1497[1] )
  {
    v791 = (int *)v1497[1];
    v1446 = v1497[1];
    if ( v744 )
    {
      do
      {
        v23 = RtlUIntAdd(4u, *v791, (int *)&v1434);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v23 = RtlULongLongAdd(v792, v1434, (__int64 *)&v1446);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v791 = (int *)v1446;
      }
      while ( v793 + 1 < v794 );
    }
    v23 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (__int64 *)&v1447);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    if ( (unsigned __int64)(v795 + 3) > v1497[1] + HIDWORD(v1497[0]) )
      goto LABEL_868;
    *v795 = 8;
    *(_QWORD *)v1447 = v1521;
    v790 = v1497[0];
  }
  else
  {
    v23 = RtlUIntAdd(4u, 8, (int *)&v1434);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    v23 = RtlUIntAdd(HIDWORD(v1497[0]), v1434, (int *)v1497 + 1);
    LODWORD(v1440) = v23;
    v790 = v1497[0];
    if ( v23 < 0 )
      goto LABEL_870;
  }
  LODWORD(v1497[0]) = v790 + 1;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v789, &v1446) < 0 )
  {
    v23 = -1073741762;
    goto LABEL_869;
  }
  v23 = RtlULongLongAdd(v1446, 1LL, (__int64 *)&v1446);
  LODWORD(v1440) = v23;
  if ( v23 >= 0 )
  {
    if ( 2 * (_DWORD)v1446 )
    {
      if ( !v1497[1] )
      {
        v23 = RtlUIntAdd(4u, 2 * (int)v1446, (int *)&v1434);
        LODWORD(v1440) = v23;
        if ( v23 >= 0 )
        {
          v23 = RtlUIntAdd(HIDWORD(v1497[0]), v1434, (int *)v1497 + 1);
          LODWORD(v1440) = v23;
          v796 = v1497[0];
          if ( v23 >= 0 )
          {
            v796 = ++LODWORD(v1497[0]);
            v23 = 0;
            LODWORD(v1440) = 0;
          }
        }
        goto LABEL_942;
      }
      v797 = (int *)v1497[1];
      v1446 = v1497[1];
      v798 = 0;
      if ( v796 )
      {
        while ( 1 )
        {
          v23 = RtlUIntAdd(4u, *v797, (int *)&v1434);
          LODWORD(v1440) = v23;
          if ( v23 < 0 )
          {
            v735 = v799;
            goto LABEL_942;
          }
          v23 = RtlULongLongAdd(v800, v1434, (__int64 *)&v1446);
          LODWORD(v1440) = v23;
          if ( v23 < 0 )
            break;
          ++v798;
          v797 = (int *)v1446;
          if ( v798 >= v796 )
            goto LABEL_934;
        }
        v735 = 4LL;
        goto LABEL_942;
      }
LABEL_934:
      v735 = 4LL;
      v23 = RtlULongLongAdd((unsigned __int64)v797, 4LL, (__int64 *)&v1447);
      LODWORD(v1440) = v23;
      if ( v23 < 0 )
        goto LABEL_942;
      if ( (unsigned __int64)v801 + v802 + 4 <= v1497[1] + HIDWORD(v1497[0]) )
      {
        *v801 = v802;
        memcpy_0(v1447, L"feclient-EfsEnabledBasic", (unsigned int)v802);
        v796 = ++LODWORD(v1497[0]);
        goto LABEL_942;
      }
      v23 = -1073741789;
    }
    else
    {
      v23 = -1073741811;
    }
    LODWORD(v1440) = v23;
  }
LABEL_942:
  if ( v23 < 0 )
    goto LABEL_870;
  if ( v1497[1] )
  {
    v805 = (int *)v1497[1];
    v1446 = v1497[1];
    if ( v796 )
    {
      do
      {
        v23 = RtlUIntAdd(v735, *v805, (int *)&v1434);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v23 = RtlULongLongAdd(v806, v1434, (__int64 *)&v1446);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v805 = (int *)v1446;
      }
      while ( v807 + 1 < v808 );
    }
    v23 = RtlULongLongAdd((unsigned __int64)v805, v735, (__int64 *)&v1447);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    if ( (unsigned __int64)(v809 + 2) > v1497[1] + HIDWORD(v1497[0]) )
      goto LABEL_868;
    *v809 = v735;
    *(_DWORD *)v1447 = 0;
    v803 = v1497[0];
  }
  else
  {
    v23 = RtlUIntAdd(v735, v735, (int *)&v1434);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    v23 = RtlUIntAdd(HIDWORD(v1497[0]), v1434, (int *)v1497 + 1);
    LODWORD(v1440) = v23;
    v803 = v1497[0];
    if ( v23 < 0 )
      goto LABEL_870;
  }
  v804 = v803 + 1;
  LODWORD(v1497[0]) = v804;
  if ( v1497[1] )
  {
    v811 = (int *)v1497[1];
    v1446 = v1497[1];
    if ( v804 )
    {
      do
      {
        v23 = RtlUIntAdd(v735, *v811, (int *)&v1434);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v23 = RtlULongLongAdd(v812, v1434, (__int64 *)&v1446);
        LODWORD(v1440) = v23;
        if ( v23 < 0 )
          goto LABEL_870;
        v811 = (int *)v1446;
      }
      while ( v813 + 1 < v814 );
    }
    v23 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (__int64 *)&v1447);
    LODWORD(v1440) = v23;
    if ( v23 >= 0 )
    {
      if ( (unsigned __int64)(v815 + 2) > v1497[1] + HIDWORD(v1497[0]) )
        goto LABEL_868;
      *v815 = v810;
      *(_DWORD *)v1447 = v810;
      goto LABEL_958;
    }
LABEL_870:
    v702 = lpMem;
    goto LABEL_871;
  }
  v23 = RtlUIntAdd(4u, 4, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(HIDWORD(v1497[0]), v1434, (int *)v1497 + 1);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
LABEL_958:
  ++LODWORD(v1497[0]);
  v23 = RtlUIntAdd(v810, v810, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v816, 8, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v817, v1436, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v818, v818, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v819, v819, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v820, v820, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v821, v821, (int *)&v1436);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v23 = RtlUIntAdd(v1434, v1436, (int *)&v1434);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_870;
  v822 = 0LL;
  v1446 = 0LL;
  LODWORD(v1436) = 0;
  Size = 0LL;
  v1451 = 0LL;
  LODWORD(dwBytes) = 0;
  v823 = 0LL;
  v1444 = 0LL;
  v1443 = 0LL;
  v1448 = 0LL;
  v1519 = (LPVOID)__rdtsc();
  v1470 = 8;
  v825 = RtlUIntAdd(8u, SHIDWORD(v1497[0]), (int *)&v1470);
  if ( v825 >= 0 )
  {
    v826 = (v1470 + 7) & 0xFFFFFFF8;
    if ( v826 < v1470 )
    {
      v23 = -805306219;
      goto LABEL_869;
    }
    v1470 = (v1470 + 7) & 0xFFFFFFF8;
    v827 = v826;
    v828 = GetProcessHeap();
    v829 = (char *)HeapAlloc(v828, 8u, v827);
    v822 = v829;
    if ( !v829 )
    {
      v23 = -805306345;
      goto LABEL_869;
    }
    v1520 = v829;
    *(_DWORD *)v829 = v1497[0];
    v825 = RtlULongLongAdd((unsigned __int64)v829, 4LL, (__int64 *)&v1520);
    if ( v825 < 0
      || (v831 = v1520,
          *(_DWORD *)v1520 = HIDWORD(v1497[0]),
          v825 = RtlULongLongAdd((unsigned __int64)v831, v830, (__int64 *)&v1520),
          v825 < 0) )
    {
      v832 = GetProcessHeap();
      HeapFree(v832, 0, v822);
      v822 = 0LL;
      v824 = 0;
    }
    else
    {
      *(_QWORD *)&v822[v1470 - 8] = v1519;
      memcpy_0(v1520, (const void *)v1497[1], HIDWORD(v1497[0]));
      v1446 = (size_t)v822;
      v824 = v1470;
      LODWORD(v1436) = v1470;
    }
  }
  v23 = v825 | 0x10000000;
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_1065;
  v1519 = 0LL;
  if ( !v822 )
  {
    v23 = -805306355;
    goto LABEL_869;
  }
  v833 = v824;
  v1520 = (void *)v824;
  if ( !v824 || (v1442 = v824 + 8LL, v834 = (char *)DirectUI::HAlloc((DirectUI *)v1442), (v1523 = v834) == 0LL) )
  {
    v23 = -805306367;
    LODWORD(v1440) = -805306367;
    goto LABEL_1066;
  }
  v835 = 0;
  v1435 = 0;
  v836 = 0LL;
  if ( v833 )
  {
    do
      v835 ^= v822[v836++];
    while ( v836 < v833 );
    v1435 = v835;
  }
  v1524 = (LPVOID)0xC81ECB17B1B54A58LL;
  v837 = (unsigned __int8 *)v822;
  v838 = v834;
  v1453 = v834;
  v839 = 0;
  v840 = -1;
  LODWORD(v1440) = 0;
  LODWORD(v1454) = 0;
  v841 = v833 & 7;
  if ( (v833 & 7) != 0 )
  {
    v842 = 0;
    v843 = 0;
    LODWORD(v1452) = 0;
    v844 = 56;
    do
    {
      v845 = *v837++;
      if ( v843 >= 4 )
        v842 |= v845 << v844;
      else
        v839 |= v845 << (v844 - 32);
      LODWORD(v1440) = v842;
      LODWORD(v1454) = v839;
      v843 = v1452 + 1;
      LODWORD(v1452) = v843;
      v844 -= 8;
    }
    while ( (int)v843 < (int)v841 );
    v839 ^= 0xB17A307A;
    v846 = v842 ^ 0x42F6B18D;
    v847 = v839;
    v848 = v846;
    v1446 = (size_t)v822;
    v849 = v1453;
    v850 = 0;
    do
    {
      v1453 = v849 + 1;
      if ( v850 >= 4 )
      {
        v848 = __ROL4__(v848, 8);
        v851 = v848;
      }
      else
      {
        v847 = __ROL4__(v847, 8);
        v851 = v847;
      }
      *v849 = v851;
      ++v850;
      v849 = v1453;
    }
    while ( (int)v850 < (int)v841 );
    v838 = (char *)v1453;
    v4 = (const WCHAR *)v1475;
    if ( v841 <= 4 )
    {
      v840 = 0;
      if ( v841 < 4 )
      {
        v839 = v839 >> (8 * (4 - v841)) << (8 * (4 - v841));
        v838 = (char *)v1453;
      }
    }
    else
    {
      v840 = v846 >> (8 * (8 - v841)) << (8 * (8 - v841));
      v838 = (char *)v1453;
    }
  }
  v852 = (unsigned int)v1436;
  v853 = (unsigned __int64)(unsigned int)v1436 >> 3;
  if ( v853 )
  {
    LODWORD(v1436) = WORD1(v1524);
    v854 = WORD2(v1524);
    LODWORD(v1452) = HIWORD(v1524);
    v855 = v838 + 7;
    v856 = v837 + 2;
    v857 = v853;
    v858 = v1440;
    v859 = (int)v1454;
    do
    {
      v860 = v856[1] | ((*v856 | ((*(v856 - 1) | (*(v856 - 2) << 8)) << 8)) << 8);
      v861 = v856[5] | ((v856[4] | ((v856[3] | (v856[2] << 8)) << 8)) << 8);
      v862 = v861 ^ v840;
      v856 += 8;
      v863 = HIDWORD(v1524) ^ (v862 - 19032) ^ v860 ^ v839;
      v864 = (v1436 * __ROR4__(v863 ^ HIDWORD(v1524), 15) + __ROR4__(v863, 7)) ^ v862;
      v865 = (v854 * __ROR4__(v864 - 1313519016, 9) - __ROR4__(v864, 10)) ^ v863;
      v866 = (v1452 * __ROL4__(v854 ^ v865, 4) + __ROL4__(v865, 5)) ^ v864;
      v867 = (HIDWORD(v1524) - (v866 ^ 0xB1B54A58)) ^ v865;
      v868 = (WORD1(v1524) * (v867 - 19032) - (v867 >> 6)) ^ v866;
      v869 = (19032 * (v854 ^ __ROR4__(v868, 15))) ^ v867;
      v870 = (v854 * (HIWORD(v1524) + __ROR4__(~v869, 3))) ^ v868;
      v871 = (v870 - HIDWORD(v1524) - 19032) ^ v869;
      v872 = (v1436 * (v1452 ^ v871)) ^ __ROR4__(v871, 10) ^ v870;
      v873 = (v854 * __ROL4__(v872 ^ 0x4A58, 6)) ^ __ROR4__(v872, 3) ^ v871;
      v874 = (19032 * (__ROR4__(v873, 15) - HIWORD(v1524))) ^ v872;
      v875 = (v874 >> 15) ^ (19032 * __ROL4__(v874 - v854, 3)) ^ (v874 >> 1) ^ (19032 * (HIWORD(v1524) ^ v874)) ^ v873;
      v876 = (WORD1(v1524) * (v875 - v854) - (v875 >> 13)) ^ v874;
      v877 = (v854 * __ROR4__(-1313519016 - v876, 9)) ^ __ROR4__(v876, 11) ^ v875;
      v878 = (v877 - HIWORD(v1524) + 1313519016) ^ v876;
      v879 = (19032 * (v1436 ^ v878) - __ROR4__(v878, 7)) ^ v877;
      v880 = (v1436 * __ROL4__(HIWORD(v1524) ^ v879, 4) - __ROR4__(v879, 16)) ^ v878;
      v881 = (v854 * __ROR4__(-1313519016 - v880, 10) + __ROR4__(v880, 4)) ^ v879;
      v882 = (v1452 * __ROR4__(v881 + 1313519016, 4)) ^ __ROR4__(v881, 9) ^ v880;
      v883 = (19032 * __ROL4__(v882 ^ HIDWORD(v1524), 8) - __ROL4__(v882, 2)) ^ v881;
      v884 = (v1436 * __ROR4__(HIDWORD(v1524) - v883, 11) - __ROR4__(v883, 12)) ^ v882;
      v885 = (v884 >> 8) ^ (v854 * (WORD1(v1524) ^ v884)) ^ v883;
      v886 = HIDWORD(v1524) ^ v885 ^ 0xB1B54A58;
      v887 = v859 ^ v885;
      v888 = v858 ^ v886 ^ v884;
      *(v855 - 4) = v887;
      v889 = __ROR4__(v887, 8);
      *v855 = v888;
      v890 = __ROR4__(v888, 8);
      *(v855 - 5) = v889;
      v891 = __ROR4__(v889, 8);
      *(v855 - 1) = v890;
      v892 = __ROR4__(v890, 8);
      *(v855 - 6) = v891;
      v893 = __ROR4__(v891, 8);
      *(v855 - 2) = v892;
      v894 = __ROR4__(v892, 8);
      *(v855 - 7) = v893;
      *(v855 - 3) = v894;
      v839 = __ROR4__(v893, 8);
      v840 = __ROR4__(v894, 8);
      v859 = v860;
      v858 = v861;
      v855 += 8;
      --v857;
    }
    while ( v857 );
    v835 = v1435;
    v4 = (const WCHAR *)v1475;
    v704 = (_OWORD *)Size;
    v823 = v1444;
    v822 = (char *)v1446;
    v852 = (unsigned __int64)v1520;
  }
  *(_QWORD *)((char *)v1523 + v852) = v835;
  v1486 = (char *)(v852 + 8);
  v1487 = 8LL;
  v1488 = 160LL;
  v895 = GetProcessHeap();
  v896 = HeapAlloc(v895, 8u, 0x30uLL);
  v1446 = (size_t)v896;
  if ( v896 )
  {
    *(_DWORD *)v896 = v1442;
    v898 = GetProcessHeap();
    v899 = HeapAlloc(v898, 8u, (unsigned int)v1442);
    if ( !v899 )
      goto LABEL_1020;
    v896[1] = v899;
    memcpy_0(v899, v1523, (unsigned int)v1442);
    *((_DWORD *)v896 + 4) = 160;
    v900 = GetProcessHeap();
    v901 = HeapAlloc(v900, 8u, 0xA0uLL);
    if ( !v901 )
      goto LABEL_1020;
    v896[3] = v901;
    *v901 = xmmword_180755A20[0];
    v901[1] = xmmword_180755A20[1];
    v901[2] = xmmword_180755A20[2];
    v901[3] = xmmword_180755A20[3];
    v901[4] = xmmword_180755A20[4];
    v901[5] = xmmword_180755A20[5];
    v901[6] = xmmword_180755A20[6];
    v901[7] = xmmword_180755A20[7];
    v901[8] = xmmword_180755A20[8];
    v901[9] = xmmword_180755A20[9];
    *((_DWORD *)v896 + 8) = 8;
    v902 = GetProcessHeap();
    v903 = HeapAlloc(v902, 8u, 8uLL);
    if ( v903 )
    {
      v896[5] = v903;
      *v903 = qword_180755A18;
      v909 = v896;
      v897 = 0;
      v704 = v909;
      v1519 = 0LL;
    }
    else
    {
LABEL_1020:
      v897 = -1073741801;
      v904 = v1446;
      Size = *(_QWORD *)(v1446 + 8);
      if ( Size )
      {
        v905 = GetProcessHeap();
        HeapFree(v905, 0, (LPVOID)Size);
        v904 = v1446;
        *(_QWORD *)(v1446 + 8) = 0LL;
      }
      Size = *(_QWORD *)(v904 + 24);
      if ( Size )
      {
        v906 = GetProcessHeap();
        HeapFree(v906, 0, (LPVOID)Size);
        v904 = v1446;
        *(_QWORD *)(v1446 + 24) = 0LL;
      }
      Size = *(_QWORD *)(v904 + 40);
      if ( Size )
      {
        v907 = GetProcessHeap();
        HeapFree(v907, 0, (LPVOID)Size);
        *(_QWORD *)(v1446 + 40) = 0LL;
      }
      v908 = GetProcessHeap();
      HeapFree(v908, 0, (LPVOID)v1446);
    }
  }
  else
  {
    v897 = -1073741801;
  }
  v1446 = (size_t)v822;
  v910 = GetProcessHeap();
  HeapFree(v910, 0, v1523);
  v911 = v1519;
  if ( v1519 )
  {
    v1446 = *((_QWORD *)v1519 + 1);
    if ( v1446 )
    {
      v912 = GetProcessHeap();
      HeapFree(v912, 0, (LPVOID)v1446);
      v911 = v1519;
      *((_QWORD *)v1519 + 1) = 0LL;
    }
    v1446 = v911[3];
    if ( v1446 )
    {
      v913 = GetProcessHeap();
      HeapFree(v913, 0, (LPVOID)v1446);
      v911 = v1519;
      *((_QWORD *)v1519 + 3) = 0LL;
    }
    v1446 = v911[5];
    if ( v1446 )
    {
      v914 = GetProcessHeap();
      HeapFree(v914, 0, (LPVOID)v1446);
      *((_QWORD *)v1519 + 5) = 0LL;
    }
    v915 = GetProcessHeap();
    HeapFree(v915, 0, v1519);
    v1446 = (size_t)v822;
  }
  v23 = v897 | 0x10000000;
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_1065;
  LODWORD(v1440) = 4;
  v917 = RtlUIntAdd(4u, *(_DWORD *)v704, (int *)&v1440);
  if ( v917 >= 0 )
  {
    v917 = RtlUIntAdd(v1440, v916, (int *)&v1440);
    if ( v917 >= 0 )
    {
      v917 = RtlUIntAdd(v1440, *((_DWORD *)v704 + 4), (int *)&v1440);
      if ( v917 >= 0 )
      {
        v917 = RtlUIntAdd(v1440, v918, (int *)&v1440);
        if ( v917 >= 0 )
        {
          v917 = RtlUIntAdd(v1440, *((_DWORD *)v704 + 8), (int *)&v1440);
          if ( v917 >= 0 )
          {
            v919 = v1440;
            v920 = GetProcessHeap();
            v921 = HeapAlloc(v920, 8u, v919);
            v922 = v921;
            if ( !v921 )
              goto LABEL_1108;
            Size = (SIZE_T)v921;
            *v921 = *(_DWORD *)v704;
            v917 = RtlULongLongAdd((unsigned __int64)v921, 4LL, (__int64 *)&Size);
            if ( v917 < 0 )
              goto LABEL_1051;
            memcpy_0((void *)Size, *((const void **)v704 + 1), *(unsigned int *)v704);
            v917 = RtlULongLongAdd(Size, *(unsigned int *)v704, (__int64 *)&Size);
            if ( v917 < 0 )
              goto LABEL_1051;
            v923 = Size;
            *(_DWORD *)Size = *((_DWORD *)v704 + 4);
            v917 = RtlULongLongAdd(v923, 4LL, (__int64 *)&Size);
            if ( v917 < 0
              || (memcpy_0((void *)Size, *((const void **)v704 + 3), *((unsigned int *)v704 + 4)),
                  v917 = RtlULongLongAdd(Size, *((unsigned int *)v704 + 4), (__int64 *)&Size),
                  v917 < 0)
              || (v924 = Size,
                  *(_DWORD *)Size = *((_DWORD *)v704 + 8),
                  v917 = RtlULongLongAdd(v924, 4LL, (__int64 *)&Size),
                  v917 < 0)
              || (memcpy_0((void *)Size, *((const void **)v704 + 5), *((unsigned int *)v704 + 8)),
                  v917 = RtlULongLongAdd(Size, *((unsigned int *)v704 + 8), (__int64 *)&Size),
                  v917 < 0) )
            {
LABEL_1051:
              v925 = GetProcessHeap();
              HeapFree(v925, 0, v922);
              v822 = (char *)v1446;
            }
            else
            {
              v1451 = (DirectUI *)v922;
              LODWORD(dwBytes) = v1440;
              v822 = (char *)v1446;
            }
          }
        }
      }
    }
  }
  v23 = v917 | 0x10000000;
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_1065;
  v1471 = 8;
  v926 = RtlUIntAdd(8u, v1434, (int *)&v1471);
  v23 = v929 | v926;
  LODWORD(v1440) = v929 | v926;
  if ( (v929 | v926) < 0 )
  {
    v958 = 0;
LABEL_1106:
    v1434 = 0;
    if ( v23 < 0 )
      goto LABEL_1065;
LABEL_1107:
    v1519 = v822;
    Size = (SIZE_T)v704;
    v1444 = v928;
    v961 = v958;
    v962 = GetProcessHeap();
    v963 = (DirectUI *)HeapAlloc(v962, 8u, v961);
    if ( !v963 )
    {
LABEL_1108:
      v23 = -805306345;
      LODWORD(v1440) = -805306345;
      v822 = (char *)v1446;
      goto LABEL_1065;
    }
    v823 = v963;
    v964 = v1444;
    if ( !v1444 )
    {
      v23 = -2147024809;
LABEL_1111:
      v1451 = v964;
LABEL_1120:
      LODWORD(v1440) = v23;
      v704 = (_OWORD *)Size;
      v822 = (char *)v1519;
      goto LABEL_1065;
    }
    v1510[0] = v1444;
    v1511 = dwBytes;
    v1510[1] = v963;
    v1512 = v1434;
    v1513 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", v1489)
      && (v967 = GetProcAddress(v1489[0], "NtQuerySystemInformation")) != 0LL )
    {
      v968 = ((__int64 (__fastcall *)(__int64, _QWORD *))v967)(134LL, v1510);
      v23 = v968 | 0x10000000;
      LODWORD(v1440) = v968 | 0x10000000;
      v966 = v1434;
      if ( v968 >= 0 )
      {
        v966 = v1512;
        v969 = (char *)v1519;
        v970 = Size;
        goto LABEL_1126;
      }
    }
    else
    {
      v965 = GetLastError();
      v23 = v965;
      if ( v965 > 0 )
        v23 = (unsigned __int16)v965 | 0x80070000;
      if ( v23 >= 0 )
        v23 = -2147467259;
      LODWORD(v1440) = v23;
      v966 = v1434;
    }
    v1451 = v964;
    if ( v23 == -805306333 )
    {
      v23 = -2147024774;
      goto LABEL_1120;
    }
    v970 = Size;
    v704 = (_OWORD *)Size;
    v969 = (char *)v1519;
    v822 = (char *)v1519;
    if ( v23 < 0 )
      goto LABEL_1065;
    v964 = v1444;
LABEL_1126:
    if ( v966 < 4 )
    {
LABEL_1127:
      v23 = -805306306;
LABEL_1128:
      LODWORD(v1440) = v23;
      v1451 = v964;
      v704 = (_OWORD *)v970;
      v822 = v969;
      goto LABEL_1065;
    }
    v971 = *(unsigned int *)v823;
    LODWORD(v1440) = *(_DWORD *)v823;
    v972 = (char *)v823 + 4;
    if ( (DirectUI *)((char *)v823 + 4) < v823 )
      goto LABEL_1255;
    if ( v966 - 4 < (unsigned int)v971 )
      goto LABEL_1127;
    v1446 = v971;
    v973 = (unsigned int *)&v972[v971];
    v1451 = (DirectUI *)&v972[v971];
    if ( &v972[v971] < v972 || (unsigned int)v971 >= 0xFFFFFFFC )
      goto LABEL_1255;
    if ( v966 - ((_DWORD)v971 + 4) < 4 )
      goto LABEL_1127;
    v974 = *v973;
    v975 = v973 + 1;
    if ( v973 + 1 < v973 )
      goto LABEL_1255;
    v976 = v971 + 8;
    if ( (int)v971 + 8 < (unsigned int)(v971 + 4) )
      goto LABEL_1255;
    if ( v966 - v976 < (unsigned int)v974 )
      goto LABEL_1127;
    v1444 = (DirectUI *)((char *)v975 + v974);
    if ( (unsigned int *)((char *)v975 + v974) < v975 )
      goto LABEL_1255;
    v977 = v974 + v976;
    v1434 = v974 + v976;
    if ( (unsigned int)v974 + v976 < v976 )
      goto LABEL_1255;
    if ( v966 - v977 < 4 )
      goto LABEL_1127;
    v978 = v1444;
    v979 = *(_DWORD *)v1444;
    LODWORD(v1436) = *(_DWORD *)v1444;
    v1444 = (DirectUI *)((char *)v1444 + 4);
    if ( v1444 < v978 )
      goto LABEL_1255;
    v980 = v977 + 4;
    if ( v980 < v1434 )
      goto LABEL_1255;
    if ( v966 - v980 < v979 )
      goto LABEL_1127;
    if ( v979 + v980 < v980 )
    {
LABEL_1255:
      v23 = -805306219;
      goto LABEL_1128;
    }
    if ( v966 != v979 + v980 || (unsigned int)v971 + (_DWORD)v974 + v979 + 12LL != v966 )
      goto LABEL_1127;
    v981 = GetProcessHeap();
    v982 = HeapAlloc(v981, 8u, 0x30uLL);
    v1520 = v982;
    if ( !v982 )
    {
      v23 = -805306345;
      goto LABEL_1111;
    }
    v983 = (char *)v823 + 4;
    if ( v823 == (DirectUI *)-4LL )
    {
      *v982 = (_DWORD)v983;
      *((_QWORD *)v982 + 1) = v983;
    }
    else
    {
      *v982 = v1440;
      v984 = GetProcessHeap();
      v985 = HeapAlloc(v984, 8u, v1446);
      if ( !v985 )
        goto LABEL_1158;
      *((_QWORD *)v982 + 1) = v985;
      memcpy_0(v985, (char *)v823 + 4, v1446);
    }
    if ( v1451 == (DirectUI *)-4LL )
    {
      v982[4] = 0;
      *((_QWORD *)v982 + 3) = 0LL;
LABEL_1156:
      v988 = v1444;
      if ( v1444 )
      {
        v989 = (unsigned int)v1436;
        v982[8] = v1436;
        v1446 = v989;
        v990 = GetProcessHeap();
        v991 = HeapAlloc(v990, 8u, v1446);
        if ( !v991 )
          goto LABEL_1158;
        *((_QWORD *)v982 + 5) = v991;
        memcpy_0(v991, v988, v1446);
      }
      else
      {
        v982[8] = 0;
        *((_QWORD *)v982 + 5) = 0LL;
      }
      v1443 = v982;
      v992 = 0;
      v1444 = v823;
      v1451 = v964;
      v704 = (_OWORD *)Size;
      v1446 = (size_t)v1519;
      v822 = (char *)v1519;
      v999 = (unsigned int *)v1443;
      goto LABEL_1175;
    }
    v982[4] = v974;
    v986 = GetProcessHeap();
    v987 = HeapAlloc(v986, 8u, v974);
    if ( v987 )
    {
      *((_QWORD *)v982 + 3) = v987;
      memcpy_0(v987, (char *)v1451 + 4, v974);
      goto LABEL_1156;
    }
LABEL_1158:
    v1451 = v964;
    v704 = (_OWORD *)Size;
    v822 = (char *)v1519;
    v992 = -1073741801;
    v1444 = v823;
    v1446 = (size_t)v1519;
    v1443 = 0LL;
    v993 = v1520;
    v1519 = (LPVOID)*((_QWORD *)v1520 + 1);
    if ( v1519 )
    {
      v994 = GetProcessHeap();
      HeapFree(v994, 0, v1519);
      v993 = v1520;
      *((_QWORD *)v1520 + 1) = 0LL;
    }
    v1519 = (LPVOID)*((_QWORD *)v993 + 3);
    if ( v1519 )
    {
      v995 = GetProcessHeap();
      HeapFree(v995, 0, v1519);
      v993 = v1520;
      *((_QWORD *)v1520 + 3) = 0LL;
    }
    v1519 = (LPVOID)*((_QWORD *)v993 + 5);
    if ( v1519 )
    {
      v996 = GetProcessHeap();
      HeapFree(v996, 0, v1519);
      *((_QWORD *)v1520 + 5) = 0LL;
    }
    v997 = GetProcessHeap();
    HeapFree(v997, 0, v1520);
    v1519 = v822;
    v1520 = v704;
    v1442 = (SIZE_T)v1451;
    v998 = v1443;
    LODWORD(v1440) = -1073741801;
    v999 = 0LL;
    v1443 = 0LL;
    v1444 = v823;
    Size = (SIZE_T)v704;
    v1446 = (size_t)v822;
    if ( v998 )
    {
      v1000 = v998;
      v1001 = (void *)v998[1];
      if ( v1001 )
      {
        v1002 = GetProcessHeap();
        HeapFree(v1002, 0, v1001);
        v1000[1] = 0LL;
      }
      v1003 = (void *)v1000[3];
      if ( v1003 )
      {
        v1004 = GetProcessHeap();
        HeapFree(v1004, 0, v1003);
        v1000[3] = 0LL;
      }
      v1005 = (void *)v1000[5];
      if ( v1005 )
      {
        v1006 = GetProcessHeap();
        HeapFree(v1006, 0, v1005);
        v1000[5] = 0LL;
      }
      v1007 = GetProcessHeap();
      HeapFree(v1007, 0, v1000);
      v999 = 0LL;
      v1443 = 0LL;
      v992 = v1440;
      v1444 = v823;
      v1451 = (DirectUI *)v1442;
      v704 = v1520;
      Size = (SIZE_T)v1520;
      v822 = (char *)v1519;
      v1446 = (size_t)v1519;
    }
LABEL_1175:
    v23 = v992 | 0x10000000;
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_1065;
    v1519 = 0LL;
    if ( !v999 || (v1520 = (void *)*((_QWORD *)v999 + 1)) == 0LL || !*v999 )
    {
      v23 = -805306355;
      goto LABEL_1104;
    }
    v1008 = *v999 - 8LL;
    v1442 = v1008;
    v1009 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1008);
    v1448 = (SIZE_T)v1009;
    if ( !v1009 )
    {
      v1071 = 0LL;
      goto LABEL_1252;
    }
    v1010 = 0;
    v1435 = 0;
    v1523 = (void *)0x7F1137FAB69605ELL;
    v1011 = (char *)v1520;
    v1524 = v1520;
    v1012 = (char *)v1009;
    v1013 = v1008 & 7;
    if ( (v1008 & 7) != 0 )
    {
      v1014 = 0;
      LODWORD(v1440) = 0;
      if ( v1013 )
      {
        v1015 = 56;
        v1016 = (unsigned __int8 *)v1524;
        for ( m = 0; (int)m < (int)v1013; ++m )
        {
          v1018 = *v1016++;
          if ( m >= 4 )
          {
            v1019 = (v1018 << v1015) | v1440;
            LODWORD(v1440) = v1019;
          }
          else
          {
            v1014 |= v1018 << (v1015 - 32);
            v1019 = v1440;
          }
          v1015 -= 8;
        }
        v1434 = v1014;
        LODWORD(v1436) = v1014 ^ 0x92F65A5;
        v1020 = v1019 ^ 0x699A899C;
        v1010 = 0;
        LODWORD(dwBytes) = 0;
        v1524 = v1016;
        v1021 = v1014 ^ 0x92F65A5;
        v1022 = v1020;
        v1444 = v823;
        Size = (SIZE_T)v704;
        v1446 = (size_t)v822;
        v4 = (const WCHAR *)v1475;
        v1023 = v1009;
        for ( n = 0; (int)n < (int)v1013; ++n )
        {
          v1453 = v1023 + 1;
          if ( n >= 4 )
          {
            v1022 = __ROL4__(v1022, 8);
            v1025 = v1022;
          }
          else
          {
            v1021 = __ROL4__(v1021, 8);
            v1025 = v1021;
          }
          *v1023 = v1025;
          v1023 = v1453;
        }
        v1012 = (char *)v1453;
        v1026 = v1436;
        if ( v1013 > 4 )
        {
          LODWORD(v1436) = v1020 >> (8 * (8 - v1013)) << (8 * (8 - v1013));
LABEL_1195:
          v1011 = (char *)v1524;
          goto LABEL_1196;
        }
        LODWORD(v1436) = 0;
        if ( v1013 >= 4 )
          goto LABEL_1195;
        v1011 = (char *)v1524;
      }
      else
      {
        v1026 = 154101157;
        v1434 = 0;
        LODWORD(v1440) = 0;
        LODWORD(v1436) = 0;
      }
      v1026 = v1026 >> (8 * (4 - v1013)) << (8 * (4 - v1013));
    }
    else
    {
      v1026 = 0;
      v1434 = 0;
      LODWORD(v1440) = -1;
      LODWORD(v1436) = 0;
    }
LABEL_1196:
    if ( v1442 >> 3 )
    {
      v1027 = HIDWORD(v1523);
      LODWORD(dwBytes) = WORD2(v1523);
      LODWORD(v1454) = WORD1(v1523);
      LODWORD(v1452) = HIWORD(v1523);
      v1459 = HIDWORD(v1523) ^ 0xAB69605E;
      LODWORD(v1441) = 24670;
      v1028 = v1012 + 7;
      v1029 = (unsigned __int8 *)(v1011 + 2);
      v1030 = v1436;
      v1031 = v1434;
      v1032 = v1440;
      v1033 = v1442 >> 3;
      v1034 = HIDWORD(v1523) ^ 0xAB69605E;
      do
      {
        v1035 = v1029[1] | ((*v1029 | ((*(v1029 - 1) | (*(v1029 - 2) << 8)) << 8)) << 8);
        v1036 = v1029[5] | ((v1029[4] | ((v1029[3] | (v1029[2] << 8)) << 8)) << 8);
        v1037 = v1035 ^ v1026;
        v1524 = v1029 + 8;
        v1038 = v1037 ^ v1027 ^ 0xAB69605E ^ v1036 ^ v1030;
        v1039 = (__ROL4__(v1038 + 1419157410, 5) * dwBytes + __ROL4__(v1038, 10)) ^ v1037;
        v1040 = (__ROR4__(v1027 + v1039, 9) * WORD1(v1523) - __ROL4__(v1039, 2)) ^ v1038;
        v1041 = (v1441 * (v1040 - dwBytes) - (v1040 >> 13)) ^ v1039;
        v1042 = (__ROL4__(v1041 ^ WORD1(v1523), 6) * HIWORD(v1523) - __ROL4__(v1041, 2)) ^ v1040;
        v1043 = (v1027 - (v1042 ^ 0xAB69605E)) ^ v1041;
        v1044 = ((_DWORD)v1454 * (v1043 ^ dwBytes)) ^ __ROR4__(v1043, 6) ^ v1042;
        v1045 = (v1441 * __ROR4__(v1027 + v1044, 15) + __ROL4__(v1044, 2)) ^ v1043;
        v1046 = (v1452 * __ROR4__(v1045 + 1419157410, 14) - __ROL4__(v1045, 8)) ^ v1044;
        v1047 = (dwBytes * __ROR4__(v1046 ^ 0xAB69605E, 12)) ^ __ROR4__(v1046, 10) ^ v1045;
        v1048 = (v1047 >> 10) ^ (WORD1(v1523) * (v1047 ^ HIWORD(v1523))) ^ v1046;
        v1049 = (HIWORD(v1523) * (v1441 + __ROR4__(~v1048, 5))) ^ v1047;
        v1050 = (v1049 - HIWORD(v1523)) ^ 0xAB69605E ^ v1048;
        v1051 = ((v1050 >> 2) + dwBytes * __ROL4__(v1050 ^ HIWORD(v1523), 2)) ^ v1049;
        v1052 = ((_DWORD)v1454 * __ROR4__(v1051 - v1027, 6) + __ROL4__(v1051, 7)) ^ v1050;
        v1053 = (v1441 * (v1052 ^ dwBytes) + __ROR4__(v1052, 9)) ^ v1051;
        v1054 = (v1452 * __ROL4__(v1053 ^ WORD1(v1523), 5) + __ROL4__(v1053, 7)) ^ v1052;
        v1055 = v1054 ^ v1034 ^ v1053;
        v1056 = (dwBytes * (__ROR4__(v1055, 3) - WORD1(v1523))) ^ v1054;
        v1057 = (v1441 * __ROR4__(v1056 - v1027, 1) - __ROR4__(v1056, 6)) ^ v1055;
        v1058 = (v1452 * __ROL4__(v1057 - 1419157410, 3) + __ROL4__(v1057, 14)) ^ v1056;
        v1059 = (dwBytes * __ROL4__(v1058 - 1419157410, 15) - __ROR4__(v1058, 14)) ^ v1057;
        v1060 = (v1059 >> 3) ^ (WORD1(v1523) * (v1059 ^ v1441)) ^ v1058;
        v1061 = (v1441 * __ROL4__(v1060 ^ v1027, 4)) ^ __ROL4__(v1060, 2) ^ v1031 ^ v1059;
        v1062 = v1032 ^ v1060;
        *(v1028 - 4) = v1061;
        v1063 = __ROR4__(v1061, 8);
        *v1028 = v1062;
        v1064 = __ROR4__(v1062, 8);
        *(v1028 - 5) = v1063;
        v1065 = __ROR4__(v1063, 8);
        *(v1028 - 1) = v1064;
        v1066 = __ROR4__(v1064, 8);
        *(v1028 - 6) = v1065;
        v1067 = __ROR4__(v1065, 8);
        *(v1028 - 2) = v1066;
        v1068 = __ROR4__(v1066, 8);
        *(v1028 - 7) = v1067;
        *(v1028 - 3) = v1068;
        v1026 = __ROR4__(v1067, 8);
        v1030 = __ROR4__(v1068, 8);
        v1031 = v1035;
        v1032 = v1036;
        v1028 += 8;
        --v1033;
        v1029 = (unsigned __int8 *)v1524;
      }
      while ( v1033 );
      v1010 = v1435;
      v4 = (const WCHAR *)v1475;
      v704 = (_OWORD *)Size;
      v823 = v1444;
      v822 = (char *)v1446;
      v1009 = (DirectUI *)v1448;
    }
    for ( ii = 0LL; ii < v1442; ++ii )
      v1010 ^= *((_BYTE *)v1009 + ii);
    Size = (SIZE_T)v822;
    v1523 = v1451;
    v1070 = v1443;
    if ( v1010 != *(_QWORD *)((char *)v1520 + v1442) )
    {
      DirectUI::HFree(v1009, v1443);
      v1071 = v1519;
LABEL_1252:
      if ( v1071 )
      {
        v1093 = GetProcessHeap();
        HeapFree(v1093, 0, v1071);
      }
      v23 = -805306367;
      LODWORD(v1440) = -805306367;
      v1448 = 0LL;
      goto LABEL_1065;
    }
    LODWORD(v1441) = 0;
    v1519 = v1009;
    if ( (unsigned int)v1442 < 4 )
      goto LABEL_1210;
    LODWORD(v1440) = *(_DWORD *)v1009;
    v1072 = RtlULongLongAdd((unsigned __int64)v1009, 4LL, (__int64 *)&v1519);
    v1448 = v1073;
    v1443 = v1074;
    v1451 = (DirectUI *)v1523;
    v822 = (char *)Size;
    if ( v1072 < 0 )
      goto LABEL_1250;
    v1072 = RtlUIntAdd(0, 4, (int *)&v1441);
    v1448 = v1076;
    v1443 = v1075;
    v1451 = (DirectUI *)v1523;
    if ( v1072 < 0 )
      goto LABEL_1250;
    if ( (unsigned int)(v1442 - v1441) < 4 )
    {
      v1072 = -1073741762;
      v1448 = v1076;
      v1443 = v1075;
      v1451 = (DirectUI *)v1523;
      goto LABEL_1250;
    }
    v1434 = *(_DWORD *)v1519;
    v1072 = RtlULongLongAdd((unsigned __int64)v1519, 4LL, (__int64 *)&v1519);
    v1448 = v1077;
    v1443 = v1078;
    v1451 = (DirectUI *)v1523;
    if ( v1072 < 0 )
      goto LABEL_1250;
    v1072 = RtlUIntAdd(v1441, 4, (int *)&v1441);
    v1448 = v1080;
    v1443 = v1079;
    v1451 = (DirectUI *)v1523;
    if ( v1072 < 0 )
      goto LABEL_1250;
    if ( (int)v1442 - (int)v1441 < v1434 )
    {
      v1072 = -1073741762;
      v1448 = v1080;
      v1443 = v1079;
      v1451 = (DirectUI *)v1523;
      goto LABEL_1250;
    }
    v1072 = RtlUIntAdd(v1441, v1434, (int *)&v1441);
    v1448 = (SIZE_T)v1009;
    v1443 = v1070;
    v1451 = (DirectUI *)v1523;
    v822 = (char *)Size;
    if ( v1072 < 0 )
      goto LABEL_1250;
    if ( (char *)v1009 + (unsigned int)v1442 < (char *)v1519 + v1434
      || (unsigned int)v1442 + v1009 - (DirectUI *)v1519 - (unsigned __int64)v1434 >= 8 )
    {
      v1451 = (DirectUI *)v1523;
LABEL_1210:
      v1443 = v1070;
      v1448 = (SIZE_T)v1009;
      v1072 = -1073741762;
      v822 = (char *)Size;
LABEL_1250:
      v23 = v1072 | 0x10000000;
      goto LABEL_1104;
    }
    v1520 = 0LL;
    v1072 = 0;
    LODWORD(v1441) = 0;
    v1448 = (SIZE_T)v1009;
    v1443 = v1070;
    v1451 = (DirectUI *)v1523;
    v822 = (char *)Size;
    v1446 = Size;
    if ( v1519 )
    {
      v1442 = (SIZE_T)v1519;
      v1072 = RtlULongLongAdd((unsigned __int64)v1519, v1434, (__int64 *)&v1453);
      v1448 = v1082;
      v1443 = v1081;
      v1451 = (DirectUI *)v1523;
      v1446 = (size_t)v822;
      if ( v1072 < 0 )
        goto LABEL_1249;
      v1448 = v1082;
      v1443 = v1081;
      v1451 = (DirectUI *)v1523;
      v1446 = (size_t)v822;
      v1083 = v1442;
      if ( v1442 < (unsigned __int64)v1453 )
      {
        v1448 = v1082;
        v1084 = v1081;
        v1443 = v1081;
        v1085 = v1523;
        v1451 = (DirectUI *)v1523;
        v1446 = (size_t)v822;
        while ( 1 )
        {
          v1523 = v1085;
          v1461 = v1084;
          v1072 = RtlULongLongAdd(v1083, 4LL, (__int64 *)&v1454);
          if ( v1072 < 0 )
            goto LABEL_1249;
          if ( v1454 > v1453 )
            goto LABEL_1234;
          v1072 = RtlUIntAdd(4u, *v1086, (int *)&v1436);
          if ( v1072 < 0 )
            goto LABEL_1250;
          v1072 = RtlULongLongAdd(v1442, (unsigned int)v1436, (__int64 *)&v1452);
          v1448 = v1087;
          v1443 = v1088;
          v1451 = (DirectUI *)v1085;
          v1446 = (size_t)v822;
          if ( v1072 < 0 )
            goto LABEL_1245;
          v1083 = v1452;
          v1442 = v1452;
          v1089 = v1453;
          v1448 = v1087;
          v1451 = (DirectUI *)v1085;
          if ( v1452 > (unsigned __int64)v1453 )
          {
            v1072 = -1073741811;
            v1443 = v1461;
            goto LABEL_1250;
          }
          LODWORD(v1441) = v1441 + 1;
          v1084 = v1461;
          v1443 = v1461;
          v1446 = (size_t)v822;
          if ( v1452 >= (unsigned __int64)v1453 )
          {
            v1448 = v1087;
            v1443 = v1461;
            v1451 = (DirectUI *)v1523;
            v1446 = (size_t)v822;
            goto LABEL_1236;
          }
        }
      }
      v1089 = v1453;
LABEL_1236:
      if ( (LPVOID)v1083 != v1089 )
      {
LABEL_1234:
        v1072 = -1073741811;
        goto LABEL_1250;
      }
    }
    v1090 = v1434;
    if ( v1434 )
    {
      v1091 = GetProcessHeap();
      v1092 = HeapAlloc(v1091, 8u, v1434);
      v1520 = v1092;
      v1072 = 0;
      if ( !v1092 )
      {
        v1072 = -1073741801;
        goto LABEL_1250;
      }
      v1090 = v1434;
    }
    else
    {
      v1092 = v1520;
    }
    if ( v1519 )
      memcpy_0(v1092, v1519, v1090);
    v1498[1] = v1520;
    LODWORD(v1498[0]) = v1441;
LABEL_1245:
    if ( v1072 >= 0 )
    {
      v822 = (char *)v1446;
      if ( (_DWORD)v1440 != LODWORD(v1498[0]) )
        v1072 = -1073741762;
      goto LABEL_1250;
    }
LABEL_1249:
    v822 = (char *)v1446;
    goto LABEL_1250;
  }
  v930 = (v1471 + 7) & 0xFFFFFFF8;
  if ( v930 < v1471 )
  {
    v23 = -1073741675;
LABEL_1104:
    LODWORD(v1440) = v23;
    goto LABEL_1065;
  }
  v1472[0] = (v1471 + 7) & 0xFFFFFFF8;
  v23 = RtlUIntAdd(v930, v927, (int *)v1472);
  LODWORD(v1440) = v23;
  if ( v23 < 0 )
    goto LABEL_1065;
  if ( !v1497[1] || LODWORD(v1497[0]) <= 1 )
  {
    v23 = -1073741811;
    goto LABEL_1104;
  }
  v1446 = v1497[1];
  v23 = RtlULongLongAdd(v1497[1], 4LL, (__int64 *)&v1446);
  LODWORD(v1440) = v23;
  if ( v23 >= 0 )
  {
    v23 = RtlULongLongAdd(v1446, v931, (__int64 *)&v1446);
    LODWORD(v1440) = v23;
    if ( v23 >= 0 )
    {
      v1434 = *(_DWORD *)v1446;
      v23 = RtlULongLongAdd(v1446, 4LL, (__int64 *)&v1446);
      LODWORD(v1440) = v23;
      if ( v23 >= 0 )
      {
        if ( LODWORD(v1497[0]) > 2 )
        {
          v954 = (_DWORD *)v1497[1];
          Size = v1497[1];
          v1451 = v932;
          v1446 = (size_t)v822;
          while ( 1 )
          {
            LODWORD(v1436) = *v954;
            v23 = RtlULongLongAdd((unsigned __int64)v954, 4LL, (__int64 *)&Size);
            LODWORD(v1440) = v23;
            if ( v23 < 0 )
              break;
            v23 = RtlULongLongAdd(Size, (unsigned int)v1436, (__int64 *)&Size);
            LODWORD(v1440) = v23;
            if ( v23 < 0 )
              break;
            v954 = (_DWORD *)Size;
            if ( (unsigned int)(v955 + 1) >= 2 )
            {
              v23 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
              LODWORD(v1440) = v23;
              if ( v23 < 0 )
                break;
              LODWORD(v1436) = 4;
              v23 = RtlUIntAdd(4u, v956, (int *)&v1436);
              LODWORD(v1440) = v23;
              v958 = 0;
              if ( v23 < 0 )
                goto LABEL_1106;
              v23 = RtlUIntAdd(v1436, v957, (int *)&v1436);
              LODWORD(v1440) = v23;
              v958 = 0;
              if ( v23 < 0 )
                goto LABEL_1106;
              v23 = RtlUIntAdd(v1436, v1434, (int *)&v1436);
              LODWORD(v1440) = v23;
              v958 = 0;
              if ( v23 < 0 )
                goto LABEL_1106;
              v23 = RtlUIntAdd(v1436, v959, (int *)&v1436);
              LODWORD(v1440) = v23;
              v958 = 0;
              if ( v23 < 0 )
                goto LABEL_1106;
              v23 = RtlUIntAdd(v1436, v960, (int *)&v1436);
              LODWORD(v1440) = v23;
              v958 = 0;
              if ( v23 < 0 )
                goto LABEL_1106;
              v958 = v1436;
              v1434 = v1436;
              if ( (unsigned int)v1436 <= 0x400000 )
                goto LABEL_1107;
              v23 = -2147418113;
              goto LABEL_1104;
            }
          }
        }
        else
        {
          v23 = -1073741811;
          LODWORD(v1440) = -1073741811;
        }
      }
    }
  }
LABEL_1065:
  if ( v822 )
  {
LABEL_1066:
    v933 = GetProcessHeap();
    HeapFree(v933, 0, v822);
  }
  if ( v704 )
  {
    v934 = (void *)*((_QWORD *)v704 + 1);
    if ( v934 )
    {
      v935 = GetProcessHeap();
      HeapFree(v935, 0, v934);
      *((_QWORD *)v704 + 1) = 0LL;
    }
    v936 = (void *)*((_QWORD *)v704 + 3);
    if ( v936 )
    {
      v937 = GetProcessHeap();
      HeapFree(v937, 0, v936);
      *((_QWORD *)v704 + 3) = 0LL;
    }
    v938 = (void *)*((_QWORD *)v704 + 5);
    if ( v938 )
    {
      v939 = GetProcessHeap();
      HeapFree(v939, 0, v938);
      *((_QWORD *)v704 + 5) = 0LL;
    }
    v940 = GetProcessHeap();
    HeapFree(v940, 0, v704);
  }
  v941 = v1451;
  if ( v1451 )
  {
    v942 = GetProcessHeap();
    HeapFree(v942, 0, v941);
  }
  if ( v823 )
  {
    v943 = GetProcessHeap();
    HeapFree(v943, 0, v823);
  }
  v944 = v1443;
  if ( v1443 )
  {
    v945 = (void *)*((_QWORD *)v1443 + 1);
    if ( v945 )
    {
      v946 = GetProcessHeap();
      HeapFree(v946, 0, v945);
      v944[1] = 0LL;
    }
    v947 = (void *)v944[3];
    if ( v947 )
    {
      v948 = GetProcessHeap();
      HeapFree(v948, 0, v947);
      v944[3] = 0LL;
    }
    v949 = (void *)v944[5];
    if ( v949 )
    {
      v950 = GetProcessHeap();
      HeapFree(v950, 0, v949);
      v944[5] = 0LL;
    }
    v951 = GetProcessHeap();
    HeapFree(v951, 0, v944);
  }
  v952 = (void *)v1448;
  if ( v1448 )
  {
    v953 = GetProcessHeap();
    HeapFree(v953, 0, v952);
  }
  if ( v23 >= 0 )
  {
    if ( !LODWORD(v1498[0]) )
    {
LABEL_1091:
      v23 = -1073425151;
      goto LABEL_869;
    }
    if ( !v1498[1] )
    {
LABEL_1258:
      v23 = -1073741811;
      goto LABEL_869;
    }
    v1094 = v1498[1];
    v1446 = (size_t)v1498[1];
    v23 = RtlULongLongAdd((unsigned __int64)v1498[1], 4LL, (__int64 *)&v1446);
    LODWORD(v1440) = v23;
    if ( v23 < 0 )
      goto LABEL_870;
    v1096 = (int *)v1446;
    if ( !*v1094 )
      v1096 = 0LL;
    if ( *v1094 == (_DWORD)v1095 )
    {
      v23 = *v1096;
      LODWORD(v1440) = v23;
      if ( v23 == -805306333 )
      {
        v1097 = -2147024774;
      }
      else
      {
        v1097 = v23;
        if ( v23 != -2147024774 && v23 < 0 )
          goto LABEL_870;
      }
      if ( LODWORD(v1498[0]) != 6 )
        goto LABEL_1091;
      if ( !v1498[1] )
        goto LABEL_1258;
      v1446 = (size_t)v1498[1];
      v23 = RtlULongLongAdd((unsigned __int64)v1498[1], v1095, (__int64 *)&v1446);
      LODWORD(v1440) = v23;
      if ( v23 < 0 )
        goto LABEL_870;
      v23 = RtlULongLongAdd(v1446, v1098, (__int64 *)&v1446);
      LODWORD(v1440) = v23;
      if ( v23 < 0 )
        goto LABEL_870;
      v23 = RtlULongLongAdd(v1446, v1099, (__int64 *)&v1446);
      LODWORD(v1440) = v23;
      if ( v23 < 0 )
        goto LABEL_870;
      v1102 = (size_t *)v1446;
      if ( !v1100 )
        v1102 = 0LL;
      if ( v1100 == 8 )
      {
        v1446 = *v1102;
        if ( v1498[1] )
        {
          v1103 = v1498[1];
          Size = (SIZE_T)v1498[1];
          while ( 1 )
          {
            v23 = RtlULongLongAdd((unsigned __int64)v1103, v1101, (__int64 *)&Size);
            LODWORD(v1440) = v23;
            if ( v23 < 0 )
              goto LABEL_870;
            v23 = RtlULongLongAdd(Size, v1104, (__int64 *)&Size);
            LODWORD(v1440) = v23;
            if ( v23 < 0 )
              goto LABEL_870;
            v1103 = (LPVOID)Size;
            if ( (unsigned int)(v1105 + 1) >= 2 )
            {
              v23 = RtlULongLongAdd(Size, v1101, (__int64 *)&Size);
              LODWORD(v1440) = v23;
              if ( v23 < 0 )
                goto LABEL_870;
              v1108 = (_DWORD *)Size;
              if ( !v1106 )
                v1108 = 0LL;
              if ( v1106 != (_DWORD)v1107 )
                goto LABEL_868;
              LODWORD(v1441) = *v1108;
              if ( !v1498[1] )
                goto LABEL_1258;
              v1109 = v1498[1];
              Size = (SIZE_T)v1498[1];
              while ( 1 )
              {
                v23 = RtlULongLongAdd((unsigned __int64)v1109, v1107, (__int64 *)&Size);
                LODWORD(v1440) = v23;
                if ( v23 < 0 )
                  goto LABEL_870;
                v23 = RtlULongLongAdd(Size, v1110, (__int64 *)&Size);
                LODWORD(v1440) = v23;
                if ( v23 < 0 )
                  goto LABEL_870;
                v1109 = (LPVOID)Size;
                if ( (unsigned int)(v1111 + 1) >= 3 )
                {
                  v23 = RtlULongLongAdd(Size, v1107, (__int64 *)&Size);
                  LODWORD(v1440) = v23;
                  if ( v23 >= 0 )
                  {
                    v1112 = (unsigned int *)v1498[1];
                    Size = (SIZE_T)v1498[1];
                    while ( 1 )
                    {
                      v1113 = *v1112;
                      v23 = RtlULongLongAdd((unsigned __int64)v1112, 4LL, (__int64 *)&Size);
                      LODWORD(v1440) = v23;
                      if ( v23 < 0 )
                        break;
                      v23 = RtlULongLongAdd(Size, v1113, (__int64 *)&Size);
                      LODWORD(v1440) = v23;
                      if ( v23 < 0 )
                        break;
                      v1112 = (unsigned int *)Size;
                      if ( (unsigned int)(v1114 + 1) >= 4 )
                      {
                        v23 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                        LODWORD(v1440) = v23;
                        if ( v23 < 0 )
                          goto LABEL_870;
                        v1116 = (unsigned int *)Size;
                        if ( !v1115 )
                          v1116 = 0LL;
                        if ( v1115 == 4 )
                        {
                          v1117 = (unsigned int *)v1498[1];
                          Size = (SIZE_T)v1498[1];
                          v1118 = *v1116;
                          do
                          {
                            v1119 = *v1117;
                            v23 = RtlULongLongAdd((unsigned __int64)v1117, 4LL, (__int64 *)&Size);
                            LODWORD(v1440) = v23;
                            if ( v23 < 0 )
                            {
                              LODWORD(v704) = 0;
                              goto LABEL_1319;
                            }
                            v23 = RtlULongLongAdd(Size, v1119, (__int64 *)&Size);
                            LODWORD(v1440) = v23;
                            LODWORD(v704) = 0;
                            if ( v23 < 0 )
                              goto LABEL_1308;
                            v1117 = (unsigned int *)Size;
                          }
                          while ( (unsigned int)(v1120 + 1) < 5 );
                          v1121 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                          v23 = v1121;
                          LODWORD(v1440) = v1121;
                          if ( v1121 < 0 )
                          {
                            LODWORD(v1440) = v1121;
                            goto LABEL_1308;
                          }
                          v1125 = (_DWORD *)Size;
                          if ( !v1122 )
                            v1125 = 0LL;
                          if ( v1122 != 4 )
                          {
                            v23 = -1073741789;
LABEL_1307:
                            LODWORD(v1440) = v23;
                            goto LABEL_1308;
                          }
                          if ( v1521 != v1446 )
                          {
                            v23 = -1073425151;
                            goto LABEL_1307;
                          }
                          LODWORD(v704) = *v1125;
                          LODWORD(v1438) = v1441;
                          if ( v1118 > 4 || (unsigned int)v1123 > 4 )
                          {
                            v23 = -2147024774;
                            LODWORD(v1440) = -2147024774;
                            v702 = lpMem;
                          }
                          else
                          {
                            memcpy_0(v1455, v1124, v1123);
                            v702 = lpMem;
                            if ( v1097 )
                            {
                              v23 = v1097;
                              LODWORD(v1440) = v1097;
                            }
                          }
                          goto LABEL_872;
                        }
                        goto LABEL_868;
                      }
                    }
                  }
                  goto LABEL_870;
                }
              }
            }
          }
        }
        goto LABEL_1258;
      }
    }
LABEL_868:
    v23 = -1073741789;
LABEL_869:
    LODWORD(v1440) = v23;
    goto LABEL_870;
  }
  LODWORD(v704) = pcchLength;
LABEL_1319:
  v702 = lpMem;
LABEL_872:
  v1497[0] = 0LL;
  v750 = (void *)v1497[1];
  if ( v1497[1] )
  {
    v751 = GetProcessHeap();
    HeapFree(v751, 0, v750);
    LODWORD(v750) = 0;
    v1497[1] = 0LL;
  }
  HIDWORD(v1498[0]) = (_DWORD)v750;
  LODWORD(v1498[0]) = (_DWORD)v750;
  v752 = v1498[1];
  if ( v1498[1] )
  {
    v753 = GetProcessHeap();
    HeapFree(v753, 0, v752);
    v1498[1] = 0LL;
  }
  if ( v702 )
  {
    v754 = GetProcessHeap();
    HeapFree(v754, 0, v702);
  }
  v755 = (void *)v1449;
  if ( v1449 )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
  }
  v757 = 0LL;
  if ( v23 < 0 )
  {
    v20 = v1462;
LABEL_1632:
    v1420 = v1458;
    goto LABEL_1633;
  }
  if ( (_DWORD)v704 )
  {
    v758 = 0LL;
    *(_QWORD *)&v1500[1] = 0LL;
    *(_OWORD *)v1501 = 0LL;
    v759 = GetProcessHeap();
    v760 = HeapAlloc(v759, 8u, 0xA0uLL);
    v761 = v760;
    if ( !v760 )
    {
LABEL_900:
      v1500[0] = 0;
      v1499 = 0;
      v783 = *(void **)&v1500[1];
      if ( *(_QWORD *)&v1500[1] )
      {
        v784 = GetProcessHeap();
        HeapFree(v784, 0, v783);
        *(_QWORD *)&v1500[1] = 0LL;
      }
      v1501[0] = 0LL;
      v785 = v1501[1];
      if ( v1501[1] )
      {
        v786 = GetProcessHeap();
        HeapFree(v786, 0, v785);
        v1501[1] = 0LL;
      }
      if ( v758 )
      {
        v787 = GetProcessHeap();
        HeapFree(v787, 0, v758);
      }
      if ( v757 )
      {
        v788 = GetProcessHeap();
        HeapFree(v788, 0, v757);
      }
      goto LABEL_1630;
    }
    *v760 = xmmword_180755AC0[0];
    v760[1] = xmmword_180755AC0[1];
    v760[2] = xmmword_180755AC0[2];
    v760[3] = xmmword_180755AC0[3];
    v760[4] = xmmword_180755AC0[4];
    v760[5] = xmmword_180755AC0[5];
    v760[6] = xmmword_180755AC0[6];
    v760[7] = xmmword_180755AC0[7];
    v760[8] = xmmword_180755AC0[8];
    v760[9] = xmmword_180755AC0[9];
    v1456 = v760;
    v762 = GetProcessHeap();
    v763 = HeapAlloc(v762, 8u, 8uLL);
    v764 = v763;
    if ( !v763 )
      goto LABEL_899;
    *v763 = qword_180755A10;
    v757 = v763;
    v1449 = (SIZE_T)v763;
    lpMem = (LPVOID)__rdtsc();
    LODWORD(v1441) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&pcchLength) < 0
      || (int)RtlUIntAdd(0, pcchLength, (int *)&v1441) < 0
      || (int)RtlUIntAdd(v765, 160, (int *)&pcchLength) < 0
      || (v766 = RtlUIntAdd(v1441, pcchLength, (int *)&v1441), (v769 | v766) < 0)
      || (int)RtlUIntAdd(v768, v767 + 8, (int *)&pcchLength) < 0
      || (v770 = RtlUIntAdd(v1441, pcchLength, (int *)&v1441), (v773 | v770) < 0)
      || (int)RtlUIntAdd(v772, v771 + 8, (int *)&pcchLength) < 0
      || (v774 = RtlUIntAdd(v1441, pcchLength, (int *)&v1441), (v775 | v774) < 0) )
    {
LABEL_899:
      v758 = v761;
      goto LABEL_900;
    }
    v1500[0] = v1441;
    v776 = v1441;
    v777 = GetProcessHeap();
    v778 = HeapAlloc(v777, 8u, v776);
    if ( !v778 )
      goto LABEL_898;
    *(_QWORD *)&v1500[1] = v778;
    v1499 = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v778, 4LL, (__int64 *)&v1522) < 0
      || v779 + 2 > (unsigned int *)((char *)v779 + (unsigned int)v1500[0]) )
    {
      goto LABEL_898;
    }
    *v779 = v780;
    *v1522 = v780;
    v781 = ++v1499;
    if ( *(_QWORD *)&v1500[1] )
    {
      v1126 = *(int **)&v1500[1];
      v1521 = *(_QWORD *)&v1500[1];
      if ( v781 )
      {
        while ( (int)RtlUIntAdd(4u, *v1126, (int *)&v1441) >= 0
             && (int)RtlULongLongAdd(v1127, (unsigned int)v1441, (__int64 *)&v1521) >= 0 )
        {
          v1126 = (int *)v1521;
          if ( v1128 + 1 >= v1129 )
            goto LABEL_1324;
        }
        goto LABEL_898;
      }
LABEL_1324:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1126, 4LL, (__int64 *)&v1522) < 0
        || (unsigned __int64)(v1130 + 41) > *(_QWORD *)&v1500[1] + (unsigned __int64)(unsigned int)v1500[0] )
      {
        goto LABEL_898;
      }
      *v1130 = 160;
      v1131 = v1522;
      *(_OWORD *)v1522 = *v761;
      *((_OWORD *)v1131 + 1) = v761[1];
      *((_OWORD *)v1131 + 2) = v761[2];
      *((_OWORD *)v1131 + 3) = v761[3];
      *((_OWORD *)v1131 + 4) = v761[4];
      *((_OWORD *)v1131 + 5) = v761[5];
      *((_OWORD *)v1131 + 6) = v761[6];
      v1132 = v782 + 124;
      *(_OWORD *)((char *)v1131 + v1132 - 16) = v761[7];
      *(_OWORD *)((char *)v1131 + v1132) = *(_OWORD *)((char *)v761 + v1132);
      *(_OWORD *)((char *)v1131 + v1132 + 16) = *(_OWORD *)((char *)v761 + v1132 + 16);
    }
    else if ( (int)RtlUIntAdd(v780, 160, (int *)&v1441) < 0 || (int)RtlUIntAdd(v1500[0], v1441, v1500) < 0 )
    {
      goto LABEL_898;
    }
    v1133 = ++v1499;
    if ( *(_QWORD *)&v1500[1] )
    {
      v1135 = *(int **)&v1500[1];
      v1521 = *(_QWORD *)&v1500[1];
      if ( v1133 )
      {
        while ( (int)RtlUIntAdd(4u, *v1135, (int *)&v1441) >= 0
             && (int)RtlULongLongAdd(v1136, (unsigned int)v1441, (__int64 *)&v1521) >= 0 )
        {
          v1135 = (int *)v1521;
          if ( v1138 + 1 >= v1137 )
            goto LABEL_1335;
        }
        goto LABEL_898;
      }
LABEL_1335:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1135, 4LL, (__int64 *)&v1522) < 0
        || (unsigned __int64)(v1139 + 3) > *(_QWORD *)&v1500[1] + (unsigned __int64)(unsigned int)v1500[0] )
      {
        goto LABEL_898;
      }
      *v1139 = 8;
      *(_QWORD *)v1522 = *v764;
      v1134 = 4;
    }
    else if ( (int)RtlUIntAdd(v782, 8, (int *)&v1441) < 0 || (int)RtlUIntAdd(v1500[0], v1441, v1500) < 0 )
    {
      goto LABEL_898;
    }
    v1140 = ++v1499;
    if ( *(_QWORD *)&v1500[1] )
    {
      v1142 = *(int **)&v1500[1];
      v1521 = *(_QWORD *)&v1500[1];
      if ( v1140 )
      {
        while ( (int)RtlUIntAdd(4u, *v1142, (int *)&v1441) >= 0
             && (int)RtlULongLongAdd(v1143, (unsigned int)v1441, (__int64 *)&v1521) >= 0 )
        {
          v1142 = (int *)v1521;
          if ( v1145 + 1 >= v1144 )
            goto LABEL_1346;
        }
        goto LABEL_898;
      }
LABEL_1346:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1142, 4LL, (__int64 *)&v1522) < 0
        || (unsigned __int64)(v1146 + 3) > *(_QWORD *)&v1500[1] + (unsigned __int64)(unsigned int)v1500[0] )
      {
        goto LABEL_898;
      }
      *v1146 = 8;
      *(_QWORD *)v1522 = lpMem;
      v1141 = 4;
    }
    else if ( (int)RtlUIntAdd(v1134, 8, (int *)&v1441) < 0 || (int)RtlUIntAdd(v1500[0], v1441, v1500) < 0 )
    {
      goto LABEL_898;
    }
    ++v1499;
    if ( (int)RtlUIntAdd(v1141, v1141, (int *)&v1441) >= 0
      && (int)RtlUIntAdd(v1147, 8, (int *)&pcchLength) >= 0
      && (int)RtlUIntAdd(v1148, pcchLength, (int *)&v1441) >= 0 )
    {
      lpMem = 0LL;
      LODWORD(pcchLength) = 0;
      v1149 = 0LL;
      v1521 = 0LL;
      v1446 = 0LL;
      v1434 = 0;
      v1150 = 0LL;
      Size = 0LL;
      v1451 = 0LL;
      v1444 = 0LL;
      v1443 = (LPVOID)__rdtsc();
      v1476 = 8;
      v1152 = RtlUIntAdd(8u, v1500[0], (int *)&v1476);
      if ( v1152 >= 0 )
      {
        v1153 = (v1476 + 7) & 0xFFFFFFF8;
        if ( v1153 < v1476 )
          goto LABEL_1445;
        v1476 = (v1476 + 7) & 0xFFFFFFF8;
        v1154 = v1153;
        v1155 = GetProcessHeap();
        v1156 = HeapAlloc(v1155, 8u, v1154);
        v1448 = (SIZE_T)v1156;
        if ( !v1156 )
          goto LABEL_1445;
        v1519 = v1156;
        *v1156 = v1499;
        v1152 = RtlULongLongAdd((unsigned __int64)v1156, 4LL, (__int64 *)&v1519);
        if ( v1152 < 0
          || (v1158 = v1519,
              *(_DWORD *)v1519 = v1500[0],
              v1152 = RtlULongLongAdd((unsigned __int64)v1158, v1157, (__int64 *)&v1519),
              v1152 < 0) )
        {
          v1160 = GetProcessHeap();
          HeapFree(v1160, 0, (LPVOID)v1448);
          v1151 = 0;
        }
        else
        {
          *(_QWORD *)(v1476 + v1159 - 8) = v1443;
          memcpy_0(v1519, *(const void **)&v1500[1], (unsigned int)v1500[0]);
          lpMem = (LPVOID)v1448;
          v1151 = v1476;
          LODWORD(pcchLength) = v1476;
        }
      }
      v1161 = v1152 | 0x10000000;
      if ( v1161 < 0 )
      {
LABEL_1416:
        v1236 = lpMem;
        goto LABEL_1417;
      }
      v1443 = 0LL;
      v1162 = (unsigned __int8 *)lpMem;
      if ( lpMem )
      {
        if ( !v1151
          || (v1448 = v1151 + 8LL, v1163 = DirectUI::HAlloc((DirectUI *)v1448), v1519 = v1163, v1164 = 0, !v1163) )
        {
          v1161 = -805306367;
          v1236 = lpMem;
          goto LABEL_1418;
        }
        v1165 = 0;
        v1435 = 0;
        v1166 = 0LL;
        if ( (_DWORD)pcchLength )
        {
          do
            v1165 ^= v1162[v1166++];
          while ( v1166 < (unsigned int)pcchLength );
          v1435 = v1165;
        }
        v1520 = (void *)0xC81ECB17B1B54A58LL;
        v1167 = v1162;
        v1168 = v1163;
        v1442 = (SIZE_T)v1163;
        LODWORD(v1436) = -1;
        v1169 = 0;
        LODWORD(dwBytes) = 0;
        LODWORD(v1454) = 0;
        v1170 = pcchLength & 7;
        if ( (pcchLength & 7) != 0 )
        {
          v1171 = 0;
          LODWORD(v1436) = 0;
          v1172 = 56;
          do
          {
            v1173 = *v1167++;
            if ( v1171 >= 4 )
              v1169 |= v1173 << v1172;
            else
              v1164 |= v1173 << (v1172 - 32);
            LODWORD(dwBytes) = v1169;
            LODWORD(v1454) = v1164;
            v1171 = v1436 + 1;
            LODWORD(v1436) = v1171;
            v1172 -= 8;
          }
          while ( (int)v1171 < (int)v1170 );
          v1164 ^= 0xB17A307A;
          v1174 = v1169 ^ 0x42F6B18D;
          LODWORD(v1436) = v1174;
          v1175 = v1164;
          lpMem = v1162;
          v1168 = (_BYTE *)v1442;
          v1176 = 0;
          do
          {
            v1442 = (SIZE_T)(v1168 + 1);
            if ( v1176 >= 4 )
            {
              v1174 = __ROL4__(v1174, 8);
              v1177 = v1174;
            }
            else
            {
              v1175 = __ROL4__(v1175, 8);
              v1177 = v1175;
            }
            *v1168 = v1177;
            ++v1176;
            v1168 = (_BYTE *)v1442;
          }
          while ( (int)v1176 < (int)v1170 );
          if ( v1170 <= 4 )
          {
            v1178 = 0;
            if ( v1170 < 4 )
              v1164 = v1164 >> (8 * (4 - v1170)) << (8 * (4 - v1170));
          }
          else
          {
            v1178 = (unsigned int)v1436 >> (8 * (8 - v1170)) << (8 * (8 - v1170));
          }
        }
        else
        {
          v1178 = v1436;
        }
        v1179 = pcchLength;
        if ( (unsigned __int64)(unsigned int)pcchLength >> 3 )
        {
          v1180 = HIDWORD(v1520);
          LODWORD(v1436) = WORD1(v1520);
          v1181 = WORD2(v1520);
          LODWORD(v1452) = HIWORD(v1520);
          v1182 = v1168 + 7;
          v1183 = v1167 + 2;
          v1184 = (unsigned __int64)(unsigned int)pcchLength >> 3;
          v1185 = dwBytes;
          v1186 = (int)v1454;
          do
          {
            v1187 = v1183[1] | ((*v1183 | ((*(v1183 - 1) | (*(v1183 - 2) << 8)) << 8)) << 8);
            v1188 = v1183[5] | ((v1183[4] | ((v1183[3] | (v1183[2] << 8)) << 8)) << 8);
            v1189 = v1188 ^ v1178;
            v1442 = (SIZE_T)(v1183 + 8);
            v1190 = v1180 ^ (v1189 - 19032) ^ v1187 ^ v1164;
            v1191 = (v1436 * __ROR4__(v1180 ^ v1190, 15) + __ROR4__(v1190, 7)) ^ v1189;
            v1192 = (v1181 * __ROR4__(v1191 - 1313519016, 9) - __ROR4__(v1191, 10)) ^ v1190;
            v1193 = (v1452 * __ROL4__(v1181 ^ v1192, 4) + __ROL4__(v1192, 5)) ^ v1191;
            v1194 = (v1180 - (v1193 ^ 0xB1B54A58)) ^ v1192;
            v1195 = (WORD1(v1520) * (v1194 - 19032) - (v1194 >> 6)) ^ v1193;
            v1196 = (19032 * (v1181 ^ __ROR4__(v1195, 15))) ^ v1194;
            v1197 = (v1181 * (HIWORD(v1520) + __ROR4__(~v1196, 3))) ^ v1195;
            v1198 = (v1197 - 19032 - v1180) ^ v1196;
            v1199 = (WORD1(v1520) * (HIWORD(v1520) ^ v1198)) ^ __ROR4__(v1198, 10) ^ v1197;
            v1200 = (v1181 * __ROL4__(v1199 ^ 0x4A58, 6)) ^ __ROR4__(v1199, 3) ^ v1198;
            v1201 = (19032 * (__ROR4__(v1200, 15) - HIWORD(v1520))) ^ v1199;
            v1202 = (v1201 >> 15) ^ (19032 * __ROL4__(v1201 - v1181, 3)) ^ (v1201 >> 1) ^ (19032
                                                                                         * (HIWORD(v1520) ^ v1201)) ^ v1200;
            v1203 = (WORD1(v1520) * (v1202 - v1181) - (v1202 >> 13)) ^ v1201;
            v1204 = (__ROR4__(-1313519016 - v1203, 9) * v1181) ^ __ROR4__(v1203, 11) ^ v1202;
            v1205 = (v1204 - HIWORD(v1520) + 1313519016) ^ v1203;
            v1206 = (19032 * (WORD1(v1520) ^ v1205) - __ROR4__(v1205, 7)) ^ v1204;
            v1207 = (WORD1(v1520) * __ROL4__(HIWORD(v1520) ^ v1206, 4) - __ROR4__(v1206, 16)) ^ v1205;
            v1208 = (__ROR4__(-1313519016 - v1207, 10) * v1181 + __ROR4__(v1207, 4)) ^ v1206;
            v1209 = (__ROR4__(v1208 + 1313519016, 4) * HIWORD(v1520)) ^ __ROR4__(v1208, 9) ^ v1207;
            v1180 = HIDWORD(v1520);
            v1210 = (19032 * __ROL4__(HIDWORD(v1520) ^ v1209, 8) - __ROL4__(v1209, 2)) ^ v1208;
            v1211 = (v1436 * __ROR4__(HIDWORD(v1520) - v1210, 11) - __ROR4__(v1210, 12)) ^ v1209;
            v1212 = (v1211 >> 8) ^ (v1181 * (WORD1(v1520) ^ v1211)) ^ v1210;
            v1213 = HIDWORD(v1520) ^ v1212 ^ 0xB1B54A58;
            v1214 = v1186 ^ v1212;
            v1215 = v1185 ^ v1213 ^ v1211;
            *(v1182 - 4) = v1214;
            v1216 = __ROR4__(v1214, 8);
            *v1182 = v1215;
            v1217 = __ROR4__(v1215, 8);
            *(v1182 - 5) = v1216;
            v1218 = __ROR4__(v1216, 8);
            *(v1182 - 1) = v1217;
            v1219 = __ROR4__(v1217, 8);
            *(v1182 - 6) = v1218;
            v1220 = __ROR4__(v1218, 8);
            *(v1182 - 2) = v1219;
            v1221 = __ROR4__(v1219, 8);
            *(v1182 - 7) = v1220;
            *(v1182 - 3) = v1221;
            v1164 = __ROR4__(v1220, 8);
            v1178 = __ROR4__(v1221, 8);
            v1186 = v1187;
            v1185 = v1188;
            v1182 += 8;
            --v1184;
            v1183 = (unsigned __int8 *)v1442;
          }
          while ( v1184 );
          v1165 = v1435;
          v4 = (const WCHAR *)v1475;
          v23 = v1440;
          v1149 = (unsigned int *)v1521;
          v1150 = (_DWORD *)v1521;
          v1179 = pcchLength;
        }
        v1222 = v1519;
        *(_QWORD *)((char *)v1519 + v1179) = v1165;
        v1489[2] = (HMODULE)(v1179 + 8LL);
        v1489[3] = (HMODULE)8;
        phModule[1] = (HMODULE)160;
        v1223 = GetProcessHeap();
        v1224 = HeapAlloc(v1223, 8u, 0x30uLL);
        if ( v1224 )
        {
          *(_DWORD *)v1224 = v1448;
          v1226 = GetProcessHeap();
          v1227 = HeapAlloc(v1226, 8u, (unsigned int)v1448);
          if ( !v1227 )
            goto LABEL_1391;
          v1224[1] = v1227;
          memcpy_0(v1227, v1222, (unsigned int)v1448);
          *((_DWORD *)v1224 + 4) = 160;
          v1228 = GetProcessHeap();
          v1229 = HeapAlloc(v1228, 8u, 0xA0uLL);
          v1225 = 0;
          if ( !v1229 )
            goto LABEL_1391;
          v1224[3] = v1229;
          *v1229 = xmmword_180755A20[0];
          v1229[1] = xmmword_180755A20[1];
          v1229[2] = xmmword_180755A20[2];
          v1229[3] = xmmword_180755A20[3];
          v1229[4] = xmmword_180755A20[4];
          v1229[5] = xmmword_180755A20[5];
          v1229[6] = xmmword_180755A20[6];
          v1229[7] = xmmword_180755A20[7];
          v1229[8] = xmmword_180755A20[8];
          v1229[9] = xmmword_180755A20[9];
          *((_DWORD *)v1224 + 8) = 8;
          v1230 = GetProcessHeap();
          v1231 = HeapAlloc(v1230, 8u, 8uLL);
          if ( v1231 )
          {
            v1224[5] = v1231;
            *v1231 = qword_180755A18;
            v1149 = (unsigned int *)v1224;
            v1443 = 0LL;
          }
          else
          {
LABEL_1391:
            v1225 = -1073741801;
            v1521 = v1224[1];
            if ( v1521 )
            {
              v1232 = GetProcessHeap();
              HeapFree(v1232, 0, (LPVOID)v1521);
              v1224[1] = 0LL;
            }
            v1521 = v1224[3];
            if ( v1521 )
            {
              v1233 = GetProcessHeap();
              HeapFree(v1233, 0, (LPVOID)v1521);
              v1224[3] = 0LL;
            }
            v1521 = v1224[5];
            if ( v1521 )
            {
              v1234 = GetProcessHeap();
              HeapFree(v1234, 0, (LPVOID)v1521);
              v1224[5] = 0LL;
            }
            v1235 = GetProcessHeap();
            HeapFree(v1235, 0, v1224);
          }
        }
        else
        {
          v1225 = -1073741801;
        }
        v1236 = lpMem;
        v1237 = GetProcessHeap();
        HeapFree(v1237, 0, v1519);
        v1238 = v1443;
        if ( v1443 )
        {
          lpMem = (LPVOID)*((_QWORD *)v1443 + 1);
          if ( lpMem )
          {
            v1239 = GetProcessHeap();
            HeapFree(v1239, 0, lpMem);
            v1238 = v1443;
            *((_QWORD *)v1443 + 1) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v1238 + 3);
          if ( lpMem )
          {
            v1240 = GetProcessHeap();
            HeapFree(v1240, 0, lpMem);
            v1238 = v1443;
            *((_QWORD *)v1443 + 3) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v1238 + 5);
          if ( lpMem )
          {
            v1241 = GetProcessHeap();
            HeapFree(v1241, 0, lpMem);
            *((_QWORD *)v1443 + 5) = 0LL;
          }
          v1242 = GetProcessHeap();
          HeapFree(v1242, 0, v1443);
          lpMem = v1236;
        }
        v1161 = v1225 | 0x10000000;
        if ( v1161 < 0 )
          goto LABEL_1416;
        LODWORD(pcchLength) = 4;
        v1244 = RtlUIntAdd(4u, *v1149, (int *)&pcchLength);
        if ( v1244 >= 0 )
        {
          v1244 = RtlUIntAdd(pcchLength, v1243, (int *)&pcchLength);
          if ( v1244 >= 0 )
          {
            v1244 = RtlUIntAdd(pcchLength, v1149[4], (int *)&pcchLength);
            if ( v1244 >= 0 )
            {
              v1244 = RtlUIntAdd(pcchLength, v1245, (int *)&pcchLength);
              if ( v1244 >= 0 )
              {
                v1244 = RtlUIntAdd(pcchLength, v1149[8], (int *)&pcchLength);
                if ( v1244 >= 0 )
                {
                  v1246 = pcchLength;
                  v1247 = GetProcessHeap();
                  v1248 = HeapAlloc(v1247, 8u, v1246);
                  v1249 = v1248;
                  if ( !v1248 )
                  {
LABEL_1415:
                    v1161 = -805306345;
                    goto LABEL_1416;
                  }
                  v1521 = (SIZE_T)v1248;
                  *v1248 = *v1149;
                  v1244 = RtlULongLongAdd((unsigned __int64)v1248, 4LL, (__int64 *)&v1521);
                  if ( v1244 < 0 )
                    goto LABEL_1453;
                  memcpy_0((void *)v1521, *((const void **)v1149 + 1), *v1149);
                  v1244 = RtlULongLongAdd(v1521, *v1149, (__int64 *)&v1521);
                  if ( v1244 < 0 )
                    goto LABEL_1453;
                  v1271 = v1521;
                  *(_DWORD *)v1521 = v1149[4];
                  v1244 = RtlULongLongAdd(v1271, 4LL, (__int64 *)&v1521);
                  if ( v1244 < 0
                    || (memcpy_0((void *)v1521, *((const void **)v1149 + 3), v1149[4]),
                        v1244 = RtlULongLongAdd(v1521, v1149[4], (__int64 *)&v1521),
                        v1244 < 0)
                    || (v1272 = v1521,
                        *(_DWORD *)v1521 = v1149[8],
                        v1244 = RtlULongLongAdd(v1272, 4LL, (__int64 *)&v1521),
                        v1244 < 0)
                    || (memcpy_0((void *)v1521, *((const void **)v1149 + 5), v1149[8]),
                        v1244 = RtlULongLongAdd(v1521, v1149[8], (__int64 *)&v1521),
                        v1244 < 0) )
                  {
LABEL_1453:
                    v1273 = GetProcessHeap();
                    HeapFree(v1273, 0, v1249);
                    v1236 = lpMem;
                  }
                  else
                  {
                    v1446 = (size_t)v1249;
                    v1434 = pcchLength;
                    v1236 = lpMem;
                  }
                }
              }
            }
          }
        }
        v1161 = v1244 | 0x10000000;
        if ( v1161 < 0 )
          goto LABEL_1416;
        v1473 = 8;
        v1274 = RtlUIntAdd(8u, v1441, (int *)&v1473);
        v1161 = v1277 | v1274;
        if ( (v1277 | v1274) >= 0 )
        {
          v1278 = (v1473 + 7) & 0xFFFFFFF8;
          if ( v1278 < v1473 )
          {
            v1161 = -1073741675;
            goto LABEL_1416;
          }
          v1474[0] = (v1473 + 7) & 0xFFFFFFF8;
          v1161 = RtlUIntAdd(v1278, v1275, (int *)v1474);
          if ( v1161 < 0 )
            goto LABEL_1416;
          if ( !*(_QWORD *)&v1500[1] || v1499 <= 1 )
          {
            v1161 = -1073741811;
            goto LABEL_1416;
          }
          lpMem = *(LPVOID *)&v1500[1];
          v1161 = RtlULongLongAdd(*(unsigned __int64 *)&v1500[1], 4LL, (__int64 *)&lpMem);
          if ( v1161 >= 0 )
          {
            v1161 = RtlULongLongAdd((unsigned __int64)lpMem, v1279, (__int64 *)&lpMem);
            if ( v1161 >= 0 )
            {
              LODWORD(v1441) = *(_DWORD *)lpMem;
              v1161 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
              if ( v1161 >= 0 )
              {
                if ( v1499 > 2 )
                {
                  v1281 = *(_DWORD **)&v1500[1];
                  v1521 = *(_QWORD *)&v1500[1];
                  v1446 = v1280;
                  lpMem = v1236;
                  while ( 1 )
                  {
                    LODWORD(pcchLength) = *v1281;
                    v1161 = RtlULongLongAdd((unsigned __int64)v1281, 4LL, (__int64 *)&v1521);
                    if ( v1161 < 0 )
                      break;
                    v1161 = RtlULongLongAdd(v1521, (unsigned int)pcchLength, (__int64 *)&v1521);
                    if ( v1161 < 0 )
                      break;
                    v1281 = (_DWORD *)v1521;
                    if ( (unsigned int)(v1282 + 1) >= 2 )
                    {
                      v1161 = RtlULongLongAdd(v1521, 4LL, (__int64 *)&v1521);
                      if ( v1161 < 0 )
                        break;
                      LODWORD(pcchLength) = 4;
                      v1161 = RtlUIntAdd(4u, v1283, (int *)&pcchLength);
                      v1285 = 0;
                      if ( v1161 < 0 )
                        goto LABEL_1481;
                      v1161 = RtlUIntAdd(pcchLength, v1284, (int *)&pcchLength);
                      v1285 = 0;
                      if ( v1161 < 0 )
                        goto LABEL_1481;
                      v1161 = RtlUIntAdd(pcchLength, v1441, (int *)&pcchLength);
                      v1285 = 0;
                      if ( v1161 < 0 )
                        goto LABEL_1481;
                      v1161 = RtlUIntAdd(pcchLength, v1286, (int *)&pcchLength);
                      v1285 = 0;
                      if ( v1161 < 0 )
                        goto LABEL_1481;
                      v1161 = RtlUIntAdd(pcchLength, v1287, (int *)&pcchLength);
                      v1285 = 0;
                      if ( v1161 < 0 )
                        goto LABEL_1481;
                      v1285 = pcchLength;
                      LODWORD(v1441) = pcchLength;
                      if ( (unsigned int)pcchLength <= 0x400000 )
                        goto LABEL_1482;
                      v1161 = -2147418113;
                      break;
                    }
                  }
                }
                else
                {
                  v1161 = -1073741811;
                }
              }
            }
          }
LABEL_1417:
          if ( !v1236 )
          {
LABEL_1419:
            if ( v1149 )
            {
              v1251 = (void *)*((_QWORD *)v1149 + 1);
              if ( v1251 )
              {
                v1252 = GetProcessHeap();
                HeapFree(v1252, 0, v1251);
                *((_QWORD *)v1149 + 1) = 0LL;
              }
              v1253 = (void *)*((_QWORD *)v1149 + 3);
              if ( v1253 )
              {
                v1254 = GetProcessHeap();
                HeapFree(v1254, 0, v1253);
                *((_QWORD *)v1149 + 3) = 0LL;
              }
              v1255 = (void *)*((_QWORD *)v1149 + 5);
              if ( v1255 )
              {
                v1256 = GetProcessHeap();
                HeapFree(v1256, 0, v1255);
                *((_QWORD *)v1149 + 5) = 0LL;
              }
              v1257 = GetProcessHeap();
              HeapFree(v1257, 0, v1149);
            }
            v1258 = (void *)v1446;
            if ( v1446 )
            {
              v1259 = GetProcessHeap();
              HeapFree(v1259, 0, v1258);
            }
            if ( v1150 )
            {
              v1260 = GetProcessHeap();
              HeapFree(v1260, 0, v1150);
            }
            v1261 = v1451;
            if ( v1451 )
            {
              v1262 = (void *)*((_QWORD *)v1451 + 1);
              if ( v1262 )
              {
                v1263 = GetProcessHeap();
                HeapFree(v1263, 0, v1262);
                *((_QWORD *)v1261 + 1) = 0LL;
              }
              v1264 = (void *)*((_QWORD *)v1261 + 3);
              if ( v1264 )
              {
                v1265 = GetProcessHeap();
                HeapFree(v1265, 0, v1264);
                *((_QWORD *)v1261 + 3) = 0LL;
              }
              v1266 = (void *)*((_QWORD *)v1261 + 5);
              if ( v1266 )
              {
                v1267 = GetProcessHeap();
                HeapFree(v1267, 0, v1266);
                *((_QWORD *)v1261 + 5) = 0LL;
              }
              v1268 = GetProcessHeap();
              HeapFree(v1268, 0, v1261);
            }
            v1269 = v1444;
            if ( v1444 )
            {
              v1270 = GetProcessHeap();
              HeapFree(v1270, 0, v1269);
            }
            if ( v1161 >= 0 && LODWORD(v1501[0]) && v1501[1] )
            {
              lpMem = v1501[1];
              RtlULongLongAdd((unsigned __int64)v1501[1], 4LL, (__int64 *)&lpMem);
            }
            goto LABEL_1445;
          }
LABEL_1418:
          v1250 = GetProcessHeap();
          HeapFree(v1250, 0, v1236);
          goto LABEL_1419;
        }
        v1285 = 0;
LABEL_1481:
        LODWORD(v1441) = 0;
        if ( v1161 < 0 )
          goto LABEL_1416;
LABEL_1482:
        v1443 = v1236;
        v1521 = (SIZE_T)v1149;
        Size = v1276;
        v1288 = v1285;
        v1289 = GetProcessHeap();
        v1290 = HeapAlloc(v1289, 8u, v1288);
        if ( v1290 )
        {
          v1150 = v1290;
          v1291 = Size;
          if ( !Size )
          {
            v1161 = -2147024809;
LABEL_1485:
            v1446 = v1291;
LABEL_1494:
            v1149 = (unsigned int *)v1521;
            v1236 = v1443;
            goto LABEL_1417;
          }
          v1514[0] = Size;
          v1515 = v1434;
          v1514[1] = v1290;
          v1516 = v1441;
          v1517 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", v1491)
            && (v1294 = GetProcAddress(v1491[0], "NtQuerySystemInformation")) != 0LL )
          {
            v1295 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1294)(134LL, v1514);
            v1161 = v1295 | 0x10000000;
            v1293 = v1441;
            if ( v1295 >= 0 )
            {
              v1293 = v1516;
              v1296 = v1443;
              v1297 = v1521;
              goto LABEL_1500;
            }
          }
          else
          {
            v1292 = GetLastError();
            v1161 = v1292;
            if ( v1292 > 0 )
              v1161 = (unsigned __int16)v1292 | 0x80070000;
            if ( v1161 >= 0 )
              v1161 = -2147467259;
            v1293 = v1441;
          }
          v1446 = v1291;
          if ( v1161 == -805306333 )
          {
            v1161 = -2147024774;
            goto LABEL_1494;
          }
          v1297 = v1521;
          v1149 = (unsigned int *)v1521;
          v1296 = v1443;
          v1236 = v1443;
          if ( v1161 < 0 )
            goto LABEL_1417;
          v1291 = Size;
LABEL_1500:
          if ( v1293 < 4 )
          {
LABEL_1501:
            v1161 = -805306306;
LABEL_1502:
            v1446 = v1291;
            v1149 = (unsigned int *)v1297;
            v1236 = v1296;
            goto LABEL_1417;
          }
          v1298 = (unsigned int)*v1150;
          LODWORD(v1441) = *v1150;
          v1299 = v1150 + 1;
          if ( v1150 + 1 < v1150 )
            goto LABEL_1628;
          if ( v1293 - 4 < (unsigned int)v1298 )
            goto LABEL_1501;
          lpMem = (LPVOID)v1298;
          v1300 = (_DWORD *)((char *)v1299 + v1298);
          v1446 = (size_t)v1299 + v1298;
          if ( (_DWORD *)((char *)v1299 + v1298) < v1299 || (unsigned int)v1298 >= 0xFFFFFFFC )
            goto LABEL_1628;
          if ( v1293 - ((_DWORD)v1298 + 4) < 4 )
            goto LABEL_1501;
          v1301 = *v1300;
          v1302 = v1300 + 1;
          if ( v1300 + 1 < v1300 )
            goto LABEL_1628;
          v1303 = v1298 + 8;
          if ( (int)v1298 + 8 < (unsigned int)(v1298 + 4) )
            goto LABEL_1628;
          if ( v1293 - v1303 < (unsigned int)v1301 )
            goto LABEL_1501;
          Size = (SIZE_T)v1302 + v1301;
          if ( (unsigned int *)((char *)v1302 + v1301) < v1302 )
            goto LABEL_1628;
          v1304 = v1303 + v1301;
          LODWORD(pcchLength) = v1303 + v1301;
          if ( v1303 + (unsigned int)v1301 < v1303 )
            goto LABEL_1628;
          if ( v1293 - v1304 < 4 )
            goto LABEL_1501;
          v1305 = Size;
          v1306 = *(_DWORD *)Size;
          v1434 = *(_DWORD *)Size;
          Size += 4LL;
          if ( Size < v1305 )
            goto LABEL_1628;
          v1307 = v1304 + 4;
          if ( v1307 < (unsigned int)pcchLength )
            goto LABEL_1628;
          if ( v1293 - v1307 < v1306 )
            goto LABEL_1501;
          if ( v1307 + v1306 < v1307 )
          {
LABEL_1628:
            v1161 = -805306219;
            goto LABEL_1502;
          }
          if ( v1293 != v1307 + v1306 || (_DWORD)v1301 + (_DWORD)v1298 + v1306 + 12LL != v1293 )
            goto LABEL_1501;
          v1308 = GetProcessHeap();
          v1309 = HeapAlloc(v1308, 8u, 0x30uLL);
          v1448 = (SIZE_T)v1309;
          if ( !v1309 )
          {
            v1161 = -805306345;
            goto LABEL_1485;
          }
          v1310 = v1150 + 1;
          if ( v1150 == (_DWORD *)-4LL )
          {
            *(_DWORD *)v1309 = (_DWORD)v1310;
            v1309[1] = v1310;
          }
          else
          {
            *(_DWORD *)v1309 = v1441;
            v1311 = GetProcessHeap();
            v1312 = HeapAlloc(v1311, 8u, (SIZE_T)lpMem);
            if ( !v1312 )
              goto LABEL_1532;
            v1309[1] = v1312;
            memcpy_0(v1312, v1150 + 1, (size_t)lpMem);
          }
          if ( v1446 == -4LL )
          {
            *((_DWORD *)v1309 + 4) = 0;
            v1309[3] = 0LL;
LABEL_1530:
            v1315 = (const void *)Size;
            if ( Size )
            {
              v1316 = (void *)v1434;
              *((_DWORD *)v1309 + 8) = v1434;
              lpMem = v1316;
              v1317 = GetProcessHeap();
              v1318 = HeapAlloc(v1317, 8u, (SIZE_T)lpMem);
              if ( !v1318 )
                goto LABEL_1532;
              v1309[5] = v1318;
              memcpy_0(v1318, v1315, (size_t)lpMem);
            }
            else
            {
              *((_DWORD *)v1309 + 8) = 0;
              v1309[5] = 0LL;
            }
            v1451 = (DirectUI *)v1309;
            v1319 = 0;
            Size = (SIZE_T)v1150;
            v1446 = v1291;
            v1149 = (unsigned int *)v1521;
            lpMem = v1443;
            v1236 = v1443;
            v1326 = v1451;
            goto LABEL_1549;
          }
          *((_DWORD *)v1309 + 4) = v1301;
          v1313 = GetProcessHeap();
          v1314 = HeapAlloc(v1313, 8u, v1301);
          if ( v1314 )
          {
            v1309[3] = v1314;
            memcpy_0(v1314, (const void *)(v1446 + 4), v1301);
            goto LABEL_1530;
          }
LABEL_1532:
          v1446 = v1291;
          v1149 = (unsigned int *)v1521;
          v1236 = v1443;
          v1319 = -1073741801;
          Size = (SIZE_T)v1150;
          lpMem = v1443;
          v1451 = 0LL;
          v1320 = v1448;
          v1443 = *(LPVOID *)(v1448 + 8);
          if ( v1443 )
          {
            v1321 = GetProcessHeap();
            HeapFree(v1321, 0, v1443);
            v1320 = v1448;
            *(_QWORD *)(v1448 + 8) = 0LL;
          }
          v1443 = *(LPVOID *)(v1320 + 24);
          if ( v1443 )
          {
            v1322 = GetProcessHeap();
            HeapFree(v1322, 0, v1443);
            v1320 = v1448;
            *(_QWORD *)(v1448 + 24) = 0LL;
          }
          v1443 = *(LPVOID *)(v1320 + 40);
          if ( v1443 )
          {
            v1323 = GetProcessHeap();
            HeapFree(v1323, 0, v1443);
            *(_QWORD *)(v1448 + 40) = 0LL;
          }
          v1324 = GetProcessHeap();
          HeapFree(v1324, 0, (LPVOID)v1448);
          v1443 = v1236;
          v1448 = (SIZE_T)v1149;
          v1519 = (LPVOID)v1446;
          v1325 = v1451;
          LODWORD(v1441) = -1073741801;
          v1326 = 0LL;
          v1451 = 0LL;
          Size = (SIZE_T)v1150;
          v1521 = (SIZE_T)v1149;
          lpMem = v1236;
          if ( v1325 )
          {
            v1327 = v1325;
            v1328 = (void *)*((_QWORD *)v1325 + 1);
            if ( v1328 )
            {
              v1329 = GetProcessHeap();
              HeapFree(v1329, 0, v1328);
              *((_QWORD *)v1327 + 1) = 0LL;
            }
            v1330 = (void *)*((_QWORD *)v1327 + 3);
            if ( v1330 )
            {
              v1331 = GetProcessHeap();
              HeapFree(v1331, 0, v1330);
              *((_QWORD *)v1327 + 3) = 0LL;
            }
            v1332 = (void *)*((_QWORD *)v1327 + 5);
            if ( v1332 )
            {
              v1333 = GetProcessHeap();
              HeapFree(v1333, 0, v1332);
              *((_QWORD *)v1327 + 5) = 0LL;
            }
            v1334 = GetProcessHeap();
            HeapFree(v1334, 0, v1327);
            v1326 = 0LL;
            v1451 = 0LL;
            v1319 = v1441;
            Size = (SIZE_T)v1150;
            v1446 = (size_t)v1519;
            v1149 = (unsigned int *)v1448;
            v1521 = v1448;
            v1236 = v1443;
            lpMem = v1443;
          }
LABEL_1549:
          v1161 = v1319 | 0x10000000;
          if ( v1161 < 0 )
            goto LABEL_1417;
          v1443 = 0LL;
          if ( !v1326 || (v1448 = *((_QWORD *)v1326 + 1)) == 0 || !*(_DWORD *)v1326 )
          {
            v1161 = -805306355;
            goto LABEL_1417;
          }
          v1335 = *(unsigned int *)v1326 - 8LL;
          v1519 = (LPVOID)v1335;
          v1336 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1335);
          v1444 = v1336;
          v1337 = 0;
          if ( !v1336 )
          {
            v1397 = 0LL;
            goto LABEL_1625;
          }
          v1435 = 0;
          v1520 = (void *)0x7F1137FAB69605ELL;
          v1338 = v1448;
          v1442 = v1448;
          v1339 = (char *)v1336;
          v1340 = v1335 & 7;
          if ( (v1335 & 7) != 0 )
          {
            v1341 = 0;
            LODWORD(v1441) = 0;
            if ( v1340 )
            {
              v1342 = (unsigned __int8 *)v1442;
              v1343 = 0;
              v1344 = 56;
              do
              {
                v1345 = *v1342++;
                if ( v1341 >= 4 )
                {
                  v1343 |= v1345 << v1344;
                  v1346 = v1441;
                }
                else
                {
                  v1346 = (v1345 << (v1344 - 32)) | v1441;
                  LODWORD(v1441) = v1346;
                }
                ++v1341;
                v1344 -= 8;
              }
              while ( (int)v1341 < (int)v1340 );
              v1480 = v1343;
              v1347 = v1346 ^ 0x92F65A5;
              v1348 = v1343 ^ 0x699A899C;
              LODWORD(pcchLength) = 0;
              v1442 = (SIZE_T)v1342;
              v1349 = v1346 ^ 0x92F65A5;
              v1350 = v1343 ^ 0x699A899C;
              Size = (SIZE_T)v1150;
              v1521 = (SIZE_T)v1149;
              lpMem = v1236;
              v1336 = v1444;
              v23 = v1440;
              v1351 = v1444;
              for ( jj = 0; (int)jj < (int)v1340; ++jj )
              {
                v1523 = v1351 + 1;
                if ( jj >= 4 )
                {
                  v1350 = __ROL4__(v1350, 8);
                  v1353 = v1350;
                }
                else
                {
                  v1349 = __ROL4__(v1349, 8);
                  v1353 = v1349;
                }
                *v1351 = v1353;
                v1351 = v1523;
              }
              v1339 = (char *)v1523;
              v1337 = v1435;
              v4 = (const WCHAR *)v1475;
              if ( v1340 > 4 )
              {
                LODWORD(pcchLength) = v1348 >> (8 * (8 - v1340)) << (8 * (8 - v1340));
LABEL_1569:
                v1338 = v1442;
                goto LABEL_1570;
              }
              LODWORD(pcchLength) = 0;
              if ( v1340 >= 4 )
                goto LABEL_1569;
              v1338 = v1442;
            }
            else
            {
              v1347 = 154101157;
              LODWORD(v1441) = 0;
              v1480 = 0;
              LODWORD(pcchLength) = 0;
            }
            v1347 = v1347 >> (8 * (4 - v1340)) << (8 * (4 - v1340));
          }
          else
          {
            v1347 = 0;
            LODWORD(v1441) = 0;
            LODWORD(pcchLength) = 0;
          }
LABEL_1570:
          v1442 = (unsigned __int64)v1519 >> 3;
          if ( (unsigned __int64)v1519 >> 3 )
          {
            LODWORD(v1436) = WORD2(v1520);
            LODWORD(dwBytes) = HIWORD(v1520);
            LODWORD(v1454) = 24670;
            v1354 = v1339 + 7;
            v1355 = (unsigned __int8 *)(v1338 + 2);
            v1356 = pcchLength;
            v1357 = v1441;
            v1358 = v1442;
            v1359 = HIDWORD(v1520);
            v1360 = HIDWORD(v1520) ^ 0xAB69605E;
            do
            {
              v1361 = v1355[1] | ((*v1355 | ((*(v1355 - 1) | (*(v1355 - 2) << 8)) << 8)) << 8);
              v1362 = v1355[5] | ((v1355[4] | ((v1355[3] | (v1355[2] << 8)) << 8)) << 8);
              v1363 = v1361 ^ v1347;
              v1355 += 8;
              v1364 = v1360 ^ v1363 ^ v1362 ^ v1356;
              v1365 = (__ROL4__(v1364 + 1419157410, 5) * v1436 + __ROL4__(v1364, 10)) ^ v1363;
              v1366 = (__ROR4__(v1365 + v1359, 9) * WORD1(v1520) - __ROL4__(v1365, 2)) ^ v1364;
              v1367 = ((_DWORD)v1454 * (v1366 - v1436) - (v1366 >> 13)) ^ v1365;
              v1368 = (dwBytes * __ROL4__(v1367 ^ WORD1(v1520), 6) - __ROL4__(v1367, 2)) ^ v1366;
              v1369 = (v1359 - (v1368 ^ 0xAB69605E)) ^ v1367;
              v1370 = (WORD1(v1520) * (v1369 ^ v1436)) ^ __ROR4__(v1369, 6) ^ v1368;
              v1371 = (__ROR4__(v1370 + v1359, 15) * (_DWORD)v1454 + __ROL4__(v1370, 2)) ^ v1369;
              v1372 = (HIWORD(v1520) * __ROR4__(v1371 + 1419157410, 14) - __ROL4__(v1371, 8)) ^ v1370;
              v1373 = (__ROR4__(v1372 ^ 0xAB69605E, 12) * v1436) ^ __ROR4__(v1372, 10) ^ v1371;
              v1374 = (v1373 >> 10) ^ (WORD1(v1520) * (HIWORD(v1520) ^ v1373)) ^ v1372;
              v1375 = (HIWORD(v1520) * ((_DWORD)v1454 + __ROR4__(~v1374, 5))) ^ v1373;
              v1376 = (v1375 - HIWORD(v1520)) ^ 0xAB69605E ^ v1374;
              v1377 = ((v1376 >> 2) + __ROL4__(HIWORD(v1520) ^ v1376, 2) * v1436) ^ v1375;
              v1378 = (__ROR4__(v1377 - v1359, 6) * WORD1(v1520) + __ROL4__(v1377, 7)) ^ v1376;
              v1379 = ((_DWORD)v1454 * (v1378 ^ v1436) + __ROR4__(v1378, 9)) ^ v1377;
              v1380 = (dwBytes * __ROL4__(v1379 ^ WORD1(v1520), 5) + __ROL4__(v1379, 7)) ^ v1378;
              v1381 = v1359 ^ v1380 ^ 0xAB69605E ^ v1379;
              v1382 = (v1436 * (__ROR4__(v1381, 3) - WORD1(v1520))) ^ v1380;
              v1383 = (__ROR4__(v1382 - v1359, 1) * (_DWORD)v1454 - __ROR4__(v1382, 6)) ^ v1381;
              v1384 = (HIWORD(v1520) * __ROL4__(v1383 - 1419157410, 3) + __ROL4__(v1383, 14)) ^ v1382;
              v1385 = (__ROL4__(v1384 - 1419157410, 15) * v1436 - __ROR4__(v1384, 14)) ^ v1383;
              v1386 = (v1385 >> 3) ^ (WORD1(v1520) * ((unsigned int)v1454 ^ v1385)) ^ v1384;
              v1387 = (__ROL4__(v1359 ^ v1386, 4) * (_DWORD)v1454) ^ __ROL4__(v1386, 2) ^ v1357 ^ v1385;
              v1388 = v1480 ^ v1386;
              *(v1354 - 4) = v1387;
              v1389 = __ROR4__(v1387, 8);
              *v1354 = v1388;
              v1390 = __ROR4__(v1388, 8);
              *(v1354 - 5) = v1389;
              v1391 = __ROR4__(v1389, 8);
              *(v1354 - 1) = v1390;
              v1392 = __ROR4__(v1390, 8);
              *(v1354 - 6) = v1391;
              v1393 = __ROR4__(v1391, 8);
              *(v1354 - 2) = v1392;
              v1394 = __ROR4__(v1392, 8);
              *(v1354 - 7) = v1393;
              *(v1354 - 3) = v1394;
              v1347 = __ROR4__(v1393, 8);
              v1356 = __ROR4__(v1394, 8);
              v1357 = v1361;
              v1480 = v1362;
              v1354 += 8;
              --v1358;
            }
            while ( v1358 );
            v1337 = v1435;
            v4 = (const WCHAR *)v1475;
            v23 = v1440;
            v1149 = (unsigned int *)v1521;
            v1150 = (_DWORD *)Size;
            v1236 = lpMem;
            v1336 = v1444;
          }
          v1395 = 0LL;
          if ( v1519 )
          {
            do
              v1337 ^= *((_BYTE *)v1336 + v1395++);
            while ( v1395 < (unsigned __int64)v1519 );
          }
          v1521 = (SIZE_T)v1236;
          v1396 = v1446;
          if ( v1337 != *(_QWORD *)((char *)v1519 + v1448) )
          {
            DirectUI::HFree(v1336, (void *)v1446);
            v1397 = v1443;
LABEL_1625:
            if ( v1397 )
            {
              v1419 = GetProcessHeap();
              HeapFree(v1419, 0, v1397);
            }
            v1161 = -805306367;
            v1444 = 0LL;
            goto LABEL_1417;
          }
          LODWORD(v1441) = 0;
          v1443 = v1336;
          if ( (unsigned int)v1519 < 4 )
          {
            v1398 = -1073741762;
            v1444 = v1336;
            v1236 = (void *)v1521;
LABEL_1623:
            v1161 = v1398 | 0x10000000;
            goto LABEL_1417;
          }
          LODWORD(pcchLength) = *(_DWORD *)v1336;
          v1398 = RtlULongLongAdd((unsigned __int64)v1336, 4LL, (__int64 *)&v1443);
          v1444 = v1399;
          v1451 = v1400;
          v1446 = v1396;
          v1236 = (void *)v1521;
          if ( v1398 < 0 )
            goto LABEL_1623;
          v1398 = RtlUIntAdd(0, 4, (int *)&v1441);
          v1444 = v1402;
          v1451 = v1401;
          v1446 = v1396;
          if ( v1398 < 0 )
            goto LABEL_1623;
          if ( (unsigned int)((_DWORD)v1519 - v1441) < 4 )
          {
            v1398 = -1073741762;
            v1444 = v1402;
            v1451 = v1401;
            v1446 = v1396;
            goto LABEL_1623;
          }
          LODWORD(v1440) = *(_DWORD *)v1443;
          v1398 = RtlULongLongAdd((unsigned __int64)v1443, 4LL, (__int64 *)&v1443);
          v1444 = v1403;
          v1451 = v1404;
          v1446 = v1396;
          if ( v1398 < 0 )
            goto LABEL_1623;
          v1398 = RtlUIntAdd(v1441, 4, (int *)&v1441);
          v1444 = v1406;
          v1451 = v1405;
          v1446 = v1396;
          if ( v1398 < 0 )
            goto LABEL_1623;
          if ( (int)v1519 - (int)v1441 < (unsigned int)v1440 )
          {
            v1398 = -1073741762;
            v1444 = v1406;
            v1451 = v1405;
            v1446 = v1396;
            goto LABEL_1623;
          }
          v1398 = RtlUIntAdd(v1441, v1440, (int *)&v1441);
          v1444 = v1408;
          v1451 = v1407;
          v1446 = v1396;
          v1236 = (void *)v1521;
          if ( v1398 < 0 )
            goto LABEL_1623;
          v1448 = (unsigned int)v1440;
          if ( (char *)v1408 + (unsigned int)v1519 < (char *)v1443 + (unsigned int)v1440
            || (unsigned __int64)(unsigned int)v1519
             + (DirectUI *)((char *)v1408 - (unsigned int)v1440)
             - (DirectUI *)v1443 >= 8 )
          {
            v1398 = -1073741762;
            v1444 = v1408;
            v1451 = v1407;
            v1446 = v1396;
            v1236 = (void *)v1521;
            goto LABEL_1623;
          }
          v1519 = 0LL;
          v1398 = 0;
          LODWORD(v1441) = 0;
          v1444 = v1408;
          v1451 = v1407;
          v1446 = v1396;
          v1236 = (void *)v1521;
          lpMem = (LPVOID)v1521;
          if ( v1443 )
          {
            v1442 = (SIZE_T)v1443;
            v1398 = RtlULongLongAdd((unsigned __int64)v1443, v1448, (__int64 *)&v1523);
            v1444 = v1410;
            v1451 = v1409;
            v1446 = v1396;
            lpMem = v1236;
            if ( v1398 < 0 )
            {
LABEL_1618:
              if ( v1398 >= 0 )
              {
                v1236 = lpMem;
                if ( (_DWORD)pcchLength != LODWORD(v1501[0]) )
                  v1398 = -1073741762;
                goto LABEL_1623;
              }
              goto LABEL_1622;
            }
            v1444 = v1410;
            v1451 = v1409;
            v1446 = v1396;
            lpMem = v1236;
            v1411 = v1523;
            if ( v1442 < (unsigned __int64)v1523 )
            {
              v1444 = v1410;
              v1451 = v1409;
              v1446 = v1396;
              lpMem = v1236;
              v1412 = v1442;
              while ( 1 )
              {
                v1524 = v1409;
                v1398 = RtlULongLongAdd(v1412, 4LL, (__int64 *)&v1461);
                if ( v1398 < 0 )
                  break;
                if ( v1461 > v1523 )
                  goto LABEL_1607;
                v1398 = RtlUIntAdd(4u, *v1413, (int *)&v1434);
                if ( v1398 < 0 )
                  goto LABEL_1623;
                v1398 = RtlULongLongAdd(v1414, v1434, (__int64 *)&v1475);
                v1444 = v1415;
                v1451 = v1409;
                v1446 = v1396;
                lpMem = v1236;
                if ( v1398 < 0 )
                  goto LABEL_1618;
                v1412 = v1475;
                v1411 = v1523;
                v1444 = v1415;
                v1451 = v1409;
                v1446 = v1396;
                if ( v1475 > (unsigned __int64)v1523 )
                  goto LABEL_1607;
                LODWORD(v1441) = v1441 + 1;
                lpMem = v1236;
                if ( v1475 >= (unsigned __int64)v1523 )
                {
                  v1444 = v1415;
                  v1451 = (DirectUI *)v1524;
                  v1446 = v1396;
                  lpMem = v1236;
                  goto LABEL_1609;
                }
              }
LABEL_1622:
              v1236 = lpMem;
              goto LABEL_1623;
            }
            v1412 = v1442;
LABEL_1609:
            if ( (void *)v1412 != v1411 )
            {
LABEL_1607:
              v1398 = -1073741811;
              goto LABEL_1623;
            }
          }
          if ( (_DWORD)v1440 )
          {
            v1416 = GetProcessHeap();
            v1417 = v1448;
            v1418 = HeapAlloc(v1416, 8u, v1448);
            v1519 = v1418;
            v1398 = 0;
            if ( !v1418 )
            {
              v1398 = -1073741801;
              goto LABEL_1623;
            }
          }
          else
          {
            v1417 = v1448;
            v1418 = v1519;
          }
          if ( v1443 )
            memcpy_0(v1418, v1443, v1417);
          v1501[1] = v1519;
          LODWORD(v1501[0]) = v1441;
          goto LABEL_1618;
        }
        goto LABEL_1415;
      }
LABEL_1445:
      v757 = (void *)v1449;
      v758 = v1456;
      goto LABEL_900;
    }
LABEL_898:
    v757 = v764;
    goto LABEL_899;
  }
LABEL_1630:
  v1456 = 0LL;
  v1484 = (int *)v1455;
  v1420 = v1438;
  v20 = v1462;
LABEL_1633:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1456);
  if ( v23 >= 0 && v1420 == 4 )
    v1421 = *v1484;
  else
    v1421 = v1463;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1484);
  v1422 = v1481;
  if ( (v1481 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1423 = v1485;
    if ( v20 )
      *((_BYTE *)v1485 + 40) = 1;
    if ( v1421 )
      *((_BYTE *)v1423 + 41) = 1;
  }
  v1424 = v1485;
  if ( (v1422 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1485 + 161) + 660LL) = 1;
  *((_BYTE *)v1424 + 42) = 0;
  if ( *((_BYTE *)v1424 + 40) || *((_BYTE *)v1424 + 41) || *(_DWORD *)(*((_QWORD *)v1424 + 161) + 660LL) )
    *((_BYTE *)v1424 + 42) = 1;
  if ( *((_DWORD *)v1424 + 331) && v1528 && (int)EdpCheckAccess(v1528, 0LL, &v1525) >= 0 && v1525 == 2 )
  {
    *((_BYTE *)v1424 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1424 + 161) + 660LL) = 0;
  }
  if ( v1477 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1531, 128);
    StringCchPrintfW(Buffer, 384LL, v1531, v1532);
  }
  SetDlgItemTextW(*((HWND *)v1424 + 2), 13059, Buffer);
  if ( v1478 )
  {
    LoadStringW(g_hinst, 0x2202u, v1531, 128);
    v1425 = (char *)&pszStart;
    v1426 = &pszStart;
    if ( v4 )
      v1426 = v4;
    StringCchPrintfW(Buffer, 384LL, v1531, v1426);
    if ( v4 )
      v1425 = (char *)v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1424 + 3,
      v1425,
      v1427,
      v1428);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1424 + 2));
  if ( *((_DWORD *)v1424 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1424 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1424 + 2), 13075, *((_DWORD *)v1424 + 333));
  if ( *((_DWORD *)v1424 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1424 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1424 + 2), 13076, *((_DWORD *)v1424 + 334));
  if ( (v1479 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1424 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1430 = (HWND)*((_QWORD *)v1424 + 2);
  if ( *((_BYTE *)v1424 + 42) )
  {
    v1431 = GetDlgItem(v1430, 13077);
    DestroyWindow(v1431);
  }
  else
  {
    v1432 = GetDlgItem(v1430, 13154);
    DestroyWindow(v1432);
    if ( *((_DWORD *)v1424 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1424 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1424 + 2), 13077, *((_DWORD *)v1424 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1424, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v1528);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v1526);
  return 1LL;
}
