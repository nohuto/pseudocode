/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18046A474
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804683BC (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479D54 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800B0644 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     HIDA_ILClone @ 0x1803266F0 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180328F60 (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18045A330 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x18047A4E8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18047AE68 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18047BBA0 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x18047C220 (SetDlgItemTextWithToolTip.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r15d
  int v3; // r12d
  const WCHAR *v4; // rsi
  WCHAR *v5; // rcx
  UINT i; // edi
  DWORD FileAttributesW; // ebx
  UINT v8; // r9d
  struct _ITEMIDLIST_ABSOLUTE *v9; // r14
  unsigned __int16 *v10; // rax
  int v11; // ecx
  int v12; // edx
  ITEMIDLIST *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  void *v16; // rcx
  unsigned int v17; // ebx
  void *v18; // r13
  HLOCAL v19; // r14
  int v20; // r12d
  int LastError; // r15d
  void *v22; // r14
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
  unsigned int v42; // r14d
  HANDLE v43; // rax
  LPVOID v44; // rax
  unsigned int v45; // r10d
  int v46; // eax
  unsigned int v47; // r10d
  int *v48; // rcx
  SIZE_T v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  unsigned int v52; // r11d
  unsigned int v53; // r10d
  int *v54; // rax
  SIZE_T v55; // r9
  unsigned int v56; // r10d
  unsigned int v57; // r11d
  size_t v58; // rdx
  unsigned int v59; // r10d
  int *v60; // r11
  unsigned __int64 v61; // r11
  SIZE_T v62; // r9
  unsigned int v63; // r10d
  _DWORD *v64; // r11
  unsigned int v65; // r10d
  int *v66; // r9
  unsigned __int64 v67; // r9
  _DWORD *v68; // r9
  __int64 v69; // r11
  unsigned int v70; // r10d
  int *v71; // r11
  unsigned __int64 v72; // r11
  SIZE_T v73; // r9
  unsigned int v74; // r10d
  _DWORD *v75; // r11
  unsigned int v76; // r11d
  int *v77; // r11
  unsigned __int64 v78; // r11
  SIZE_T v79; // r9
  unsigned int v80; // r10d
  _DWORD *v81; // r11
  int v82; // eax
  unsigned int v83; // ecx
  unsigned int v84; // r9d
  unsigned int v85; // r11d
  unsigned int v86; // r11d
  unsigned int v87; // r11d
  unsigned int v88; // r11d
  int v89; // r9d
  unsigned int v90; // r10d
  int v91; // r15d
  unsigned int v92; // edx
  unsigned int v93; // r14d
  HANDLE v94; // rax
  _DWORD *v95; // r9
  void *v96; // r9
  SIZE_T v97; // rcx
  char *v98; // r9
  SIZE_T v99; // r10
  HANDLE v100; // rax
  DirectUI *v101; // r15
  void *v102; // r9
  unsigned __int8 v103; // al
  unsigned int v104; // r10d
  unsigned __int64 v105; // rcx
  char *v106; // rdx
  int v107; // r11d
  int v108; // r9d
  int v109; // r11d
  char v110; // si
  DirectUI *v111; // rdi
  unsigned int v112; // r12d
  unsigned int v113; // r11d
  unsigned int v114; // ecx
  unsigned int v115; // ebx
  _BYTE *v116; // rdx
  int v117; // r8d
  char v118; // r15
  unsigned int v119; // r8d
  _BYTE *v120; // r13
  unsigned __int8 *v121; // rdx
  DirectUI *v122; // rdi
  unsigned int v123; // esi
  int v124; // r15d
  int v125; // r12d
  int v126; // r14d
  int v127; // r9d
  int v128; // r8d
  int v129; // r11d
  int v130; // r10d
  int v131; // r11d
  int v132; // r10d
  int v133; // r11d
  unsigned int v134; // r10d
  int v135; // r11d
  int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  unsigned int v141; // r11d
  unsigned int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  unsigned int v151; // r11d
  int v152; // r10d
  int v153; // ecx
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  HANDLE v162; // rax
  _DWORD *v163; // rax
  int v164; // r15d
  void *v165; // r15
  HANDLE v166; // rax
  LPVOID v167; // rax
  DirectUI *v168; // rax
  void **v169; // rcx
  SIZE_T v170; // r15
  HANDLE v171; // rax
  LPVOID v172; // rax
  _OWORD *v173; // rcx
  HANDLE v174; // rax
  LPVOID v175; // rax
  SIZE_T v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  void *v181; // rdx
  HANDLE v182; // rax
  LPVOID v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  _DWORD *v188; // r11
  int v189; // eax
  void *v190; // r9
  DirectUI *v191; // r10
  int v192; // ecx
  int v193; // r15d
  unsigned int v194; // r14d
  HANDLE v195; // rax
  _DWORD *v196; // rax
  HANDLE v197; // rax
  _QWORD *v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  SIZE_T v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  unsigned int v211; // eax
  HANDLE v212; // rax
  void *v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  void *v217; // r13
  void *v218; // r14
  HANDLE v219; // rax
  _OWORD *v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // r9
  int v223; // eax
  void *v224; // r9
  int v225; // r11d
  int v226; // r11d
  int v227; // r11d
  unsigned int v228; // r14d
  HANDLE v229; // rax
  void *v230; // rax
  const void **v231; // r9
  void *v232; // rcx
  SIZE_T v233; // rcx
  void *v234; // r9
  SIZE_T v235; // r11
  SIZE_T v236; // r10
  unsigned int *v237; // r14
  SIZE_T v238; // rcx
  void *v239; // r9
  SIZE_T v240; // r11
  SIZE_T v241; // r10
  unsigned int *v242; // r14
  int v243; // eax
  HANDLE v244; // rax
  int v245; // eax
  SIZE_T v246; // r9
  void *v247; // r11
  unsigned int v248; // eax
  SIZE_T v249; // r9
  void *v250; // r11
  DirectUI *v251; // rax
  DirectUI *v252; // rcx
  int v253; // ecx
  void *v254; // r9
  SIZE_T v255; // r11
  unsigned int v256; // r15d
  HANDLE v257; // rax
  LPVOID v258; // rax
  size_t v259; // rdx
  DirectUI *v260; // rax
  bool v261; // sf
  unsigned int v262; // r8d
  FARPROC ProcAddress; // rax
  int v264; // eax
  DirectUI *v265; // r11
  LPVOID v266; // rcx
  void *v267; // rdx
  LPVOID v268; // r9
  SIZE_T v269; // r15
  DirectUI *v270; // rcx
  unsigned int v271; // r15d
  SIZE_T v272; // r15
  unsigned int v273; // eax
  unsigned int v274; // eax
  unsigned int v275; // r15d
  unsigned int v276; // r15d
  size_t v277; // rax
  HANDLE v278; // rax
  SIZE_T v279; // r9
  int v280; // r15d
  HANDLE v281; // rax
  LPVOID v282; // rcx
  SIZE_T v283; // rax
  void *v284; // r10
  HANDLE v285; // rax
  LPVOID v286; // rcx
  SIZE_T v287; // rax
  void *v288; // r8
  void *v289; // rdx
  DirectUI *v290; // rax
  DirectUI *v291; // rcx
  size_t v292; // rax
  unsigned int v293; // r15d
  HANDLE v294; // rax
  LPVOID v295; // rcx
  SIZE_T v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  SIZE_T v301; // r11
  SIZE_T v302; // rax
  unsigned int *v303; // r9
  _QWORD *v304; // r14
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  HANDLE v311; // rax
  __int64 v312; // r15
  DirectUI *v313; // rcx
  unsigned __int8 v314; // al
  size_t v315; // r8
  DirectUI *v316; // r9
  char v317; // al
  unsigned __int8 *v318; // rdi
  int v319; // esi
  int v320; // r12d
  int v321; // ecx
  int v322; // ebx
  unsigned int v323; // edx
  _BYTE *v324; // r8
  int v325; // r9d
  DirectUI *v326; // r11
  char v327; // r10
  unsigned int v328; // r15d
  unsigned int v329; // r11d
  void *v330; // rcx
  int v331; // r12d
  _BYTE *v332; // r14
  unsigned __int8 *v333; // r13
  int v334; // ebx
  int v335; // esi
  unsigned __int64 v336; // rax
  int v337; // r10d
  int v338; // r9d
  int v339; // r11d
  unsigned int v340; // r15d
  int v341; // r11d
  unsigned int v342; // r15d
  int v343; // r11d
  int v344; // r15d
  unsigned int v345; // r11d
  int v346; // r15d
  int v347; // r11d
  int v348; // r15d
  unsigned int v349; // r11d
  int v350; // r15d
  int v351; // r11d
  unsigned int v352; // r15d
  int v353; // r11d
  int v354; // r15d
  int v355; // r11d
  int v356; // r15d
  unsigned int v357; // r11d
  int v358; // r15d
  int v359; // r11d
  int v360; // r15d
  unsigned int v361; // r11d
  int v362; // r15d
  int v363; // r11d
  int v364; // r15d
  int v365; // r11d
  int v366; // r15d
  int v367; // r11d
  int v368; // r15d
  int v369; // r11d
  int v370; // r15d
  unsigned __int64 v371; // rdx
  DirectUI *v372; // r9
  int v373; // r15d
  DirectUI *v374; // r9
  SIZE_T v375; // r11
  size_t v376; // r10
  SIZE_T v377; // r11
  DirectUI *v378; // r9
  SIZE_T v379; // r11
  SIZE_T v380; // r11
  SIZE_T v381; // r11
  DirectUI *v382; // r9
  SIZE_T v383; // r10
  SIZE_T v384; // r11
  SIZE_T v385; // rcx
  void *v386; // rdx
  SIZE_T v387; // r11
  size_t v388; // r9
  void *v389; // rax
  int *v390; // r9
  unsigned __int64 v391; // r9
  SIZE_T v392; // r11
  SIZE_T v393; // r8
  unsigned int v394; // edx
  HANDLE v395; // rax
  void *v396; // rcx
  int v397; // r9d
  __int64 v398; // r11
  int *v399; // rax
  LPVOID v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  __int64 v404; // r11
  size_t *v405; // rax
  void *v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  __int64 v410; // r11
  _DWORD *v411; // rax
  void *v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  __int64 v416; // r11
  void *v417; // rax
  DirectUI *v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  int v422; // r11d
  DirectUI *v423; // rax
  DirectUI *v424; // rcx
  int v425; // r11d
  int v426; // r11d
  DirectUI *v427; // rax
  int v428; // r9d
  int v429; // r10d
  unsigned int v430; // eax
  int *v431; // rcx
  unsigned int v432; // r11d
  unsigned int v433; // r9d
  unsigned int v434; // r10d
  int *v435; // r11
  unsigned __int64 v436; // r11
  unsigned int v437; // r10d
  unsigned int v438; // r9d
  unsigned int *v439; // r11
  unsigned int v440; // r9d
  int *v441; // r10
  unsigned __int64 v442; // r10
  unsigned int v443; // r9d
  _DWORD *v444; // r10
  unsigned int v445; // ecx
  unsigned int v446; // r9d
  unsigned int v447; // r9d
  int v448; // r14d
  unsigned int v449; // edx
  unsigned int v450; // r14d
  HANDLE v451; // rax
  DirectUI *v452; // r9
  SIZE_T v453; // r9
  LPVOID v454; // rcx
  SIZE_T v455; // r9
  size_t v456; // r11
  HANDLE v457; // rax
  int v458; // r14d
  DirectUI *v459; // r14
  void *v460; // r8
  unsigned __int8 v461; // al
  unsigned int v462; // r10d
  unsigned __int64 v463; // rcx
  DirectUI *v464; // r9
  int v465; // r11d
  unsigned int v466; // r8d
  int v467; // r11d
  char v468; // bl
  unsigned int v469; // r12d
  unsigned int v470; // r11d
  unsigned int v471; // ecx
  unsigned int v472; // edi
  int v473; // esi
  _BYTE *v474; // rdx
  char v475; // r14
  _BYTE *v476; // r13
  unsigned __int8 *v477; // rdx
  SIZE_T v478; // rdi
  unsigned int v479; // esi
  int v480; // r14d
  int v481; // r12d
  int v482; // r15d
  int v483; // r9d
  int v484; // r8d
  int v485; // r11d
  int v486; // r10d
  int v487; // r11d
  int v488; // r10d
  int v489; // r11d
  unsigned int v490; // r10d
  int v491; // r11d
  int v492; // r10d
  int v493; // r11d
  int v494; // r10d
  int v495; // r11d
  int v496; // r10d
  unsigned int v497; // r11d
  unsigned int v498; // r10d
  int v499; // r11d
  int v500; // r10d
  int v501; // r11d
  unsigned int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  unsigned int v507; // r11d
  int v508; // r10d
  int v509; // ecx
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  HANDLE v518; // rax
  _DWORD *v519; // rax
  int v520; // r14d
  DirectUI *v521; // r14
  HANDLE v522; // rax
  LPVOID v523; // rax
  DirectUI *v524; // rax
  void **v525; // rcx
  SIZE_T v526; // r14
  HANDLE v527; // rax
  LPVOID v528; // rax
  _OWORD *v529; // rcx
  HANDLE v530; // rax
  LPVOID v531; // rax
  SIZE_T v532; // rax
  HANDLE v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  void *v537; // rdx
  HANDLE v538; // rax
  DirectUI *v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  _DWORD *v544; // r11
  SIZE_T v545; // r9
  void *v546; // r10
  int v547; // ecx
  int v548; // r14d
  unsigned int v549; // r14d
  HANDLE v550; // rax
  _DWORD *v551; // rax
  HANDLE v552; // rax
  LPVOID v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  LPVOID v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  int v566; // eax
  size_t v567; // rcx
  int v568; // r11d
  void *v569; // r10
  int *v570; // rax
  unsigned int v571; // r9d
  int v572; // r11d
  const void **v573; // r9
  SIZE_T v574; // rcx
  SIZE_T v575; // rcx
  SIZE_T v576; // r9
  DirectUI *v577; // r10
  unsigned int *v578; // r14
  SIZE_T v579; // rcx
  SIZE_T v580; // r9
  DirectUI *v581; // r10
  unsigned int *v582; // r14
  void *v583; // rcx
  HANDLE v584; // rax
  int v585; // eax
  size_t v586; // r9
  void *v587; // r11
  unsigned int v588; // eax
  size_t v589; // r9
  void *v590; // r11
  _DWORD *v591; // rax
  _DWORD *v592; // rcx
  int v593; // ecx
  size_t v594; // r9
  DirectUI *v595; // r11
  unsigned int v596; // r14d
  HANDLE v597; // rax
  LPVOID v598; // rax
  size_t v599; // rdx
  void *v600; // rax
  signed int v601; // eax
  unsigned int v602; // r8d
  DirectUI *v603; // rdx
  void *v604; // rcx
  FARPROC v605; // rax
  int v606; // eax
  DirectUI *v607; // r11
  SIZE_T v608; // rcx
  DirectUI *v609; // r9
  SIZE_T v610; // r14
  DirectUI *v611; // r11
  unsigned int v612; // r14d
  SIZE_T v613; // r14
  unsigned int v614; // eax
  unsigned int v615; // eax
  unsigned int v616; // r14d
  unsigned int v617; // r14d
  HANDLE v618; // rax
  SIZE_T v619; // r9
  int v620; // r14d
  HANDLE v621; // rax
  void *v622; // rcx
  SIZE_T v623; // r10
  HANDLE v624; // rax
  void *v625; // rcx
  SIZE_T v626; // r8
  void *v627; // rdx
  DirectUI *v628; // rax
  DirectUI *v629; // rcx
  unsigned __int64 v630; // rax
  unsigned int v631; // r14d
  HANDLE v632; // rax
  void *v633; // rcx
  SIZE_T v634; // rax
  HANDLE v635; // rax
  HANDLE v636; // rax
  HANDLE v637; // rax
  HANDLE v638; // rax
  unsigned int *v639; // r11
  unsigned int *v640; // r9
  _QWORD *v641; // r14
  void *v642; // r13
  HANDLE v643; // rax
  void *v644; // r13
  HANDLE v645; // rax
  void *v646; // r13
  HANDLE v647; // rax
  HANDLE v648; // rax
  SIZE_T v649; // r14
  char *v650; // rcx
  unsigned __int8 v651; // al
  DirectUI *v652; // r8
  char *v653; // r9
  char v654; // al
  DirectUI *v655; // rbx
  int v656; // esi
  int v657; // r12d
  int v658; // r15d
  int v659; // ecx
  int v660; // edi
  unsigned int v661; // edx
  _BYTE *v662; // r8
  int v663; // r9d
  char *v664; // r11
  char v665; // r10
  unsigned int v666; // r14d
  unsigned int v667; // r11d
  SIZE_T v668; // rcx
  unsigned int v669; // r15d
  _BYTE *v670; // r13
  unsigned __int8 *v671; // rdx
  int v672; // ebx
  int v673; // esi
  DirectUI *v674; // rax
  int v675; // r12d
  int v676; // r10d
  int v677; // r9d
  int v678; // r11d
  int v679; // r14d
  int v680; // r11d
  unsigned int v681; // r14d
  int v682; // r11d
  int v683; // r14d
  unsigned int v684; // r11d
  int v685; // r14d
  int v686; // r11d
  int v687; // r14d
  unsigned int v688; // r11d
  int v689; // r14d
  int v690; // r11d
  unsigned int v691; // r14d
  int v692; // r11d
  int v693; // r14d
  int v694; // r11d
  int v695; // r14d
  int v696; // r11d
  int v697; // r14d
  int v698; // r11d
  int v699; // r14d
  unsigned int v700; // r11d
  int v701; // r14d
  int v702; // r11d
  int v703; // r14d
  int v704; // r11d
  int v705; // r14d
  int v706; // r11d
  int v707; // r14d
  int v708; // r11d
  int v709; // r14d
  unsigned __int64 j; // rdx
  SIZE_T v711; // r9
  int v712; // r14d
  SIZE_T v713; // r9
  void *v714; // r11
  size_t v715; // r10
  void *v716; // r11
  SIZE_T v717; // r9
  void *v718; // r11
  void *v719; // r11
  void *v720; // r11
  SIZE_T v721; // r9
  size_t v722; // r10
  void *v723; // r11
  SIZE_T v724; // rdx
  SIZE_T v725; // rcx
  SIZE_T v726; // r11
  void *v727; // r9
  void *v728; // rax
  int *v729; // r9
  unsigned __int64 v730; // r9
  SIZE_T v731; // r11
  SIZE_T v732; // r8
  unsigned int v733; // edx
  HANDLE v734; // rax
  void *v735; // rcx
  HANDLE v736; // rax
  HANDLE v737; // rax
  HANDLE v738; // rax
  HANDLE v739; // rax
  int v740; // r14d
  void *v741; // r15
  HLOCAL v742; // r14
  DirectUI *v743; // r13
  HANDLE v744; // rax
  _OWORD *v745; // rax
  HANDLE v746; // rax
  _QWORD *v747; // rax
  DirectUI *v748; // r10
  int v749; // eax
  unsigned int v750; // r9d
  DirectUI *v751; // r10
  int v752; // eax
  unsigned int v753; // r9d
  int v754; // eax
  unsigned int v755; // r9d
  int v756; // eax
  size_t v757; // rdx
  int v758; // eax
  int v759; // eax
  unsigned int v760; // r9d
  int v761; // eax
  unsigned int v762; // r14d
  HANDLE v763; // rax
  void *v764; // rax
  void *v765; // r14
  int v766; // r11d
  unsigned int v767; // r10d
  unsigned int v768; // r11d
  __int64 v769; // r11
  unsigned int v770; // r10d
  unsigned int v771; // r10d
  int *v772; // rax
  int v773; // r9d
  unsigned int v774; // r10d
  unsigned int v775; // r11d
  size_t v776; // r8
  __int64 v777; // r11
  unsigned int v778; // r10d
  unsigned int v779; // r10d
  int *v780; // r11
  unsigned __int64 v781; // r11
  unsigned int v782; // r10d
  unsigned int v783; // r9d
  unsigned int *v784; // r11
  size_t v785; // rdx
  unsigned int v786; // r10d
  int *v787; // r9
  unsigned __int64 v788; // r9
  unsigned int v789; // r10d
  _DWORD *v790; // r9
  unsigned int v791; // r10d
  __int64 v792; // r11
  int *v793; // r9
  unsigned __int64 v794; // r9
  _DWORD *v795; // r9
  __int64 v796; // r11
  __int64 v797; // r11
  unsigned int v798; // r10d
  unsigned int v799; // r10d
  int *v800; // r9
  unsigned __int64 v801; // r9
  unsigned int v802; // r10d
  _DWORD *v803; // r9
  unsigned int v804; // r10d
  int *v805; // r9
  unsigned __int64 v806; // r9
  unsigned int v807; // r10d
  unsigned int *v808; // r9
  unsigned int v809; // ecx
  unsigned int v810; // r9d
  unsigned int v811; // r10d
  unsigned int v812; // r10d
  unsigned int v813; // r10d
  unsigned int v814; // r10d
  int v815; // r9d
  unsigned int v816; // r10d
  int v817; // r12d
  unsigned int v818; // ecx
  unsigned int v819; // r14d
  HANDLE v820; // rax
  _DWORD *v821; // rax
  SIZE_T v822; // r9
  SIZE_T v823; // rcx
  SIZE_T v824; // r9
  size_t v825; // r10
  HANDLE v826; // rax
  unsigned __int8 *v827; // r12
  LPVOID v828; // r8
  unsigned __int8 v829; // al
  unsigned __int64 v830; // rcx
  unsigned __int8 *v831; // r10
  unsigned int v832; // r11d
  int v833; // r8d
  unsigned int v834; // r9d
  int v835; // r8d
  char v836; // bl
  unsigned int v837; // eax
  unsigned int v838; // r8d
  unsigned int v839; // ecx
  unsigned int v840; // edi
  int v841; // esi
  _BYTE *v842; // rdx
  char v843; // r12
  _BYTE *v844; // r13
  unsigned __int8 *v845; // r15
  unsigned __int64 v846; // rdi
  int v847; // esi
  int v848; // eax
  int v849; // r14d
  int v850; // r10d
  int v851; // r9d
  int v852; // r11d
  int v853; // r11d
  int v854; // r8d
  unsigned int v855; // r11d
  int v856; // r8d
  int v857; // r11d
  int v858; // r8d
  int v859; // r11d
  int v860; // r11d
  unsigned int v861; // r8d
  unsigned int v862; // r11d
  int v863; // r11d
  int v864; // r11d
  int v865; // r11d
  int v866; // r11d
  unsigned int v867; // r8d
  int v868; // r11d
  unsigned int v869; // ecx
  int v870; // r11d
  int v871; // r8d
  int v872; // r11d
  int v873; // r8d
  int v874; // r11d
  int v875; // r8d
  int v876; // r11d
  int v877; // r8d
  HANDLE v878; // rax
  _DWORD *v879; // rax
  int v880; // r12d
  HANDLE v881; // rax
  LPVOID v882; // rax
  DirectUI *v883; // rax
  void **v884; // rcx
  SIZE_T v885; // r12
  HANDLE v886; // rax
  LPVOID v887; // rax
  _OWORD *v888; // rcx
  HANDLE v889; // rax
  LPVOID v890; // rax
  SIZE_T v891; // rax
  HANDLE v892; // rax
  HANDLE v893; // rax
  HANDLE v894; // rax
  HANDLE v895; // rax
  SIZE_T v896; // rdx
  HANDLE v897; // rax
  LPVOID v898; // rax
  HANDLE v899; // rax
  HANDLE v900; // rax
  HANDLE v901; // rax
  HANDLE v902; // rax
  int *v903; // r10
  int v904; // eax
  DirectUI *v905; // r9
  int v906; // ecx
  int v907; // r12d
  int v908; // r11d
  unsigned int v909; // r14d
  HANDLE v910; // rax
  _DWORD *v911; // rax
  HANDLE v912; // rax
  SIZE_T v913; // rax
  HANDLE v914; // rax
  HANDLE v915; // rax
  HANDLE v916; // rax
  HANDLE v917; // rax
  HANDLE v918; // rax
  HANDLE v919; // rax
  size_t v920; // rax
  HANDLE v921; // rax
  HANDLE v922; // rax
  HANDLE v923; // rax
  HANDLE v924; // rax
  HANDLE v925; // rax
  const void **v926; // r9
  SIZE_T v927; // rcx
  void *v928; // rcx
  SIZE_T v929; // r9
  void *v930; // r10
  unsigned int *v931; // r14
  void *v932; // rcx
  SIZE_T v933; // r9
  size_t v934; // r11
  void *v935; // r10
  unsigned int *v936; // r14
  int v937; // eax
  HANDLE v938; // rax
  int v939; // eax
  int v940; // ecx
  SIZE_T v941; // r10
  DirectUI *v942; // r11
  unsigned int v943; // eax
  SIZE_T v944; // r10
  DirectUI *v945; // r11
  DirectUI *v946; // rcx
  DirectUI *v947; // rcx
  int v948; // ecx
  SIZE_T v949; // r10
  DirectUI *v950; // r11
  unsigned int v951; // r12d
  HANDLE v952; // rax
  LPVOID v953; // rax
  SIZE_T v954; // rcx
  DirectUI *v955; // rax
  signed int v956; // eax
  unsigned int v957; // edx
  DirectUI *v958; // r11
  FARPROC v959; // rax
  int v960; // eax
  DirectUI *v961; // r8
  DirectUI *v962; // rax
  LPVOID v963; // r10
  void *v964; // r11
  DirectUI *v965; // rcx
  SIZE_T v966; // r12
  SIZE_T v967; // r8
  unsigned int v968; // eax
  unsigned int v969; // r8d
  unsigned int v970; // r8d
  SIZE_T v971; // rax
  HANDLE v972; // rax
  SIZE_T v973; // r8
  int v974; // r12d
  HANDLE v975; // rax
  void *v976; // rcx
  SIZE_T v977; // r9
  HANDLE v978; // rax
  void *v979; // rcx
  void *v980; // rdx
  SIZE_T v981; // rcx
  DirectUI *v982; // rax
  size_t v983; // rax
  unsigned int v984; // r12d
  HANDLE v985; // rax
  void *v986; // rcx
  SIZE_T v987; // rax
  HANDLE v988; // rax
  HANDLE v989; // rax
  HANDLE v990; // rax
  HANDLE v991; // rax
  unsigned int *v992; // r10
  _QWORD *v993; // r14
  void *v994; // r15
  HANDLE v995; // rax
  void *v996; // r15
  HANDLE v997; // rax
  void *v998; // r15
  HANDLE v999; // rax
  HANDLE v1000; // rax
  SIZE_T v1001; // r12
  DirectUI *v1002; // rcx
  unsigned __int8 v1003; // al
  SIZE_T v1004; // r8
  unsigned __int8 *v1005; // rbx
  int v1006; // esi
  int v1007; // eax
  int v1008; // ecx
  unsigned int v1009; // r12d
  int v1010; // ecx
  int v1011; // edi
  unsigned int v1012; // edx
  DirectUI *v1013; // r8
  int v1014; // r9d
  SIZE_T v1015; // r11
  char v1016; // r10
  unsigned int v1017; // r11d
  int v1018; // r14d
  _BYTE *v1019; // r15
  unsigned __int8 *v1020; // rdx
  int v1021; // ebx
  int v1022; // esi
  SIZE_T v1023; // rax
  unsigned int v1024; // r13d
  int v1025; // r10d
  int v1026; // r9d
  int v1027; // r12d
  unsigned int v1028; // r11d
  int v1029; // r12d
  unsigned int v1030; // r11d
  int v1031; // r12d
  int v1032; // r11d
  unsigned int v1033; // r12d
  int v1034; // r11d
  int v1035; // r12d
  int v1036; // r11d
  unsigned int v1037; // r12d
  int v1038; // r11d
  int v1039; // r12d
  unsigned int v1040; // r11d
  int v1041; // r12d
  int v1042; // r11d
  int v1043; // r12d
  int v1044; // r11d
  int v1045; // r12d
  int v1046; // r11d
  int v1047; // r12d
  int v1048; // r11d
  unsigned int v1049; // r12d
  unsigned int v1050; // r11d
  int v1051; // r12d
  int v1052; // r11d
  int v1053; // r12d
  int v1054; // r11d
  int v1055; // r12d
  int v1056; // r11d
  int v1057; // r12d
  int v1058; // r11d
  SIZE_T v1059; // rcx
  DirectUI *k; // r11
  DirectUI *v1061; // rax
  int v1062; // r12d
  DirectUI *v1063; // r11
  size_t v1064; // r10
  SIZE_T v1065; // r9
  size_t v1066; // r10
  DirectUI *v1067; // r11
  size_t v1068; // r10
  size_t v1069; // r10
  DirectUI *v1070; // r11
  SIZE_T v1071; // rcx
  SIZE_T v1072; // rax
  SIZE_T v1073; // r10
  int *v1074; // r10
  unsigned __int64 v1075; // r10
  DirectUI *v1076; // r11
  void *v1077; // rdx
  LPVOID v1078; // r8
  unsigned int v1079; // edx
  HANDLE v1080; // rax
  void *v1081; // rcx
  int v1082; // r9d
  int v1083; // r10d
  DirectUI *v1084; // rax
  DirectUI *v1085; // rcx
  unsigned int v1086; // r10d
  int v1087; // r9d
  int v1088; // r9d
  DirectUI **v1089; // rax
  LPVOID v1090; // rcx
  unsigned int v1091; // r10d
  int v1092; // r9d
  int v1093; // r9d
  int v1094; // r10d
  _DWORD *v1095; // rax
  LPVOID v1096; // rcx
  unsigned int v1097; // r10d
  int v1098; // r9d
  int v1099; // r9d
  void *v1100; // rax
  LPVOID v1101; // rcx
  unsigned int v1102; // r10d
  int v1103; // r9d
  int v1104; // r9d
  __int64 v1105; // r10
  _DWORD *v1106; // rax
  _DWORD *v1107; // rcx
  int v1108; // r11d
  int v1109; // eax
  unsigned int v1110; // r10d
  int v1111; // r11d
  _DWORD *v1112; // rax
  void *v1113; // r14
  HANDLE v1114; // rax
  void *v1115; // r14
  HANDLE v1116; // rax
  HANDLE v1117; // rax
  DirectUI *v1118; // r15
  HANDLE v1119; // rax
  void *v1120; // r13
  HANDLE v1121; // rax
  DirectUI *v1122; // rax
  __int64 v1123; // r10
  HANDLE v1124; // rax
  _QWORD *v1125; // rax
  int v1126; // eax
  void *v1127; // r9
  unsigned int v1128; // r14d
  HANDLE v1129; // rax
  void *v1130; // rax
  void *v1131; // r14
  HANDLE v1132; // rax
  void *v1133; // rbx
  HANDLE v1134; // rax
  HANDLE v1135; // rax
  HANDLE v1136; // rax
  int v1137; // ebx
  int v1138; // eax
  int v1139; // r11d
  unsigned int v1140; // eax
  unsigned int v1141; // r9d
  int *v1142; // r10
  unsigned __int64 v1143; // r10
  int v1144; // eax
  unsigned int v1145; // r9d
  unsigned int *v1146; // r10
  unsigned int v1147; // r11d
  int *v1148; // r10
  unsigned __int64 v1149; // r10
  int v1150; // eax
  unsigned int v1151; // r9d
  _DWORD *v1152; // r10
  unsigned int v1153; // r9d
  int v1154; // eax
  int *v1155; // r10
  unsigned __int64 v1156; // r10
  int v1157; // eax
  unsigned int v1158; // r9d
  _DWORD *v1159; // r10
  unsigned int v1160; // ecx
  unsigned int v1161; // r9d
  unsigned int v1162; // r9d
  int v1163; // r14d
  unsigned int v1164; // ecx
  unsigned int v1165; // r14d
  HANDLE v1166; // rax
  _DWORD *v1167; // rax
  SIZE_T v1168; // r9
  SIZE_T v1169; // rcx
  SIZE_T v1170; // r9
  HANDLE v1171; // rax
  int v1172; // r14d
  unsigned __int8 *v1173; // r14
  DirectUI *v1174; // rdx
  unsigned __int8 v1175; // al
  unsigned __int64 v1176; // rcx
  unsigned __int8 *v1177; // r9
  _BYTE *v1178; // r10
  int v1179; // ecx
  unsigned int v1180; // r11d
  int v1181; // edx
  unsigned int v1182; // r8d
  char v1183; // di
  int v1184; // r10d
  int v1185; // edx
  unsigned int v1186; // ecx
  int v1187; // r14d
  char v1188; // bl
  unsigned int v1189; // r14d
  _BYTE *v1190; // r15
  unsigned __int8 *v1191; // rdx
  unsigned __int64 v1192; // rdi
  int v1193; // esi
  int v1194; // eax
  int v1195; // r13d
  int v1196; // r10d
  int v1197; // r9d
  int v1198; // r14d
  int v1199; // r11d
  int v1200; // r14d
  int v1201; // r11d
  int v1202; // r14d
  unsigned int v1203; // r11d
  int v1204; // r14d
  int v1205; // r11d
  int v1206; // r14d
  int v1207; // r11d
  unsigned int v1208; // r14d
  int v1209; // r11d
  unsigned int v1210; // r14d
  unsigned int v1211; // r11d
  int v1212; // r14d
  int v1213; // r11d
  int v1214; // r14d
  int v1215; // r11d
  int v1216; // r14d
  int v1217; // r11d
  int v1218; // r14d
  int v1219; // r11d
  unsigned int v1220; // r14d
  int v1221; // r11d
  unsigned int v1222; // ecx
  int v1223; // r11d
  int v1224; // r14d
  int v1225; // r11d
  int v1226; // r14d
  int v1227; // r11d
  int v1228; // r14d
  int v1229; // r11d
  int v1230; // r14d
  void *v1231; // rbx
  __int64 v1232; // r9
  HANDLE v1233; // rax
  _DWORD *v1234; // r14
  void *v1235; // rax
  int v1236; // r14d
  HANDLE v1237; // rax
  SIZE_T v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  HANDLE v1242; // rax
  char *v1243; // r9
  HANDLE v1244; // rax
  void *v1245; // rax
  HANDLE v1246; // rax
  _OWORD *v1247; // rax
  HANDLE v1248; // rax
  LPVOID v1249; // rax
  _QWORD *v1250; // rax
  HANDLE v1251; // rax
  HANDLE v1252; // rax
  HANDLE v1253; // rax
  HANDLE v1254; // rax
  LPVOID v1255; // rdx
  int v1256; // ecx
  int v1257; // r14d
  int v1258; // r10d
  int v1259; // r11d
  unsigned int v1260; // ebx
  HANDLE v1261; // rax
  _DWORD *v1262; // rax
  const void **v1263; // r9
  SIZE_T v1264; // rcx
  SIZE_T v1265; // rcx
  SIZE_T v1266; // r9
  unsigned int *v1267; // rbx
  SIZE_T v1268; // rcx
  SIZE_T v1269; // r9
  unsigned int *v1270; // rbx
  HANDLE v1271; // rax
  int v1272; // eax
  int v1273; // ecx
  void *v1274; // r9
  size_t v1275; // r11
  unsigned int v1276; // eax
  void *v1277; // r9
  size_t v1278; // r11
  _DWORD *v1279; // rcx
  int v1280; // r11d
  _DWORD *v1281; // rcx
  int v1282; // r11d
  int v1283; // ecx
  int v1284; // r11d
  DirectUI *v1285; // r9
  size_t v1286; // r10
  unsigned int v1287; // r14d
  HANDLE v1288; // rax
  void *v1289; // rax
  HANDLE v1290; // rax
  _QWORD *v1291; // rbx
  void *v1292; // rdi
  HANDLE v1293; // rax
  void *v1294; // rdi
  HANDLE v1295; // rax
  void *v1296; // rdi
  HANDLE v1297; // rax
  HANDLE v1298; // rax
  void *v1299; // rbx
  HANDLE v1300; // rax
  void *v1301; // rbx
  HANDLE v1302; // rax
  _QWORD *v1303; // rbx
  void *v1304; // rdi
  HANDLE v1305; // rax
  void *v1306; // rdi
  HANDLE v1307; // rax
  void *v1308; // rdi
  HANDLE v1309; // rax
  HANDLE v1310; // rax
  DirectUI *v1311; // rbx
  HANDLE v1312; // rax
  _DWORD *v1313; // rbx
  DirectUI *v1314; // r9
  int *v1315; // rax
  void *v1316; // r11
  size_t v1317; // rax
  signed int v1318; // eax
  unsigned int v1319; // edx
  DirectUI *v1320; // r9
  size_t v1321; // r10
  FARPROC v1322; // rax
  int v1323; // eax
  size_t v1324; // rcx
  DirectUI *v1325; // r8
  DirectUI *v1326; // r9
  void *v1327; // rax
  DirectUI *v1328; // r10
  SIZE_T v1329; // r14
  SIZE_T v1330; // rcx
  SIZE_T v1331; // r8
  unsigned int v1332; // edi
  unsigned int v1333; // ecx
  unsigned __int64 v1334; // rax
  unsigned int v1335; // r8d
  unsigned int v1336; // ecx
  unsigned int v1337; // eax
  HANDLE v1338; // rax
  _DWORD *v1339; // r8
  int v1340; // r14d
  HANDLE v1341; // rax
  void *v1342; // rcx
  SIZE_T v1343; // r9
  HANDLE v1344; // rax
  void *v1345; // rcx
  void *v1346; // rdx
  void *v1347; // rax
  SIZE_T v1348; // rcx
  SIZE_T v1349; // rax
  unsigned int v1350; // r14d
  HANDLE v1351; // rax
  void *v1352; // rcx
  SIZE_T v1353; // rax
  HANDLE v1354; // rax
  HANDLE v1355; // rax
  HANDLE v1356; // rax
  HANDLE v1357; // rax
  unsigned int *v1358; // r9
  _QWORD *v1359; // rbx
  void *v1360; // r14
  HANDLE v1361; // rax
  void *v1362; // r14
  HANDLE v1363; // rax
  void *v1364; // r14
  HANDLE v1365; // rax
  HANDLE v1366; // rax
  size_t v1367; // r14
  DirectUI *v1368; // r10
  unsigned __int8 v1369; // al
  SIZE_T v1370; // r9
  SIZE_T v1371; // r11
  unsigned __int8 *v1372; // rdi
  int v1373; // r10d
  int v1374; // esi
  int v1375; // r12d
  int v1376; // ecx
  unsigned int v1377; // r14d
  int v1378; // ecx
  int v1379; // eax
  unsigned int v1380; // r8d
  _BYTE *v1381; // rdx
  int v1382; // r9d
  char v1383; // r11
  SIZE_T v1384; // rcx
  int v1385; // ebx
  unsigned int v1386; // r13d
  int v1387; // r8d
  _BYTE *v1388; // r15
  unsigned __int8 *v1389; // r12
  int v1390; // eax
  int v1391; // r11d
  size_t v1392; // rsi
  int v1393; // r10d
  int v1394; // r9d
  int v1395; // r14d
  int v1396; // eax
  int v1397; // r14d
  unsigned int v1398; // eax
  int v1399; // r14d
  int v1400; // eax
  unsigned int v1401; // r14d
  int v1402; // eax
  int v1403; // r14d
  int v1404; // eax
  unsigned int v1405; // r14d
  int v1406; // eax
  int v1407; // r14d
  unsigned int v1408; // eax
  int v1409; // r14d
  int v1410; // eax
  int v1411; // r14d
  int v1412; // eax
  unsigned int v1413; // r14d
  int v1414; // eax
  int v1415; // r14d
  int v1416; // eax
  unsigned int v1417; // r14d
  unsigned int v1418; // eax
  int v1419; // r14d
  int v1420; // eax
  int v1421; // r14d
  int v1422; // eax
  int v1423; // r14d
  int v1424; // eax
  int v1425; // r14d
  int v1426; // eax
  size_t m; // rcx
  void *v1428; // rdi
  int v1429; // r14d
  DirectUI *v1430; // r10
  SIZE_T v1431; // r9
  SIZE_T v1432; // r9
  DirectUI *v1433; // r10
  void *v1434; // r11
  DirectUI *v1435; // r10
  SIZE_T v1436; // r9
  void *v1437; // r11
  void *v1438; // r11
  SIZE_T v1439; // r9
  DirectUI *v1440; // r10
  SIZE_T v1441; // rdi
  SIZE_T v1442; // r11
  void *v1443; // r9
  SIZE_T v1444; // rcx
  int *v1445; // rcx
  size_t v1446; // r10
  DirectUI *v1447; // r11
  SIZE_T v1448; // rax
  HANDLE v1449; // rax
  SIZE_T v1450; // rdi
  void *v1451; // rcx
  LPVOID v1452; // rcx
  unsigned int v1453; // r9d
  int v1454; // r11d
  int v1455; // edi
  char v1456; // bl
  CFilePropSheetPage *v1457; // rax
  CFilePropSheetPage *v1458; // r14
  char *v1459; // rbx
  const WCHAR *v1460; // r9
  __int64 v1461; // r8
  const char *v1462; // r9
  HWND DlgItem; // rax
  HWND v1464; // rcx
  HWND v1465; // rax
  HWND v1466; // rax
  DirectUI *v1468; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1469; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1470; // [rsp+48h] [rbp-C0h]
  SIZE_T v1471; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v1472; // [rsp+58h] [rbp-B0h] BYREF
  void *Src; // [rsp+60h] [rbp-A8h] BYREF
  void *v1474; // [rsp+68h] [rbp-A0h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v1476; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v1477; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v1478; // [rsp+88h] [rbp-80h] BYREF
  size_t v1479; // [rsp+90h] [rbp-78h] BYREF
  void *v1480; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1481; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1482; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v1483; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-50h] BYREF
  void *v1485; // [rsp+C0h] [rbp-48h] BYREF
  DirectUI *v1486; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v1487; // [rsp+D0h] [rbp-38h] BYREF
  size_t v1488; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD *v1489; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v1490; // [rsp+E8h] [rbp-20h] BYREF
  void *v1491; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T dwBytes; // [rsp+F8h] [rbp-10h] BYREF
  void *v1493; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v1494; // [rsp+108h] [rbp+0h]
  SIZE_T v1495; // [rsp+110h] [rbp+8h] BYREF
  int v1496; // [rsp+118h] [rbp+10h]
  int v1497; // [rsp+11Ch] [rbp+14h]
  void *v1498; // [rsp+120h] [rbp+18h] BYREF
  int v1499; // [rsp+128h] [rbp+20h]
  int v1500; // [rsp+12Ch] [rbp+24h]
  int v1501; // [rsp+134h] [rbp+2Ch]
  SIZE_T v1502; // [rsp+140h] [rbp+38h]
  unsigned int v1503; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v1504; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v1505; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1506; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v1507; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v1508[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v1509; // [rsp+17Ch] [rbp+74h] BYREF
  unsigned int v1510; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v1511; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v1512; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v1513; // [rsp+198h] [rbp+90h] BYREF
  SIZE_T v1514; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1515; // [rsp+1A8h] [rbp+A0h] BYREF
  BOOL v1516; // [rsp+1ACh] [rbp+A4h]
  BOOL v1517; // [rsp+1B0h] [rbp+A8h]
  unsigned int v1518; // [rsp+1B4h] [rbp+ACh]
  int v1519; // [rsp+1B8h] [rbp+B0h]
  CFilePropSheetPage *v1520; // [rsp+1C0h] [rbp+B8h]
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  void *v1522[6]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v1523; // [rsp+200h] [rbp+F8h] BYREF
  HMODULE v1524[7]; // [rsp+208h] [rbp+100h] BYREF
  HMODULE phModule[2]; // [rsp+240h] [rbp+138h] BYREF
  HMODULE v1526[5]; // [rsp+250h] [rbp+148h] BYREF
  unsigned int v1527; // [rsp+278h] [rbp+170h]
  unsigned int Size[3]; // [rsp+27Ch] [rbp+174h] BYREF
  LPVOID v1529[2]; // [rsp+288h] [rbp+180h]
  unsigned int v1530; // [rsp+298h] [rbp+190h]
  unsigned int v1531[3]; // [rsp+29Ch] [rbp+194h] BYREF
  __int128 v1532; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1533; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1534[3]; // [rsp+2BCh] [rbp+1B4h] BYREF
  LPVOID v1535[2]; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1536; // [rsp+2D8h] [rbp+1D0h]
  unsigned int v1537[3]; // [rsp+2DCh] [rbp+1D4h] BYREF
  LPVOID v1538[2]; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v1539[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v1540; // [rsp+308h] [rbp+200h]
  unsigned int v1541; // [rsp+30Ch] [rbp+204h]
  int v1542; // [rsp+310h] [rbp+208h]
  _QWORD v1543[2]; // [rsp+318h] [rbp+210h] BYREF
  int v1544; // [rsp+328h] [rbp+220h]
  unsigned int v1545; // [rsp+32Ch] [rbp+224h]
  int v1546; // [rsp+330h] [rbp+228h]
  _QWORD v1547[2]; // [rsp+338h] [rbp+230h] BYREF
  int v1548; // [rsp+348h] [rbp+240h]
  unsigned int v1549; // [rsp+34Ch] [rbp+244h]
  int v1550; // [rsp+350h] [rbp+248h]
  _QWORD v1551[2]; // [rsp+358h] [rbp+250h] BYREF
  int v1552; // [rsp+368h] [rbp+260h]
  unsigned int v1553; // [rsp+36Ch] [rbp+264h]
  int v1554; // [rsp+370h] [rbp+268h]
  SIZE_T v1555; // [rsp+378h] [rbp+270h] BYREF
  LPVOID v1556; // [rsp+380h] [rbp+278h] BYREF
  DirectUI *v1557; // [rsp+388h] [rbp+280h]
  SIZE_T v1558; // [rsp+390h] [rbp+288h]
  size_t v1559; // [rsp+398h] [rbp+290h]
  LPVOID v1560; // [rsp+3A0h] [rbp+298h] BYREF
  void *v1561; // [rsp+3A8h] [rbp+2A0h] BYREF
  LPVOID v1562; // [rsp+3B0h] [rbp+2A8h] BYREF
  void *v1563; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v1564; // [rsp+3C0h] [rbp+2B8h] BYREF
  LPCWSTR lpFileName; // [rsp+3C8h] [rbp+2C0h] BYREF
  const WCHAR *v1566; // [rsp+3D0h] [rbp+2C8h] BYREF
  LPVOID pv; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int16 *v1568; // [rsp+3E0h] [rbp+2D8h] BYREF
  SHFILEINFOW psfi; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR v1570[128]; // [rsp+6A8h] [rbp+5A0h] BYREF
  unsigned __int16 v1571[256]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[384]; // [rsp+9A8h] [rbp+8A0h] BYREF

  v1520 = this;
  v1516 = 0;
  v1517 = 1;
  v1518 = 0;
  v1519 = -1;
  v2 = -1;
  v3 = -1;
  v1499 = -1;
  memset_0(v1571, 0, sizeof(v1571));
  v4 = 0LL;
  v1514 = 0LL;
  v1566 = 0LL;
  v5 = 0LL;
  lpFileName = 0LL;
  v1568 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( v5 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v5);
    lpFileName = 0LL;
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), i, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v2 &= FileAttributesW;
    v1518 |= FileAttributesW;
    if ( !v1516 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v9 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
      if ( v9 )
        SHGetFileInfoW((LPCWSTR)v9, 0, &psfi, v8, 0x408u);
      if ( v1571[0] )
      {
        v10 = v1571;
        do
        {
          v11 = *(unsigned __int16 *)((char *)v10 + (char *)psfi.szTypeName - (char *)v1571);
          v12 = *v10 - v11;
          if ( v12 )
            break;
          ++v10;
        }
        while ( v11 );
        v1516 = v12 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1571, 256LL, (char *)psfi.szTypeName);
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
    v13 = (ITEMIDLIST *)HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
    pv = v13;
    if ( v13 && !v1568 && (FileAttributesW & 0x4000) != 0 )
    {
      v1568 = 0LL;
      GetSourceEnterpriseId(v13, &v1568);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1517 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1517 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&v1566,
          (char *)lpFileName,
          v14,
          v15);
        v4 = v1566;
      }
    }
    v16 = pv;
    pv = 0LL;
    if ( v16 )
      CoTaskMemFree(v16);
    v5 = (WCHAR *)lpFileName;
  }
  v1499 = v3;
  v1514 = (SIZE_T)v4;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v17 = v1518;
  if ( (v1518 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v17);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v18 = 0LL;
  v1500 = 0;
  v1501 = 0;
  v1523 = 0LL;
  LODWORD(v1502) = 0;
  v1493 = 0LL;
  LODWORD(v1498) = 0;
  v19 = LocalAlloc(0x40u, 4uLL);
  v1494 = (SIZE_T)v19;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1493);
  v1497 = 56;
  v20 = -2147024882;
  if ( !v19 )
  {
    v1493 = 0LL;
    LastError = -2147024882;
LABEL_895:
    v740 = v1497;
    goto LABEL_896;
  }
  v1493 = v19;
  v22 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  *(_OWORD *)v1529 = 0LL;
  ProcessHeap = GetProcessHeap();
  v24 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( !v24 )
  {
    LastError = -1073741801;
LABEL_257:
    LODWORD(v1495) = LastError;
    goto LABEL_258;
  }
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
  Src = v26;
  if ( !v26 )
  {
    LastError = -1073741801;
LABEL_502:
    LODWORD(v1495) = LastError;
    goto LABEL_258;
  }
  *v26 = qword_180824B20;
  v1487 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1483);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
  {
    v22 = v27;
    goto LABEL_258;
  }
  v28 = RtlUIntAdd(0, v1483, (unsigned int *)&dwBytes);
  LastError = v28 | 0x10000000;
  LODWORD(v1495) = v28 | 0x10000000;
  v22 = v30;
  if ( v28 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v29, 160, (unsigned int *)&v1483);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v31 = RtlUIntAdd(dwBytes, v1483, (unsigned int *)&dwBytes);
  LastError = v31 | 0x10000000;
  LODWORD(v1495) = v31 | 0x10000000;
  if ( v31 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v32, v32 + 4, (unsigned int *)&v1483);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v33 = RtlUIntAdd(dwBytes, v1483, (unsigned int *)&dwBytes);
  LastError = v33 | 0x10000000;
  LODWORD(v1495) = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v34, v34 + 4, (unsigned int *)&v1483);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v35 = RtlUIntAdd(dwBytes, v1483, (unsigned int *)&dwBytes);
  LastError = v35 | 0x10000000;
  LODWORD(v1495) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_258;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
  {
LABEL_97:
    LastError = -1073741762;
    goto LABEL_257;
  }
  LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v1478);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v37 = RtlUIntAdd(dwBytes, (int)v1478, (unsigned int *)&dwBytes);
  LastError = v37 | 0x10000000;
  LODWORD(v1495) = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v38, v38, (unsigned int *)&v1478);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v39 = RtlUIntAdd(dwBytes, (int)v1478, (unsigned int *)&dwBytes);
  LastError = v39 | 0x10000000;
  LODWORD(v1495) = v39 | 0x10000000;
  if ( v39 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v40, v40, (unsigned int *)&v1478);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v41 = RtlUIntAdd(dwBytes, (int)v1478, (unsigned int *)&dwBytes);
  LastError = v41 | 0x10000000;
  LODWORD(v1495) = v41 | 0x10000000;
  if ( v41 < 0 )
    goto LABEL_258;
  Size[0] = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  if ( !v44 )
  {
    LastError = -1073741801;
    v22 = Src;
    goto LABEL_257;
  }
  *(_QWORD *)&Size[1] = v44;
  v1527 = 0;
  pcchLength = (size_t)v44;
  v1472 = (SIZE_T)v44;
  v22 = Src;
  v1482 = (SIZE_T)Src;
  LODWORD(v1478) = 8;
  v1555 = (SIZE_T)v18;
  LODWORD(v1483) = 160;
  v1558 = v1494;
  LastError = RtlULongLongAdd((unsigned __int64)v44, 4LL, (unsigned __int64 *)&v1480);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  if ( pcchLength + 8 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
    goto LABEL_531;
  *(_DWORD *)pcchLength = 4;
  *(_DWORD *)v1480 = 0;
  v45 = ++v1527;
  v46 = v1483;
  if ( !(_DWORD)v1483 )
    goto LABEL_59;
  if ( *(_QWORD *)&Size[1] )
  {
    v48 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    v1469 = *(_QWORD *)&Size[1];
    LODWORD(v1477) = 0;
    if ( v45 )
    {
      while ( 1 )
      {
        LODWORD(v1483) = v46;
        LastError = RtlUIntAdd(4u, *v48, (unsigned int *)&v1478);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v1478, &v1469);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1477) = v1477 + 1;
        if ( (unsigned int)v1477 >= v50 )
          break;
        v48 = (int *)v1469;
        Src = (void *)v1469;
        v46 = v1483;
      }
      v1482 = (SIZE_T)v22;
      LODWORD(v1478) = v51;
      v1555 = (SIZE_T)v18;
      v1558 = v49;
      v48 = (int *)v1469;
      Src = (void *)v1469;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v1480);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)Src + v52 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *(_DWORD *)Src = v52;
    memcpy_0(v1480, v18, v52);
    v47 = v1527 + 1;
  }
  else
  {
    LastError = RtlUIntAdd(4u, v1483, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1477, Size);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v47 = v1527 + 1;
  }
  v1527 = v47;
  if ( v22 )
  {
    if ( !(_DWORD)v1478 )
      goto LABEL_59;
  }
  else if ( (_DWORD)v1478 )
  {
    goto LABEL_59;
  }
  if ( *(_QWORD *)&Size[1] )
  {
    v54 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    v1469 = *(_QWORD *)&Size[1];
    LODWORD(v1477) = 0;
    if ( v47 )
    {
      while ( 1 )
      {
        LastError = RtlUIntAdd(4u, *v54, (unsigned int *)&v1478);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v1478, &v1469);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1477) = v1477 + 1;
        if ( (unsigned int)v1477 >= v56 )
          break;
        v54 = (int *)v1469;
        Src = (void *)v1469;
      }
      v1482 = (SIZE_T)v22;
      v1555 = (SIZE_T)v18;
      v1558 = v55;
      v54 = (int *)v1469;
      Src = (void *)v1469;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v54, 4LL, (unsigned __int64 *)&v1480);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)Src + v57 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *(_DWORD *)Src = v57;
    if ( v22 )
      memcpy_0(v1480, v22, v57);
    v53 = v1527 + 1;
  }
  else
  {
    LastError = RtlUIntAdd(4u, (int)v1478, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1477, Size);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v53 = v1527 + 1;
  }
  v1527 = v53;
  if ( *(_QWORD *)&Size[1] )
  {
    v60 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    LODWORD(v1477) = 0;
    if ( v53 )
    {
      do
      {
        LastError = RtlUIntAdd(4u, *v60, (unsigned int *)&v1478);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd(v61, (unsigned int)v1478, (unsigned __int64 *)&Src);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1477) = v1477 + 1;
        v60 = (int *)Src;
      }
      while ( (unsigned int)v1477 < v63 );
      v1482 = (SIZE_T)v22;
      v1555 = (SIZE_T)v18;
      v1558 = v62;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v60, 4LL, (unsigned __int64 *)&v1480);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)(v64 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *v64 = 8;
    *(_QWORD *)v1480 = v1487;
    v59 = v1527;
  }
  else
  {
    LastError = RtlUIntAdd(4u, 8, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1477, Size);
    LODWORD(v1495) = LastError;
    v59 = v1527;
    if ( LastError < 0 )
      goto LABEL_258;
  }
  v1527 = v59 + 1;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v58, (size_t *)&Src) < 0 )
    goto LABEL_97;
  LastError = RtlULongLongAdd((unsigned __int64)Src, 1LL, (unsigned __int64 *)&Src);
  LODWORD(v1495) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  if ( !(2 * (_DWORD)Src) )
  {
    LastError = -1073741811;
    goto LABEL_121;
  }
  if ( !*(_QWORD *)&Size[1] )
  {
    LastError = RtlUIntAdd(4u, 2 * (int)Src, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError >= 0 )
    {
      LastError = RtlUIntAdd(Size[0], v1477, Size);
      LODWORD(v1495) = LastError;
      v65 = v1527;
      if ( LastError >= 0 )
      {
        v65 = ++v1527;
        LastError = 0;
        LODWORD(v1495) = 0;
      }
    }
    goto LABEL_122;
  }
  v66 = *(int **)&Size[1];
  Src = *(void **)&Size[1];
  LODWORD(v1477) = 0;
  if ( v65 )
  {
    do
    {
      LastError = RtlUIntAdd(4u, *v66, (unsigned int *)&v1478);
      LODWORD(v1495) = LastError;
      if ( LastError < 0 )
        goto LABEL_122;
      LastError = RtlULongLongAdd(v67, (unsigned int)v1478, (unsigned __int64 *)&Src);
      LODWORD(v1495) = LastError;
      if ( LastError < 0 )
        goto LABEL_122;
      LODWORD(v1477) = v1477 + 1;
      v66 = (int *)Src;
    }
    while ( (unsigned int)v1477 < v65 );
  }
  LastError = RtlULongLongAdd((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v1480);
  LODWORD(v1495) = LastError;
  if ( LastError >= 0 )
  {
    if ( (unsigned __int64)v68 + v69 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
    {
      LastError = -1073741789;
LABEL_121:
      LODWORD(v1495) = LastError;
      goto LABEL_122;
    }
    *v68 = v69;
    memcpy_0(v1480, L"feclient-EfsEnabled", (unsigned int)v69);
    v65 = ++v1527;
  }
LABEL_122:
  if ( LastError < 0 )
    goto LABEL_258;
  if ( *(_QWORD *)&Size[1] )
  {
    v71 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    LODWORD(v1477) = 0;
    if ( v65 )
    {
      do
      {
        LastError = RtlUIntAdd(4u, *v71, (unsigned int *)&v1478);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd(v72, (unsigned int)v1478, (unsigned __int64 *)&Src);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1477) = v1477 + 1;
        v71 = (int *)Src;
      }
      while ( (unsigned int)v1477 < v74 );
      v1482 = (SIZE_T)v22;
      v1555 = (SIZE_T)v18;
      v1558 = v73;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v71, 4LL, (unsigned __int64 *)&v1480);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)(v75 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *v75 = 4;
    *(_DWORD *)v1480 = 0;
    v70 = v1527 + 1;
  }
  else
  {
    LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1477, Size);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v70 = v1527 + 1;
  }
  v1527 = v70;
  if ( !*(_QWORD *)&Size[1] )
  {
    LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1477, Size);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    goto LABEL_138;
  }
  v77 = *(int **)&Size[1];
  Src = *(void **)&Size[1];
  LODWORD(v1477) = 0;
  if ( v70 )
  {
    do
    {
      LastError = RtlUIntAdd(4u, *v77, (unsigned int *)&v1478);
      LODWORD(v1495) = LastError;
      if ( LastError < 0 )
        goto LABEL_258;
      LastError = RtlULongLongAdd(v78, (unsigned int)v1478, (unsigned __int64 *)&Src);
      LODWORD(v1495) = LastError;
      if ( LastError < 0 )
        goto LABEL_258;
      LODWORD(v1477) = v1477 + 1;
      v77 = (int *)Src;
    }
    while ( (unsigned int)v1477 < v80 );
    v1482 = (SIZE_T)v22;
    v1555 = (SIZE_T)v18;
    v1558 = v79;
  }
  LastError = RtlULongLongAdd((unsigned __int64)v77, 4LL, (unsigned __int64 *)&v1480);
  LODWORD(v1495) = LastError;
  if ( LastError >= 0 )
  {
    if ( (unsigned __int64)(v81 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *v81 = 4;
    v76 = 4;
    *(_DWORD *)v1480 = 4;
LABEL_138:
    ++v1527;
    v82 = RtlUIntAdd(v76, v76, (unsigned int *)&v1477);
    LastError = v82;
    LODWORD(v1495) = v82;
    if ( v82 < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v83, 8, (unsigned int *)&v1478);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v84, (int)v1478, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v85, v85, (unsigned int *)&v1478);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1477, (int)v1478, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v86, v86, (unsigned int *)&v1478);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1477, (int)v1478, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v87, v87, (unsigned int *)&v1478);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1477, (int)v1478, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v88, v88, (unsigned int *)&v1478);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1477, (int)v1478, (unsigned int *)&v1477);
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v1476 = 0LL;
    LODWORD(v1478) = 0;
    v1556 = 0LL;
    v1557 = 0LL;
    LODWORD(v1483) = 0;
    v1559 = 0LL;
    LODWORD(dwBytes) = 0;
    v1481 = 0LL;
    v1486 = 0LL;
    Src = (void *)__rdtsc();
    v1503 = 8;
    v91 = RtlUIntAdd(8u, Size[0], &v1503);
    if ( v91 >= 0 )
    {
      v92 = (v1503 + 7) & 0xFFFFFFF8;
      if ( v92 < v1503 )
      {
        LastError = -805306219;
        goto LABEL_502;
      }
      v1503 = (v1503 + 7) & 0xFFFFFFF8;
      v1469 = v1558;
      v1472 = (SIZE_T)v22;
      LODWORD(v1495) = v89;
      v93 = v92;
      v94 = GetProcessHeap();
      v95 = HeapAlloc(v94, 8u, v93);
      v1471 = (SIZE_T)v95;
      if ( !v95 )
      {
        LastError = -805306345;
        LODWORD(v1495) = -805306345;
        v22 = (void *)v1482;
        goto LABEL_258;
      }
      v1490 = (SIZE_T)v95;
      *v95 = v1527;
      v91 = RtlULongLongAdd((unsigned __int64)v95, 4LL, &v1490);
      lpMem = v96;
      LODWORD(v1477) = v1495;
      v22 = (void *)v1472;
      v1482 = v1472;
      v1555 = (SIZE_T)v18;
      v1558 = v1469;
      if ( v91 < 0 )
        goto LABEL_167;
      v97 = v1490;
      *(_DWORD *)v1490 = Size[0];
      v91 = RtlULongLongAdd(v97, 4LL, &v1490);
      lpMem = v98;
      LODWORD(v1477) = v1495;
      v1482 = (SIZE_T)v22;
      v1555 = (SIZE_T)v18;
      v1558 = v99;
      if ( v91 < 0 )
      {
LABEL_167:
        v100 = GetProcessHeap();
        HeapFree(v100, 0, lpMem);
        v90 = (unsigned int)v1478;
      }
      else
      {
        *(_QWORD *)&v98[v1503 - 8] = Src;
        memcpy_0((void *)v1490, *(const void **)&Size[1], Size[0]);
        v1476 = v1471;
        v90 = v1503;
        LODWORD(v1478) = v1503;
        LODWORD(v1477) = v1495;
        v1482 = (SIZE_T)v22;
        v1555 = (SIZE_T)v18;
        v1558 = v1469;
      }
    }
    LastError = v91 | 0x10000000;
    LODWORD(v1495) = LastError;
    if ( LastError < 0 )
      goto LABEL_229;
    lpMem = 0LL;
    v101 = (DirectUI *)v1476;
    if ( !v1476 )
    {
      LastError = -805306355;
      goto LABEL_257;
    }
    if ( !v90 || (v1490 = v90 + 8LL, v102 = DirectUI::HAlloc((DirectUI *)v1490), v1488 = (size_t)v102, v103 = 0, !v102) )
    {
      LastError = -805306367;
      LODWORD(v1495) = -805306367;
      goto LABEL_231;
    }
    LOBYTE(v1470) = 0;
    v104 = 0;
    v105 = 0LL;
    if ( (_DWORD)v1478 )
    {
      do
        v103 ^= *((_BYTE *)v101 + v105++);
      while ( v105 < (unsigned int)v1478 );
      LOBYTE(v1470) = v103;
    }
    v1562 = (LPVOID)0xC81ECB17B1B54A58LL;
    v106 = (char *)v101;
    v1560 = v102;
    v107 = -1;
    LODWORD(v1495) = 0;
    LODWORD(v1471) = 0;
    v108 = (unsigned __int8)v1478 & 7;
    if ( ((unsigned __int8)v1478 & 7) != 0 )
    {
      v109 = 0;
      v110 = 56;
      v111 = v101;
      v112 = 0;
      do
      {
        LODWORD(v1471) = *(unsigned __int8 *)v111;
        v111 = (DirectUI *)((char *)v111 + 1);
        if ( v112 >= 4 )
        {
          LODWORD(v1471) = (_DWORD)v1471 << v110;
          v109 |= v1471;
        }
        else
        {
          LODWORD(v1471) = (_DWORD)v1471 << (v110 - 32);
          v104 |= v1471;
        }
        LODWORD(v1495) = v109;
        LODWORD(v1471) = v104;
        ++v112;
        v110 -= 8;
      }
      while ( (int)v112 < v108 );
      Src = v111;
      v104 ^= 0xB17A307A;
      v113 = v109 ^ 0x42F6B18D;
      v114 = v104;
      v115 = v113;
      LODWORD(v1472) = 0;
      v1482 = (SIZE_T)v22;
      v1555 = (SIZE_T)v18;
      v1476 = (SIZE_T)v101;
      v4 = (const WCHAR *)v1514;
      v20 = -2147024882;
      v116 = v1560;
      v117 = 0;
      do
      {
        v1560 = v116 + 1;
        if ( v117 >= 4 )
        {
          v115 = __ROL4__(v115, 8);
          v118 = v115;
        }
        else
        {
          v114 = __ROL4__(v114, 8);
          v118 = v114;
        }
        *v116 = v118;
        ++v117;
        v116 = v1560;
      }
      while ( v117 < v108 );
      v101 = (DirectUI *)v1476;
      if ( (unsigned int)v108 > 4 )
      {
        v107 = v113 >> (8 * (8 - v108)) << (8 * (8 - v108));
LABEL_189:
        v106 = (char *)Src;
        goto LABEL_190;
      }
      v107 = 0;
      if ( (unsigned int)v108 >= 4 )
        goto LABEL_189;
      v106 = (char *)Src;
      v104 = v104 >> (8 * (4 - v108)) << (8 * (4 - v108));
    }
LABEL_190:
    v119 = (unsigned int)v1478;
    v1468 = (DirectUI *)((unsigned __int64)(unsigned int)v1478 >> 3);
    if ( v1468 )
    {
      LODWORD(v1472) = 19032;
      LODWORD(pcchLength) = WORD1(v1562);
      LODWORD(v1469) = HIWORD(v1562);
      v120 = (char *)v1560 + 7;
      v121 = (unsigned __int8 *)(v106 + 2);
      v122 = v1468;
      v123 = HIDWORD(v1562) ^ 0xB1B54A58;
      v124 = v1495;
      v125 = v1471;
      v126 = WORD2(v1562);
      do
      {
        v127 = v121[1] | ((*v121 | ((*(v121 - 1) | (*(v121 - 2) << 8)) << 8)) << 8);
        v128 = v121[5] | ((v121[4] | ((v121[3] | (v121[2] << 8)) << 8)) << 8);
        v129 = v128 ^ v107;
        v1468 = (DirectUI *)(v121 + 8);
        v130 = HIDWORD(v1562) ^ (v129 - 19032) ^ v127 ^ v104;
        v131 = (pcchLength * __ROR4__(HIDWORD(v1562) ^ v130, 15) + __ROR4__(v130, 7)) ^ v129;
        v132 = (v126 * __ROR4__(v131 - 1313519016, 9) - __ROR4__(v131, 10)) ^ v130;
        v133 = (v1469 * __ROL4__(v126 ^ v132, 4) + __ROL4__(v132, 5)) ^ v131;
        v134 = (HIDWORD(v1562) - (v133 ^ 0xB1B54A58)) ^ v132;
        v135 = (WORD1(v1562) * (v134 - 19032) - (v134 >> 6)) ^ v133;
        v136 = (19032 * (v126 ^ __ROR4__(v135, 15))) ^ v134;
        v137 = (v126 * (HIWORD(v1562) + __ROR4__(~v136, 3))) ^ v135;
        v138 = (v137 - HIDWORD(v1562) - 19032) ^ v136;
        v139 = (pcchLength * (v1469 ^ v138)) ^ __ROR4__(v138, 10) ^ v137;
        v140 = (v126 * __ROL4__(v139 ^ 0x4A58, 6)) ^ __ROR4__(v139, 3) ^ v138;
        v141 = (19032 * (__ROR4__(v140, 15) - HIWORD(v1562))) ^ v139;
        v142 = (v141 >> 15) ^ (19032 * __ROL4__(v141 - v126, 3)) ^ (v141 >> 1) ^ (19032 * (HIWORD(v1562) ^ v141)) ^ v140;
        v143 = (WORD1(v1562) * (v142 - v126) - (v142 >> 13)) ^ v141;
        v144 = (v126 * __ROR4__(-1313519016 - v143, 9)) ^ __ROR4__(v143, 11) ^ v142;
        v145 = (v144 - HIWORD(v1562) + 1313519016) ^ v143;
        v146 = (19032 * (pcchLength ^ v145) - __ROR4__(v145, 7)) ^ v144;
        v147 = (pcchLength * __ROL4__(HIWORD(v1562) ^ v146, 4) - __ROR4__(v146, 16)) ^ v145;
        v148 = (v126 * __ROR4__(-1313519016 - v147, 10) + __ROR4__(v147, 4)) ^ v146;
        v149 = (v1469 * __ROR4__(v148 + 1313519016, 4)) ^ __ROR4__(v148, 9) ^ v147;
        v150 = (19032 * __ROL4__(HIDWORD(v1562) ^ v149, 8) - __ROL4__(v149, 2)) ^ v148;
        v151 = (pcchLength * __ROR4__(HIDWORD(v1562) - v150, 11) - __ROR4__(v150, 12)) ^ v149;
        v152 = (v151 >> 8) ^ (v126 * (WORD1(v1562) ^ v151)) ^ v150;
        v153 = v152 ^ v123;
        v154 = v125 ^ v152;
        v155 = v124 ^ v153 ^ v151;
        *(v120 - 4) = v154;
        v156 = __ROR4__(v154, 8);
        *v120 = v155;
        v157 = __ROR4__(v155, 8);
        *(v120 - 5) = v156;
        v158 = __ROR4__(v156, 8);
        *(v120 - 1) = v157;
        v159 = __ROR4__(v157, 8);
        *(v120 - 6) = v158;
        v160 = __ROR4__(v158, 8);
        *(v120 - 2) = v159;
        v161 = __ROR4__(v159, 8);
        *(v120 - 7) = v160;
        *(v120 - 3) = v161;
        v104 = __ROR4__(v160, 8);
        v107 = __ROR4__(v161, 8);
        v125 = v127;
        v124 = v128;
        v120 += 8;
        v122 = (DirectUI *)((char *)v122 - 1);
        v121 = (unsigned __int8 *)v1468;
      }
      while ( v122 );
      v103 = v1470;
      v4 = (const WCHAR *)v1514;
      v20 = -2147024882;
      v18 = (void *)v1555;
      v22 = (void *)v1482;
      v101 = (DirectUI *)v1476;
      v119 = (unsigned int)v1478;
    }
    v1468 = v101;
    v1560 = (LPVOID)v1558;
    LODWORD(Src) = v1477;
    *(_QWORD *)(v1488 + v119) = v103;
    v1524[4] = (HMODULE)v1490;
    v1524[5] = (HMODULE)8;
    v1524[6] = (HMODULE)160;
    v162 = GetProcessHeap();
    v163 = HeapAlloc(v162, 8u, 0x30uLL);
    v1482 = (SIZE_T)v163;
    if ( !v163 )
    {
      v164 = -1073741801;
      goto LABEL_212;
    }
    v1469 = (SIZE_T)(v163 + 2);
    v1476 = (SIZE_T)v101;
    v165 = v1560;
    v1558 = (SIZE_T)v1560;
    LODWORD(v1477) = (_DWORD)Src;
    *v163 = v1490;
    v166 = GetProcessHeap();
    v167 = HeapAlloc(v166, 8u, (unsigned int)v1490);
    if ( v167 )
    {
      v169 = (void **)v1469;
      *(_QWORD *)v1469 = v167;
      memcpy_0(*v169, (const void *)v1488, (unsigned int)v1490);
      v1468 = (DirectUI *)v1476;
      v1560 = v165;
      v1490 = (SIZE_T)v22;
      LODWORD(Src) = v1477;
      v170 = v1482;
      *(_DWORD *)(v1482 + 16) = 160;
      v171 = GetProcessHeap();
      v172 = HeapAlloc(v171, 8u, 0xA0uLL);
      if ( !v172 )
      {
LABEL_204:
        v164 = -1073741801;
        v176 = v1482;
        v1468 = *(DirectUI **)(v1482 + 8);
        if ( v1468 )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, v1468);
          v176 = v1482;
          *(_QWORD *)(v1482 + 8) = 0LL;
        }
        v1468 = *(DirectUI **)(v176 + 24);
        if ( v1468 )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, v1468);
          v176 = v1482;
          *(_QWORD *)(v1482 + 24) = 0LL;
        }
        v1468 = *(DirectUI **)(v176 + 40);
        if ( v1468 )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, v1468);
          *(_QWORD *)(v1482 + 40) = 0LL;
        }
        v180 = GetProcessHeap();
        HeapFree(v180, 0, (LPVOID)v1482);
LABEL_212:
        v1482 = (SIZE_T)v22;
        v182 = GetProcessHeap();
        HeapFree(v182, 0, (LPVOID)v1488);
        v183 = lpMem;
        if ( lpMem )
        {
          v1468 = (DirectUI *)*((_QWORD *)lpMem + 1);
          if ( v1468 )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, v1468);
            v183 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v1468 = (DirectUI *)*((_QWORD *)v183 + 3);
          if ( v1468 )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, v1468);
            v183 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v1468 = (DirectUI *)*((_QWORD *)v183 + 5);
          if ( v1468 )
          {
            v186 = GetProcessHeap();
            HeapFree(v186, 0, v1468);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v187 = GetProcessHeap();
          HeapFree(v187, 0, lpMem);
          v188 = v1556;
          v189 = v1477;
          v1482 = (SIZE_T)v22;
          v190 = (void *)v1558;
          v191 = (DirectUI *)v1476;
        }
        else
        {
          v190 = (void *)v1558;
          v191 = (DirectUI *)v1476;
          v188 = v1556;
          v189 = v1477;
        }
        v1468 = v191;
        v1560 = v190;
        v1488 = (size_t)v22;
        LODWORD(Src) = v189;
        lpMem = v188;
        LastError = v164 | 0x10000000;
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v1490 = (SIZE_T)v188;
        v1555 = (SIZE_T)(v188 + 8);
        LODWORD(v1469) = v188[8];
        v1471 = (SIZE_T)(v188 + 4);
        LODWORD(pcchLength) = v188[4];
        LODWORD(v1472) = 4;
        v193 = RtlUIntAdd(4u, *v188, (unsigned int *)&v1472);
        if ( v193 >= 0 )
        {
          v193 = RtlUIntAdd(v1472, v192, (unsigned int *)&v1472);
          if ( v193 >= 0 )
          {
            v193 = RtlUIntAdd(v1472, pcchLength, (unsigned int *)&v1472);
            if ( v193 >= 0 )
            {
              v193 = RtlUIntAdd(v1472, 4, (unsigned int *)&v1472);
              if ( v193 >= 0 )
              {
                v193 = RtlUIntAdd(v1472, v1469, (unsigned int *)&v1472);
                if ( v193 >= 0 )
                {
                  LODWORD(v1469) = v1472;
                  v194 = v1472;
                  v195 = GetProcessHeap();
                  v196 = HeapAlloc(v195, 8u, v194);
                  pcchLength = (size_t)v196;
                  if ( !v196 )
                  {
LABEL_228:
                    LastError = -805306345;
                    LODWORD(v1495) = -805306345;
                    v22 = (void *)v1482;
LABEL_229:
                    v191 = (DirectUI *)v1476;
                    goto LABEL_230;
                  }
                  v1472 = (SIZE_T)v196;
                  *v196 = *(_DWORD *)v1490;
                  v193 = RtlULongLongAdd((unsigned __int64)v196, 4LL, &v1472);
                  v1478 = v232;
                  v1556 = v231;
                  LODWORD(v1477) = (_DWORD)Src;
                  v22 = (void *)v1488;
                  v1482 = v1488;
                  v1558 = (SIZE_T)v1560;
                  v1476 = (SIZE_T)v1468;
                  if ( v193 >= 0 )
                  {
                    memcpy_0((void *)v1472, v231[1], *(unsigned int *)v231);
                    v193 = RtlULongLongAdd(v1472, *(unsigned int *)v1490, &v1472);
                    v1478 = (LPVOID)pcchLength;
                    v1556 = lpMem;
                    LODWORD(v1477) = (_DWORD)Src;
                    v1482 = (SIZE_T)v22;
                    v1558 = (SIZE_T)v1560;
                    v1476 = (SIZE_T)v1468;
                    if ( v193 >= 0 )
                    {
                      v233 = v1472;
                      *(_DWORD *)v1472 = *(_DWORD *)v1471;
                      v193 = RtlULongLongAdd(v233, 4LL, &v1472);
                      v1478 = v234;
                      v1556 = lpMem;
                      LODWORD(v1477) = (_DWORD)Src;
                      v1482 = (SIZE_T)v22;
                      v1558 = v235;
                      v1476 = v236;
                      if ( v193 >= 0 )
                      {
                        v237 = (unsigned int *)v1471;
                        memcpy_0((void *)v1472, *(const void **)(v1490 + 24), *(unsigned int *)v1471);
                        v193 = RtlULongLongAdd(v1472, *v237, &v1472);
                        v1478 = (LPVOID)pcchLength;
                        v1556 = lpMem;
                        LODWORD(v1477) = (_DWORD)Src;
                        v22 = (void *)v1488;
                        v1482 = v1488;
                        v1558 = (SIZE_T)v1560;
                        v1476 = (SIZE_T)v1468;
                        if ( v193 >= 0 )
                        {
                          v238 = v1472;
                          *(_DWORD *)v1472 = *(_DWORD *)v1555;
                          v193 = RtlULongLongAdd(v238, 4LL, &v1472);
                          v1478 = v239;
                          v1556 = lpMem;
                          LODWORD(v1477) = (_DWORD)Src;
                          v1482 = (SIZE_T)v22;
                          v1558 = v240;
                          v1476 = v241;
                          if ( v193 >= 0 )
                          {
                            v242 = (unsigned int *)v1555;
                            memcpy_0((void *)v1472, *(const void **)(v1490 + 40), *(unsigned int *)v1555);
                            v193 = RtlULongLongAdd(v1472, *v242, &v1472);
                            v1478 = (LPVOID)pcchLength;
                            v1556 = lpMem;
                            LODWORD(v1477) = (_DWORD)Src;
                            v22 = (void *)v1488;
                            v1482 = v1488;
                            v1558 = (SIZE_T)v1560;
                            v1476 = (SIZE_T)v1468;
                            if ( v193 >= 0 )
                            {
                              v1557 = (DirectUI *)pcchLength;
                              LODWORD(v1483) = v1469;
                              v1556 = lpMem;
                              v243 = (int)Src;
                              v1482 = v1488;
                              v1558 = (SIZE_T)v1560;
                              v191 = v1468;
                              v1476 = (SIZE_T)v1468;
                              goto LABEL_289;
                            }
                          }
                        }
                      }
                    }
                  }
                  v244 = GetProcessHeap();
                  HeapFree(v244, 0, v1478);
                  v191 = (DirectUI *)v1476;
                }
              }
            }
          }
        }
        v243 = v1477;
LABEL_289:
        v1468 = v1557;
        LastError = v193 | 0x10000000;
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v1504 = 8;
        v245 = RtlUIntAdd(8u, v243, &v1504);
        LastError = v245 | 0x10000000;
        LODWORD(v1495) = v245 | 0x10000000;
        if ( v245 < 0 )
          goto LABEL_230;
        v248 = (v1504 + 7) & 0xFFFFFFF8;
        if ( v248 < v1504 )
        {
          LastError = -1073741675;
LABEL_397:
          LODWORD(v1495) = LastError;
          goto LABEL_230;
        }
        v1505 = (v1504 + 7) & 0xFFFFFFF8;
        v1557 = v1468;
        v1476 = (SIZE_T)v191;
        v1558 = v246;
        v1556 = v247;
        LastError = RtlUIntAdd(v248, 8, &v1505);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v1556 = v250;
        v1558 = v249;
        v1476 = (SIZE_T)v191;
        v1557 = v1468;
        if ( !*(_QWORD *)&Size[1] || (v1556 = v250, v1558 = v249, v1476 = (SIZE_T)v191, v1557 = v1468, v1527 <= 1) )
        {
LABEL_296:
          LastError = -1073741811;
          goto LABEL_397;
        }
        v251 = *(DirectUI **)&Size[1];
        v1468 = *(DirectUI **)&Size[1];
        LODWORD(Src) = 0;
        v1482 = (SIZE_T)v22;
        while ( 1 )
        {
          LODWORD(v1469) = *(_DWORD *)v251;
          LastError = RtlULongLongAdd((unsigned __int64)v251, 4LL, (unsigned __int64 *)&v1468);
          LODWORD(v1495) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LastError = RtlULongLongAdd((unsigned __int64)v1468, (unsigned int)v1469, (unsigned __int64 *)&v1468);
          LODWORD(v1495) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LODWORD(Src) = (_DWORD)Src + 1;
          if ( (_DWORD)Src )
            break;
          v251 = v1468;
        }
        LODWORD(Src) = *(_DWORD *)v1468;
        LastError = RtlULongLongAdd((unsigned __int64)v1468, 4LL, (unsigned __int64 *)&v1468);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        if ( !*(_QWORD *)&Size[1] || v1527 <= 2 )
          goto LABEL_296;
        v252 = *(DirectUI **)&Size[1];
        v1468 = *(DirectUI **)&Size[1];
        LODWORD(v1469) = 0;
        do
        {
          LODWORD(pcchLength) = *(_DWORD *)v252;
          LastError = RtlULongLongAdd((unsigned __int64)v252, 4LL, (unsigned __int64 *)&v1468);
          LODWORD(v1495) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LastError = RtlULongLongAdd((unsigned __int64)v1468, (unsigned int)pcchLength, (unsigned __int64 *)&v1468);
          LODWORD(v1495) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LODWORD(v1469) = v1469 + 1;
          v252 = v1468;
        }
        while ( (unsigned int)v1469 < 2 );
        LODWORD(v1469) = *(_DWORD *)v1468;
        LastError = RtlULongLongAdd((unsigned __int64)v1468, 4LL, (unsigned __int64 *)&v1468);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LODWORD(pcchLength) = 4;
        LastError = RtlUIntAdd(4u, v1505, (unsigned int *)&pcchLength);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, v253, (unsigned int *)&pcchLength);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, (int)Src, (unsigned int *)&pcchLength);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, v1469, (unsigned int *)&pcchLength);
        LODWORD(v1495) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v256 = pcchLength;
        LODWORD(dwBytes) = pcchLength;
        if ( (unsigned int)pcchLength > 0x400000 )
        {
          LastError = -2147418113;
          goto LABEL_397;
        }
        v1468 = v1557;
        v1560 = v191;
        v1562 = v254;
        v1488 = (size_t)v18;
        lpMem = v22;
        v1490 = v255;
        v257 = GetProcessHeap();
        v258 = HeapAlloc(v257, 8u, v256);
        if ( !v258 )
          goto LABEL_228;
        v259 = (size_t)v258;
        v1559 = (size_t)v258;
        v260 = v1468;
        if ( !v1468 )
        {
          LastError = -2147024809;
          v1559 = v259;
          v1556 = (LPVOID)v1490;
          v1558 = (SIZE_T)v1562;
LABEL_330:
          v191 = (DirectUI *)v1560;
LABEL_331:
          v1476 = (SIZE_T)v191;
LABEL_332:
          LODWORD(v1495) = LastError;
          v1557 = v260;
          goto LABEL_230;
        }
        v1539[0] = v1468;
        v1540 = v1483;
        v1539[1] = v259;
        v1541 = v256;
        v1542 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
          && (ProcAddress = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
        {
          v264 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1539);
          LastError = v264 | 0x10000000;
          LODWORD(v1495) = v264 | 0x10000000;
          v262 = dwBytes;
          if ( v264 >= 0 )
          {
            v262 = v1541;
            v260 = v1468;
            v265 = (DirectUI *)v1560;
            v266 = v1562;
            v267 = v18;
            v268 = lpMem;
            goto LABEL_337;
          }
        }
        else
        {
          LastError = GetLastError();
          v261 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v261 = LastError < 0;
          }
          if ( !v261 )
            LastError = -2147467259;
          LODWORD(v1495) = LastError;
          v262 = dwBytes;
        }
        if ( LastError == -805306333 )
        {
          LastError = -2147024774;
          v1556 = (LPVOID)v1490;
          v22 = lpMem;
          v1558 = (SIZE_T)v1562;
LABEL_329:
          v260 = v1468;
          goto LABEL_330;
        }
        v1556 = (LPVOID)v1490;
        v268 = lpMem;
        v22 = lpMem;
        v267 = v18;
        v266 = v1562;
        v1558 = (SIZE_T)v1562;
        v265 = (DirectUI *)v1560;
        v191 = (DirectUI *)v1560;
        v1476 = (SIZE_T)v1560;
        v260 = v1468;
        v1557 = v1468;
        if ( LastError < 0 )
          goto LABEL_230;
LABEL_337:
        v1477 = 0LL;
        if ( v262 < 4 )
        {
          LastError = -805306306;
          v22 = lpMem;
          v18 = v267;
          v191 = v265;
LABEL_339:
          v1558 = (SIZE_T)v266;
          v1556 = (LPVOID)v1490;
          v1476 = (SIZE_T)v265;
          goto LABEL_332;
        }
        v269 = *(unsigned int *)v1559;
        LODWORD(Src) = *(_DWORD *)v1559;
        v1478 = (LPVOID)(v1559 + 4);
        v18 = (void *)v1488;
        v191 = v265;
        if ( v1559 + 4 < v1559 )
        {
          LastError = -805306219;
          v22 = v268;
          goto LABEL_339;
        }
        v270 = v260;
        v1557 = v260;
        v1476 = (SIZE_T)v265;
        v1558 = (SIZE_T)v1562;
        v22 = lpMem;
        v1556 = (LPVOID)v1490;
        if ( v262 - 4 < (unsigned int)v269 )
        {
          LastError = -805306306;
LABEL_343:
          v1556 = (LPVOID)v1490;
          v1558 = (SIZE_T)v1562;
          goto LABEL_329;
        }
        v1483 = v269;
        dwBytes = (SIZE_T)v1478 + v269;
        if ( (char *)v1478 + v269 < v1478 )
        {
          LastError = -805306219;
          goto LABEL_343;
        }
        v271 = v269 + 4;
        LODWORD(v1469) = v271;
        if ( v271 < 4 )
          goto LABEL_470;
        if ( v262 - v271 < 4 )
        {
LABEL_347:
          LastError = -805306306;
          goto LABEL_397;
        }
        v272 = *(unsigned int *)dwBytes;
        LODWORD(pcchLength) = *(_DWORD *)dwBytes;
        if ( dwBytes + 4 < dwBytes )
          goto LABEL_470;
        v1557 = v260;
        v1476 = (SIZE_T)v265;
        v1558 = (SIZE_T)v1562;
        v1556 = (LPVOID)v1490;
        v273 = v1469;
        LODWORD(v1469) = v1469 + 4;
        if ( (unsigned int)v1469 >= v273 )
        {
          if ( v262 - (unsigned int)v1469 < (unsigned int)v272 )
            goto LABEL_347;
          v1495 = v272;
          v1482 = dwBytes + 4 + v272;
          if ( v1482 < dwBytes + 4 )
            goto LABEL_470;
          v1557 = v270;
          v1476 = (SIZE_T)v265;
          v1558 = (SIZE_T)v1562;
          v1556 = (LPVOID)v1490;
          v274 = v1469;
          v275 = v1469 + v272;
          LODWORD(v1469) = v275;
          if ( v275 >= v274 )
          {
            if ( v262 - v275 < 4 )
              goto LABEL_347;
            v276 = *(_DWORD *)v1482;
            LODWORD(v1472) = *(_DWORD *)v1482;
            v1474 = (void *)(v1482 + 4);
            if ( v1482 + 4 < v1482 )
              goto LABEL_470;
            v1557 = v270;
            v1476 = (SIZE_T)v265;
            v1558 = (SIZE_T)v1562;
            v1556 = (LPVOID)v1490;
            LODWORD(v1471) = v1469 + 4;
            if ( (int)v1469 + 4 >= (unsigned int)v1469 )
            {
              v1468 = v270;
              v1560 = v265;
              v1479 = v1559;
              if ( v262 - (unsigned int)v1471 < v276 )
                goto LABEL_347;
              LODWORD(v1469) = v276 + v1471;
              if ( v276 + (unsigned int)v1471 >= (unsigned int)v1471 )
              {
                v1557 = v270;
                v1476 = (SIZE_T)v265;
                v1558 = (SIZE_T)v1562;
                v1555 = v1488;
                v1482 = (SIZE_T)lpMem;
                v1556 = (LPVOID)v1490;
                v277 = v1479;
                v1559 = v1479;
                if ( v262 != (_DWORD)v1469 )
                {
LABEL_359:
                  v1559 = v277;
                  LastError = -805306306;
                  v1556 = (LPVOID)v1490;
                  LODWORD(v1495) = -805306306;
                  v1558 = (SIZE_T)v1562;
                  v1476 = (SIZE_T)v265;
                  v1557 = v270;
                  goto LABEL_230;
                }
                if ( v276 + (_DWORD)Src + (_DWORD)pcchLength + 12LL != v262 )
                {
                  v277 = v1479;
                  goto LABEL_359;
                }
                v278 = GetProcessHeap();
                v279 = (SIZE_T)HeapAlloc(v278, 8u, 0x30uLL);
                v1469 = v279;
                if ( !v279 )
                {
                  LastError = -805306345;
                  v1559 = v1479;
                  v1556 = (LPVOID)v1490;
                  v1558 = (SIZE_T)v1562;
                  v191 = (DirectUI *)v1560;
                  v1476 = (SIZE_T)v1560;
                  v260 = v1468;
                  goto LABEL_332;
                }
                v280 = 0;
                if ( v1478 )
                {
                  *(_DWORD *)v279 = (_DWORD)Src;
                  v281 = GetProcessHeap();
                  v282 = HeapAlloc(v281, 8u, v1483);
                  if ( !v282 )
                    goto LABEL_374;
                  v283 = v1469;
                  *(_QWORD *)(v1469 + 8) = v282;
                  memcpy_0(*(void **)(v283 + 8), v1478, v1483);
                  v279 = v1469;
                  v284 = v1474;
                }
                else
                {
                  *(_DWORD *)v279 = 0;
                  *(_QWORD *)(v279 + 8) = 0LL;
                  v284 = v1474;
                }
                v1555 = (SIZE_T)v18;
                v1482 = (SIZE_T)v22;
                v1469 = v279;
                if ( dwBytes == -4LL )
                {
                  *(_DWORD *)(v279 + 16) = 0;
                  *(_QWORD *)(v279 + 24) = 0LL;
                  v290 = (DirectUI *)v1558;
                  v289 = v1556;
                  v291 = v1557;
                  v288 = (void *)v1559;
LABEL_372:
                  if ( v284 )
                  {
                    v292 = (unsigned int)v1472;
                    *(_DWORD *)(v279 + 32) = v1472;
                    v293 = v292;
                    v1479 = v292;
                    v294 = GetProcessHeap();
                    v295 = HeapAlloc(v294, 8u, v293);
                    if ( !v295 )
                      goto LABEL_374;
                    v302 = v1469;
                    *(_QWORD *)(v1469 + 40) = v295;
                    v280 = 0;
                    memcpy_0(*(void **)(v302 + 40), v1474, v1479);
                    v279 = v1469;
                    v288 = (void *)v1559;
                    v289 = v1556;
                    v1482 = (SIZE_T)v22;
                    v1555 = (SIZE_T)v18;
                    v290 = (DirectUI *)v1558;
                    v291 = v1557;
                  }
                  else
                  {
                    *(_DWORD *)(v279 + 32) = 0;
                    *(_QWORD *)(v279 + 40) = 0LL;
                  }
                  v301 = v279;
                  v1477 = v279;
                  goto LABEL_384;
                }
                *(_DWORD *)(v279 + 16) = pcchLength;
                v285 = GetProcessHeap();
                v286 = HeapAlloc(v285, 8u, v1495);
                if ( v286 )
                {
                  v287 = v1469;
                  *(_QWORD *)(v1469 + 24) = v286;
                  v280 = 0;
                  memcpy_0(*(void **)(v287 + 24), (const void *)(dwBytes + 4), v1495);
                  v279 = v1469;
                  v284 = v1474;
                  v288 = (void *)v1559;
                  v289 = v1556;
                  v1482 = (SIZE_T)v22;
                  v1555 = (SIZE_T)v18;
                  v290 = (DirectUI *)v1558;
                  v291 = v1557;
                  goto LABEL_372;
                }
LABEL_374:
                v280 = -1073741801;
                v296 = v1469;
                v1479 = *(_QWORD *)(v1469 + 8);
                if ( v1479 )
                {
                  v297 = GetProcessHeap();
                  HeapFree(v297, 0, (LPVOID)v1479);
                  v296 = v1469;
                  *(_QWORD *)(v1469 + 8) = 0LL;
                }
                v1479 = *(_QWORD *)(v296 + 24);
                if ( v1479 )
                {
                  v298 = GetProcessHeap();
                  HeapFree(v298, 0, (LPVOID)v1479);
                  v296 = v1469;
                  *(_QWORD *)(v1469 + 24) = 0LL;
                }
                v1479 = *(_QWORD *)(v296 + 40);
                if ( v1479 )
                {
                  v299 = GetProcessHeap();
                  HeapFree(v299, 0, (LPVOID)v1479);
                  *(_QWORD *)(v1469 + 40) = 0LL;
                }
                v300 = GetProcessHeap();
                HeapFree(v300, 0, (LPVOID)v1469);
                v290 = (DirectUI *)v1558;
                v289 = v1556;
                v291 = v1557;
                v288 = (void *)v1559;
                v301 = v1477;
LABEL_384:
                v1479 = (size_t)v291;
                v191 = (DirectUI *)v1476;
                v1474 = (void *)v1476;
                v1468 = v290;
                v1562 = v22;
                v1488 = (size_t)v289;
                lpMem = v288;
                LODWORD(Src) = v280;
                v303 = 0LL;
                if ( v280 < 0 )
                {
                  v1481 = 0LL;
                  v1559 = (size_t)v288;
                  v1556 = v289;
                  v1482 = (SIZE_T)v22;
                  v1555 = (SIZE_T)v18;
                  v1558 = (SIZE_T)v290;
                  v1557 = v291;
                  if ( v301 )
                  {
                    v304 = (_QWORD *)v1477;
                    v305 = *(void **)(v1477 + 8);
                    if ( v305 )
                    {
                      v306 = GetProcessHeap();
                      HeapFree(v306, 0, v305);
                      v304[1] = 0LL;
                    }
                    v307 = (void *)v304[3];
                    if ( v307 )
                    {
                      v308 = GetProcessHeap();
                      HeapFree(v308, 0, v307);
                      v304[3] = 0LL;
                    }
                    v309 = (void *)v304[5];
                    if ( v309 )
                    {
                      v310 = GetProcessHeap();
                      HeapFree(v310, 0, v309);
                      v304[5] = 0LL;
                    }
                    v311 = GetProcessHeap();
                    HeapFree(v311, 0, v304);
                    v303 = 0LL;
                    v1481 = 0LL;
                    v1559 = (size_t)lpMem;
                    v1556 = (LPVOID)v1488;
                    v22 = v1562;
                    v1482 = (SIZE_T)v1562;
                    v1555 = (SIZE_T)v18;
                    v1558 = (SIZE_T)v1468;
                    v191 = (DirectUI *)v1474;
                    v1476 = (SIZE_T)v1474;
                    v280 = (int)Src;
                    v1557 = (DirectUI *)v1479;
                  }
                }
                else
                {
                  v303 = (unsigned int *)v301;
                  v1481 = v301;
                }
                LastError = v280 | 0x10000000;
                LODWORD(v1495) = LastError;
                if ( LastError >= 0 )
                {
                  if ( !v303 || (v1479 = *((_QWORD *)v303 + 1)) == 0 || !*v303 )
                  {
                    LastError = -805306355;
                    goto LABEL_397;
                  }
                  v312 = *v303 - 8LL;
                  v1474 = (void *)v312;
                  v313 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v312);
                  v1468 = v313;
                  v314 = 0;
                  if ( !v313 )
                  {
LABEL_423:
                    v1486 = 0LL;
                    LastError = -805306367;
                    LODWORD(v1495) = -805306367;
                    goto LABEL_229;
                  }
                  LOBYTE(v1470) = 0;
                  v1560 = (LPVOID)0x7F1137FAB69605ELL;
                  v315 = v1479;
                  v1562 = (LPVOID)v1479;
                  v316 = v313;
                  v1488 = (size_t)v313;
                  lpMem = (LPVOID)(v312 & 7);
                  if ( (v312 & 7) != 0 )
                  {
                    LODWORD(pcchLength) = 0;
                    v317 = 56;
                    v318 = (unsigned __int8 *)v1562;
                    v319 = 0;
                    v320 = 0;
                    do
                    {
                      LODWORD(Src) = *v318++;
                      if ( (unsigned int)pcchLength >= 4 )
                      {
                        LODWORD(Src) = (_DWORD)Src << v317;
                        v320 |= (unsigned int)Src;
                      }
                      else
                      {
                        LODWORD(Src) = (_DWORD)Src << (v317 - 32);
                        v319 |= (unsigned int)Src;
                      }
                      LODWORD(pcchLength) = pcchLength + 1;
                      v317 -= 8;
                    }
                    while ( (int)pcchLength < (int)lpMem );
                    LODWORD(Src) = v320;
                    LODWORD(v1469) = v319;
                    v1562 = v318;
                    v321 = v319 ^ 0x92F65A5;
                    LODWORD(pcchLength) = v319 ^ 0x92F65A5;
                    LODWORD(v1472) = v320 ^ 0x699A899C;
                    v322 = v320 ^ 0x699A899C;
                    v314 = 0;
                    LODWORD(v1471) = 0;
                    v1482 = (SIZE_T)v22;
                    v1555 = (SIZE_T)v18;
                    v4 = (const WCHAR *)v1514;
                    v20 = -2147024882;
                    v323 = (unsigned int)lpMem;
                    v324 = (_BYTE *)v1488;
                    v325 = 0;
                    do
                    {
                      v326 = (DirectUI *)(v324 + 1);
                      if ( v325 >= 4 )
                      {
                        v322 = __ROL4__(v322, 8);
                        v327 = v322;
                      }
                      else
                      {
                        v321 = __ROL4__(v321, 8);
                        v327 = v321;
                      }
                      *v324 = v327;
                      ++v325;
                      ++v324;
                    }
                    while ( v325 < (int)v323 );
                    v316 = v326;
                    if ( v323 > 4 )
                    {
                      v328 = (unsigned int)v1472 >> (8 * (8 - v323)) << (8 * (8 - v323));
LABEL_414:
                      v315 = (size_t)v1562;
                      v329 = pcchLength;
                      goto LABEL_415;
                    }
                    v328 = 0;
                    if ( v323 >= 4 )
                      goto LABEL_414;
                    v315 = (size_t)v1562;
                    v329 = (unsigned int)pcchLength >> (8 * (4 - v323)) << (8 * (4 - v323));
                  }
                  else
                  {
                    LODWORD(v1469) = 0;
                    LODWORD(Src) = -1;
                    v328 = 0;
                    v329 = 0;
                  }
LABEL_415:
                  v330 = v1474;
                  if ( (unsigned __int64)v1474 >> 3 )
                  {
                    v331 = HIDWORD(v1560);
                    LODWORD(pcchLength) = WORD2(v1560);
                    LODWORD(v1472) = 24670;
                    v332 = (char *)v316 + 7;
                    v333 = (unsigned __int8 *)(v315 + 2);
                    v334 = v1469;
                    v335 = (int)Src;
                    v336 = (unsigned __int64)v1474 >> 3;
                    do
                    {
                      v337 = v333[1] | ((*v333 | ((*(v333 - 1) | (*(v333 - 2) << 8)) << 8)) << 8);
                      v338 = v333[5] | ((v333[4] | ((v333[3] | (v333[2] << 8)) << 8)) << 8);
                      v339 = v337 ^ v329;
                      v333 += 8;
                      v340 = v331 ^ v339 ^ 0xAB69605E ^ v338 ^ v328;
                      v341 = (__ROL4__(v340 + 1419157410, 5) * pcchLength + __ROL4__(v340, 10)) ^ v339;
                      v342 = (__ROR4__(v341 + v331, 9) * WORD1(v1560) - __ROL4__(v341, 2)) ^ v340;
                      v343 = (v1472 * (v342 - pcchLength) - (v342 >> 13)) ^ v341;
                      v344 = (__ROL4__(WORD1(v1560) ^ v343, 6) * HIWORD(v1560) - __ROL4__(v343, 2)) ^ v342;
                      v345 = (v331 - (v344 ^ 0xAB69605E)) ^ v343;
                      v346 = (WORD1(v1560) * (v345 ^ pcchLength)) ^ __ROR4__(v345, 6) ^ v344;
                      v347 = (__ROR4__(v331 + v346, 15) * v1472 + __ROL4__(v346, 2)) ^ v345;
                      v348 = (__ROR4__(v347 + 1419157410, 14) * HIWORD(v1560) - __ROL4__(v347, 8)) ^ v346;
                      v349 = (__ROR4__(v348 ^ 0xAB69605E, 12) * pcchLength) ^ __ROR4__(v348, 10) ^ v347;
                      v350 = (v349 >> 10) ^ (WORD1(v1560) * (v349 ^ HIWORD(v1560))) ^ v348;
                      v351 = (HIWORD(v1560) * (v1472 + __ROR4__(~v350, 5))) ^ v349;
                      v352 = (v351 - HIWORD(v1560)) ^ 0xAB69605E ^ v350;
                      v353 = ((v352 >> 2) + __ROL4__(HIWORD(v1560) ^ v352, 2) * pcchLength) ^ v351;
                      v354 = (__ROR4__(v353 - v331, 6) * WORD1(v1560) + __ROL4__(v353, 7)) ^ v352;
                      v355 = (v1472 * (pcchLength ^ v354) + __ROR4__(v354, 9)) ^ v353;
                      v356 = (__ROL4__(WORD1(v1560) ^ v355, 5) * HIWORD(v1560) + __ROL4__(v355, 7)) ^ v354;
                      v357 = v331 ^ v356 ^ 0xAB69605E ^ v355;
                      v358 = (pcchLength * (__ROR4__(v357, 3) - WORD1(v1560))) ^ v356;
                      v359 = (__ROR4__(v358 - v331, 1) * v1472 - __ROR4__(v358, 6)) ^ v357;
                      v360 = (__ROL4__(v359 - 1419157410, 3) * HIWORD(v1560) + __ROL4__(v359, 14)) ^ v358;
                      v361 = (__ROL4__(v360 - 1419157410, 15) * pcchLength - __ROR4__(v360, 14)) ^ v359;
                      v362 = (v361 >> 3) ^ (WORD1(v1560) * (v1472 ^ v361)) ^ v360;
                      v363 = (__ROL4__(v331 ^ v362, 4) * v1472) ^ __ROL4__(v362, 2) ^ v334 ^ v361;
                      v364 = v335 ^ v362;
                      *(v332 - 4) = v363;
                      v365 = __ROR4__(v363, 8);
                      *v332 = v364;
                      v366 = __ROR4__(v364, 8);
                      *(v332 - 5) = v365;
                      v367 = __ROR4__(v365, 8);
                      *(v332 - 1) = v366;
                      v368 = __ROR4__(v366, 8);
                      *(v332 - 6) = v367;
                      v369 = __ROR4__(v367, 8);
                      *(v332 - 2) = v368;
                      v370 = __ROR4__(v368, 8);
                      *(v332 - 7) = v369;
                      *(v332 - 3) = v370;
                      v329 = __ROR4__(v369, 8);
                      v328 = __ROR4__(v370, 8);
                      v334 = v337;
                      v335 = v338;
                      v332 += 8;
                      --v336;
                    }
                    while ( v336 );
                    v314 = v1470;
                    v4 = (const WCHAR *)v1514;
                    v20 = -2147024882;
                    v18 = (void *)v1555;
                    v22 = (void *)v1482;
                    v330 = v1474;
                  }
                  v371 = 0LL;
                  if ( v330 )
                  {
                    do
                      v314 ^= *((_BYTE *)v1468 + v371++);
                    while ( v371 < (unsigned __int64)v330 );
                  }
                  v1560 = v1557;
                  v1562 = (LPVOID)v1476;
                  v1488 = v1558;
                  v1490 = (SIZE_T)v22;
                  v1555 = (SIZE_T)v1556;
                  v1472 = v1559;
                  if ( v314 != *(_QWORD *)((char *)v1474 + v1479) )
                  {
                    DirectUI::HFree(v1468, (void *)v1479);
                    goto LABEL_423;
                  }
                  LODWORD(Src) = 0;
                  v372 = v1468;
                  v1479 = (size_t)v1468;
                  if ( (unsigned int)v1474 < 4 )
                    goto LABEL_428;
                  LODWORD(v1469) = *(_DWORD *)v1468;
                  v373 = RtlULongLongAdd((unsigned __int64)v1468, 4LL, &v1479);
                  v1486 = v374;
                  v1481 = v375;
                  v1559 = v376;
                  v1556 = (LPVOID)v1555;
                  v1558 = v1488;
                  v191 = (DirectUI *)v1562;
                  v1476 = (SIZE_T)v1562;
                  v1557 = (DirectUI *)v1560;
                  if ( v373 < 0 )
                    goto LABEL_468;
                  v373 = RtlUIntAdd(0, 4, (unsigned int *)&Src);
                  v1486 = v372;
                  v1481 = v377;
                  v1559 = v1472;
                  v1556 = (LPVOID)v1555;
                  v1558 = v1488;
                  v1476 = (SIZE_T)v191;
                  v1557 = (DirectUI *)v1560;
                  if ( v373 < 0 )
                    goto LABEL_468;
                  if ( (unsigned int)((_DWORD)v1474 - (_DWORD)Src) < 4 )
                  {
                    v1481 = v377;
                    v1559 = v1472;
                    v1556 = (LPVOID)v1555;
                    goto LABEL_429;
                  }
                  LODWORD(pcchLength) = *(_DWORD *)v1479;
                  v373 = RtlULongLongAdd(v1479, 4LL, &v1479);
                  v1486 = v378;
                  v1481 = v379;
                  v1559 = v1472;
                  v1556 = (LPVOID)v1555;
                  v1558 = v1488;
                  v1476 = (SIZE_T)v191;
                  v1557 = (DirectUI *)v1560;
                  if ( v373 < 0 )
                    goto LABEL_468;
                  v373 = RtlUIntAdd((unsigned int)Src, 4, (unsigned int *)&Src);
                  v1486 = v372;
                  v1481 = v380;
                  v1559 = v1472;
                  v1556 = (LPVOID)v1555;
                  v1558 = v1488;
                  v1476 = (SIZE_T)v191;
                  v1557 = (DirectUI *)v1560;
                  if ( v373 < 0 )
                    goto LABEL_468;
                  if ( (int)v1474 - (int)Src < (unsigned int)pcchLength )
                  {
                    v1481 = v380;
                    v1559 = v1472;
                    v1556 = (LPVOID)v1555;
LABEL_428:
                    v191 = (DirectUI *)v1562;
LABEL_429:
                    v1486 = v372;
                    v373 = -1073741762;
                    v1558 = v1488;
                    v1476 = (SIZE_T)v191;
                    v1557 = (DirectUI *)v1560;
LABEL_468:
                    LastError = v373 | 0x10000000;
                    goto LABEL_397;
                  }
                  v373 = RtlUIntAdd((unsigned int)Src, pcchLength, (unsigned int *)&Src);
                  v1486 = v372;
                  v1481 = v381;
                  v1559 = v1472;
                  v1556 = (LPVOID)v1555;
                  v1558 = v1488;
                  v191 = (DirectUI *)v1562;
                  v1476 = (SIZE_T)v1562;
                  v1557 = (DirectUI *)v1560;
                  if ( v373 < 0 )
                    goto LABEL_468;
                  if ( (unsigned __int64)v372 + (unsigned int)v1474 < (unsigned int)pcchLength + v1479
                    || (unsigned __int64)v372 + (unsigned int)v1474 - (unsigned __int64)(unsigned int)pcchLength - v1479 >= 8 )
                  {
                    v1481 = v381;
                    v1559 = v1472;
                    v1556 = (LPVOID)v1555;
                    v22 = (void *)v1490;
                    goto LABEL_428;
                  }
                  v1474 = 0LL;
                  v373 = 0;
                  LODWORD(Src) = 0;
                  v1486 = v372;
                  v1481 = v381;
                  v1559 = v1472;
                  v1556 = (LPVOID)v1555;
                  v22 = (void *)v1490;
                  v1482 = v1490;
                  v1558 = v1488;
                  v1476 = (SIZE_T)v1562;
                  v1557 = (DirectUI *)v1560;
                  if ( v1479 )
                  {
                    v1468 = (DirectUI *)v1479;
                    v373 = RtlULongLongAdd(v1479, (unsigned int)pcchLength, &v1471);
                    v1486 = v382;
                    v1481 = v384;
                    v385 = v1472;
                    v1559 = v1472;
                    v1556 = (LPVOID)v1555;
                    v1482 = v383;
                    v1558 = v1488;
                    v1476 = (SIZE_T)v1562;
                    v1557 = (DirectUI *)v1560;
                    if ( v373 < 0 )
                    {
LABEL_466:
                      v22 = (void *)v1482;
                      goto LABEL_467;
                    }
                    v1486 = v382;
                    v1481 = v384;
                    v1559 = v1472;
                    v1556 = (LPVOID)v1555;
                    v22 = (void *)v383;
                    v1482 = v383;
                    v1558 = v1488;
                    v191 = (DirectUI *)v1562;
                    v1476 = (SIZE_T)v1562;
                    v1557 = (DirectUI *)v1560;
                    if ( (unsigned __int64)v1468 < v1471 )
                    {
                      v1486 = v382;
                      v386 = (void *)v384;
                      v1481 = v384;
                      v1559 = v1472;
                      v387 = v1555;
                      v1556 = (LPVOID)v1555;
                      v1482 = (SIZE_T)v22;
                      v388 = v1488;
                      v1558 = v1488;
                      v1476 = (SIZE_T)v1562;
                      v389 = v1560;
                      v1557 = (DirectUI *)v1560;
                      while ( 1 )
                      {
                        v1560 = v389;
                        v1488 = v388;
                        v1555 = v387;
                        v1477 = v385;
                        v1478 = v386;
                        v1483 = (SIZE_T)v1486;
                        v373 = RtlULongLongAdd((unsigned __int64)v1468, 4LL, &dwBytes);
                        if ( v373 < 0 )
                          goto LABEL_466;
                        if ( dwBytes > v1471 )
                          goto LABEL_453;
                        v373 = RtlUIntAdd(4u, *v390, (unsigned int *)&v1472);
                        if ( v373 < 0 )
                          goto LABEL_468;
                        v373 = RtlULongLongAdd(v391, (unsigned int)v1472, &v1495);
                        v1486 = (DirectUI *)v1483;
                        v1481 = (SIZE_T)v1478;
                        v1559 = v1477;
                        v1556 = (LPVOID)v1555;
                        v1482 = (SIZE_T)v22;
                        v388 = v1488;
                        v1558 = v1488;
                        v1476 = (SIZE_T)v191;
                        v389 = v1560;
                        v1557 = (DirectUI *)v1560;
                        if ( v373 < 0 )
                          goto LABEL_466;
                        v393 = v1495;
                        v1468 = (DirectUI *)v1495;
                        v1558 = v1488;
                        v1476 = (SIZE_T)v191;
                        v1557 = (DirectUI *)v1560;
                        v1486 = (DirectUI *)v1483;
                        if ( v1495 > v392 )
                        {
                          v373 = -1073741811;
                          v1481 = (SIZE_T)v1478;
                          v1559 = v1477;
                          v1556 = (LPVOID)v1555;
                          goto LABEL_468;
                        }
                        LODWORD(Src) = (_DWORD)Src + 1;
                        v386 = v1478;
                        v1481 = (SIZE_T)v1478;
                        v385 = v1477;
                        v1559 = v1477;
                        v387 = v1555;
                        v1556 = (LPVOID)v1555;
                        v1482 = (SIZE_T)v22;
                        if ( v1495 >= v1471 )
                        {
                          v1486 = (DirectUI *)v1483;
                          v1481 = (SIZE_T)v1478;
                          v1559 = v1477;
                          v1556 = (LPVOID)v1555;
                          v1482 = (SIZE_T)v22;
                          v1558 = v1488;
                          v1476 = (SIZE_T)v191;
                          v1557 = (DirectUI *)v1560;
                          goto LABEL_455;
                        }
                      }
                    }
                    v393 = (SIZE_T)v1468;
LABEL_455:
                    if ( v393 != v1471 )
                    {
LABEL_453:
                      v373 = -1073741811;
                      goto LABEL_468;
                    }
                  }
                  v394 = pcchLength;
                  if ( (_DWORD)pcchLength )
                  {
                    v395 = GetProcessHeap();
                    v396 = HeapAlloc(v395, 8u, (unsigned int)pcchLength);
                    v1474 = v396;
                    if ( !v396 )
                    {
                      v373 = -1073741801;
LABEL_467:
                      v191 = (DirectUI *)v1476;
                      goto LABEL_468;
                    }
                    v373 = 0;
                    v394 = pcchLength;
                  }
                  else
                  {
                    v396 = v1474;
                  }
                  if ( v1479 )
                    memcpy_0(v396, (const void *)v1479, v394);
                  v1529[1] = v1474;
                  LODWORD(v1529[0]) = (_DWORD)Src;
                  v22 = (void *)v1482;
                  if ( (_DWORD)v1469 != (_DWORD)Src )
                    v373 = -1073741762;
                  goto LABEL_467;
                }
LABEL_230:
                if ( !v191 )
                {
LABEL_232:
                  v198 = v1556;
                  if ( v1556 )
                  {
                    v1479 = *((_QWORD *)v1556 + 1);
                    if ( v1479 )
                    {
                      v199 = GetProcessHeap();
                      HeapFree(v199, 0, (LPVOID)v1479);
                      v198 = v1556;
                      *((_QWORD *)v1556 + 1) = 0LL;
                    }
                    v1479 = v198[3];
                    if ( v1479 )
                    {
                      v200 = GetProcessHeap();
                      HeapFree(v200, 0, (LPVOID)v1479);
                      v198 = v1556;
                      *((_QWORD *)v1556 + 3) = 0LL;
                    }
                    v1479 = v198[5];
                    if ( v1479 )
                    {
                      v201 = GetProcessHeap();
                      HeapFree(v201, 0, (LPVOID)v1479);
                      *((_QWORD *)v1556 + 5) = 0LL;
                    }
                    v202 = GetProcessHeap();
                    HeapFree(v202, 0, v1556);
                  }
                  if ( v1557 )
                  {
                    v203 = GetProcessHeap();
                    HeapFree(v203, 0, v1557);
                  }
                  if ( v1559 )
                  {
                    v204 = GetProcessHeap();
                    HeapFree(v204, 0, (LPVOID)v1559);
                  }
                  v205 = v1481;
                  if ( v1481 )
                  {
                    v1479 = *(_QWORD *)(v1481 + 8);
                    if ( v1479 )
                    {
                      v206 = GetProcessHeap();
                      HeapFree(v206, 0, (LPVOID)v1479);
                      v205 = v1481;
                      *(_QWORD *)(v1481 + 8) = 0LL;
                    }
                    v1479 = *(_QWORD *)(v205 + 24);
                    if ( v1479 )
                    {
                      v207 = GetProcessHeap();
                      HeapFree(v207, 0, (LPVOID)v1479);
                      v205 = v1481;
                      *(_QWORD *)(v1481 + 24) = 0LL;
                    }
                    v1479 = *(_QWORD *)(v205 + 40);
                    if ( v1479 )
                    {
                      v208 = GetProcessHeap();
                      HeapFree(v208, 0, (LPVOID)v1479);
                      *(_QWORD *)(v1481 + 40) = 0LL;
                    }
                    v209 = GetProcessHeap();
                    HeapFree(v209, 0, (LPVOID)v1481);
                  }
                  if ( v1486 )
                  {
                    v210 = GetProcessHeap();
                    HeapFree(v210, 0, v1486);
                  }
                  if ( LastError < 0 )
                    goto LABEL_258;
                  if ( !LODWORD(v1529[0]) )
                  {
LABEL_256:
                    LastError = -1073425151;
                    goto LABEL_257;
                  }
                  if ( !v1529[1] )
                    goto LABEL_59;
                  v1479 = (size_t)v1529[1];
                  LastError = RtlULongLongAdd((unsigned __int64)v1529[1], 4LL, &v1479);
                  LODWORD(v1495) = LastError;
                  if ( LastError < 0 )
                    goto LABEL_258;
                  v399 = (int *)v1479;
                  if ( !v397 )
                    v399 = 0LL;
                  if ( v397 == (_DWORD)v398 )
                  {
                    LastError = *v399;
                    LODWORD(v1495) = LastError;
                    if ( LastError == -805306333 )
                    {
                      LODWORD(Src) = -2147024774;
                    }
                    else
                    {
                      LODWORD(Src) = LastError;
                      if ( LastError != -2147024774 )
                      {
                        LODWORD(Src) = LastError;
                        if ( LastError < 0 )
                          goto LABEL_258;
                      }
                    }
                    if ( LODWORD(v1529[0]) != 6 )
                      goto LABEL_256;
                    if ( v1529[1] )
                    {
                      v400 = v1529[1];
                      v1479 = (size_t)v1529[1];
                      while ( 1 )
                      {
                        LastError = RtlULongLongAdd((unsigned __int64)v400, v398, &v1479);
                        LODWORD(v1495) = LastError;
                        if ( LastError < 0 )
                          goto LABEL_258;
                        LastError = RtlULongLongAdd(v1479, v401, &v1479);
                        LODWORD(v1495) = LastError;
                        if ( LastError < 0 )
                          goto LABEL_258;
                        v400 = (LPVOID)v1479;
                        if ( v402 != -1 )
                        {
                          LastError = RtlULongLongAdd(v1479, v398, &v1479);
                          LODWORD(v1495) = LastError;
                          if ( LastError < 0 )
                            goto LABEL_258;
                          v405 = (size_t *)v1479;
                          if ( !v403 )
                            v405 = 0LL;
                          if ( v403 != 8 )
                            goto LABEL_531;
                          v1479 = *v405;
                          if ( !v1529[1] )
                          {
LABEL_501:
                            LastError = -1073741811;
                            goto LABEL_502;
                          }
                          v406 = v1529[1];
                          v1474 = v1529[1];
                          while ( 1 )
                          {
                            LastError = RtlULongLongAdd((unsigned __int64)v406, v404, (unsigned __int64 *)&v1474);
                            LODWORD(v1495) = LastError;
                            if ( LastError < 0 )
                              goto LABEL_258;
                            LastError = RtlULongLongAdd((unsigned __int64)v1474, v407, (unsigned __int64 *)&v1474);
                            LODWORD(v1495) = LastError;
                            if ( LastError < 0 )
                              goto LABEL_258;
                            v406 = v1474;
                            if ( (unsigned int)(v408 + 1) >= 2 )
                            {
                              LastError = RtlULongLongAdd((unsigned __int64)v1474, v404, (unsigned __int64 *)&v1474);
                              LODWORD(v1495) = LastError;
                              if ( LastError < 0 )
                                goto LABEL_258;
                              v411 = v1474;
                              if ( !v409 )
                                v411 = 0LL;
                              if ( v409 != (_DWORD)v410 )
                                goto LABEL_531;
                              LODWORD(v1469) = *v411;
                              if ( !v1529[1] )
                                goto LABEL_501;
                              v412 = v1529[1];
                              v1474 = v1529[1];
                              while ( 1 )
                              {
                                LastError = RtlULongLongAdd((unsigned __int64)v412, v410, (unsigned __int64 *)&v1474);
                                LODWORD(v1495) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_258;
                                LastError = RtlULongLongAdd((unsigned __int64)v1474, v413, (unsigned __int64 *)&v1474);
                                LODWORD(v1495) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_258;
                                v412 = v1474;
                                if ( (unsigned int)(v414 + 1) >= 3 )
                                {
                                  LODWORD(pcchLength) = *(_DWORD *)v1474;
                                  LastError = RtlULongLongAdd((unsigned __int64)v1474, v410, (unsigned __int64 *)&v1474);
                                  LODWORD(v1495) = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_258;
                                  v417 = v1474;
                                  if ( !v415 )
                                    v417 = 0LL;
                                  v1474 = v417;
                                  if ( v1529[1] )
                                  {
                                    v418 = (DirectUI *)v1529[1];
                                    v1468 = (DirectUI *)v1529[1];
                                    while ( 1 )
                                    {
                                      LastError = RtlULongLongAdd(
                                                    (unsigned __int64)v418,
                                                    v416,
                                                    (unsigned __int64 *)&v1468);
                                      LODWORD(v1495) = LastError;
                                      if ( LastError < 0 )
                                        goto LABEL_258;
                                      LastError = RtlULongLongAdd(
                                                    (unsigned __int64)v1468,
                                                    v419,
                                                    (unsigned __int64 *)&v1468);
                                      LODWORD(v1495) = LastError;
                                      if ( LastError < 0 )
                                        goto LABEL_258;
                                      v418 = v1468;
                                      if ( v420 + 1 >= (unsigned int)v416 )
                                      {
                                        LastError = RtlULongLongAdd(
                                                      (unsigned __int64)v1468,
                                                      v416,
                                                      (unsigned __int64 *)&v1468);
                                        LODWORD(v1495) = LastError;
                                        if ( LastError < 0 )
                                          goto LABEL_258;
                                        v423 = v1468;
                                        if ( !v421 )
                                          v423 = 0LL;
                                        if ( v421 != v422 )
                                          goto LABEL_531;
                                        LODWORD(v1472) = *(_DWORD *)v423;
                                        if ( !v1529[1] )
                                          goto LABEL_501;
                                        v424 = (DirectUI *)v1529[1];
                                        v1468 = (DirectUI *)v1529[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v1471) = *(_DWORD *)v424;
                                          LastError = RtlULongLongAdd(
                                                        (unsigned __int64)v424,
                                                        4LL,
                                                        (unsigned __int64 *)&v1468);
                                          LODWORD(v1495) = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_258;
                                          LastError = RtlULongLongAdd(
                                                        (unsigned __int64)v1468,
                                                        (unsigned int)v1471,
                                                        (unsigned __int64 *)&v1468);
                                          LODWORD(v1495) = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_258;
                                          v424 = v1468;
                                          if ( (unsigned int)(v425 + 1) >= 5 )
                                          {
                                            LastError = RtlULongLongAdd(
                                                          (unsigned __int64)v1468,
                                                          4LL,
                                                          (unsigned __int64 *)&v1468);
                                            LODWORD(v1495) = LastError;
                                            if ( LastError < 0 )
                                              goto LABEL_502;
                                            v427 = v1468;
                                            if ( !v426 )
                                              v427 = 0LL;
                                            if ( v426 != 4 )
                                              goto LABEL_531;
                                            if ( v1487 != v1479 )
                                              goto LABEL_256;
                                            LODWORD(v1498) = *(_DWORD *)v427;
                                            LODWORD(v1502) = v1469;
                                            if ( (unsigned int)v1472 > 4 || (unsigned int)pcchLength > 4 )
                                            {
                                              LastError = -2147024774;
                                              goto LABEL_257;
                                            }
                                            memcpy_0((void *)v1558, v1474, (unsigned int)pcchLength);
                                            if ( (_DWORD)Src )
                                            {
                                              LastError = (int)Src;
                                              LODWORD(v1495) = (_DWORD)Src;
                                            }
                                            goto LABEL_258;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_501;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_59:
                    LastError = -1073741811;
                    goto LABEL_257;
                  }
LABEL_531:
                  LastError = -1073741789;
                  goto LABEL_257;
                }
LABEL_231:
                v197 = GetProcessHeap();
                HeapFree(v197, 0, (LPVOID)v1476);
                goto LABEL_232;
              }
LABEL_470:
              LastError = -805306219;
              LODWORD(v1495) = -805306219;
              v1556 = (LPVOID)v1490;
              v1558 = (SIZE_T)v1562;
              v1476 = (SIZE_T)v265;
              v1557 = v270;
              goto LABEL_230;
            }
          }
        }
        LastError = -805306219;
        v1556 = (LPVOID)v1490;
        v1558 = (SIZE_T)v1562;
        v260 = v270;
        goto LABEL_331;
      }
      *(_QWORD *)(v170 + 24) = v172;
      v1476 = (SIZE_T)v1468;
      v1558 = (SIZE_T)v1560;
      LODWORD(v1477) = (_DWORD)Src;
      v173 = *(_OWORD **)(v170 + 24);
      *v173 = xmmword_180824A80[0];
      v173[1] = xmmword_180824A80[1];
      v173[2] = xmmword_180824A80[2];
      v173[3] = xmmword_180824A80[3];
      v173[4] = xmmword_180824A80[4];
      v173[5] = xmmword_180824A80[5];
      v173[6] = xmmword_180824A80[6];
      v173[7] = xmmword_180824A80[7];
      v173[8] = xmmword_180824A80[8];
      v173[9] = xmmword_180824A80[9];
      *(_DWORD *)(v170 + 32) = 8;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, 8uLL);
      if ( v175 )
      {
        *(_QWORD *)(v170 + 40) = v175;
        v164 = 0;
        v181 = (void *)v1482;
        **(_QWORD **)(v1482 + 40) = qword_180824A78;
        v1556 = v181;
        lpMem = 0LL;
        goto LABEL_212;
      }
      v1482 = v170;
      LODWORD(v1477) = (_DWORD)Src;
      v22 = (void *)v1490;
      v1558 = (SIZE_T)v1560;
      v168 = v1468;
    }
    else
    {
      LODWORD(v1477) = (_DWORD)Src;
      v1558 = (SIZE_T)v165;
      v168 = v1468;
    }
    v1476 = (SIZE_T)v168;
    goto LABEL_204;
  }
LABEL_258:
  Size[0] = 0;
  v1527 = 0;
  v211 = Size[1];
  v1479 = *(_QWORD *)&Size[1];
  if ( *(_QWORD *)&Size[1] )
  {
    v212 = GetProcessHeap();
    HeapFree(v212, 0, (LPVOID)v1479);
    v211 = 0;
    *(_QWORD *)&Size[1] = 0LL;
  }
  HIDWORD(v1529[0]) = v211;
  LODWORD(v1529[0]) = v211;
  v213 = v1529[1];
  v1479 = (size_t)v1529[1];
  if ( v1529[1] )
  {
    v214 = GetProcessHeap();
    HeapFree(v214, 0, (LPVOID)v1479);
    v213 = 0LL;
    v1529[1] = 0LL;
  }
  if ( v18 )
  {
    v215 = GetProcessHeap();
    HeapFree(v215, 0, v18);
    v213 = 0LL;
  }
  if ( v22 )
  {
    v216 = GetProcessHeap();
    HeapFree(v216, 0, v22);
    v213 = 0LL;
  }
  if ( LastError < 0 )
  {
    LODWORD(v18) = v1500;
    goto LABEL_895;
  }
  if ( (_DWORD)v1498 != (_DWORD)v213 )
  {
    v217 = v213;
    v218 = v213;
    *(_QWORD *)&v1531[1] = v213;
    v1532 = 0LL;
    v219 = GetProcessHeap();
    v220 = HeapAlloc(v219, 8u, 0xA0uLL);
    if ( !v220 )
      goto LABEL_884;
    v217 = v220;
    *v220 = xmmword_180824B30[0];
    v220[1] = xmmword_180824B30[1];
    v220[2] = xmmword_180824B30[2];
    v220[3] = xmmword_180824B30[3];
    v220[4] = xmmword_180824B30[4];
    v220[5] = xmmword_180824B30[5];
    v220[6] = xmmword_180824B30[6];
    v220[7] = xmmword_180824B30[7];
    v220[8] = xmmword_180824B30[8];
    v220[9] = xmmword_180824B30[9];
    v221 = GetProcessHeap();
    v222 = HeapAlloc(v221, 8u, 8uLL);
    v1479 = (size_t)v222;
    if ( !v222 )
      goto LABEL_884;
    *v222 = qword_180824B20;
    v1468 = (DirectUI *)__rdtsc();
    LODWORD(Src) = 0;
    v223 = RtlUIntAdd(4u, 4, (unsigned int *)&v1469);
    v218 = v224;
    if ( v223 < 0
      || (int)RtlUIntAdd(0, v1469, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(v225 + 4, 160, (unsigned int *)&v1469) < 0
      || (int)RtlUIntAdd((unsigned int)Src, v1469, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(v226 + 4, v226 + 8, (unsigned int *)&v1469) < 0
      || (int)RtlUIntAdd((unsigned int)Src, v1469, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(v227 + 4, v227 + 8, (unsigned int *)&v1469) < 0
      || (int)RtlUIntAdd((unsigned int)Src, v1469, (unsigned int *)&Src) < 0 )
    {
      goto LABEL_884;
    }
    v1531[0] = (unsigned int)Src;
    v228 = (unsigned int)Src;
    v229 = GetProcessHeap();
    v230 = HeapAlloc(v229, 8u, v228);
    if ( !v230 )
    {
      v218 = (void *)v1479;
      goto LABEL_884;
    }
    *(_QWORD *)&v1531[1] = v230;
    v1530 = 0;
    v1560 = v230;
    v1562 = v230;
    v218 = (void *)v1479;
    LODWORD(Src) = 8;
    v1474 = v217;
    LODWORD(pcchLength) = 160;
    if ( (int)RtlULongLongAdd((unsigned __int64)v230, 4LL, (unsigned __int64 *)&v1563) < 0
      || (unsigned __int64)v1560 + 8 > *(_QWORD *)&v1531[1] + (unsigned __int64)v1531[0] )
    {
      goto LABEL_884;
    }
    *(_DWORD *)v1560 = 4;
    *(_DWORD *)v1563 = 4;
    v430 = ++v1530;
    if ( *(_QWORD *)&v1531[1] )
    {
      v431 = *(int **)&v1531[1];
      v1560 = *(LPVOID *)&v1531[1];
      v1562 = *(LPVOID *)&v1531[1];
      LODWORD(v1469) = 0;
      if ( v430 )
      {
        do
        {
          LODWORD(Src) = v429;
          if ( (int)RtlUIntAdd(4u, *v431, (unsigned int *)&pcchLength) < 0
            || (int)RtlULongLongAdd((unsigned __int64)v1560, (unsigned int)pcchLength, (unsigned __int64 *)&v1562) < 0 )
          {
            goto LABEL_884;
          }
          LODWORD(v1469) = v1469 + 1;
          v1479 = (size_t)v218;
          v1474 = v217;
          v431 = (int *)v1562;
          v1560 = v1562;
        }
        while ( (unsigned int)v1469 < v432 );
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v431, 4LL, (unsigned __int64 *)&v1563) < 0
        || (unsigned __int64)v1560 + v433 + 4 > *(_QWORD *)&v1531[1] + (unsigned __int64)v1531[0] )
      {
        goto LABEL_884;
      }
      *(_DWORD *)v1560 = v433;
      memcpy_0(v1563, v217, v433);
    }
    else if ( (int)RtlUIntAdd(4u, v428, (unsigned int *)&v1469) < 0 || (int)RtlUIntAdd(v1531[0], v1469, v1531) < 0 )
    {
      goto LABEL_884;
    }
    v434 = ++v1530;
    if ( v218 )
    {
      if ( !(_DWORD)Src )
        goto LABEL_884;
    }
    else if ( (_DWORD)Src )
    {
      goto LABEL_884;
    }
    if ( *(_QWORD *)&v1531[1] )
    {
      v435 = *(int **)&v1531[1];
      v1560 = *(LPVOID *)&v1531[1];
      LODWORD(Src) = 0;
      if ( v434 )
      {
        while ( (int)RtlUIntAdd(4u, *v435, (unsigned int *)&v1469) >= 0
             && (int)RtlULongLongAdd(v436, (unsigned int)v1469, (unsigned __int64 *)&v1560) >= 0 )
        {
          LODWORD(Src) = (_DWORD)Src + 1;
          v1479 = (size_t)v218;
          v1474 = v217;
          v435 = (int *)v1560;
          if ( (unsigned int)Src >= v437 )
            goto LABEL_564;
        }
        goto LABEL_884;
      }
LABEL_564:
      if ( (int)RtlULongLongAdd((unsigned __int64)v435, 4LL, (unsigned __int64 *)&v1561) < 0
        || (unsigned __int64)v439 + v438 + 4 > *(_QWORD *)&v1531[1] + (unsigned __int64)v1531[0] )
      {
        goto LABEL_884;
      }
      *v439 = v438;
      if ( v218 )
        memcpy_0(v1561, v218, v438);
    }
    else if ( (int)RtlUIntAdd(4u, (int)Src, (unsigned int *)&Src) < 0 || (int)RtlUIntAdd(v1531[0], (int)Src, v1531) < 0 )
    {
      goto LABEL_884;
    }
    v440 = ++v1530;
    if ( !*(_QWORD *)&v1531[1] )
    {
      if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&Src) < 0 || (int)RtlUIntAdd(v1531[0], (int)Src, v1531) < 0 )
        goto LABEL_884;
LABEL_579:
      ++v1530;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&Src) < 0
        || (int)RtlUIntAdd(v445, v445 + 4, (unsigned int *)&v1469) < 0
        || (int)RtlUIntAdd(v446, v1469, (unsigned int *)&Src) < 0 )
      {
        goto LABEL_884;
      }
      v1468 = 0LL;
      LODWORD(v1469) = 0;
      v1560 = 0LL;
      v1562 = 0LL;
      LODWORD(pcchLength) = 0;
      v1488 = 0LL;
      LODWORD(v1472) = 0;
      lpMem = 0LL;
      v1490 = 0LL;
      v1486 = (DirectUI *)__rdtsc();
      v1506 = 8;
      v448 = RtlUIntAdd(8u, v1531[0], &v1506);
      if ( v448 >= 0 )
      {
        v449 = (v1506 + 7) & 0xFFFFFFF8;
        if ( v449 < v1506 )
          goto LABEL_882;
        v1506 = (v1506 + 7) & 0xFFFFFFF8;
        v1559 = v1479;
        v450 = v449;
        v451 = GetProcessHeap();
        v452 = (DirectUI *)HeapAlloc(v451, 8u, v450);
        v1557 = v452;
        if ( !v452 )
        {
          v218 = (void *)v1479;
          goto LABEL_884;
        }
        v1556 = v452;
        *(_DWORD *)v452 = v1530;
        v448 = RtlULongLongAdd((unsigned __int64)v452, 4LL, (unsigned __int64 *)&v1556);
        v1476 = v453;
        v1479 = v1559;
        v1474 = v217;
        if ( v448 < 0
          || (v454 = v1556,
              *(_DWORD *)v1556 = v1531[0],
              v448 = RtlULongLongAdd((unsigned __int64)v454, 4LL, (unsigned __int64 *)&v1556),
              v1476 = v455,
              v1479 = v456,
              v1474 = v217,
              v448 < 0) )
        {
          v457 = GetProcessHeap();
          HeapFree(v457, 0, (LPVOID)v1476);
          v447 = v1469;
        }
        else
        {
          *(_QWORD *)(v1506 + v455 - 8) = v1486;
          memcpy_0(v1556, *(const void **)&v1531[1], v1531[0]);
          v1468 = v1557;
          v447 = v1506;
          LODWORD(v1469) = v1506;
          v1479 = v1559;
          v1474 = v217;
        }
      }
      v458 = v448 | 0x10000000;
      if ( v458 < 0 )
      {
LABEL_649:
        v546 = v1468;
        goto LABEL_650;
      }
      v1486 = 0LL;
      v459 = v1468;
      if ( v1468 )
      {
        if ( !v447
          || (v1481 = v447 + 8LL, v460 = DirectUI::HAlloc((DirectUI *)v1481), v1559 = (size_t)v460, v461 = 0, !v460) )
        {
          v458 = -805306367;
LABEL_651:
          v552 = GetProcessHeap();
          HeapFree(v552, 0, v1468);
LABEL_652:
          v553 = v1560;
          if ( v1560 )
          {
            v1474 = (void *)*((_QWORD *)v1560 + 1);
            if ( v1474 )
            {
              v554 = GetProcessHeap();
              HeapFree(v554, 0, v1474);
              v553 = v1560;
              *((_QWORD *)v1560 + 1) = 0LL;
            }
            v1474 = (void *)*((_QWORD *)v553 + 3);
            if ( v1474 )
            {
              v555 = GetProcessHeap();
              HeapFree(v555, 0, v1474);
              v553 = v1560;
              *((_QWORD *)v1560 + 3) = 0LL;
            }
            v1474 = (void *)*((_QWORD *)v553 + 5);
            if ( v1474 )
            {
              v556 = GetProcessHeap();
              HeapFree(v556, 0, v1474);
              *((_QWORD *)v1560 + 5) = 0LL;
            }
            v557 = GetProcessHeap();
            HeapFree(v557, 0, v1560);
          }
          if ( v1562 )
          {
            v558 = GetProcessHeap();
            HeapFree(v558, 0, v1562);
          }
          if ( v1488 )
          {
            v559 = GetProcessHeap();
            HeapFree(v559, 0, (LPVOID)v1488);
          }
          v560 = lpMem;
          if ( lpMem )
          {
            v1474 = (void *)*((_QWORD *)lpMem + 1);
            if ( v1474 )
            {
              v561 = GetProcessHeap();
              HeapFree(v561, 0, v1474);
              v560 = lpMem;
              *((_QWORD *)lpMem + 1) = 0LL;
            }
            v1474 = (void *)*((_QWORD *)v560 + 3);
            if ( v1474 )
            {
              v562 = GetProcessHeap();
              HeapFree(v562, 0, v1474);
              v560 = lpMem;
              *((_QWORD *)lpMem + 3) = 0LL;
            }
            v1474 = (void *)*((_QWORD *)v560 + 5);
            if ( v1474 )
            {
              v563 = GetProcessHeap();
              HeapFree(v563, 0, v1474);
              *((_QWORD *)lpMem + 5) = 0LL;
            }
            v564 = GetProcessHeap();
            HeapFree(v564, 0, lpMem);
          }
          if ( v1490 )
          {
            v565 = GetProcessHeap();
            HeapFree(v565, 0, (LPVOID)v1490);
          }
          if ( v458 >= 0 && (_DWORD)v1532 && *((_QWORD *)&v1532 + 1) )
          {
            v1474 = (void *)*((_QWORD *)&v1532 + 1);
            v566 = RtlULongLongAdd(*((unsigned __int64 *)&v1532 + 1), 4LL, (unsigned __int64 *)&v1474);
            v218 = v569;
            if ( v566 >= 0 )
            {
              v570 = (int *)v1474;
              if ( !v568 )
                v570 = 0LL;
              if ( v568 == 4 && *v570 >= 0 && v567 && (unsigned int)v1532 > 1 )
              {
                v1479 = v567;
                while ( (int)RtlULongLongAdd(v567, 4LL, &v1479) >= 0 && (int)RtlULongLongAdd(v1479, v571, &v1479) >= 0 )
                {
                  v567 = v1479;
                  if ( v572 != -1 )
                  {
                    RtlULongLongAdd(v1479, 4LL, &v1479);
                    goto LABEL_884;
                  }
                }
              }
            }
          }
          else
          {
            v218 = (void *)v1479;
          }
          goto LABEL_884;
        }
        LOBYTE(v1470) = 0;
        v462 = 0;
        v463 = 0LL;
        if ( (_DWORD)v1469 )
        {
          do
            v461 ^= *((_BYTE *)v459 + v463++);
          while ( v463 < (unsigned int)v1469 );
          LOBYTE(v1470) = v461;
        }
        v1557 = (DirectUI *)0xC81ECB17B1B54A58LL;
        v464 = v459;
        v1556 = v460;
        v465 = -1;
        LODWORD(v1471) = 0;
        LODWORD(v1477) = 0;
        v466 = v1469 & 7;
        if ( (v1469 & 7) != 0 )
        {
          v467 = 0;
          v468 = 56;
          v469 = 0;
          do
          {
            LODWORD(v1471) = *(unsigned __int8 *)v464;
            v464 = (DirectUI *)((char *)v464 + 1);
            if ( v469 >= 4 )
            {
              LODWORD(v1471) = (_DWORD)v1471 << v468;
              v467 |= v1471;
            }
            else
            {
              LODWORD(v1471) = (_DWORD)v1471 << (v468 - 32);
              v462 |= v1471;
            }
            LODWORD(v1471) = v467;
            LODWORD(v1477) = v462;
            ++v469;
            v468 -= 8;
          }
          while ( (int)v469 < (int)v466 );
          v462 ^= 0xB17A307A;
          v470 = v467 ^ 0x42F6B18D;
          v471 = v462;
          v472 = v470;
          v473 = 0;
          v1474 = v217;
          v1468 = v459;
          v20 = -2147024882;
          v474 = v1556;
          do
          {
            v1556 = v474 + 1;
            if ( v473 >= 4 )
            {
              v472 = __ROL4__(v472, 8);
              v475 = v472;
            }
            else
            {
              v471 = __ROL4__(v471, 8);
              v475 = v471;
            }
            *v474 = v475;
            ++v473;
            v474 = v1556;
          }
          while ( v473 < (int)v466 );
          v4 = (const WCHAR *)v1514;
          v459 = v1468;
          if ( v466 <= 4 )
          {
            v465 = 0;
            if ( v466 < 4 )
              v462 = v462 >> (8 * (4 - v466)) << (8 * (4 - v466));
          }
          else
          {
            v465 = v470 >> (8 * (8 - v466)) << (8 * (8 - v466));
          }
        }
        v1476 = (unsigned __int64)(unsigned int)v1469 >> 3;
        if ( v1476 )
        {
          LODWORD(v1478) = WORD1(v1557);
          LODWORD(v1483) = HIWORD(v1557);
          v476 = (char *)v1556 + 7;
          v477 = (unsigned __int8 *)v464 + 2;
          v478 = v1476;
          v479 = HIDWORD(v1557) ^ 0xB1B54A58;
          v480 = v1471;
          v481 = v1477;
          v482 = WORD2(v1557);
          do
          {
            v483 = v477[1] | ((*v477 | ((*(v477 - 1) | (*(v477 - 2) << 8)) << 8)) << 8);
            v484 = v477[5] | ((v477[4] | ((v477[3] | (v477[2] << 8)) << 8)) << 8);
            v485 = v484 ^ v465;
            v1556 = v477 + 8;
            v486 = v483 ^ HIDWORD(v1557) ^ (v485 - 19032) ^ v462;
            v487 = ((_DWORD)v1478 * __ROR4__(v486 ^ HIDWORD(v1557), 15) + __ROR4__(v486, 7)) ^ v485;
            v488 = (v482 * __ROR4__(v487 - 1313519016, 9) - __ROR4__(v487, 10)) ^ v486;
            v489 = (v1483 * __ROL4__(v488 ^ v482, 4) + __ROL4__(v488, 5)) ^ v487;
            v490 = (HIDWORD(v1557) - (v489 ^ 0xB1B54A58)) ^ v488;
            v491 = (WORD1(v1557) * (v490 - 19032) - (v490 >> 6)) ^ v489;
            v492 = (19032 * (v482 ^ __ROR4__(v491, 15))) ^ v490;
            v493 = (v482 * (HIWORD(v1557) + __ROR4__(~v492, 3))) ^ v491;
            v494 = (v493 - HIDWORD(v1557) - 19032) ^ v492;
            v495 = ((_DWORD)v1478 * (v494 ^ HIWORD(v1557))) ^ __ROR4__(v494, 10) ^ v493;
            v496 = (v482 * __ROL4__(v495 ^ 0x4A58, 6)) ^ __ROR4__(v495, 3) ^ v494;
            v497 = (19032 * (__ROR4__(v496, 15) - HIWORD(v1557))) ^ v495;
            v498 = (v497 >> 15) ^ (19032 * __ROL4__(v497 - v482, 3)) ^ (v497 >> 1) ^ (19032 * (v497 ^ HIWORD(v1557))) ^ v496;
            v499 = (WORD1(v1557) * (v498 - v482) - (v498 >> 13)) ^ v497;
            v500 = (v482 * __ROR4__(-1313519016 - v499, 9)) ^ __ROR4__(v499, 11) ^ v498;
            v501 = (v500 - HIWORD(v1557) + 1313519016) ^ v499;
            v502 = (19032 * ((unsigned int)v1478 ^ v501) - __ROR4__(v501, 7)) ^ v500;
            v503 = ((_DWORD)v1478 * __ROL4__(HIWORD(v1557) ^ v502, 4) - __ROR4__(v502, 16)) ^ v501;
            v504 = (v482 * __ROR4__(-1313519016 - v503, 10) + __ROR4__(v503, 4)) ^ v502;
            v505 = (v1483 * __ROR4__(v504 + 1313519016, 4)) ^ __ROR4__(v504, 9) ^ v503;
            v506 = (19032 * __ROL4__(v505 ^ HIDWORD(v1557), 8) - __ROL4__(v505, 2)) ^ v504;
            v507 = ((_DWORD)v1478 * __ROR4__(HIDWORD(v1557) - v506, 11) - __ROR4__(v506, 12)) ^ v505;
            v508 = (v507 >> 8) ^ (v482 * (WORD1(v1557) ^ v507)) ^ v506;
            v509 = v508 ^ v479;
            v510 = v481 ^ v508;
            v511 = v480 ^ v509 ^ v507;
            *(v476 - 4) = v510;
            v512 = __ROR4__(v510, 8);
            *v476 = v511;
            v513 = __ROR4__(v511, 8);
            *(v476 - 5) = v512;
            v514 = __ROR4__(v512, 8);
            *(v476 - 1) = v513;
            v515 = __ROR4__(v513, 8);
            *(v476 - 6) = v514;
            v516 = __ROR4__(v514, 8);
            *(v476 - 2) = v515;
            v517 = __ROR4__(v515, 8);
            *(v476 - 7) = v516;
            *(v476 - 3) = v517;
            v462 = __ROR4__(v516, 8);
            v465 = __ROR4__(v517, 8);
            v481 = v483;
            v480 = v484;
            v476 += 8;
            --v478;
            v477 = (unsigned __int8 *)v1556;
          }
          while ( v478 );
          v461 = v1470;
          v4 = (const WCHAR *)v1514;
          LastError = v1495;
          v20 = -2147024882;
          v217 = v1474;
          v459 = v1468;
        }
        v1474 = v459;
        v1556 = (LPVOID)v1479;
        *(_QWORD *)(v1559 + (unsigned int)v1469) = v461;
        v1526[2] = (HMODULE)v1481;
        v1526[3] = (HMODULE)8;
        v1526[4] = (HMODULE)160;
        v518 = GetProcessHeap();
        v519 = HeapAlloc(v518, 8u, 0x30uLL);
        v1476 = (SIZE_T)v519;
        if ( !v519 )
        {
          v520 = -1073741801;
          goto LABEL_632;
        }
        v1558 = (SIZE_T)(v519 + 2);
        v1468 = v459;
        v521 = (DirectUI *)v1556;
        v1479 = (size_t)v1556;
        *v519 = v1481;
        v522 = GetProcessHeap();
        v523 = HeapAlloc(v522, 8u, (unsigned int)v1481);
        if ( v523 )
        {
          v525 = (void **)v1558;
          *(_QWORD *)v1558 = v523;
          memcpy_0(*v525, (const void *)v1559, (unsigned int)v1481);
          v1474 = v1468;
          v1481 = (SIZE_T)v217;
          v1557 = v521;
          v526 = v1476;
          *(_DWORD *)(v1476 + 16) = 160;
          v527 = GetProcessHeap();
          v528 = HeapAlloc(v527, 8u, 0xA0uLL);
          if ( !v528 )
          {
LABEL_624:
            v520 = -1073741801;
            v532 = v1476;
            v1474 = *(void **)(v1476 + 8);
            if ( v1474 )
            {
              v533 = GetProcessHeap();
              HeapFree(v533, 0, v1474);
              v532 = v1476;
              *(_QWORD *)(v1476 + 8) = 0LL;
            }
            v1474 = *(void **)(v532 + 24);
            if ( v1474 )
            {
              v534 = GetProcessHeap();
              HeapFree(v534, 0, v1474);
              v532 = v1476;
              *(_QWORD *)(v1476 + 24) = 0LL;
            }
            v1474 = *(void **)(v532 + 40);
            if ( v1474 )
            {
              v535 = GetProcessHeap();
              HeapFree(v535, 0, v1474);
              *(_QWORD *)(v1476 + 40) = 0LL;
            }
            v536 = GetProcessHeap();
            HeapFree(v536, 0, (LPVOID)v1476);
LABEL_632:
            v538 = GetProcessHeap();
            HeapFree(v538, 0, (LPVOID)v1559);
            v539 = v1486;
            if ( v1486 )
            {
              v1474 = (void *)*((_QWORD *)v1486 + 1);
              if ( v1474 )
              {
                v540 = GetProcessHeap();
                HeapFree(v540, 0, v1474);
                v539 = v1486;
                *((_QWORD *)v1486 + 1) = 0LL;
              }
              v1474 = (void *)*((_QWORD *)v539 + 3);
              if ( v1474 )
              {
                v541 = GetProcessHeap();
                HeapFree(v541, 0, v1474);
                v539 = v1486;
                *((_QWORD *)v1486 + 3) = 0LL;
              }
              v1474 = (void *)*((_QWORD *)v539 + 5);
              if ( v1474 )
              {
                v542 = GetProcessHeap();
                HeapFree(v542, 0, v1474);
                *((_QWORD *)v1486 + 5) = 0LL;
              }
              v543 = GetProcessHeap();
              HeapFree(v543, 0, v1486);
              v544 = v1560;
              v545 = v1479;
              v546 = v1468;
            }
            else
            {
              v545 = v1479;
              v546 = v1468;
              v544 = v1560;
            }
            v1474 = v546;
            v1481 = v545;
            v1559 = (size_t)v544;
            v458 = v520 | 0x10000000;
            if ( v458 < 0 )
              goto LABEL_650;
            v1557 = (DirectUI *)v544;
            v1556 = v544 + 8;
            LODWORD(v1469) = v544[8];
            v1476 = (SIZE_T)(v544 + 4);
            LODWORD(v1471) = v544[4];
            LODWORD(v1477) = 4;
            v548 = RtlUIntAdd(4u, *v544, (unsigned int *)&v1477);
            if ( v548 >= 0 )
            {
              v548 = RtlUIntAdd(v1477, v547, (unsigned int *)&v1477);
              if ( v548 >= 0 )
              {
                v548 = RtlUIntAdd(v1477, v1471, (unsigned int *)&v1477);
                if ( v548 >= 0 )
                {
                  v548 = RtlUIntAdd(v1477, 4, (unsigned int *)&v1477);
                  if ( v548 >= 0 )
                  {
                    v548 = RtlUIntAdd(v1477, v1469, (unsigned int *)&v1477);
                    if ( v548 >= 0 )
                    {
                      LODWORD(v1469) = v1477;
                      v549 = v1477;
                      v550 = GetProcessHeap();
                      v551 = HeapAlloc(v550, 8u, v549);
                      v1558 = (SIZE_T)v551;
                      if ( !v551 )
                      {
LABEL_648:
                        v458 = -805306345;
                        goto LABEL_649;
                      }
                      v1555 = (SIZE_T)v551;
                      *v551 = *(_DWORD *)v1557;
                      v548 = RtlULongLongAdd((unsigned __int64)v551, 4LL, &v1555);
                      v1482 = v574;
                      v1560 = v573;
                      v1479 = v1481;
                      v1468 = (DirectUI *)v1474;
                      if ( v548 >= 0 )
                      {
                        memcpy_0((void *)v1555, v573[1], *(unsigned int *)v573);
                        v548 = RtlULongLongAdd(v1555, *(unsigned int *)v1557, &v1555);
                        v1482 = v1558;
                        v1560 = (LPVOID)v1559;
                        v1479 = v1481;
                        v1468 = (DirectUI *)v1474;
                        if ( v548 >= 0 )
                        {
                          v575 = v1555;
                          *(_DWORD *)v1555 = *(_DWORD *)v1476;
                          v548 = RtlULongLongAdd(v575, 4LL, &v1555);
                          v1482 = v576;
                          v1560 = (LPVOID)v1559;
                          v1479 = v1481;
                          v1468 = v577;
                          if ( v548 >= 0 )
                          {
                            v578 = (unsigned int *)v1476;
                            memcpy_0((void *)v1555, *((const void **)v1557 + 3), *(unsigned int *)v1476);
                            v548 = RtlULongLongAdd(v1555, *v578, &v1555);
                            v1482 = v1558;
                            v1560 = (LPVOID)v1559;
                            v1479 = v1481;
                            v1468 = (DirectUI *)v1474;
                            if ( v548 >= 0 )
                            {
                              v579 = v1555;
                              *(_DWORD *)v1555 = *(_DWORD *)v1556;
                              v548 = RtlULongLongAdd(v579, 4LL, &v1555);
                              v1482 = v580;
                              v1560 = (LPVOID)v1559;
                              v1479 = v1481;
                              v1468 = v581;
                              if ( v548 >= 0 )
                              {
                                v582 = (unsigned int *)v1556;
                                memcpy_0((void *)v1555, *((const void **)v1557 + 5), *(unsigned int *)v1556);
                                v548 = RtlULongLongAdd(v1555, *v582, &v1555);
                                v1482 = v1558;
                                v1560 = (LPVOID)v1559;
                                v1479 = v1481;
                                v1468 = (DirectUI *)v1474;
                                if ( v548 >= 0 )
                                {
                                  v583 = (void *)v1558;
                                  v1562 = (LPVOID)v1558;
                                  LODWORD(pcchLength) = v1469;
                                  v1560 = (LPVOID)v1559;
                                  v1479 = v1481;
                                  v546 = v1474;
                                  v1468 = (DirectUI *)v1474;
                                  goto LABEL_698;
                                }
                              }
                            }
                          }
                        }
                      }
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, (LPVOID)v1482);
                      v546 = v1468;
                    }
                  }
                }
              }
            }
            v583 = v1562;
LABEL_698:
            v1474 = v583;
            v458 = v548 | 0x10000000;
            if ( v458 < 0 )
              goto LABEL_650;
            v1507 = 8;
            v585 = RtlUIntAdd(8u, (int)Src, &v1507);
            v458 = v585 | 0x10000000;
            if ( v585 < 0 )
              goto LABEL_650;
            v588 = (v1507 + 7) & 0xFFFFFFF8;
            if ( v588 < v1507 )
            {
              v458 = -1073741675;
              goto LABEL_650;
            }
            v1508[0] = (v1507 + 7) & 0xFFFFFFF8;
            v1562 = v1474;
            v1468 = (DirectUI *)v546;
            v1479 = v586;
            v1560 = v587;
            v458 = RtlUIntAdd(v588, 8, v1508);
            if ( v458 < 0 )
              goto LABEL_650;
            v1560 = v590;
            v1479 = v589;
            v1468 = (DirectUI *)v546;
            v1562 = v1474;
            if ( !*(_QWORD *)&v1531[1] )
              goto LABEL_705;
            v1560 = v590;
            v1479 = v589;
            v1468 = (DirectUI *)v546;
            v1562 = v1474;
            if ( v1530 <= 1 )
              goto LABEL_705;
            v591 = *(_DWORD **)&v1531[1];
            v1474 = *(void **)&v1531[1];
            LODWORD(Src) = 0;
            while ( 1 )
            {
              LODWORD(v1469) = *v591;
              v458 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&v1474);
              if ( v458 < 0 )
                goto LABEL_650;
              v458 = RtlULongLongAdd((unsigned __int64)v1474, (unsigned int)v1469, (unsigned __int64 *)&v1474);
              if ( v458 < 0 )
                goto LABEL_650;
              LODWORD(Src) = (_DWORD)Src + 1;
              if ( (_DWORD)Src )
                break;
              v591 = v1474;
            }
            LODWORD(Src) = *(_DWORD *)v1474;
            v458 = RtlULongLongAdd((unsigned __int64)v1474, 4LL, (unsigned __int64 *)&v1474);
            if ( v458 < 0 )
              goto LABEL_650;
            if ( !*(_QWORD *)&v1531[1] || v1530 <= 2 )
            {
LABEL_705:
              v458 = -1073741811;
              goto LABEL_650;
            }
            v592 = *(_DWORD **)&v1531[1];
            v1474 = *(void **)&v1531[1];
            LODWORD(v1469) = 0;
            do
            {
              LODWORD(v1471) = *v592;
              v458 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (unsigned __int64 *)&v1474);
              if ( v458 < 0 )
                goto LABEL_650;
              v458 = RtlULongLongAdd((unsigned __int64)v1474, (unsigned int)v1471, (unsigned __int64 *)&v1474);
              if ( v458 < 0 )
                goto LABEL_650;
              LODWORD(v1469) = v1469 + 1;
              v592 = v1474;
            }
            while ( (unsigned int)v1469 < 2 );
            LODWORD(v1469) = *(_DWORD *)v1474;
            v458 = RtlULongLongAdd((unsigned __int64)v1474, 4LL, (unsigned __int64 *)&v1474);
            if ( v458 < 0 )
              goto LABEL_650;
            LODWORD(v1471) = 4;
            v458 = RtlUIntAdd(4u, v1508[0], (unsigned int *)&v1471);
            if ( v458 < 0 )
              goto LABEL_650;
            v458 = RtlUIntAdd(v1471, v593, (unsigned int *)&v1471);
            if ( v458 < 0 )
              goto LABEL_650;
            v458 = RtlUIntAdd(v1471, (int)Src, (unsigned int *)&v1471);
            if ( v458 < 0 )
              goto LABEL_650;
            v458 = RtlUIntAdd(v1471, 4, (unsigned int *)&v1471);
            if ( v458 < 0 )
              goto LABEL_650;
            v458 = RtlUIntAdd(v1471, v1469, (unsigned int *)&v1471);
            if ( v458 < 0 )
              goto LABEL_650;
            LODWORD(v1472) = v1471;
            if ( (unsigned int)v1471 > 0x400000 )
            {
              v458 = -2147418113;
              goto LABEL_650;
            }
            v1474 = v1562;
            v1486 = (DirectUI *)v546;
            v1481 = (SIZE_T)v217;
            v1559 = v594;
            v1557 = v595;
            v596 = v1471;
            v597 = GetProcessHeap();
            v598 = HeapAlloc(v597, 8u, v596);
            if ( !v598 )
              goto LABEL_648;
            v599 = (size_t)v598;
            v1488 = (size_t)v598;
            v600 = v1474;
            if ( !v1474 )
            {
              v458 = -2147024809;
              v1488 = v599;
              v1560 = v1557;
              v1479 = v1559;
              v217 = (void *)v1481;
              v546 = v1486;
              v1468 = v1486;
LABEL_747:
              v1562 = v600;
              goto LABEL_650;
            }
            v1543[0] = v1474;
            v1544 = pcchLength;
            v1543[1] = v599;
            v1545 = v1472;
            v1546 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v605 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v606 = ((__int64 (__fastcall *)(__int64, _QWORD *))v605)(134LL, v1543);
              v458 = v606 | 0x10000000;
              v602 = v1472;
              if ( v606 >= 0 )
              {
                v602 = v1545;
                v600 = v1474;
                v607 = v1486;
                v608 = v1481;
                v609 = (DirectUI *)v1559;
                v603 = v1557;
LABEL_744:
                v1476 = 0LL;
                if ( v602 < 4 )
                {
                  v458 = -805306306;
                  v1560 = v603;
                  v1479 = v1559;
                  v546 = v607;
LABEL_746:
                  v217 = (void *)v608;
                  v1468 = v607;
                  goto LABEL_747;
                }
                v610 = *(unsigned int *)v1488;
                LODWORD(Src) = *(_DWORD *)v1488;
                v1558 = v1488 + 4;
                v1479 = (size_t)v609;
                v546 = v607;
                if ( v1488 + 4 < v1488 )
                {
                  v458 = -805306219;
                  v1560 = v1557;
                  goto LABEL_746;
                }
                v604 = v600;
                v1562 = v600;
                v1468 = v607;
                v217 = (void *)v1481;
                v611 = v1557;
                v1560 = v1557;
                if ( v602 - 4 < (unsigned int)v610 )
                {
                  v458 = -805306306;
LABEL_751:
                  v1560 = v1557;
                  goto LABEL_738;
                }
                v1555 = v610;
                v1482 = v1558 + v610;
                if ( v1558 + v610 < v1558 )
                {
                  v458 = -805306219;
                  goto LABEL_751;
                }
                v612 = v610 + 4;
                LODWORD(v1469) = v612;
                if ( v612 >= 4 )
                {
                  if ( v602 - v612 < 4 )
                  {
LABEL_755:
                    v458 = -805306306;
                    goto LABEL_650;
                  }
                  v613 = *(unsigned int *)v1482;
                  LODWORD(pcchLength) = *(_DWORD *)v1482;
                  if ( v1482 + 4 >= v1482 )
                  {
                    v1562 = v600;
                    v1468 = (DirectUI *)v546;
                    v1479 = (size_t)v609;
                    v1560 = v1557;
                    v614 = v1469;
                    LODWORD(v1469) = v1469 + 4;
                    if ( (unsigned int)v1469 < v614 )
                      goto LABEL_877;
                    if ( v602 - (unsigned int)v1469 < (unsigned int)v613 )
                      goto LABEL_755;
                    v1487 = v613;
                    v1493 = (void *)(v1482 + 4 + v613);
                    if ( (unsigned __int64)v1493 < v1482 + 4 )
                      goto LABEL_878;
                    v1562 = v604;
                    v1468 = (DirectUI *)v546;
                    v1479 = (size_t)v609;
                    v1560 = v1557;
                    v615 = v1469;
                    v616 = v1469 + v613;
                    LODWORD(v1469) = v616;
                    if ( v616 < v615 )
                      goto LABEL_877;
                    if ( v602 - v616 < 4 )
                      goto LABEL_755;
                    v617 = *(_DWORD *)v1493;
                    LODWORD(v1472) = *(_DWORD *)v1493;
                    v1477 = (SIZE_T)v1493 + 4;
                    if ( (char *)v1493 + 4 < v1493 )
                      goto LABEL_878;
                    v1562 = v604;
                    v1468 = (DirectUI *)v546;
                    v1479 = (size_t)v609;
                    v1560 = v1557;
                    LODWORD(v1471) = v1469 + 4;
                    if ( (int)v1469 + 4 < (unsigned int)v1469 )
                    {
LABEL_877:
                      v458 = -805306219;
                      v1560 = v1557;
                      v1479 = (size_t)v609;
                      v1468 = (DirectUI *)v546;
                      v600 = v604;
                      goto LABEL_747;
                    }
                    v1486 = (DirectUI *)v604;
                    v1481 = (SIZE_T)v546;
                    v1557 = v609;
                    v1556 = v611;
                    v1493 = (void *)v1488;
                    if ( v602 - (unsigned int)v1471 < v617 )
                      goto LABEL_755;
                    LODWORD(v1469) = v1471 + v617;
                    if ( (unsigned int)v1471 + v617 >= (unsigned int)v1471 )
                    {
                      v1562 = v604;
                      v1468 = (DirectUI *)v546;
                      v1474 = v217;
                      v1479 = (size_t)v1557;
                      v1560 = v1556;
                      v1488 = (size_t)v1493;
                      if ( v602 != (_DWORD)v1469 )
                      {
                        v1488 = (size_t)v1493;
                        v1560 = v1556;
LABEL_768:
                        v458 = -805306306;
                        v1479 = (size_t)v1557;
                        v1468 = (DirectUI *)v546;
                        v1562 = v604;
                        goto LABEL_650;
                      }
                      if ( v617 + (_DWORD)Src + (_DWORD)pcchLength + 12LL != v602 )
                      {
                        v1488 = (size_t)v1493;
                        v1560 = v1556;
                        goto LABEL_768;
                      }
                      v618 = GetProcessHeap();
                      v619 = (SIZE_T)HeapAlloc(v618, 8u, 0x30uLL);
                      v1469 = v619;
                      if ( !v619 )
                      {
                        v458 = -805306345;
                        v1488 = (size_t)v1493;
                        v1560 = v1556;
                        v1479 = (size_t)v1557;
                        v546 = (void *)v1481;
                        v1468 = (DirectUI *)v1481;
                        v600 = v1486;
                        goto LABEL_747;
                      }
                      v620 = 0;
                      if ( v1558 )
                      {
                        *(_DWORD *)v619 = (_DWORD)Src;
                        v621 = GetProcessHeap();
                        v622 = HeapAlloc(v621, 8u, v1555);
                        if ( !v622 )
                          goto LABEL_783;
                        *(_QWORD *)(v1469 + 8) = v622;
                        memcpy_0(v622, (const void *)v1558, v1555);
                        v619 = v1469;
                        v623 = v1477;
                      }
                      else
                      {
                        *(_DWORD *)v619 = 0;
                        *(_QWORD *)(v619 + 8) = 0LL;
                        v623 = v1477;
                      }
                      v1474 = v217;
                      v1469 = v619;
                      if ( v1482 == -4LL )
                      {
                        *(_DWORD *)(v619 + 16) = 0;
                        *(_QWORD *)(v619 + 24) = 0LL;
                        v628 = (DirectUI *)v1479;
                        v627 = v1560;
                        v629 = (DirectUI *)v1562;
                        v626 = v1488;
LABEL_781:
                        if ( v623 )
                        {
                          v630 = (unsigned int)v1472;
                          *(_DWORD *)(v619 + 32) = v1472;
                          v631 = v630;
                          lpMem = (LPVOID)v630;
                          v632 = GetProcessHeap();
                          v633 = HeapAlloc(v632, 8u, v631);
                          if ( !v633 )
                            goto LABEL_783;
                          *(_QWORD *)(v1469 + 40) = v633;
                          v620 = 0;
                          memcpy_0(v633, (const void *)v1477, (size_t)lpMem);
                          v619 = v1469;
                          v626 = v1488;
                          v627 = v1560;
                          v628 = (DirectUI *)v1479;
                          v1474 = v217;
                          v629 = (DirectUI *)v1562;
                        }
                        else
                        {
                          *(_DWORD *)(v619 + 32) = 0;
                          *(_QWORD *)(v619 + 40) = 0LL;
                        }
                        v639 = (unsigned int *)v619;
                        v1476 = v619;
                        goto LABEL_793;
                      }
                      *(_DWORD *)(v619 + 16) = pcchLength;
                      v624 = GetProcessHeap();
                      v625 = HeapAlloc(v624, 8u, v1487);
                      if ( v625 )
                      {
                        *(_QWORD *)(v1469 + 24) = v625;
                        v620 = 0;
                        memcpy_0(v625, (const void *)(v1482 + 4), v1487);
                        v619 = v1469;
                        v623 = v1477;
                        v626 = v1488;
                        v627 = v1560;
                        v628 = (DirectUI *)v1479;
                        v1474 = v217;
                        v629 = (DirectUI *)v1562;
                        goto LABEL_781;
                      }
LABEL_783:
                      v620 = -1073741801;
                      v634 = v1469;
                      lpMem = *(LPVOID *)(v1469 + 8);
                      if ( lpMem )
                      {
                        v635 = GetProcessHeap();
                        HeapFree(v635, 0, lpMem);
                        v634 = v1469;
                        *(_QWORD *)(v1469 + 8) = 0LL;
                      }
                      lpMem = *(LPVOID *)(v634 + 24);
                      if ( lpMem )
                      {
                        v636 = GetProcessHeap();
                        HeapFree(v636, 0, lpMem);
                        v634 = v1469;
                        *(_QWORD *)(v1469 + 24) = 0LL;
                      }
                      lpMem = *(LPVOID *)(v634 + 40);
                      if ( lpMem )
                      {
                        v637 = GetProcessHeap();
                        HeapFree(v637, 0, lpMem);
                        *(_QWORD *)(v1469 + 40) = 0LL;
                      }
                      v638 = GetProcessHeap();
                      HeapFree(v638, 0, (LPVOID)v1469);
                      v628 = (DirectUI *)v1479;
                      v627 = v1560;
                      v629 = (DirectUI *)v1562;
                      v626 = v1488;
                      v639 = (unsigned int *)v1476;
LABEL_793:
                      v1486 = v629;
                      v546 = v1468;
                      v1481 = (SIZE_T)v1468;
                      v1559 = (size_t)v217;
                      v1557 = v628;
                      v1556 = v627;
                      v1558 = v626;
                      LODWORD(Src) = v620;
                      v640 = 0LL;
                      if ( v620 < 0 )
                      {
                        lpMem = 0LL;
                        v1488 = v626;
                        v1560 = v627;
                        v1479 = (size_t)v628;
                        v1474 = v217;
                        v1562 = v629;
                        if ( v639 )
                        {
                          v641 = (_QWORD *)v1476;
                          v642 = *(void **)(v1476 + 8);
                          if ( v642 )
                          {
                            v643 = GetProcessHeap();
                            HeapFree(v643, 0, v642);
                            v641[1] = 0LL;
                          }
                          v644 = (void *)v641[3];
                          if ( v644 )
                          {
                            v645 = GetProcessHeap();
                            HeapFree(v645, 0, v644);
                            v641[3] = 0LL;
                          }
                          v646 = (void *)v641[5];
                          if ( v646 )
                          {
                            v647 = GetProcessHeap();
                            HeapFree(v647, 0, v646);
                            v641[5] = 0LL;
                          }
                          v648 = GetProcessHeap();
                          HeapFree(v648, 0, v641);
                          v640 = 0LL;
                          lpMem = 0LL;
                          v1488 = v1558;
                          v1560 = v1556;
                          v1479 = (size_t)v1557;
                          v217 = (void *)v1559;
                          v1474 = (void *)v1559;
                          v546 = (void *)v1481;
                          v1468 = (DirectUI *)v1481;
                          v620 = (int)Src;
                          v1562 = v1486;
                        }
                      }
                      else
                      {
                        v640 = v639;
                        lpMem = v639;
                      }
                      v458 = v620 | 0x10000000;
                      if ( v458 >= 0 )
                      {
                        if ( !v640 || (v1486 = (DirectUI *)*((_QWORD *)v640 + 1)) == 0LL || !*v640 )
                        {
                          v458 = -805306355;
                          goto LABEL_650;
                        }
                        v649 = *v640 - 8LL;
                        v1481 = v649;
                        v650 = (char *)DirectUI::HAlloc((DirectUI *)v649);
                        v1490 = (SIZE_T)v650;
                        if ( !v650 )
                        {
LABEL_831:
                          v1490 = 0LL;
                          v458 = -805306367;
                          goto LABEL_649;
                        }
                        v651 = 0;
                        LOBYTE(v1470) = 0;
                        v1559 = 0x7F1137FAB69605ELL;
                        v652 = v1486;
                        v1557 = v1486;
                        v653 = v650;
                        v1556 = v650;
                        v1476 = v649 & 7;
                        LODWORD(v1469) = 0;
                        if ( (v649 & 7) != 0 )
                        {
                          v654 = 56;
                          v655 = v1557;
                          v656 = v1469;
                          v657 = v1469;
                          v658 = v1469;
                          do
                          {
                            LODWORD(Src) = *(unsigned __int8 *)v655;
                            v655 = (DirectUI *)((char *)v655 + 1);
                            if ( (unsigned int)v658 >= 4 )
                            {
                              LODWORD(Src) = (_DWORD)Src << v654;
                              v657 |= (unsigned int)Src;
                            }
                            else
                            {
                              LODWORD(Src) = (_DWORD)Src << (v654 - 32);
                              v656 |= (unsigned int)Src;
                            }
                            ++v658;
                            v654 -= 8;
                          }
                          while ( v658 < (int)v1476 );
                          LODWORD(Src) = v657;
                          LODWORD(v1469) = v656;
                          v1557 = v655;
                          v659 = v656 ^ 0x92F65A5;
                          LODWORD(pcchLength) = v656 ^ 0x92F65A5;
                          LODWORD(v1472) = v657 ^ 0x699A899C;
                          v660 = v657 ^ 0x699A899C;
                          v651 = 0;
                          LODWORD(v1471) = 0;
                          v1474 = v217;
                          v4 = (const WCHAR *)v1514;
                          LastError = v1495;
                          v20 = -2147024882;
                          v661 = v1476;
                          v662 = v1556;
                          v663 = 0;
                          do
                          {
                            v664 = v662 + 1;
                            if ( v663 >= 4 )
                            {
                              v660 = __ROL4__(v660, 8);
                              v665 = v660;
                            }
                            else
                            {
                              v659 = __ROL4__(v659, 8);
                              v665 = v659;
                            }
                            *v662 = v665;
                            ++v663;
                            ++v662;
                          }
                          while ( v663 < (int)v661 );
                          v653 = v664;
                          if ( v661 > 4 )
                          {
                            v666 = (unsigned int)v1472 >> (8 * (8 - v661)) << (8 * (8 - v661));
LABEL_822:
                            v652 = v1557;
                            v667 = pcchLength;
                            goto LABEL_823;
                          }
                          v666 = 0;
                          if ( v661 >= 4 )
                            goto LABEL_822;
                          v652 = v1557;
                          v667 = (unsigned int)pcchLength >> (8 * (4 - v661)) << (8 * (4 - v661));
                        }
                        else
                        {
                          LODWORD(Src) = -1;
                          v666 = 0;
                          v667 = 0;
                        }
LABEL_823:
                        v668 = v1481;
                        v1557 = (DirectUI *)(v1481 >> 3);
                        if ( v1481 >> 3 )
                        {
                          v669 = HIDWORD(v1559) ^ 0xAB69605E;
                          LODWORD(pcchLength) = WORD2(v1559);
                          LODWORD(v1472) = 24670;
                          v670 = v653 + 7;
                          v671 = (unsigned __int8 *)v652 + 2;
                          v672 = v1469;
                          v673 = (int)Src;
                          v674 = v1557;
                          v675 = HIDWORD(v1559);
                          do
                          {
                            v676 = v671[1] | ((*v671 | ((*(v671 - 1) | (*(v671 - 2) << 8)) << 8)) << 8);
                            v677 = v671[5] | ((v671[4] | ((v671[3] | (v671[2] << 8)) << 8)) << 8);
                            v678 = v676 ^ v667;
                            v1557 = (DirectUI *)(v671 + 8);
                            v679 = v678 ^ v669 ^ v677 ^ v666;
                            v680 = (__ROL4__(v679 + 1419157410, 5) * pcchLength + __ROL4__(v679, 10)) ^ v678;
                            v681 = (__ROR4__(v675 + v680, 9) * WORD1(v1559) - __ROL4__(v680, 2)) ^ v679;
                            v682 = (v1472 * (v681 - pcchLength) - (v681 >> 13)) ^ v680;
                            v683 = (__ROL4__(v682 ^ WORD1(v1559), 6) * HIWORD(v1559) - __ROL4__(v682, 2)) ^ v681;
                            v684 = (v675 - (v683 ^ 0xAB69605E)) ^ v682;
                            v685 = (WORD1(v1559) * (v684 ^ pcchLength)) ^ __ROR4__(v684, 6) ^ v683;
                            v686 = (__ROR4__(v675 + v685, 15) * v1472 + __ROL4__(v685, 2)) ^ v684;
                            v687 = (__ROR4__(v686 + 1419157410, 14) * HIWORD(v1559) - __ROL4__(v686, 8)) ^ v685;
                            v688 = (__ROR4__(v687 ^ 0xAB69605E, 12) * pcchLength) ^ __ROR4__(v687, 10) ^ v686;
                            v689 = (v688 >> 10) ^ (WORD1(v1559) * (v688 ^ HIWORD(v1559))) ^ v687;
                            v690 = (HIWORD(v1559) * (v1472 + __ROR4__(~v689, 5))) ^ v688;
                            v691 = (v690 - HIWORD(v1559)) ^ 0xAB69605E ^ v689;
                            v692 = ((v691 >> 2) + __ROL4__(v691 ^ HIWORD(v1559), 2) * pcchLength) ^ v690;
                            v693 = (__ROR4__(v692 - v675, 6) * WORD1(v1559) + __ROL4__(v692, 7)) ^ v691;
                            v694 = (v1472 * (v693 ^ pcchLength) + __ROR4__(v693, 9)) ^ v692;
                            v695 = (__ROL4__(v694 ^ WORD1(v1559), 5) * HIWORD(v1559) + __ROL4__(v694, 7)) ^ v693;
                            v696 = v695 ^ v669 ^ v694;
                            v697 = (pcchLength * (__ROR4__(v696, 3) - WORD1(v1559))) ^ v695;
                            v698 = (__ROR4__(v697 - v675, 1) * v1472 - __ROR4__(v697, 6)) ^ v696;
                            v699 = (__ROL4__(v698 - 1419157410, 3) * HIWORD(v1559) + __ROL4__(v698, 14)) ^ v697;
                            v700 = (__ROL4__(v699 - 1419157410, 15) * pcchLength - __ROR4__(v699, 14)) ^ v698;
                            v701 = (v700 >> 3) ^ (WORD1(v1559) * (v700 ^ v1472)) ^ v699;
                            v702 = v672 ^ (__ROL4__(v701 ^ v675, 4) * v1472) ^ __ROL4__(v701, 2) ^ v700;
                            v703 = v673 ^ v701;
                            *(v670 - 4) = v702;
                            v704 = __ROR4__(v702, 8);
                            *v670 = v703;
                            v705 = __ROR4__(v703, 8);
                            *(v670 - 5) = v704;
                            v706 = __ROR4__(v704, 8);
                            *(v670 - 1) = v705;
                            v707 = __ROR4__(v705, 8);
                            *(v670 - 6) = v706;
                            v708 = __ROR4__(v706, 8);
                            *(v670 - 2) = v707;
                            v709 = __ROR4__(v707, 8);
                            *(v670 - 7) = v708;
                            *(v670 - 3) = v709;
                            v667 = __ROR4__(v708, 8);
                            v666 = __ROR4__(v709, 8);
                            v672 = v676;
                            v673 = v677;
                            v670 += 8;
                            v674 = (DirectUI *)((char *)v674 - 1);
                            v671 = (unsigned __int8 *)v1557;
                          }
                          while ( v674 );
                          v651 = v1470;
                          v4 = (const WCHAR *)v1514;
                          LastError = v1495;
                          v20 = -2147024882;
                          v217 = v1474;
                          v668 = v1481;
                        }
                        for ( j = 0LL; j < v668; ++j )
                          v651 ^= *(_BYTE *)(j + v1490);
                        v1474 = v1562;
                        v1559 = (size_t)v1468;
                        v1556 = (LPVOID)v1479;
                        v1476 = (SIZE_T)v1560;
                        v1558 = v1488;
                        if ( v651 != *(_QWORD *)((char *)v1486 + v1481) )
                        {
                          DirectUI::HFree((DirectUI *)v1490, v1486);
                          goto LABEL_831;
                        }
                        LODWORD(Src) = 0;
                        v711 = v1490;
                        v1486 = (DirectUI *)v1490;
                        if ( (unsigned int)v1481 < 4 )
                          goto LABEL_836;
                        LODWORD(v1469) = *(_DWORD *)v1490;
                        v712 = RtlULongLongAdd(v1490, 4LL, (unsigned __int64 *)&v1486);
                        v1490 = v713;
                        lpMem = v714;
                        v1488 = v715;
                        v1560 = (LPVOID)v1476;
                        v1479 = (size_t)v1556;
                        v546 = (void *)v1559;
                        v1468 = (DirectUI *)v1559;
                        v1562 = v1474;
                        if ( v712 < 0 )
                          goto LABEL_869;
                        v712 = RtlUIntAdd(0, 4, (unsigned int *)&Src);
                        v1490 = v711;
                        lpMem = v716;
                        v1488 = v1558;
                        v1560 = (LPVOID)v1476;
                        v1479 = (size_t)v1556;
                        v1468 = (DirectUI *)v546;
                        v1562 = v1474;
                        if ( v712 < 0 )
                          goto LABEL_869;
                        if ( (unsigned int)(v1481 - (_DWORD)Src) < 4 )
                        {
                          lpMem = v716;
                          v1488 = v1558;
                          v1560 = (LPVOID)v1476;
                          v1479 = (size_t)v1556;
                          goto LABEL_838;
                        }
                        LODWORD(pcchLength) = *(_DWORD *)v1486;
                        v712 = RtlULongLongAdd((unsigned __int64)v1486, 4LL, (unsigned __int64 *)&v1486);
                        v1490 = v717;
                        lpMem = v718;
                        v1488 = v1558;
                        v1560 = (LPVOID)v1476;
                        v1479 = (size_t)v1556;
                        v1468 = (DirectUI *)v546;
                        v1562 = v1474;
                        if ( v712 < 0 )
                          goto LABEL_869;
                        v712 = RtlUIntAdd((unsigned int)Src, 4, (unsigned int *)&Src);
                        v1490 = v711;
                        lpMem = v719;
                        v1488 = v1558;
                        v1560 = (LPVOID)v1476;
                        v1479 = (size_t)v1556;
                        v1468 = (DirectUI *)v546;
                        v1562 = v1474;
                        if ( v712 < 0 )
                          goto LABEL_869;
                        if ( (int)v1481 - (int)Src < (unsigned int)pcchLength )
                        {
                          lpMem = v719;
                          v1488 = v1558;
                          v1560 = (LPVOID)v1476;
                          v1479 = (size_t)v1556;
                          goto LABEL_837;
                        }
                        v712 = RtlUIntAdd((unsigned int)Src, pcchLength, (unsigned int *)&Src);
                        v1490 = v711;
                        lpMem = v720;
                        v1488 = v1558;
                        v1560 = (LPVOID)v1476;
                        v1479 = (size_t)v1556;
                        v546 = (void *)v1559;
                        v1468 = (DirectUI *)v1559;
                        v1562 = v1474;
                        if ( v712 < 0 )
                          goto LABEL_869;
                        if ( (unsigned int)v1481 + v711 < (unsigned __int64)v1486 + (unsigned int)pcchLength
                          || v711 + (unsigned int)v1481 - (_QWORD)v1486 - (unsigned int)pcchLength >= 8 )
                        {
                          lpMem = v720;
                          v1488 = v1558;
                          v1560 = (LPVOID)v1476;
LABEL_836:
                          v1479 = (size_t)v1556;
LABEL_837:
                          v546 = (void *)v1559;
LABEL_838:
                          v1490 = v711;
                          v712 = -1073741762;
                          v1468 = (DirectUI *)v546;
                          v1562 = v1474;
LABEL_869:
                          v458 = v712 | 0x10000000;
                          goto LABEL_650;
                        }
                        v1481 = 0LL;
                        v712 = 0;
                        LODWORD(Src) = 0;
                        v1490 = v711;
                        lpMem = v720;
                        v1488 = v1558;
                        v1560 = (LPVOID)v1476;
                        v1479 = (size_t)v1556;
                        v1468 = (DirectUI *)v1559;
                        v1562 = v1474;
                        if ( v1486 )
                        {
                          v1555 = (SIZE_T)v1486;
                          v712 = RtlULongLongAdd((unsigned __int64)v1486, (unsigned int)pcchLength, &v1482);
                          v1490 = v721;
                          lpMem = v723;
                          v1488 = v1558;
                          v1560 = (LPVOID)v1476;
                          v1479 = v722;
                          v1468 = (DirectUI *)v1559;
                          v1562 = v1474;
                          if ( v712 < 0 )
                          {
LABEL_868:
                            v546 = v1468;
                            goto LABEL_869;
                          }
                          v1490 = v721;
                          lpMem = v723;
                          v1488 = v1558;
                          v1560 = (LPVOID)v1476;
                          v1479 = v722;
                          v546 = (void *)v1559;
                          v1468 = (DirectUI *)v1559;
                          v1562 = v1474;
                          if ( v1555 < v1482 )
                          {
                            v1490 = v721;
                            v724 = (SIZE_T)v723;
                            lpMem = v723;
                            v725 = v1558;
                            v1488 = v1558;
                            v726 = v1476;
                            v1560 = (LPVOID)v1476;
                            v727 = v1556;
                            v1479 = (size_t)v1556;
                            v1468 = (DirectUI *)v1559;
                            v728 = v1474;
                            v1562 = v1474;
                            while ( 1 )
                            {
                              v1474 = v728;
                              v1556 = v727;
                              v1476 = v726;
                              v1558 = v725;
                              v1487 = v724;
                              v1493 = (void *)v1490;
                              v712 = RtlULongLongAdd(v1555, 4LL, &v1471);
                              if ( v712 < 0 )
                                goto LABEL_868;
                              if ( v1471 > v1482 )
                                goto LABEL_862;
                              v712 = RtlUIntAdd(4u, *v729, (unsigned int *)&v1472);
                              if ( v712 < 0 )
                                goto LABEL_869;
                              v712 = RtlULongLongAdd(v730, (unsigned int)v1472, &v1477);
                              v1490 = (SIZE_T)v1493;
                              lpMem = (LPVOID)v1487;
                              v1488 = v1558;
                              v1560 = (LPVOID)v1476;
                              v727 = v1556;
                              v1479 = (size_t)v1556;
                              v1468 = (DirectUI *)v546;
                              v728 = v1474;
                              v1562 = v1474;
                              if ( v712 < 0 )
                                goto LABEL_868;
                              v732 = v1477;
                              v1555 = v1477;
                              v1479 = (size_t)v1556;
                              v1468 = (DirectUI *)v546;
                              v1562 = v1474;
                              v1490 = (SIZE_T)v1493;
                              if ( v1477 > v731 )
                              {
                                v712 = -1073741811;
                                lpMem = (LPVOID)v1487;
                                v1488 = v1558;
                                v1560 = (LPVOID)v1476;
                                goto LABEL_869;
                              }
                              LODWORD(Src) = (_DWORD)Src + 1;
                              v724 = v1487;
                              lpMem = (LPVOID)v1487;
                              v725 = v1558;
                              v1488 = v1558;
                              v726 = v1476;
                              v1560 = (LPVOID)v1476;
                              if ( v1477 >= v1482 )
                              {
                                v1490 = (SIZE_T)v1493;
                                lpMem = (LPVOID)v1487;
                                v1488 = v1558;
                                v1560 = (LPVOID)v1476;
                                v1479 = (size_t)v1556;
                                v1468 = (DirectUI *)v546;
                                v1562 = v1474;
                                goto LABEL_864;
                              }
                            }
                          }
                          v732 = v1555;
LABEL_864:
                          if ( v732 != v1482 )
                          {
LABEL_862:
                            v712 = -1073741811;
                            goto LABEL_869;
                          }
                        }
                        v733 = pcchLength;
                        if ( (_DWORD)pcchLength )
                        {
                          v734 = GetProcessHeap();
                          v735 = HeapAlloc(v734, 8u, (unsigned int)pcchLength);
                          v1481 = (SIZE_T)v735;
                          if ( !v735 )
                          {
                            v712 = -1073741801;
                            goto LABEL_868;
                          }
                          v712 = 0;
                          v733 = pcchLength;
                        }
                        else
                        {
                          v735 = 0LL;
                        }
                        if ( v1486 )
                          memcpy_0(v735, v1486, v733);
                        *((_QWORD *)&v1532 + 1) = v1481;
                        LODWORD(v1532) = (_DWORD)Src;
                        if ( (_DWORD)v1469 != (_DWORD)Src )
                          v712 = -1073741762;
                        goto LABEL_868;
                      }
LABEL_650:
                      if ( !v546 )
                        goto LABEL_652;
                      goto LABEL_651;
                    }
                  }
                }
LABEL_878:
                v458 = -805306219;
                v1560 = v611;
                v1479 = (size_t)v609;
                goto LABEL_739;
              }
            }
            else
            {
              v601 = GetLastError();
              v458 = v601;
              if ( v601 > 0 )
                v458 = (unsigned __int16)v601 | 0x80070000;
              if ( v458 >= 0 )
                v458 = -2147467259;
              v602 = v1472;
            }
            v603 = v1557;
            v1560 = v1557;
            if ( v458 == -805306333 )
            {
              v458 = -2147024774;
              v217 = (void *)v1481;
LABEL_738:
              v1479 = v1559;
              v546 = v1486;
              v604 = v1474;
LABEL_739:
              v1468 = (DirectUI *)v546;
              v1562 = v604;
              goto LABEL_650;
            }
            v609 = (DirectUI *)v1559;
            v1479 = v1559;
            v608 = v1481;
            v217 = (void *)v1481;
            v607 = v1486;
            v546 = v1486;
            v1468 = v1486;
            v600 = v1474;
            v1562 = v1474;
            if ( v458 < 0 )
              goto LABEL_650;
            goto LABEL_744;
          }
          *(_QWORD *)(v526 + 24) = v528;
          v1468 = (DirectUI *)v1474;
          v1479 = (size_t)v1557;
          v529 = *(_OWORD **)(v526 + 24);
          *v529 = xmmword_180824A80[0];
          v529[1] = xmmword_180824A80[1];
          v529[2] = xmmword_180824A80[2];
          v529[3] = xmmword_180824A80[3];
          v529[4] = xmmword_180824A80[4];
          v529[5] = xmmword_180824A80[5];
          v529[6] = xmmword_180824A80[6];
          v529[7] = xmmword_180824A80[7];
          v529[8] = xmmword_180824A80[8];
          v529[9] = xmmword_180824A80[9];
          *(_DWORD *)(v526 + 32) = 8;
          v530 = GetProcessHeap();
          v531 = HeapAlloc(v530, 8u, 8uLL);
          if ( v531 )
          {
            *(_QWORD *)(v526 + 40) = v531;
            v520 = 0;
            v537 = (void *)v1476;
            **(_QWORD **)(v1476 + 40) = qword_180824A78;
            v1560 = v537;
            v1486 = 0LL;
            goto LABEL_632;
          }
          v1476 = v526;
          v1479 = (size_t)v1557;
          v217 = (void *)v1481;
          v524 = (DirectUI *)v1474;
        }
        else
        {
          v1479 = (size_t)v521;
          v524 = (DirectUI *)v1474;
        }
        v1468 = v524;
        goto LABEL_624;
      }
LABEL_882:
      v218 = (void *)v1479;
      goto LABEL_884;
    }
    v441 = *(int **)&v1531[1];
    v1560 = *(LPVOID *)&v1531[1];
    LODWORD(Src) = 0;
    if ( v440 )
    {
      while ( (int)RtlUIntAdd(4u, *v441, (unsigned int *)&v1469) >= 0
           && (int)RtlULongLongAdd(v442, (unsigned int)v1469, (unsigned __int64 *)&v1560) >= 0 )
      {
        LODWORD(Src) = (_DWORD)Src + 1;
        v1479 = (size_t)v218;
        v1474 = v217;
        v441 = (int *)v1560;
        if ( (unsigned int)Src >= v443 )
          goto LABEL_576;
      }
      goto LABEL_884;
    }
LABEL_576:
    if ( (int)RtlULongLongAdd((unsigned __int64)v441, 4LL, (unsigned __int64 *)&v1561) >= 0
      && (unsigned __int64)(v444 + 3) <= *(_QWORD *)&v1531[1] + (unsigned __int64)v1531[0] )
    {
      *v444 = 8;
      *(_QWORD *)v1561 = v1468;
      goto LABEL_579;
    }
LABEL_884:
    v1531[0] = 0;
    v1530 = 0;
    v1479 = *(_QWORD *)&v1531[1];
    if ( *(_QWORD *)&v1531[1] )
    {
      v736 = GetProcessHeap();
      HeapFree(v736, 0, (LPVOID)v1479);
      *(_QWORD *)&v1531[1] = 0LL;
    }
    *(_QWORD *)&v1532 = 0LL;
    v1479 = *((_QWORD *)&v1532 + 1);
    if ( *((_QWORD *)&v1532 + 1) )
    {
      v737 = GetProcessHeap();
      HeapFree(v737, 0, (LPVOID)v1479);
      *((_QWORD *)&v1532 + 1) = 0LL;
    }
    if ( v217 )
    {
      v738 = GetProcessHeap();
      HeapFree(v738, 0, v217);
    }
    if ( v218 )
    {
      v739 = GetProcessHeap();
      HeapFree(v739, 0, v218);
    }
    v213 = 0LL;
  }
  v1493 = v213;
  v1523 = (_DWORD *)v1494;
  v740 = v1502;
  LODWORD(v18) = v1500;
LABEL_896:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1493);
  if ( LastError >= 0 && v740 == 4 )
  {
    LODWORD(v18) = *v1523;
    v1500 = *v1523;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1523);
  v741 = 0LL;
  v1522[0] = 0LL;
  LODWORD(Src) = 0;
  v1479 = 0LL;
  LODWORD(v1469) = 0;
  v742 = LocalAlloc(0x40u, 4uLL);
  v1474 = v742;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1479);
  if ( !v742 )
  {
    v1479 = 0LL;
LABEL_1765:
    v1137 = v1496;
    goto LABEL_1766;
  }
  v1479 = (size_t)v742;
  v743 = 0LL;
  *(_QWORD *)&v1534[1] = 0LL;
  *(_OWORD *)v1535 = 0LL;
  v744 = GetProcessHeap();
  v745 = HeapAlloc(v744, 8u, 0xA0uLL);
  if ( !v745 )
    goto LABEL_902;
  v741 = v745;
  *v745 = xmmword_180824B30[0];
  v745[1] = xmmword_180824B30[1];
  v745[2] = xmmword_180824B30[2];
  v745[3] = xmmword_180824B30[3];
  v745[4] = xmmword_180824B30[4];
  v745[5] = xmmword_180824B30[5];
  v745[6] = xmmword_180824B30[6];
  v745[7] = xmmword_180824B30[7];
  v745[8] = xmmword_180824B30[8];
  v745[9] = xmmword_180824B30[9];
  v746 = GetProcessHeap();
  v747 = HeapAlloc(v746, 8u, 8uLL);
  if ( !v747 )
  {
LABEL_902:
    v20 = -1073741801;
    goto LABEL_903;
  }
  v1560 = v741;
  *v747 = qword_180824B20;
  v1562 = (LPVOID)__rdtsc();
  LODWORD(v1472) = 0;
  v20 = RtlUIntAdd(4u, 4, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
  {
    v743 = v748;
    goto LABEL_1396;
  }
  v749 = RtlUIntAdd(0, v1471, (unsigned int *)&v1472);
  v20 = v749 | 0x10000000;
  LODWORD(pcchLength) = v749 | 0x10000000;
  v743 = v751;
  if ( v749 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v750, 160, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v752 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  v20 = v752 | 0x10000000;
  LODWORD(pcchLength) = v752 | 0x10000000;
  if ( v752 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v753, v753 + 4, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v754 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  v20 = v754 | 0x10000000;
  LODWORD(pcchLength) = v754 | 0x10000000;
  if ( v754 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v755, v755 + 4, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v756 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  v20 = v756 | 0x10000000;
  LODWORD(pcchLength) = v756 | 0x10000000;
  if ( v756 < 0 )
    goto LABEL_1396;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v757, &v1488) < 0 )
  {
LABEL_914:
    v20 = -1073741762;
    goto LABEL_903;
  }
  v20 = RtlUIntAdd(4u, 2 * ((int)v1488 + 1), (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v758 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  v20 = v758 | 0x10000000;
  LODWORD(pcchLength) = v758 | 0x10000000;
  if ( v758 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(4u, 4, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v759 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  v20 = v759 | 0x10000000;
  LODWORD(pcchLength) = v759 | 0x10000000;
  if ( v759 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v760, v760, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v761 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  v20 = v761 | 0x10000000;
  LODWORD(pcchLength) = v761 | 0x10000000;
  if ( v761 < 0 )
    goto LABEL_1396;
  v1534[0] = v1472;
  v762 = v1472;
  v763 = GetProcessHeap();
  v764 = HeapAlloc(v763, 8u, v762);
  if ( !v764 )
  {
    v20 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    v741 = v1560;
    goto LABEL_1396;
  }
  *(_QWORD *)&v1534[1] = v764;
  v1533 = 0;
  lpMem = v764;
  v1490 = (SIZE_T)v764;
  v1468 = v743;
  LODWORD(v1472) = 8;
  v741 = v1560;
  v765 = v1474;
  v1488 = (size_t)v1474;
  v20 = RtlULongLongAdd((unsigned __int64)v764, 4LL, (unsigned __int64 *)&v1491);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  if ( (unsigned __int64)lpMem + 8 > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
  {
LABEL_925:
    v20 = -1073741789;
    goto LABEL_903;
  }
  *(_DWORD *)lpMem = 4;
  *(_DWORD *)v1491 = 0;
  v767 = ++v1533;
  if ( v741 )
  {
    if ( !v766 )
      goto LABEL_1331;
  }
  else if ( v766 )
  {
    goto LABEL_1331;
  }
  if ( !*(_QWORD *)&v1534[1] )
  {
    v20 = RtlUIntAdd(4u, v766, (unsigned int *)&v1471);
    LODWORD(pcchLength) = v20;
    v768 = 0;
    if ( v20 < 0 )
      goto LABEL_1397;
    v20 = RtlUIntAdd(v1534[0], v1471, v1534);
    LODWORD(pcchLength) = v20;
    v770 = v1533;
    if ( v20 >= 0 )
      goto LABEL_933;
    goto LABEL_1396;
  }
  v772 = *(int **)&v1534[1];
  lpMem = *(LPVOID *)&v1534[1];
  v1490 = *(_QWORD *)&v1534[1];
  LODWORD(v1471) = 0;
  if ( !v767 )
    goto LABEL_940;
  while ( 1 )
  {
    v1468 = (DirectUI *)v741;
    v20 = RtlUIntAdd(4u, *v772, (unsigned int *)&v1472);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    v20 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v1472, &v1490);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
    {
      v741 = v1468;
      goto LABEL_1396;
    }
    LODWORD(v1471) = v1471 + 1;
    if ( (unsigned int)v1471 >= v774 )
      break;
    v772 = (int *)v1490;
    lpMem = (LPVOID)v1490;
  }
  v1468 = v743;
  LODWORD(v1472) = v773;
  v1560 = v741;
  v1488 = (size_t)v765;
  v772 = (int *)v1490;
  lpMem = (LPVOID)v1490;
LABEL_940:
  v20 = RtlULongLongAdd((unsigned __int64)v772, 4LL, (unsigned __int64 *)&v1491);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
  {
LABEL_1396:
    v768 = 0;
    goto LABEL_1397;
  }
  v776 = v775;
  if ( (unsigned __int64)lpMem + v775 + 4 > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
    goto LABEL_925;
  *(_DWORD *)lpMem = v775;
  v769 = 0LL;
  if ( v741 )
  {
    memcpy_0(v1491, v741, v776);
    v769 = 0LL;
  }
  v770 = v1533;
LABEL_933:
  v771 = v770 + 1;
  v1533 = v771;
  if ( v743 )
  {
    if ( !(_DWORD)v1472 )
      goto LABEL_1331;
  }
  else if ( (_DWORD)v1472 )
  {
LABEL_1331:
    v20 = -1073741811;
LABEL_903:
    LODWORD(pcchLength) = v20;
    goto LABEL_1396;
  }
  if ( *(_QWORD *)&v1534[1] == v769 )
  {
    v20 = RtlUIntAdd(4u, v1472, (unsigned int *)&v1472);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    v20 = RtlUIntAdd(v1534[0], v1472, v1534);
    LODWORD(pcchLength) = v20;
    v778 = v1533;
    if ( v20 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v780 = *(int **)&v1534[1];
    lpMem = *(LPVOID *)&v1534[1];
    LODWORD(v1472) = 0;
    if ( v771 )
    {
      do
      {
        v20 = RtlUIntAdd(4u, *v780, (unsigned int *)&v1471);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        v20 = RtlULongLongAdd(v781, (unsigned int)v1471, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        LODWORD(v1472) = v1472 + 1;
        v780 = (int *)lpMem;
      }
      while ( (unsigned int)v1472 < v782 );
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
    }
    v20 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (unsigned __int64 *)&v1485);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)v784 + v783 + 4 > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
      goto LABEL_925;
    *v784 = v783;
    v777 = 0LL;
    if ( v743 )
    {
      memcpy_0(v1485, v743, v783);
      v777 = 0LL;
    }
    v778 = v1533;
  }
  v779 = v778 + 1;
  v1533 = v779;
  if ( *(_QWORD *)&v1534[1] == v777 )
  {
    v20 = RtlUIntAdd(4u, 8, (unsigned int *)&v1472);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    v20 = RtlUIntAdd(v1534[0], v1472, v1534);
    LODWORD(pcchLength) = v20;
    v786 = v1533;
    if ( v20 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v787 = *(int **)&v1534[1];
    lpMem = *(LPVOID *)&v1534[1];
    LODWORD(v1472) = v777;
    if ( v779 )
    {
      do
      {
        v20 = RtlUIntAdd(4u, *v787, (unsigned int *)&v1471);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        v20 = RtlULongLongAdd(v788, (unsigned int)v1471, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        LODWORD(v1472) = v1472 + 1;
        v787 = (int *)lpMem;
      }
      while ( (unsigned int)v1472 < v789 );
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
    }
    v20 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (unsigned __int64 *)&v1485);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)(v790 + 3) > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
      goto LABEL_925;
    *v790 = 8;
    *(_QWORD *)v1485 = v1562;
    v786 = v1533;
  }
  v1533 = v786 + 1;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v785, (size_t *)&lpMem) < 0 )
    goto LABEL_914;
  v20 = RtlULongLongAdd((unsigned __int64)lpMem, 1LL, (unsigned __int64 *)&lpMem);
  LODWORD(pcchLength) = v20;
  if ( v20 >= 0 )
  {
    if ( 2 * (_DWORD)lpMem )
    {
      if ( !*(_QWORD *)&v1534[1] )
      {
        v20 = RtlUIntAdd(4u, 2 * (int)lpMem, (unsigned int *)&v1472);
        LODWORD(pcchLength) = v20;
        v792 = 0LL;
        if ( v20 >= 0 )
        {
          v20 = RtlUIntAdd(v1534[0], v1472, v1534);
          LODWORD(pcchLength) = v20;
          v791 = v1533;
          if ( v20 >= 0 )
          {
            v791 = ++v1533;
            v20 = v792;
            LODWORD(pcchLength) = v792;
          }
        }
        goto LABEL_997;
      }
      v793 = *(int **)&v1534[1];
      lpMem = *(LPVOID *)&v1534[1];
      LODWORD(v1472) = 0;
      if ( v791 )
      {
        do
        {
          v20 = RtlUIntAdd(4u, *v793, (unsigned int *)&v1471);
          LODWORD(pcchLength) = v20;
          if ( v20 < 0 )
            goto LABEL_996;
          v20 = RtlULongLongAdd(v794, (unsigned int)v1471, (unsigned __int64 *)&lpMem);
          LODWORD(pcchLength) = v20;
          if ( v20 < 0 )
            goto LABEL_996;
          LODWORD(v1472) = v1472 + 1;
          v793 = (int *)lpMem;
        }
        while ( (unsigned int)v1472 < v791 );
      }
      v20 = RtlULongLongAdd((unsigned __int64)v793, 4LL, (unsigned __int64 *)&v1485);
      LODWORD(pcchLength) = v20;
      if ( v20 >= 0 )
      {
        if ( (unsigned __int64)v795 + v796 + 4 > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
        {
          v20 = -1073741789;
LABEL_995:
          LODWORD(pcchLength) = v20;
          goto LABEL_996;
        }
        *v795 = v796;
        memcpy_0(v1485, L"feclient-EfsEnabledBasic", (unsigned int)v796);
        v791 = ++v1533;
      }
LABEL_996:
      v792 = 0LL;
      goto LABEL_997;
    }
    v20 = -1073741811;
    goto LABEL_995;
  }
LABEL_997:
  if ( v20 < 0 )
    goto LABEL_1396;
  if ( *(_QWORD *)&v1534[1] == v792 )
  {
    v20 = RtlUIntAdd(4u, 4, (unsigned int *)&v1472);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    v20 = RtlUIntAdd(v1534[0], v1472, v1534);
    LODWORD(pcchLength) = v20;
    v798 = v1533;
    if ( v20 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v800 = *(int **)&v1534[1];
    lpMem = *(LPVOID *)&v1534[1];
    LODWORD(v1472) = v792;
    if ( v791 )
    {
      do
      {
        v20 = RtlUIntAdd(4u, *v800, (unsigned int *)&v1471);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        v20 = RtlULongLongAdd(v801, (unsigned int)v1471, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        LODWORD(v1472) = v1472 + 1;
        v800 = (int *)lpMem;
      }
      while ( (unsigned int)v1472 < v802 );
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
    }
    v20 = RtlULongLongAdd((unsigned __int64)v800, 4LL, (unsigned __int64 *)&v1485);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)(v803 + 2) > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
      goto LABEL_925;
    *v803 = 4;
    *(_DWORD *)v1485 = v797;
    v798 = v1533;
  }
  v799 = v798 + 1;
  v1533 = v799;
  if ( *(_QWORD *)&v1534[1] == v797 )
  {
    v20 = RtlUIntAdd(4u, 4, (unsigned int *)&v1472);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    v20 = RtlUIntAdd(v1534[0], v1472, v1534);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v805 = *(int **)&v1534[1];
    lpMem = *(LPVOID *)&v1534[1];
    LODWORD(v1472) = v797;
    if ( v799 )
    {
      do
      {
        v20 = RtlUIntAdd(4u, *v805, (unsigned int *)&v1471);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        v20 = RtlULongLongAdd(v806, (unsigned int)v1471, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          goto LABEL_1396;
        LODWORD(v1472) = v1472 + 1;
        v805 = (int *)lpMem;
      }
      while ( (unsigned int)v1472 < v807 );
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
    }
    v20 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v1485);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)(v808 + 2) > *(_QWORD *)&v1534[1] + (unsigned __int64)v1534[0] )
      goto LABEL_925;
    *v808 = v804;
    *(_DWORD *)v1485 = v804;
  }
  ++v1533;
  v20 = RtlUIntAdd(v804, v804, (unsigned int *)&v1472);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v809, 8, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v810, v1471, (unsigned int *)&v1472);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v811, v811, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v812, v812, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v813, v813, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v814, v814, (unsigned int *)&v1471);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  v20 = RtlUIntAdd(v1472, v1471, (unsigned int *)&v1472);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1396;
  lpMem = 0LL;
  LODWORD(v1471) = 0;
  v1490 = 0LL;
  v1486 = 0LL;
  LODWORD(v1477) = 0;
  v1481 = 0LL;
  LODWORD(v1478) = 0;
  v1559 = 0LL;
  v1557 = 0LL;
  v1556 = (LPVOID)__rdtsc();
  v1509 = 8;
  v817 = RtlUIntAdd(8u, v1534[0], &v1509);
  if ( v817 >= 0 )
  {
    v818 = (v1509 + 7) & 0xFFFFFFF8;
    if ( v818 < v1509 )
    {
      v20 = -805306219;
      goto LABEL_903;
    }
    v1509 = (v1509 + 7) & 0xFFFFFFF8;
    v1476 = (SIZE_T)v765;
    LODWORD(pcchLength) = v815;
    v819 = v818;
    v820 = GetProcessHeap();
    v821 = HeapAlloc(v820, 8u, v819);
    v1482 = (SIZE_T)v821;
    if ( !v821 )
    {
      v20 = -805306345;
      goto LABEL_903;
    }
    v1487 = (SIZE_T)v821;
    *v821 = v1533;
    v817 = RtlULongLongAdd((unsigned __int64)v821, 4LL, &v1487);
    v1494 = v822;
    LODWORD(v1472) = pcchLength;
    v1468 = v743;
    v1560 = v741;
    v765 = (void *)v1476;
    v1488 = v1476;
    if ( v817 < 0 )
      goto LABEL_1044;
    v823 = v1487;
    *(_DWORD *)v1487 = v1534[0];
    v817 = RtlULongLongAdd(v823, 4LL, &v1487);
    v1494 = v824;
    LODWORD(v1472) = pcchLength;
    v1468 = v743;
    v1560 = v741;
    v1488 = v825;
    if ( v817 < 0 )
    {
LABEL_1044:
      v826 = GetProcessHeap();
      HeapFree(v826, 0, (LPVOID)v1494);
      v816 = v1471;
    }
    else
    {
      *(_QWORD *)(v1509 + v824 - 8) = v1556;
      memcpy_0((void *)v1487, *(const void **)&v1534[1], v1534[0]);
      lpMem = (LPVOID)v1482;
      v816 = v1509;
      LODWORD(v1471) = v1509;
      LODWORD(v1472) = pcchLength;
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
    }
  }
  v20 = v817 | 0x10000000;
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1106;
  v1556 = 0LL;
  v827 = (unsigned __int8 *)lpMem;
  v768 = 0;
  if ( !lpMem )
  {
    v20 = -805306355;
LABEL_1134:
    LODWORD(pcchLength) = v20;
    goto LABEL_1397;
  }
  if ( !v816 || (v1476 = v816 + 8LL, v828 = DirectUI::HAlloc((DirectUI *)v1476), (v1558 = (SIZE_T)v828) == 0) )
  {
    v20 = -805306367;
    LODWORD(pcchLength) = -805306367;
    goto LABEL_1108;
  }
  v829 = 0;
  LOBYTE(v1470) = 0;
  v830 = 0LL;
  if ( (_DWORD)v1471 )
  {
    do
      v829 ^= v827[v830++];
    while ( v830 < (unsigned int)v1471 );
    LOBYTE(v1470) = v829;
  }
  v1555 = 0xC81ECB17B1B54A58uLL;
  v831 = v827;
  v1482 = (SIZE_T)v828;
  v832 = 0;
  v833 = -1;
  LODWORD(pcchLength) = 0;
  LODWORD(v1483) = 0;
  v834 = v1471 & 7;
  if ( (v1471 & 7) != 0 )
  {
    v835 = 0;
    v836 = 56;
    v837 = 0;
    do
    {
      LODWORD(pcchLength) = *v831++;
      if ( v837 >= 4 )
      {
        LODWORD(pcchLength) = (_DWORD)pcchLength << v836;
        v835 |= pcchLength;
      }
      else
      {
        LODWORD(pcchLength) = (_DWORD)pcchLength << (v836 - 32);
        v832 |= pcchLength;
      }
      LODWORD(pcchLength) = v835;
      LODWORD(v1483) = v832;
      ++v837;
      v836 -= 8;
    }
    while ( (int)v837 < (int)v834 );
    v832 ^= 0xB17A307A;
    v838 = v835 ^ 0x42F6B18D;
    v839 = v832;
    v840 = v838;
    v841 = 0;
    v1468 = v743;
    v1560 = v741;
    v1488 = (size_t)v765;
    lpMem = v827;
    v829 = v1470;
    v842 = (_BYTE *)v1482;
    do
    {
      v1482 = (SIZE_T)(v842 + 1);
      if ( v841 >= 4 )
      {
        v840 = __ROL4__(v840, 8);
        v843 = v840;
      }
      else
      {
        v839 = __ROL4__(v839, 8);
        v843 = v839;
      }
      *v842 = v843;
      ++v841;
      v842 = (_BYTE *)v1482;
    }
    while ( v841 < (int)v834 );
    v4 = (const WCHAR *)v1514;
    v827 = (unsigned __int8 *)lpMem;
    if ( v834 <= 4 )
    {
      v833 = 0;
      if ( v834 < 4 )
        v832 = v832 >> (8 * (4 - v834)) << (8 * (4 - v834));
    }
    else
    {
      v833 = v838 >> (8 * (8 - v834)) << (8 * (8 - v834));
    }
  }
  if ( (unsigned __int64)(unsigned int)v1471 >> 3 )
  {
    LODWORD(dwBytes) = 19032;
    LODWORD(v1495) = WORD1(v1555);
    v844 = (_BYTE *)(v1482 + 7);
    v845 = v831 + 2;
    v846 = (unsigned __int64)(unsigned int)v1471 >> 3;
    v847 = pcchLength;
    v848 = v1483;
    v849 = WORD2(v1555);
    do
    {
      v850 = v845[1] | ((*v845 | ((*(v845 - 1) | (*(v845 - 2) << 8)) << 8)) << 8);
      v851 = v845[5] | ((v845[4] | ((v845[3] | (v845[2] << 8)) << 8)) << 8);
      v845 += 8;
      v852 = HIDWORD(v1555) ^ ((v851 ^ v833) - 19032) ^ v850 ^ v832;
      LODWORD(pcchLength) = (__ROR4__(v852 ^ HIDWORD(v1555), 15) * WORD1(v1555) + __ROR4__(v852, 7)) ^ v851 ^ v833;
      v853 = (__ROR4__(pcchLength - 1313519016, 9) * v849 - __ROR4__(pcchLength, 10)) ^ v852;
      v854 = (__ROL4__(v853 ^ v849, 4) * HIWORD(v1555) + __ROL4__(v853, 5)) ^ pcchLength;
      v855 = (HIDWORD(v1555) - (v854 ^ 0xB1B54A58)) ^ v853;
      v856 = (WORD1(v1555) * (v855 - 19032) - (v855 >> 6)) ^ v854;
      v857 = (19032 * (v849 ^ __ROR4__(v856, 15))) ^ v855;
      v858 = (v849 * (HIWORD(v1555) + __ROR4__(~v857, 3))) ^ v856;
      v859 = (v858 - HIDWORD(v1555) - 19032) ^ v857;
      LODWORD(pcchLength) = (v1495 * (v859 ^ HIWORD(v1555))) ^ __ROR4__(v859, 10) ^ v858;
      v860 = (__ROL4__(pcchLength ^ 0x4A58, 6) * v849) ^ __ROR4__(pcchLength, 3) ^ v859;
      v861 = (19032 * (__ROR4__(v860, 15) - HIWORD(v1555))) ^ pcchLength;
      v862 = (v861 >> 15) ^ (19032 * __ROL4__(v861 - v849, 3)) ^ (v861 >> 1) ^ (19032 * (v861 ^ HIWORD(v1555))) ^ v860;
      LODWORD(pcchLength) = (WORD1(v1555) * (v862 - v849) - (v862 >> 13)) ^ v861;
      v863 = (__ROR4__(-1313519016 - pcchLength, 9) * v849) ^ __ROR4__(pcchLength, 11) ^ v862;
      LODWORD(pcchLength) = (v863 - HIWORD(v1555) + 1313519016) ^ pcchLength;
      v864 = (19032 * (pcchLength ^ WORD1(v1555)) - __ROR4__(pcchLength, 7)) ^ v863;
      LODWORD(pcchLength) = (__ROL4__(v864 ^ HIWORD(v1555), 4) * WORD1(v1555) - __ROR4__(v864, 16)) ^ pcchLength;
      v865 = (__ROR4__(-1313519016 - pcchLength, 10) * v849 + __ROR4__(pcchLength, 4)) ^ v864;
      LODWORD(pcchLength) = (__ROR4__(v865 + 1313519016, 4) * HIWORD(v1555)) ^ __ROR4__(v865, 9) ^ pcchLength;
      v866 = (19032 * __ROL4__(pcchLength ^ HIDWORD(v1555), 8) - __ROL4__(pcchLength, 2)) ^ v865;
      v867 = (__ROR4__(HIDWORD(v1555) - v866, 11) * WORD1(v1555) - __ROR4__(v866, 12)) ^ pcchLength;
      v868 = (v867 >> 8) ^ (v849 * (v867 ^ WORD1(v1555))) ^ v866;
      v869 = v868 ^ HIDWORD(v1555) ^ 0xB1B54A58;
      v870 = v848 ^ v868;
      v871 = v847 ^ v869 ^ v867;
      *(v844 - 4) = v870;
      v872 = __ROR4__(v870, 8);
      *v844 = v871;
      v873 = __ROR4__(v871, 8);
      *(v844 - 5) = v872;
      v874 = __ROR4__(v872, 8);
      *(v844 - 1) = v873;
      v875 = __ROR4__(v873, 8);
      *(v844 - 6) = v874;
      v876 = __ROR4__(v874, 8);
      *(v844 - 2) = v875;
      v877 = __ROR4__(v875, 8);
      *(v844 - 7) = v876;
      *(v844 - 3) = v877;
      v832 = __ROR4__(v876, 8);
      v833 = __ROR4__(v877, 8);
      v848 = v850;
      v847 = v851;
      v844 += 8;
      --v846;
    }
    while ( v846 );
    v829 = v1470;
    v4 = (const WCHAR *)v1514;
    v741 = v1560;
    v743 = v1468;
    v765 = (void *)v1488;
    v827 = (unsigned __int8 *)lpMem;
  }
  v1468 = (DirectUI *)v827;
  LODWORD(pcchLength) = v1472;
  *(_QWORD *)(v1558 + (unsigned int)v1471) = v829;
  v1522[2] = (void *)v1476;
  v1522[3] = (void *)8;
  v1522[5] = (void *)160;
  v878 = GetProcessHeap();
  v879 = HeapAlloc(v878, 8u, 0x30uLL);
  v1482 = (SIZE_T)v879;
  if ( !v879 )
  {
    v880 = -1073741801;
    goto LABEL_1088;
  }
  v1487 = (SIZE_T)(v879 + 2);
  lpMem = v827;
  LODWORD(v1472) = pcchLength;
  *v879 = v1476;
  v881 = GetProcessHeap();
  v882 = HeapAlloc(v881, 8u, (unsigned int)v1476);
  if ( !v882 )
  {
    LODWORD(v1472) = pcchLength;
    v883 = v1468;
LABEL_1079:
    lpMem = v883;
    goto LABEL_1080;
  }
  v884 = (void **)v1487;
  *(_QWORD *)v1487 = v882;
  memcpy_0(*v884, (const void *)v1558, (unsigned int)v1476);
  v1468 = (DirectUI *)v827;
  v1560 = v765;
  LODWORD(pcchLength) = v1472;
  v885 = v1482;
  *(_DWORD *)(v1482 + 16) = 160;
  v886 = GetProcessHeap();
  v887 = HeapAlloc(v886, 8u, 0xA0uLL);
  if ( v887 )
  {
    *(_QWORD *)(v885 + 24) = v887;
    lpMem = v1468;
    LODWORD(v1472) = pcchLength;
    v888 = *(_OWORD **)(v885 + 24);
    *v888 = xmmword_180824A80[0];
    v888[1] = xmmword_180824A80[1];
    v888[2] = xmmword_180824A80[2];
    v888[3] = xmmword_180824A80[3];
    v888[4] = xmmword_180824A80[4];
    v888[5] = xmmword_180824A80[5];
    v888[6] = xmmword_180824A80[6];
    v888[7] = xmmword_180824A80[7];
    v888[8] = xmmword_180824A80[8];
    v888[9] = xmmword_180824A80[9];
    *(_DWORD *)(v885 + 32) = 8;
    v889 = GetProcessHeap();
    v890 = HeapAlloc(v889, 8u, 8uLL);
    if ( v890 )
    {
      *(_QWORD *)(v885 + 40) = v890;
      v880 = 0;
      v896 = v1482;
      **(_QWORD **)(v1482 + 40) = qword_180824A78;
      v1490 = v896;
      v1556 = 0LL;
      goto LABEL_1088;
    }
    v1482 = v885;
    LODWORD(v1472) = pcchLength;
    v765 = v1560;
    v883 = v1468;
    goto LABEL_1079;
  }
LABEL_1080:
  v880 = -1073741801;
  v891 = v1482;
  v1468 = *(DirectUI **)(v1482 + 8);
  if ( v1468 )
  {
    v892 = GetProcessHeap();
    HeapFree(v892, 0, v1468);
    v891 = v1482;
    *(_QWORD *)(v1482 + 8) = 0LL;
  }
  v1468 = *(DirectUI **)(v891 + 24);
  if ( v1468 )
  {
    v893 = GetProcessHeap();
    HeapFree(v893, 0, v1468);
    v891 = v1482;
    *(_QWORD *)(v1482 + 24) = 0LL;
  }
  v1468 = *(DirectUI **)(v891 + 40);
  if ( v1468 )
  {
    v894 = GetProcessHeap();
    HeapFree(v894, 0, v1468);
    *(_QWORD *)(v1482 + 40) = 0LL;
  }
  v895 = GetProcessHeap();
  HeapFree(v895, 0, (LPVOID)v1482);
LABEL_1088:
  v1488 = (size_t)v765;
  v897 = GetProcessHeap();
  HeapFree(v897, 0, (LPVOID)v1558);
  v898 = v1556;
  if ( v1556 )
  {
    v1468 = (DirectUI *)*((_QWORD *)v1556 + 1);
    if ( v1468 )
    {
      v899 = GetProcessHeap();
      HeapFree(v899, 0, v1468);
      v898 = v1556;
      *((_QWORD *)v1556 + 1) = 0LL;
    }
    v1468 = (DirectUI *)*((_QWORD *)v898 + 3);
    if ( v1468 )
    {
      v900 = GetProcessHeap();
      HeapFree(v900, 0, v1468);
      v898 = v1556;
      *((_QWORD *)v1556 + 3) = 0LL;
    }
    v1468 = (DirectUI *)*((_QWORD *)v898 + 5);
    if ( v1468 )
    {
      v901 = GetProcessHeap();
      HeapFree(v901, 0, v1468);
      *((_QWORD *)v1556 + 5) = 0LL;
    }
    v902 = GetProcessHeap();
    HeapFree(v902, 0, v1556);
    v903 = (int *)v1490;
    v904 = v1472;
    v1488 = (size_t)v765;
    v905 = (DirectUI *)lpMem;
  }
  else
  {
    v905 = (DirectUI *)lpMem;
    v903 = (int *)v1490;
    v904 = v1472;
  }
  v1468 = v905;
  v1560 = v765;
  LODWORD(v1471) = v904;
  v1558 = (SIZE_T)v903;
  v20 = v880 | 0x10000000;
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v1555 = (SIZE_T)v903;
  v1482 = (SIZE_T)(v903 + 8);
  LODWORD(pcchLength) = v903[8];
  v1487 = (SIZE_T)(v903 + 4);
  LODWORD(v1483) = 4;
  v907 = RtlUIntAdd(4u, *v903, (unsigned int *)&v1483);
  if ( v907 >= 0 )
  {
    v907 = RtlUIntAdd(v1483, v906, (unsigned int *)&v1483);
    if ( v907 >= 0 )
    {
      v907 = RtlUIntAdd(v1483, v908, (unsigned int *)&v1483);
      if ( v907 >= 0 )
      {
        v907 = RtlUIntAdd(v1483, 4, (unsigned int *)&v1483);
        if ( v907 >= 0 )
        {
          v907 = RtlUIntAdd(v1483, pcchLength, (unsigned int *)&v1483);
          if ( v907 >= 0 )
          {
            LODWORD(pcchLength) = v1483;
            v909 = v1483;
            v910 = GetProcessHeap();
            v911 = HeapAlloc(v910, 8u, v909);
            v1494 = (SIZE_T)v911;
            if ( !v911 )
              goto LABEL_1105;
            v1493 = v911;
            *v911 = *(_DWORD *)v1555;
            v907 = RtlULongLongAdd((unsigned __int64)v911, 4LL, (unsigned __int64 *)&v1493);
            v1483 = v927;
            v1490 = (SIZE_T)v926;
            LODWORD(v1472) = v1471;
            v765 = v1560;
            v1488 = (size_t)v1560;
            lpMem = v1468;
            if ( v907 >= 0 )
            {
              memcpy_0(v1493, v926[1], *(unsigned int *)v926);
              v907 = RtlULongLongAdd((unsigned __int64)v1493, *(unsigned int *)v1555, (unsigned __int64 *)&v1493);
              v1483 = v1494;
              v1490 = v1558;
              LODWORD(v1472) = v1471;
              v1488 = (size_t)v765;
              lpMem = v1468;
              if ( v907 >= 0 )
              {
                v928 = v1493;
                *(_DWORD *)v1493 = *(_DWORD *)v1487;
                v907 = RtlULongLongAdd((unsigned __int64)v928, 4LL, (unsigned __int64 *)&v1493);
                v1483 = v929;
                v1490 = v1558;
                LODWORD(v1472) = v1471;
                v1488 = (size_t)v765;
                lpMem = v930;
                if ( v907 >= 0 )
                {
                  v931 = (unsigned int *)v1487;
                  memcpy_0(v1493, *(const void **)(v1555 + 24), *(unsigned int *)v1487);
                  v907 = RtlULongLongAdd((unsigned __int64)v1493, *v931, (unsigned __int64 *)&v1493);
                  v1483 = v1494;
                  v1490 = v1558;
                  LODWORD(v1472) = v1471;
                  v765 = v1560;
                  v1488 = (size_t)v1560;
                  lpMem = v1468;
                  if ( v907 >= 0 )
                  {
                    v932 = v1493;
                    *(_DWORD *)v1493 = *(_DWORD *)v1482;
                    v907 = RtlULongLongAdd((unsigned __int64)v932, 4LL, (unsigned __int64 *)&v1493);
                    v1483 = v933;
                    v1490 = v1558;
                    LODWORD(v1472) = v1471;
                    v1488 = v934;
                    lpMem = v935;
                    if ( v907 >= 0 )
                    {
                      v936 = (unsigned int *)v1482;
                      memcpy_0(v1493, *(const void **)(v1555 + 40), *(unsigned int *)v1482);
                      v907 = RtlULongLongAdd((unsigned __int64)v1493, *v936, (unsigned __int64 *)&v1493);
                      v1483 = v1494;
                      v1490 = v1558;
                      LODWORD(v1472) = v1471;
                      v765 = v1560;
                      v1488 = (size_t)v1560;
                      lpMem = v1468;
                      if ( v907 >= 0 )
                      {
                        v1486 = (DirectUI *)v1494;
                        LODWORD(v1477) = pcchLength;
                        v1490 = v1558;
                        v937 = v1471;
                        v1488 = (size_t)v1560;
                        v905 = v1468;
                        lpMem = v1468;
                        goto LABEL_1144;
                      }
                    }
                  }
                }
              }
            }
            v938 = GetProcessHeap();
            HeapFree(v938, 0, (LPVOID)v1483);
            v905 = (DirectUI *)lpMem;
          }
        }
      }
    }
  }
  v937 = v1472;
LABEL_1144:
  v20 = v907 | 0x10000000;
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v1510 = 8;
  v939 = RtlUIntAdd(8u, v937, &v1510);
  v20 = v939 | 0x10000000;
  LODWORD(pcchLength) = v939 | 0x10000000;
  if ( v939 < 0 )
    goto LABEL_1107;
  v943 = (v1510 + 7) & 0xFFFFFFF8;
  if ( v943 < v1510 )
  {
    v20 = -1073741675;
LABEL_1249:
    LODWORD(pcchLength) = v20;
    goto LABEL_1107;
  }
  v1511 = (v1510 + 7) & 0xFFFFFFF8;
  v1486 = v942;
  lpMem = v905;
  v1490 = v941;
  v20 = RtlUIntAdd(v943, v940, &v1511);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v1490 = v944;
  lpMem = v905;
  v1486 = v945;
  if ( !*(_QWORD *)&v1534[1] || (v1490 = v944, lpMem = v905, v1486 = v945, v1533 <= 1) )
  {
LABEL_1151:
    v20 = -1073741811;
    goto LABEL_1249;
  }
  v946 = *(DirectUI **)&v1534[1];
  v1468 = *(DirectUI **)&v1534[1];
  LODWORD(v1472) = 0;
  v1488 = (size_t)v765;
  do
  {
    LODWORD(v1471) = *(_DWORD *)v946;
    v20 = RtlULongLongAdd((unsigned __int64)v946, 4LL, (unsigned __int64 *)&v1468);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1107;
    v20 = RtlULongLongAdd((unsigned __int64)v1468, (unsigned int)v1471, (unsigned __int64 *)&v1468);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1107;
    LODWORD(v1472) = v1472 + 1;
    v946 = v1468;
  }
  while ( !(_DWORD)v1472 );
  LODWORD(v1472) = *(_DWORD *)v1468;
  v20 = RtlULongLongAdd((unsigned __int64)v1468, 4LL, (unsigned __int64 *)&v1468);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  if ( !*(_QWORD *)&v1534[1] || v1533 <= 2 )
    goto LABEL_1151;
  v947 = *(DirectUI **)&v1534[1];
  v1468 = *(DirectUI **)&v1534[1];
  LODWORD(v1471) = 0;
  do
  {
    LODWORD(v1483) = *(_DWORD *)v947;
    v20 = RtlULongLongAdd((unsigned __int64)v947, 4LL, (unsigned __int64 *)&v1468);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1107;
    v20 = RtlULongLongAdd((unsigned __int64)v1468, (unsigned int)v1483, (unsigned __int64 *)&v1468);
    LODWORD(pcchLength) = v20;
    if ( v20 < 0 )
      goto LABEL_1107;
    LODWORD(v1471) = v1471 + 1;
    v947 = v1468;
  }
  while ( (unsigned int)v1471 < 2 );
  LODWORD(v1471) = *(_DWORD *)v1468;
  v20 = RtlULongLongAdd((unsigned __int64)v1468, 4LL, (unsigned __int64 *)&v1468);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  LODWORD(v1483) = 4;
  v20 = RtlUIntAdd(4u, v1511, (unsigned int *)&v1483);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v20 = RtlUIntAdd(v1483, v948, (unsigned int *)&v1483);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v20 = RtlUIntAdd(v1483, v1472, (unsigned int *)&v1483);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v20 = RtlUIntAdd(v1483, 4, (unsigned int *)&v1483);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v20 = RtlUIntAdd(v1483, v1471, (unsigned int *)&v1483);
  LODWORD(pcchLength) = v20;
  if ( v20 < 0 )
    goto LABEL_1107;
  v951 = v1483;
  LODWORD(v1478) = v1483;
  if ( (unsigned int)v1483 > 0x400000 )
  {
    v20 = -2147418113;
    goto LABEL_1249;
  }
  v1468 = v950;
  v1560 = v905;
  v1556 = v765;
  v1476 = (SIZE_T)v741;
  v1558 = (SIZE_T)v743;
  v1555 = v949;
  v952 = GetProcessHeap();
  v953 = HeapAlloc(v952, 8u, v951);
  if ( !v953 )
  {
LABEL_1105:
    v20 = -805306345;
    LODWORD(pcchLength) = -805306345;
    v765 = (void *)v1488;
LABEL_1106:
    v905 = (DirectUI *)lpMem;
    goto LABEL_1107;
  }
  v954 = (SIZE_T)v953;
  v1481 = (SIZE_T)v953;
  v955 = v1468;
  if ( !v1468 )
  {
    v20 = -2147024809;
    v1481 = v954;
    v1490 = v1555;
    v765 = v1556;
    v905 = (DirectUI *)v1560;
LABEL_1324:
    lpMem = v905;
    goto LABEL_1325;
  }
  v1547[0] = v1468;
  v1548 = v1477;
  v1547[1] = v954;
  v1549 = v951;
  v1550 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", v1524)
    && (v959 = GetProcAddress(v1524[0], "NtQuerySystemInformation")) != 0LL )
  {
    v960 = ((__int64 (__fastcall *)(__int64, _QWORD *))v959)(134LL, v1547);
    v20 = v960 | 0x10000000;
    LODWORD(pcchLength) = v960 | 0x10000000;
    v957 = (unsigned int)v1478;
    if ( v960 >= 0 )
    {
      v957 = v1549;
      v961 = v1468;
      v962 = (DirectUI *)v1560;
      v963 = v1556;
      v964 = v741;
      v965 = v743;
      goto LABEL_1188;
    }
  }
  else
  {
    v956 = GetLastError();
    v20 = v956;
    if ( v956 > 0 )
      v20 = (unsigned __int16)v956 | 0x80070000;
    if ( v20 >= 0 )
      v20 = -2147467259;
    LODWORD(pcchLength) = v20;
    v957 = (unsigned int)v1478;
  }
  if ( v20 == -805306333 )
  {
    v20 = -2147024774;
    v1490 = v1555;
    v765 = v1556;
    v905 = (DirectUI *)v1560;
    v958 = v1468;
LABEL_1183:
    lpMem = v905;
    LODWORD(pcchLength) = v20;
    v1486 = v958;
    goto LABEL_1107;
  }
  v1490 = v1555;
  v965 = v743;
  v964 = v741;
  v963 = v1556;
  v765 = v1556;
  v962 = (DirectUI *)v1560;
  v905 = (DirectUI *)v1560;
  lpMem = v1560;
  v961 = v1468;
  v1486 = v1468;
  if ( v20 < 0 )
    goto LABEL_1107;
LABEL_1188:
  v1482 = 0LL;
  if ( v957 < 4 )
  {
    v20 = -805306306;
    v743 = v965;
    v765 = v1556;
    v905 = v962;
LABEL_1190:
    v741 = v964;
    v1490 = v1555;
    lpMem = v962;
LABEL_1191:
    LODWORD(pcchLength) = v20;
    v1486 = v961;
    goto LABEL_1107;
  }
  v966 = *(unsigned int *)v1481;
  LODWORD(pcchLength) = *(_DWORD *)v1481;
  v1487 = v1481 + 4;
  v765 = v963;
  v743 = (DirectUI *)v1558;
  v905 = v962;
  if ( v1481 + 4 < v1481 )
  {
    v20 = -805306219;
    goto LABEL_1190;
  }
  v958 = v961;
  v1486 = v961;
  lpMem = v962;
  v741 = (void *)v1476;
  v1490 = v1555;
  if ( v957 - 4 < (unsigned int)v966 )
  {
    v20 = -805306306;
LABEL_1195:
    v1490 = v1555;
    v765 = v1556;
    v905 = (DirectUI *)v1560;
    lpMem = v1560;
    goto LABEL_1191;
  }
  v1494 = v966;
  v1493 = (void *)(v1487 + v966);
  if ( v1487 + v966 < v1487 )
  {
    v20 = -805306219;
    goto LABEL_1195;
  }
  if ( (unsigned int)v966 >= 0xFFFFFFFC )
    goto LABEL_1326;
  if ( v957 - ((_DWORD)v966 + 4) < 4 )
  {
LABEL_1199:
    v20 = -805306306;
    goto LABEL_1249;
  }
  v967 = *(unsigned int *)v1493;
  LODWORD(v1472) = *(_DWORD *)v1493;
  if ( (char *)v1493 + 4 < v1493 )
    goto LABEL_1326;
  v1486 = v958;
  lpMem = v962;
  v1490 = v1555;
  LODWORD(v1471) = v966 + 8;
  if ( (int)v966 + 8 < (unsigned int)(v966 + 4) )
    goto LABEL_1323;
  if ( v957 - (unsigned int)v1471 < (unsigned int)v967 )
    goto LABEL_1199;
  v1483 = v967;
  v1478 = (char *)v1493 + v967 + 4;
  if ( v1478 < (char *)v1493 + 4 )
    goto LABEL_1326;
  v1486 = v958;
  lpMem = v962;
  v1490 = v1555;
  v968 = v1471;
  v969 = v1471 + v967;
  LODWORD(v1471) = v969;
  if ( v969 < v968 )
    goto LABEL_1323;
  if ( v957 - v969 < 4 )
    goto LABEL_1199;
  v970 = *(_DWORD *)v1478;
  LODWORD(v1477) = *(_DWORD *)v1478;
  dwBytes = (SIZE_T)v1478 + 4;
  if ( (char *)v1478 + 4 < v1478 )
    goto LABEL_1326;
  v1486 = v958;
  lpMem = v905;
  v1490 = v1555;
  LODWORD(v1478) = v1471 + 4;
  if ( (int)v1471 + 4 < (unsigned int)v1471 )
  {
LABEL_1323:
    v20 = -805306219;
    v1490 = v1555;
    v955 = v958;
    goto LABEL_1324;
  }
  v1556 = v958;
  v1476 = (SIZE_T)v905;
  v1498 = (void *)v1555;
  v1502 = v1481;
  if ( v957 - (unsigned int)v1478 < v970 )
    goto LABEL_1199;
  LODWORD(v1471) = (_DWORD)v1478 + v970;
  if ( (unsigned int)v1478 + v970 < (unsigned int)v1478 )
  {
LABEL_1326:
    v20 = -805306219;
    v1490 = v1555;
    goto LABEL_1183;
  }
  v1486 = v958;
  lpMem = v905;
  v1488 = (size_t)v963;
  v1560 = v741;
  v1468 = (DirectUI *)v1558;
  v1490 = (SIZE_T)v1498;
  v971 = v1502;
  v1481 = v1502;
  if ( v957 != (_DWORD)v1471 )
  {
LABEL_1211:
    v1481 = v971;
    v20 = -805306306;
    v1490 = (SIZE_T)v1498;
    LODWORD(pcchLength) = -805306306;
    lpMem = v905;
    v1486 = v958;
    goto LABEL_1107;
  }
  if ( v970 + (_DWORD)v966 + (_DWORD)v1472 + 12LL != v957 )
  {
    v971 = v1502;
    goto LABEL_1211;
  }
  v972 = GetProcessHeap();
  v973 = (SIZE_T)HeapAlloc(v972, 8u, 0x30uLL);
  v1471 = v973;
  if ( !v973 )
  {
    v20 = -805306345;
    v1481 = v1502;
    v1490 = (SIZE_T)v1498;
    v905 = (DirectUI *)v1476;
    lpMem = (LPVOID)v1476;
    v955 = (DirectUI *)v1556;
LABEL_1325:
    LODWORD(pcchLength) = v20;
    v1486 = v955;
    goto LABEL_1107;
  }
  v974 = 0;
  if ( v1487 )
  {
    *(_DWORD *)v973 = pcchLength;
    v975 = GetProcessHeap();
    v976 = HeapAlloc(v975, 8u, v1494);
    if ( !v976 )
      goto LABEL_1226;
    *(_QWORD *)(v1471 + 8) = v976;
    memcpy_0(v976, (const void *)v1487, v1494);
    v973 = v1471;
    v977 = dwBytes;
  }
  else
  {
    *(_DWORD *)v973 = 0;
    *(_QWORD *)(v973 + 8) = 0LL;
    v977 = dwBytes;
  }
  v1488 = (size_t)v765;
  v1560 = v741;
  v1468 = v743;
  v1471 = v973;
  if ( v1493 == (void *)-4LL )
  {
    *(_DWORD *)(v973 + 16) = 0;
    *(_QWORD *)(v973 + 24) = 0LL;
    v981 = v1490;
    v982 = v1486;
    v980 = (void *)v1481;
LABEL_1224:
    if ( v977 )
    {
      v983 = (unsigned int)v1477;
      *(_DWORD *)(v973 + 32) = v1477;
      v984 = v983;
      v1559 = v983;
      v985 = GetProcessHeap();
      v986 = HeapAlloc(v985, 8u, v984);
      if ( !v986 )
        goto LABEL_1226;
      *(_QWORD *)(v1471 + 40) = v986;
      v974 = 0;
      memcpy_0(v986, (const void *)dwBytes, v1559);
      v973 = v1471;
      v980 = (void *)v1481;
      v981 = v1490;
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
      v982 = v1486;
    }
    else
    {
      *(_DWORD *)(v973 + 32) = 0;
      *(_QWORD *)(v973 + 40) = 0LL;
    }
    v1482 = v973;
    goto LABEL_1236;
  }
  *(_DWORD *)(v973 + 16) = v1472;
  v978 = GetProcessHeap();
  v979 = HeapAlloc(v978, 8u, v1483);
  if ( v979 )
  {
    *(_QWORD *)(v1471 + 24) = v979;
    v974 = 0;
    memcpy_0(v979, (char *)v1493 + 4, v1483);
    v973 = v1471;
    v977 = dwBytes;
    v980 = (void *)v1481;
    v981 = v1490;
    v1468 = v743;
    v1560 = v741;
    v1488 = (size_t)v765;
    v982 = v1486;
    goto LABEL_1224;
  }
LABEL_1226:
  v974 = -1073741801;
  v987 = v1471;
  v1559 = *(_QWORD *)(v1471 + 8);
  if ( v1559 )
  {
    v988 = GetProcessHeap();
    HeapFree(v988, 0, (LPVOID)v1559);
    v987 = v1471;
    *(_QWORD *)(v1471 + 8) = 0LL;
  }
  v1559 = *(_QWORD *)(v987 + 24);
  if ( v1559 )
  {
    v989 = GetProcessHeap();
    HeapFree(v989, 0, (LPVOID)v1559);
    v987 = v1471;
    *(_QWORD *)(v1471 + 24) = 0LL;
  }
  v1559 = *(_QWORD *)(v987 + 40);
  if ( v1559 )
  {
    v990 = GetProcessHeap();
    HeapFree(v990, 0, (LPVOID)v1559);
    *(_QWORD *)(v1471 + 40) = 0LL;
  }
  v991 = GetProcessHeap();
  HeapFree(v991, 0, (LPVOID)v1471);
  v981 = v1490;
  v982 = v1486;
  v980 = (void *)v1481;
  v973 = v1482;
LABEL_1236:
  v1556 = v982;
  v905 = (DirectUI *)lpMem;
  v1476 = (SIZE_T)lpMem;
  v1558 = (SIZE_T)v765;
  v1555 = (SIZE_T)v741;
  v1494 = v981;
  v1493 = v980;
  LODWORD(pcchLength) = v974;
  v992 = 0LL;
  if ( v974 < 0 )
  {
    v1559 = 0LL;
    v1481 = (SIZE_T)v980;
    v1490 = v981;
    v1468 = v743;
    v1560 = v741;
    v1488 = (size_t)v765;
    v1486 = v982;
    if ( v973 )
    {
      v993 = (_QWORD *)v1482;
      v994 = *(void **)(v1482 + 8);
      if ( v994 )
      {
        v995 = GetProcessHeap();
        HeapFree(v995, 0, v994);
        v993[1] = 0LL;
      }
      v996 = (void *)v993[3];
      if ( v996 )
      {
        v997 = GetProcessHeap();
        HeapFree(v997, 0, v996);
        v993[3] = 0LL;
      }
      v998 = (void *)v993[5];
      if ( v998 )
      {
        v999 = GetProcessHeap();
        HeapFree(v999, 0, v998);
        v993[5] = 0LL;
      }
      v1000 = GetProcessHeap();
      HeapFree(v1000, 0, v993);
      v992 = 0LL;
      v1559 = 0LL;
      v1481 = (SIZE_T)v1493;
      v1490 = v1494;
      v1468 = v743;
      v741 = (void *)v1555;
      v1560 = (LPVOID)v1555;
      v765 = (void *)v1558;
      v1488 = v1558;
      v905 = (DirectUI *)v1476;
      lpMem = (LPVOID)v1476;
      v974 = pcchLength;
      v1486 = (DirectUI *)v1556;
    }
  }
  else
  {
    v992 = (unsigned int *)v973;
    v1559 = v973;
  }
  v20 = v974 | 0x10000000;
  LODWORD(pcchLength) = v20;
  if ( v20 >= 0 )
  {
    if ( !v992 || (v1556 = (LPVOID)*((_QWORD *)v992 + 1)) == 0LL || !*v992 )
    {
      v20 = -805306355;
      goto LABEL_1249;
    }
    v1001 = *v992 - 8LL;
    v1476 = v1001;
    v1002 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1001);
    v1557 = v1002;
    if ( !v1002 )
      goto LABEL_1275;
    v1003 = 0;
    LOBYTE(v1470) = 0;
    v1558 = 0x7F1137FAB69605ELL;
    v1004 = (SIZE_T)v1556;
    v1555 = (SIZE_T)v1556;
    v1482 = (SIZE_T)v1002;
    v1487 = v1001 & 7;
    if ( (v1001 & 7) != 0 )
    {
      LODWORD(v1471) = 0;
      LODWORD(v1477) = 56;
      v1005 = (unsigned __int8 *)v1555;
      v1006 = 0;
      v1007 = 0;
      do
      {
        LODWORD(pcchLength) = *v1005++;
        v1008 = v1477;
        if ( (unsigned int)v1471 >= 4 )
        {
          LODWORD(pcchLength) = (_DWORD)pcchLength << v1477;
          v1007 |= pcchLength;
        }
        else
        {
          LODWORD(pcchLength) = (_DWORD)pcchLength << (v1477 - 32);
          v1006 |= pcchLength;
          v1008 = v1477;
        }
        LODWORD(v1471) = v1471 + 1;
        LODWORD(v1477) = v1008 - 8;
      }
      while ( (int)v1471 < (int)v1487 );
      LODWORD(pcchLength) = v1007;
      LODWORD(v1472) = v1006;
      v1555 = (SIZE_T)v1005;
      v1009 = v1006 ^ 0x92F65A5;
      v1010 = v1007 ^ 0x699A899C;
      LODWORD(v1471) = v1007 ^ 0x699A899C;
      v1011 = v1006 ^ 0x92F65A5;
      v1003 = 0;
      LODWORD(v1477) = 0;
      v1468 = v743;
      v1560 = v741;
      v1488 = (size_t)v765;
      v4 = (const WCHAR *)v1514;
      v1012 = v1487;
      v1013 = (DirectUI *)v1482;
      v1014 = 0;
      do
      {
        v1015 = (SIZE_T)v1013 + 1;
        if ( v1014 >= 4 )
        {
          v1010 = __ROL4__(v1010, 8);
          v1016 = v1010;
        }
        else
        {
          v1011 = __ROL4__(v1011, 8);
          v1016 = v1011;
        }
        *(_BYTE *)v1013 = v1016;
        ++v1014;
        v1013 = (DirectUI *)((char *)v1013 + 1);
      }
      while ( v1014 < (int)v1012 );
      v1002 = (DirectUI *)v1015;
      v1482 = v1015;
      if ( v1012 > 4 )
      {
        v1017 = (unsigned int)v1471 >> (8 * (8 - v1012)) << (8 * (8 - v1012));
        v1002 = v1013;
LABEL_1266:
        v1004 = v1555;
        goto LABEL_1267;
      }
      v1017 = 0;
      if ( v1012 >= 4 )
        goto LABEL_1266;
      v1004 = v1555;
      v1009 = v1009 >> (8 * (4 - v1012)) << (8 * (4 - v1012));
      v1002 = (DirectUI *)v1482;
    }
    else
    {
      LODWORD(v1472) = 0;
      LODWORD(pcchLength) = -1;
      v1017 = 0;
      v1009 = 0;
    }
LABEL_1267:
    v1555 = v1476 >> 3;
    if ( v1476 >> 3 )
    {
      v1018 = HIDWORD(v1558);
      LODWORD(v1471) = WORD2(v1558);
      LODWORD(v1477) = WORD1(v1558);
      LODWORD(v1478) = 24670;
      LODWORD(v1483) = HIWORD(v1558);
      LODWORD(dwBytes) = HIDWORD(v1558) ^ 0xAB69605E;
      v1019 = (char *)v1002 + 7;
      v1020 = (unsigned __int8 *)(v1004 + 2);
      v1021 = v1472;
      v1022 = pcchLength;
      v1023 = v1555;
      v1024 = HIDWORD(v1558) ^ 0xAB69605E;
      do
      {
        v1025 = v1020[1] | ((*v1020 | ((*(v1020 - 1) | (*(v1020 - 2) << 8)) << 8)) << 8);
        v1026 = v1020[5] | ((v1020[4] | ((v1020[3] | (v1020[2] << 8)) << 8)) << 8);
        v1027 = v1025 ^ v1009;
        v1555 = (SIZE_T)(v1020 + 8);
        v1028 = v1027 ^ v1018 ^ 0xAB69605E ^ v1026 ^ v1017;
        v1029 = (v1471 * __ROL4__(v1028 + 1419157410, 5) + __ROL4__(v1028, 10)) ^ v1027;
        v1030 = (v1477 * __ROR4__(v1018 + v1029, 9) - __ROL4__(v1029, 2)) ^ v1028;
        v1031 = ((_DWORD)v1478 * (v1030 - v1471) - (v1030 >> 13)) ^ v1029;
        v1032 = (v1483 * __ROL4__(WORD1(v1558) ^ v1031, 6) - __ROL4__(v1031, 2)) ^ v1030;
        v1033 = (v1018 - (v1032 ^ 0xAB69605E)) ^ v1031;
        v1034 = (v1477 * (v1471 ^ v1033)) ^ __ROR4__(v1033, 6) ^ v1032;
        v1035 = ((_DWORD)v1478 * __ROR4__(v1018 + v1034, 15) + __ROL4__(v1034, 2)) ^ v1033;
        v1036 = (v1483 * __ROR4__(v1035 + 1419157410, 14) - __ROL4__(v1035, 8)) ^ v1034;
        v1037 = (v1471 * __ROR4__(v1036 ^ 0xAB69605E, 12)) ^ __ROR4__(v1036, 10) ^ v1035;
        v1038 = (v1037 >> 10) ^ (WORD1(v1558) * (HIWORD(v1558) ^ v1037)) ^ v1036;
        v1039 = (HIWORD(v1558) * ((_DWORD)v1478 + __ROR4__(~v1038, 5))) ^ v1037;
        v1040 = (v1039 - HIWORD(v1558)) ^ 0xAB69605E ^ v1038;
        v1041 = ((v1040 >> 2) + v1471 * __ROL4__(HIWORD(v1558) ^ v1040, 2)) ^ v1039;
        v1042 = (v1477 * __ROR4__(v1041 - v1018, 6) + __ROL4__(v1041, 7)) ^ v1040;
        v1043 = ((_DWORD)v1478 * (v1471 ^ v1042) + __ROR4__(v1042, 9)) ^ v1041;
        v1044 = (v1483 * __ROL4__(WORD1(v1558) ^ v1043, 5) + __ROL4__(v1043, 7)) ^ v1042;
        v1045 = v1044 ^ v1024 ^ v1043;
        v1046 = (v1471 * (__ROR4__(v1045, 3) - WORD1(v1558))) ^ v1044;
        v1047 = (__ROR4__(v1046 - v1018, 1) * (_DWORD)v1478 - __ROR4__(v1046, 6)) ^ v1045;
        v1048 = (__ROL4__(v1047 - 1419157410, 3) * HIWORD(v1558) + __ROL4__(v1047, 14)) ^ v1046;
        v1049 = (__ROL4__(v1048 - 1419157410, 15) * v1471 - __ROR4__(v1048, 14)) ^ v1047;
        v1050 = (v1049 >> 3) ^ (WORD1(v1558) * ((unsigned int)v1478 ^ v1049)) ^ v1048;
        v1051 = (__ROL4__(v1050 ^ v1018, 4) * (_DWORD)v1478) ^ __ROL4__(v1050, 2) ^ v1021 ^ v1049;
        v1052 = v1022 ^ v1050;
        *(v1019 - 4) = v1051;
        v1053 = __ROR4__(v1051, 8);
        *v1019 = v1052;
        v1054 = __ROR4__(v1052, 8);
        *(v1019 - 5) = v1053;
        v1055 = __ROR4__(v1053, 8);
        *(v1019 - 1) = v1054;
        v1056 = __ROR4__(v1054, 8);
        *(v1019 - 6) = v1055;
        v1057 = __ROR4__(v1055, 8);
        *(v1019 - 2) = v1056;
        v1058 = __ROR4__(v1056, 8);
        *(v1019 - 7) = v1057;
        *(v1019 - 3) = v1058;
        v1009 = __ROR4__(v1057, 8);
        v1017 = __ROR4__(v1058, 8);
        v1021 = v1025;
        v1022 = v1026;
        v1019 += 8;
        --v1023;
        v1020 = (unsigned __int8 *)v1555;
      }
      while ( v1023 );
      v1003 = v1470;
      v4 = (const WCHAR *)v1514;
      v741 = v1560;
      v743 = v1468;
      v765 = (void *)v1488;
    }
    v1059 = 0LL;
    for ( k = v1557; v1059 < v1476; ++v1059 )
      v1003 ^= *((_BYTE *)v1557 + v1059);
    v1468 = v1486;
    v1560 = lpMem;
    v1558 = (SIZE_T)v765;
    v1487 = v1490;
    v1494 = v1481;
    if ( v1003 != *(_QWORD *)((char *)v1556 + v1476) )
    {
      DirectUI::HFree(v1557, (void *)v1490);
LABEL_1275:
      v1557 = 0LL;
      v20 = -805306367;
      LODWORD(pcchLength) = -805306367;
      goto LABEL_1106;
    }
    LODWORD(pcchLength) = 0;
    v1556 = v1557;
    if ( (unsigned int)v1476 < 4 )
    {
      v905 = (DirectUI *)v1560;
      v1061 = v1486;
LABEL_1281:
      v1557 = k;
      v1062 = -1073741762;
      lpMem = v905;
      v1486 = v1061;
LABEL_1322:
      v20 = v1062 | 0x10000000;
      goto LABEL_1249;
    }
    LODWORD(v1472) = *(_DWORD *)v1557;
    v1062 = RtlULongLongAdd((unsigned __int64)v1557, 4LL, (unsigned __int64 *)&v1556);
    v1557 = v1063;
    v1559 = v1064;
    v1481 = v1065;
    v1490 = v1487;
    v905 = (DirectUI *)v1560;
    lpMem = v1560;
    v1486 = v1468;
    if ( v1062 < 0 )
      goto LABEL_1322;
    v1062 = RtlUIntAdd(0, 4, (unsigned int *)&pcchLength);
    v1557 = k;
    v1559 = v1066;
    v1481 = v1494;
    v1490 = v1487;
    lpMem = v905;
    v1486 = v1468;
    if ( v1062 < 0 )
      goto LABEL_1322;
    if ( (unsigned int)(v1476 - pcchLength) < 4 )
    {
      v1481 = v1494;
      v1490 = v1487;
LABEL_1286:
      v1559 = v1066;
      v1061 = v1468;
      goto LABEL_1281;
    }
    LODWORD(v1471) = *(_DWORD *)v1556;
    v1062 = RtlULongLongAdd((unsigned __int64)v1556, 4LL, (unsigned __int64 *)&v1556);
    v1557 = v1067;
    v1559 = v1068;
    v1481 = v1494;
    v1490 = v1487;
    lpMem = v905;
    v1486 = v1468;
    if ( v1062 < 0 )
      goto LABEL_1322;
    v1062 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
    v1557 = k;
    v1559 = v1066;
    v1481 = v1494;
    v1490 = v1487;
    lpMem = v905;
    v1486 = v1468;
    if ( v1062 < 0 )
      goto LABEL_1322;
    if ( (int)v1476 - (int)pcchLength < (unsigned int)v1471 )
    {
      v1481 = v1494;
      v1490 = v1487;
LABEL_1291:
      v905 = (DirectUI *)v1560;
      goto LABEL_1286;
    }
    v1062 = RtlUIntAdd(pcchLength, v1471, (unsigned int *)&pcchLength);
    v1557 = k;
    v1559 = v1066;
    v1481 = v1494;
    v1490 = v1487;
    v905 = (DirectUI *)v1560;
    lpMem = v1560;
    v1486 = v1468;
    if ( v1062 < 0 )
      goto LABEL_1322;
    if ( (char *)k + (unsigned int)v1476 < (char *)v1556 + (unsigned int)v1471
      || (unsigned int)v1476 + k - (DirectUI *)v1556 - (unsigned __int64)(unsigned int)v1471 >= 8 )
    {
      v1481 = v1494;
      v1490 = v1487;
      v765 = (void *)v1558;
      goto LABEL_1291;
    }
    v1476 = 0LL;
    v1062 = 0;
    LODWORD(pcchLength) = 0;
    v1557 = k;
    v1559 = v1066;
    v1481 = v1494;
    v1490 = v1487;
    v765 = (void *)v1558;
    v1488 = v1558;
    lpMem = v1560;
    v1486 = v1468;
    if ( v1556 )
    {
      v1493 = v1556;
      v1062 = RtlULongLongAdd((unsigned __int64)v1556, (unsigned int)v1471, (unsigned __int64 *)&v1478);
      v1557 = v1070;
      v1559 = v1069;
      v1481 = v1494;
      v1490 = v1487;
      v1488 = (size_t)v765;
      lpMem = v1560;
      v1486 = v1468;
      if ( v1062 < 0 )
      {
LABEL_1320:
        v765 = (void *)v1488;
        goto LABEL_1321;
      }
      v1557 = v1070;
      v1559 = v1069;
      v1481 = v1494;
      v1490 = v1487;
      v1488 = (size_t)v765;
      v905 = (DirectUI *)v1560;
      lpMem = v1560;
      v1486 = v1468;
      if ( v1493 < v1478 )
      {
        v1557 = v1070;
        v1071 = v1069;
        v1559 = v1069;
        v1072 = v1494;
        v1481 = v1494;
        v1073 = v1487;
        v1490 = v1487;
        v1488 = (size_t)v765;
        lpMem = v1560;
        v1486 = v1468;
        while ( 1 )
        {
          v1487 = v1073;
          v1494 = v1072;
          v1483 = v1071;
          dwBytes = (SIZE_T)v1557;
          v1062 = RtlULongLongAdd((unsigned __int64)v1493, 4LL, &v1495);
          if ( v1062 < 0 )
            goto LABEL_1320;
          if ( v1495 > (unsigned __int64)v1478 )
            goto LABEL_1307;
          v1062 = RtlUIntAdd(4u, *v1074, (unsigned int *)&v1477);
          if ( v1062 < 0 )
            goto LABEL_1322;
          v1062 = RtlULongLongAdd(v1075, (unsigned int)v1477, (unsigned __int64 *)&v1498);
          v1557 = (DirectUI *)dwBytes;
          v1559 = v1483;
          v1481 = v1494;
          v1490 = v1487;
          v1488 = (size_t)v765;
          lpMem = v905;
          v1486 = v1076;
          if ( v1062 < 0 )
            goto LABEL_1320;
          v1077 = v1498;
          v1493 = v1498;
          v1078 = v1478;
          lpMem = v905;
          v1486 = v1076;
          v1557 = (DirectUI *)dwBytes;
          if ( v1498 > v1478 )
          {
            v1062 = -1073741811;
            v1559 = v1483;
            v1481 = v1494;
            v1490 = v1487;
            goto LABEL_1322;
          }
          LODWORD(pcchLength) = pcchLength + 1;
          v1071 = v1483;
          v1559 = v1483;
          v1072 = v1494;
          v1481 = v1494;
          v1073 = v1487;
          v1490 = v1487;
          v1488 = (size_t)v765;
          if ( v1498 >= v1478 )
          {
            v1557 = (DirectUI *)dwBytes;
            v1559 = v1483;
            v1481 = v1494;
            v1490 = v1487;
            v1488 = (size_t)v765;
            lpMem = v905;
            v1486 = v1076;
            goto LABEL_1309;
          }
        }
      }
      v1077 = v1493;
      v1078 = v1478;
LABEL_1309:
      if ( v1077 != v1078 )
      {
LABEL_1307:
        v1062 = -1073741811;
        goto LABEL_1322;
      }
    }
    v1079 = v1471;
    if ( (_DWORD)v1471 )
    {
      v1080 = GetProcessHeap();
      v1081 = HeapAlloc(v1080, 8u, (unsigned int)v1471);
      v1476 = (SIZE_T)v1081;
      if ( !v1081 )
      {
        v1062 = -1073741801;
LABEL_1321:
        v905 = (DirectUI *)lpMem;
        goto LABEL_1322;
      }
      v1062 = 0;
      v1079 = v1471;
    }
    else
    {
      v1081 = 0LL;
    }
    if ( v1556 )
      memcpy_0(v1081, v1556, v1079);
    v1535[1] = (LPVOID)v1476;
    LODWORD(v1535[0]) = pcchLength;
    v765 = (void *)v1488;
    if ( (_DWORD)v1472 != (_DWORD)pcchLength )
      v1062 = -1073741762;
    goto LABEL_1321;
  }
LABEL_1107:
  if ( v905 )
  {
LABEL_1108:
    v912 = GetProcessHeap();
    HeapFree(v912, 0, lpMem);
  }
  v913 = v1490;
  if ( v1490 )
  {
    v1468 = *(DirectUI **)(v1490 + 8);
    if ( v1468 )
    {
      v914 = GetProcessHeap();
      HeapFree(v914, 0, v1468);
      v913 = v1490;
      *(_QWORD *)(v1490 + 8) = 0LL;
    }
    v1468 = *(DirectUI **)(v913 + 24);
    if ( v1468 )
    {
      v915 = GetProcessHeap();
      HeapFree(v915, 0, v1468);
      v913 = v1490;
      *(_QWORD *)(v1490 + 24) = 0LL;
    }
    v1468 = *(DirectUI **)(v913 + 40);
    if ( v1468 )
    {
      v916 = GetProcessHeap();
      HeapFree(v916, 0, v1468);
      *(_QWORD *)(v1490 + 40) = 0LL;
    }
    v917 = GetProcessHeap();
    HeapFree(v917, 0, (LPVOID)v1490);
  }
  if ( v1486 )
  {
    v918 = GetProcessHeap();
    HeapFree(v918, 0, v1486);
  }
  if ( v1481 )
  {
    v919 = GetProcessHeap();
    HeapFree(v919, 0, (LPVOID)v1481);
  }
  v920 = v1559;
  v768 = 0;
  if ( v1559 )
  {
    v1468 = *(DirectUI **)(v1559 + 8);
    if ( v1468 )
    {
      v921 = GetProcessHeap();
      HeapFree(v921, 0, v1468);
      v920 = v1559;
      *(_QWORD *)(v1559 + 8) = 0LL;
    }
    v1468 = *(DirectUI **)(v920 + 24);
    if ( v1468 )
    {
      v922 = GetProcessHeap();
      HeapFree(v922, 0, v1468);
      v920 = v1559;
      *(_QWORD *)(v1559 + 24) = 0LL;
    }
    v1468 = *(DirectUI **)(v920 + 40);
    if ( v1468 )
    {
      v923 = GetProcessHeap();
      HeapFree(v923, 0, v1468);
      *(_QWORD *)(v1559 + 40) = 0LL;
    }
    v924 = GetProcessHeap();
    HeapFree(v924, 0, (LPVOID)v1559);
    v768 = 0;
  }
  if ( v1557 )
  {
    v925 = GetProcessHeap();
    HeapFree(v925, 0, v1557);
    v768 = 0;
  }
  if ( v20 >= 0 )
  {
    if ( !LODWORD(v1535[0]) )
    {
LABEL_1133:
      v20 = -1073425151;
      goto LABEL_1134;
    }
    if ( !v1535[1] )
      goto LABEL_1331;
    v1468 = (DirectUI *)v1535[1];
    v20 = RtlULongLongAdd((unsigned __int64)v1535[1], 4LL, (unsigned __int64 *)&v1468);
    LODWORD(pcchLength) = v20;
    v768 = 0;
    if ( v20 >= 0 )
    {
      v1084 = v1468;
      if ( !v1082 )
        v1084 = 0LL;
      if ( v1082 != v1083 )
      {
LABEL_1377:
        v20 = -1073741789;
        goto LABEL_1134;
      }
      v20 = *(_DWORD *)v1084;
      LODWORD(pcchLength) = v20;
      if ( v20 == -805306333 )
      {
        LODWORD(v1472) = -2147024774;
      }
      else
      {
        LODWORD(v1472) = v20;
        if ( v20 != -2147024774 )
        {
          LODWORD(v1472) = v20;
          if ( v20 < 0 )
            goto LABEL_1397;
        }
      }
      if ( LODWORD(v1535[0]) != 6 )
        goto LABEL_1133;
      v768 = 0;
      if ( !v1535[1] )
      {
LABEL_1360:
        v20 = -1073741811;
        goto LABEL_1134;
      }
      v1085 = (DirectUI *)v1535[1];
      v1468 = (DirectUI *)v1535[1];
      while ( 1 )
      {
        v20 = RtlULongLongAdd((unsigned __int64)v1085, 4LL, (unsigned __int64 *)&v1468);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          break;
        v20 = RtlULongLongAdd((unsigned __int64)v1468, v1086, (unsigned __int64 *)&v1468);
        LODWORD(pcchLength) = v20;
        if ( v20 < 0 )
          break;
        v1085 = v1468;
        if ( v1087 != -1 )
        {
          v20 = RtlULongLongAdd((unsigned __int64)v1468, 4LL, (unsigned __int64 *)&v1468);
          LODWORD(pcchLength) = v20;
          if ( v20 < 0 )
            break;
          v1089 = (DirectUI **)v1468;
          if ( !v1088 )
            v1089 = 0LL;
          if ( v1088 != 8 )
            goto LABEL_1377;
          v1468 = *v1089;
          if ( !v1535[1] )
            goto LABEL_1360;
          v1090 = v1535[1];
          v1560 = v1535[1];
          while ( 1 )
          {
            v20 = RtlULongLongAdd((unsigned __int64)v1090, 4LL, (unsigned __int64 *)&v1560);
            LODWORD(pcchLength) = v20;
            if ( v20 < 0 )
              goto LABEL_1397;
            v20 = RtlULongLongAdd((unsigned __int64)v1560, v1091, (unsigned __int64 *)&v1560);
            LODWORD(pcchLength) = v20;
            if ( v20 < 0 )
              goto LABEL_1397;
            v1090 = v1560;
            if ( (unsigned int)(v1092 + 1) >= 2 )
            {
              v20 = RtlULongLongAdd((unsigned __int64)v1560, 4LL, (unsigned __int64 *)&v1560);
              LODWORD(pcchLength) = v20;
              if ( v20 < 0 )
                goto LABEL_1397;
              v1095 = v1560;
              if ( !v1093 )
                v1095 = 0LL;
              if ( v1093 != v1094 )
                goto LABEL_1377;
              LODWORD(v1471) = *v1095;
              if ( !v1535[1] )
                goto LABEL_1360;
              v1096 = v1535[1];
              v1560 = v1535[1];
              while ( 1 )
              {
                v20 = RtlULongLongAdd((unsigned __int64)v1096, 4LL, (unsigned __int64 *)&v1560);
                LODWORD(pcchLength) = v20;
                if ( v20 < 0 )
                  goto LABEL_1397;
                v20 = RtlULongLongAdd((unsigned __int64)v1560, v1097, (unsigned __int64 *)&v1560);
                LODWORD(pcchLength) = v20;
                if ( v20 < 0 )
                  goto LABEL_1397;
                v1096 = v1560;
                if ( (unsigned int)(v1098 + 1) >= 3 )
                {
                  LODWORD(v1477) = *(_DWORD *)v1560;
                  v20 = RtlULongLongAdd((unsigned __int64)v1560, 4LL, (unsigned __int64 *)&v1560);
                  LODWORD(pcchLength) = v20;
                  if ( v20 < 0 )
                    goto LABEL_1397;
                  v1100 = v1560;
                  if ( !v1099 )
                    v1100 = 0LL;
                  v1560 = v1100;
                  if ( v1535[1] )
                  {
                    v1101 = v1535[1];
                    v1488 = (size_t)v1535[1];
                    while ( 1 )
                    {
                      v20 = RtlULongLongAdd((unsigned __int64)v1101, 4LL, &v1488);
                      LODWORD(pcchLength) = v20;
                      if ( v20 < 0 )
                        goto LABEL_1397;
                      v20 = RtlULongLongAdd(v1488, v1102, &v1488);
                      LODWORD(pcchLength) = v20;
                      if ( v20 < 0 )
                        goto LABEL_1397;
                      v1101 = (LPVOID)v1488;
                      if ( (unsigned int)(v1103 + 1) >= 4 )
                      {
                        v20 = RtlULongLongAdd(v1488, 4LL, &v1488);
                        LODWORD(pcchLength) = v20;
                        if ( v20 < 0 )
                          goto LABEL_1397;
                        v1106 = (_DWORD *)v1488;
                        if ( !v1104 )
                          v1106 = 0LL;
                        if ( v1104 != (_DWORD)v1105 )
                          goto LABEL_1377;
                        LODWORD(v1478) = *v1106;
                        if ( !v1535[1] )
                          goto LABEL_1360;
                        v1107 = v1535[1];
                        v1488 = (size_t)v1535[1];
                        while ( 1 )
                        {
                          LODWORD(v1483) = *v1107;
                          v20 = RtlULongLongAdd((unsigned __int64)v1107, v1105, &v1488);
                          LODWORD(pcchLength) = v20;
                          if ( v20 < 0 )
                            goto LABEL_1396;
                          v20 = RtlULongLongAdd(v1488, (unsigned int)v1483, &v1488);
                          LODWORD(pcchLength) = v20;
                          if ( v20 < 0 )
                            goto LABEL_1396;
                          v1107 = (_DWORD *)v1488;
                          if ( (unsigned int)(v1108 + 1) >= 5 )
                          {
                            v1109 = RtlULongLongAdd(v1488, v1105, &v1488);
                            v20 = v1109;
                            LODWORD(pcchLength) = v1109;
                            if ( v1109 < 0 )
                            {
                              LODWORD(pcchLength) = v1109;
                              goto LABEL_1396;
                            }
                            v1112 = (_DWORD *)v1488;
                            if ( !v1111 )
                              v1112 = 0LL;
                            if ( v1111 == v1110 )
                            {
                              if ( v1562 != v1468 )
                              {
                                v20 = -1073425151;
                                goto LABEL_903;
                              }
                              LODWORD(v1469) = *v1112;
                              LODWORD(Src) = v1471;
                              if ( (unsigned int)v1478 > v1110 || (unsigned int)v1477 > v1110 )
                              {
                                v20 = -2147024774;
                                goto LABEL_903;
                              }
                              memcpy_0(v765, v1560, (unsigned int)v1477);
                              v768 = 0;
                              if ( (_DWORD)v1472 )
                              {
                                v20 = v1472;
                                LODWORD(pcchLength) = v1472;
                              }
                              goto LABEL_1397;
                            }
                            goto LABEL_925;
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_1360;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_1397:
  v1534[0] = v768;
  v1533 = v768;
  v1113 = *(void **)&v1534[1];
  if ( *(_QWORD *)&v1534[1] )
  {
    v1114 = GetProcessHeap();
    HeapFree(v1114, 0, v1113);
    LODWORD(v1113) = 0;
    *(_QWORD *)&v1534[1] = 0LL;
  }
  HIDWORD(v1535[0]) = (_DWORD)v1113;
  LODWORD(v1535[0]) = (_DWORD)v1113;
  v1115 = v1535[1];
  if ( v1535[1] )
  {
    v1116 = GetProcessHeap();
    HeapFree(v1116, 0, v1115);
    v1535[1] = 0LL;
  }
  if ( v741 )
  {
    v1117 = GetProcessHeap();
    HeapFree(v1117, 0, v741);
  }
  v1118 = 0LL;
  if ( v743 )
  {
    v1119 = GetProcessHeap();
    HeapFree(v1119, 0, v743);
  }
  if ( v20 < 0 )
  {
    LODWORD(v18) = v1500;
    goto LABEL_1765;
  }
  if ( (_DWORD)v1469 )
  {
    v1120 = 0LL;
    *(_QWORD *)&v1537[1] = 0LL;
    *(_OWORD *)v1538 = 0LL;
    v1121 = GetProcessHeap();
    v1122 = (DirectUI *)HeapAlloc(v1121, 8u, 0xA0uLL);
    LODWORD(v1123) = 0;
    if ( !v1122 )
      goto LABEL_1419;
    v1118 = v1122;
    *(_OWORD *)v1122 = xmmword_180824B30[0];
    *((_OWORD *)v1122 + 1) = xmmword_180824B30[1];
    *((_OWORD *)v1122 + 2) = xmmword_180824B30[2];
    *((_OWORD *)v1122 + 3) = xmmword_180824B30[3];
    *((_OWORD *)v1122 + 4) = xmmword_180824B30[4];
    *((_OWORD *)v1122 + 5) = xmmword_180824B30[5];
    *((_OWORD *)v1122 + 6) = xmmword_180824B30[6];
    *((_OWORD *)v1122 + 7) = xmmword_180824B30[7];
    *((_OWORD *)v1122 + 8) = xmmword_180824B30[8];
    *((_OWORD *)v1122 + 9) = xmmword_180824B30[9];
    v1124 = GetProcessHeap();
    v1125 = HeapAlloc(v1124, 8u, 8uLL);
    LODWORD(v1123) = 0;
    if ( !v1125 )
      goto LABEL_1419;
    *v1125 = qword_180824B20;
    v1560 = (LPVOID)__rdtsc();
    LODWORD(v1469) = 0;
    v1126 = RtlUIntAdd(4u, 4, (unsigned int *)&v1472);
    v1120 = v1127;
    if ( v1126 < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(0, v1472, (unsigned int *)&v1469) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v1472) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(v1469, v1472, (unsigned int *)&v1469) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1472) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(v1469, v1472, (unsigned int *)&v1469) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1472) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(v1469, v1472, (unsigned int *)&v1469) < 0 )
      goto LABEL_1418;
    v1537[0] = v1469;
    v1128 = v1469;
    v1129 = GetProcessHeap();
    v1130 = HeapAlloc(v1129, 8u, v1128);
    if ( !v1130 )
      goto LABEL_1418;
    *(_QWORD *)&v1537[1] = v1130;
    v1536 = 0;
    v1562 = v1130;
    v1488 = (size_t)v1130;
    v1479 = (size_t)v1120;
    v1468 = v1118;
    v1138 = RtlULongLongAdd((unsigned __int64)v1130, 4LL, (unsigned __int64 *)&v1489);
    LODWORD(v1123) = 0;
    if ( v1138 < 0 || (unsigned __int64)v1562 + 8 > *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
      goto LABEL_1419;
    *(_DWORD *)v1562 = 4;
    *v1489 = 4;
    v1140 = ++v1536;
    if ( *(_QWORD *)&v1537[1] )
    {
      v1142 = *(int **)&v1537[1];
      v1562 = *(LPVOID *)&v1537[1];
      LODWORD(v1469) = 0;
      if ( v1140 )
      {
        while ( (int)RtlUIntAdd(4u, *v1142, (unsigned int *)&v1472) >= 0 )
        {
          v1144 = RtlULongLongAdd(v1143, (unsigned int)v1472, (unsigned __int64 *)&v1562);
          LODWORD(v1123) = 0;
          if ( v1144 < 0 )
            goto LABEL_1419;
          LODWORD(v1469) = v1469 + 1;
          v1479 = (size_t)v1120;
          v1468 = v1118;
          v1142 = (int *)v1562;
          if ( (unsigned int)v1469 >= v1145 )
            goto LABEL_1438;
        }
        goto LABEL_1418;
      }
LABEL_1438:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1142, 4LL, (unsigned __int64 *)&v1563) < 0
        || (unsigned __int64)v1146 + v1147 + 4 > *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
      {
        goto LABEL_1418;
      }
      *v1146 = v1147;
      memcpy_0(v1563, v1118, v1147);
      v1141 = v1536 + 1;
      v1123 = 0LL;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, v1139, (unsigned int *)&v1469) < 0 || (int)RtlUIntAdd(v1537[0], v1469, v1537) < 0 )
        goto LABEL_1419;
      v1141 = v1536 + 1;
    }
    v1536 = v1141;
    if ( !v1120 )
      goto LABEL_1419;
    if ( *(_QWORD *)&v1537[1] == v1123 )
    {
      if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1469) < 0 || (int)RtlUIntAdd(v1537[0], v1469, v1537) < 0 )
        goto LABEL_1419;
    }
    else
    {
      v1148 = *(int **)&v1537[1];
      v1562 = *(LPVOID *)&v1537[1];
      LODWORD(v1469) = 0;
      if ( v1141 )
      {
        while ( (int)RtlUIntAdd(4u, *v1148, (unsigned int *)&v1472) >= 0 )
        {
          v1150 = RtlULongLongAdd(v1149, (unsigned int)v1472, (unsigned __int64 *)&v1562);
          LODWORD(v1123) = 0;
          if ( v1150 < 0 )
            goto LABEL_1419;
          LODWORD(v1469) = v1469 + 1;
          v1479 = (size_t)v1120;
          v1468 = v1118;
          v1148 = (int *)v1562;
          if ( (unsigned int)v1469 >= v1151 )
            goto LABEL_1450;
        }
        goto LABEL_1418;
      }
LABEL_1450:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1148, 4LL, (unsigned __int64 *)&v1563) < 0
        || (unsigned __int64)(v1152 + 3) > *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
      {
        goto LABEL_1418;
      }
      *v1152 = 8;
      memcpy_0(v1563, v1120, 8uLL);
    }
    v1153 = ++v1536;
    if ( !*(_QWORD *)&v1537[1] )
    {
      v1154 = RtlUIntAdd(4u, 8, (unsigned int *)&v1469);
      LODWORD(v1123) = 0;
      if ( v1154 < 0 || (int)RtlUIntAdd(v1537[0], v1469, v1537) < 0 )
        goto LABEL_1419;
      ++v1536;
      goto LABEL_1464;
    }
    v1155 = *(int **)&v1537[1];
    v1562 = *(LPVOID *)&v1537[1];
    LODWORD(v1469) = 0;
    if ( v1153 )
    {
      while ( (int)RtlUIntAdd(4u, *v1155, (unsigned int *)&v1472) >= 0 )
      {
        v1157 = RtlULongLongAdd(v1156, (unsigned int)v1472, (unsigned __int64 *)&v1562);
        LODWORD(v1123) = 0;
        if ( v1157 < 0 )
          goto LABEL_1419;
        LODWORD(v1469) = v1469 + 1;
        v1479 = (size_t)v1120;
        v1468 = v1118;
        v1155 = (int *)v1562;
        if ( (unsigned int)v1469 >= v1158 )
          goto LABEL_1461;
      }
      goto LABEL_1418;
    }
LABEL_1461:
    if ( (int)RtlULongLongAdd((unsigned __int64)v1155, 4LL, (unsigned __int64 *)&v1563) >= 0
      && (unsigned __int64)(v1159 + 3) <= *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
    {
      *v1159 = 8;
      *(_QWORD *)v1563 = v1560;
      ++v1536;
LABEL_1464:
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1469) < 0
        || (int)RtlUIntAdd(v1160, v1160 + 4, (unsigned int *)&v1472) < 0
        || (int)RtlUIntAdd(v1161, v1472, (unsigned int *)&v1469) < 0 )
      {
        goto LABEL_1419;
      }
      v1560 = 0LL;
      LODWORD(v1472) = 0;
      v1562 = 0LL;
      v1488 = 0LL;
      LODWORD(v1471) = 0;
      lpMem = 0LL;
      LODWORD(v1477) = 0;
      v1490 = 0LL;
      v1486 = 0LL;
      v1481 = __rdtsc();
      v1515 = 8;
      v1163 = RtlUIntAdd(8u, v1537[0], &v1515);
      if ( v1163 < 0 )
        goto LABEL_1474;
      v1164 = (v1515 + 7) & 0xFFFFFFF8;
      if ( v1164 >= v1515 )
      {
        v1515 = (v1515 + 7) & 0xFFFFFFF8;
        v1165 = v1164;
        v1166 = GetProcessHeap();
        v1167 = HeapAlloc(v1166, 8u, v1165);
        v1556 = v1167;
        LODWORD(v1123) = 0;
        if ( !v1167 )
          goto LABEL_1419;
        v1476 = (SIZE_T)v1167;
        *v1167 = v1536;
        v1163 = RtlULongLongAdd((unsigned __int64)v1167, 4LL, &v1476);
        v1558 = v1168;
        v1479 = (size_t)v1120;
        v1468 = v1118;
        if ( v1163 < 0
          || (v1169 = v1476,
              *(_DWORD *)v1476 = v1537[0],
              v1163 = RtlULongLongAdd(v1169, 4LL, &v1476),
              v1558 = v1170,
              v1479 = (size_t)v1120,
              v1468 = v1118,
              v1163 < 0) )
        {
          v1171 = GetProcessHeap();
          HeapFree(v1171, 0, (LPVOID)v1558);
          v1162 = v1472;
        }
        else
        {
          *(_QWORD *)(v1515 + v1170 - 8) = v1481;
          memcpy_0((void *)v1476, *(const void **)&v1537[1], v1537[0]);
          v1560 = v1556;
          v1162 = v1515;
          LODWORD(v1472) = v1515;
          v1479 = (size_t)v1120;
          v1468 = v1118;
        }
LABEL_1474:
        v1172 = v1163 | 0x10000000;
        if ( v1172 < 0 )
        {
LABEL_1570:
          v1231 = v1560;
          goto LABEL_1571;
        }
        v1481 = 0LL;
        v1173 = (unsigned __int8 *)v1560;
        LODWORD(v1123) = 0;
        if ( !v1560 )
          goto LABEL_1419;
        if ( !v1162
          || (v1559 = v1162 + 8LL, v1174 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1559), (v1557 = v1174) == 0LL) )
        {
          v1172 = -805306367;
          v1231 = v1560;
LABEL_1572:
          v1290 = GetProcessHeap();
          HeapFree(v1290, 0, v1231);
LABEL_1573:
          v1291 = v1562;
          if ( v1562 )
          {
            v1292 = (void *)*((_QWORD *)v1562 + 1);
            if ( v1292 )
            {
              v1293 = GetProcessHeap();
              HeapFree(v1293, 0, v1292);
              v1291[1] = 0LL;
            }
            v1294 = (void *)v1291[3];
            if ( v1294 )
            {
              v1295 = GetProcessHeap();
              HeapFree(v1295, 0, v1294);
              v1291[3] = 0LL;
            }
            v1296 = (void *)v1291[5];
            if ( v1296 )
            {
              v1297 = GetProcessHeap();
              HeapFree(v1297, 0, v1296);
              v1291[5] = 0LL;
            }
            v1298 = GetProcessHeap();
            HeapFree(v1298, 0, v1291);
          }
          v1299 = (void *)v1488;
          if ( v1488 )
          {
            v1300 = GetProcessHeap();
            HeapFree(v1300, 0, v1299);
          }
          v1301 = lpMem;
          if ( lpMem )
          {
            v1302 = GetProcessHeap();
            HeapFree(v1302, 0, v1301);
          }
          v1303 = (_QWORD *)v1490;
          if ( v1490 )
          {
            v1304 = *(void **)(v1490 + 8);
            if ( v1304 )
            {
              v1305 = GetProcessHeap();
              HeapFree(v1305, 0, v1304);
              v1303[1] = 0LL;
            }
            v1306 = (void *)v1303[3];
            if ( v1306 )
            {
              v1307 = GetProcessHeap();
              HeapFree(v1307, 0, v1306);
              v1303[3] = 0LL;
            }
            v1308 = (void *)v1303[5];
            if ( v1308 )
            {
              v1309 = GetProcessHeap();
              HeapFree(v1309, 0, v1308);
              v1303[5] = 0LL;
            }
            v1310 = GetProcessHeap();
            HeapFree(v1310, 0, v1303);
          }
          v1311 = v1486;
          if ( v1486 )
          {
            v1312 = GetProcessHeap();
            HeapFree(v1312, 0, v1311);
          }
          if ( v1172 >= 0 )
          {
            if ( LODWORD(v1538[0]) )
            {
              v1313 = v1538[1];
              if ( v1538[1] )
              {
                v1479 = (size_t)v1538[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v1538[1], 4LL, &v1479) >= 0 )
                {
                  v1315 = (int *)v1479;
                  if ( !*v1313 )
                    v1315 = 0LL;
                  v1118 = v1314;
                  if ( *v1313 == 4 && *v1315 >= 0 )
                  {
                    if ( v1313 )
                    {
                      LODWORD(v1123) = 0;
                      if ( LODWORD(v1538[0]) > 1 )
                      {
                        v1452 = v1538[1];
                        v1479 = (size_t)v1538[1];
                        v1118 = v1314;
                        while ( (int)RtlULongLongAdd((unsigned __int64)v1452, 4LL, &v1479) >= 0
                             && (int)RtlULongLongAdd(v1479, v1453, &v1479) >= 0 )
                        {
                          v1452 = (LPVOID)v1479;
                          if ( v1454 != -1 )
                          {
                            RtlULongLongAdd(v1479, 4LL, &v1479);
                            goto LABEL_1419;
                          }
                        }
                      }
                      else
                      {
                        v1118 = v1314;
                      }
                      goto LABEL_1419;
                    }
                    v1118 = v1314;
                  }
                }
              }
            }
          }
          goto LABEL_1418;
        }
        v1175 = 0;
        LOBYTE(v1470) = 0;
        v1176 = 0LL;
        if ( (_DWORD)v1472 )
        {
          do
            v1175 ^= v1173[v1176++];
          while ( v1176 < (unsigned int)v1472 );
          LOBYTE(v1470) = v1175;
        }
        v1556 = (LPVOID)0xC81ECB17B1B54A58LL;
        v1177 = v1173;
        v1178 = v1174;
        v1476 = (SIZE_T)v1174;
        v1179 = 0;
        v1180 = 0;
        LODWORD(v1478) = -1;
        LODWORD(v1483) = 0;
        v1181 = 0;
        LODWORD(dwBytes) = 0;
        v1182 = v1472 & 7;
        if ( (v1472 & 7) != 0 )
        {
          LODWORD(v1478) = 0;
          v1183 = 56;
          do
          {
            v1184 = *v1177++;
            if ( (unsigned int)v1179 >= 4 )
              v1181 |= v1184 << v1183;
            else
              v1180 |= v1184 << (v1183 - 32);
            LODWORD(v1483) = v1181;
            LODWORD(dwBytes) = v1180;
            v1179 = (_DWORD)v1478 + 1;
            LODWORD(v1478) = v1179;
            v1183 -= 8;
          }
          while ( v1179 < (int)v1182 );
          v1180 ^= 0xB17A307A;
          v1185 = v1181 ^ 0x42F6B18D;
          LODWORD(v1478) = v1185;
          v1186 = v1180;
          LODWORD(v1495) = 0;
          v1479 = (size_t)v1120;
          v1468 = v1118;
          v1560 = v1173;
          v1178 = (_BYTE *)v1476;
          v1187 = 0;
          do
          {
            v1476 = (SIZE_T)(v1178 + 1);
            if ( v1187 >= 4 )
            {
              v1185 = __ROL4__(v1185, 8);
              v1188 = v1185;
            }
            else
            {
              v1186 = __ROL4__(v1186, 8);
              v1188 = v1186;
            }
            *v1178 = v1188;
            ++v1187;
            v1178 = (_BYTE *)v1476;
          }
          while ( v1187 < (int)v1182 );
          if ( v1182 <= 4 )
          {
            v1189 = 0;
            if ( v1182 < 4 )
              v1180 = v1180 >> (8 * (4 - v1182)) << (8 * (4 - v1182));
          }
          else
          {
            v1189 = (unsigned int)v1478 >> (8 * (8 - v1182)) << (8 * (8 - v1182));
          }
        }
        else
        {
          v1189 = (unsigned int)v1478;
        }
        if ( (unsigned __int64)(unsigned int)v1472 >> 3 )
        {
          LODWORD(v1478) = HIWORD(v1556);
          v1190 = v1178 + 7;
          v1191 = v1177 + 2;
          v1192 = (unsigned __int64)(unsigned int)v1472 >> 3;
          v1193 = v1483;
          v1194 = dwBytes;
          v1195 = WORD2(v1556);
          do
          {
            v1196 = v1191[1] | ((*v1191 | ((*(v1191 - 1) | (*(v1191 - 2) << 8)) << 8)) << 8);
            v1197 = v1191[5] | ((v1191[4] | ((v1191[3] | (v1191[2] << 8)) << 8)) << 8);
            v1198 = v1197 ^ v1189;
            v1476 = (SIZE_T)(v1191 + 8);
            v1199 = HIDWORD(v1556) ^ (v1198 - 19032) ^ v1196 ^ v1180;
            v1200 = (__ROR4__(HIDWORD(v1556) ^ v1199, 15) * WORD1(v1556) + __ROR4__(v1199, 7)) ^ v1198;
            v1201 = (__ROR4__(v1200 - 1313519016, 9) * v1195 - __ROR4__(v1200, 10)) ^ v1199;
            v1202 = (__ROL4__(v1195 ^ v1201, 4) * HIWORD(v1556) + __ROL4__(v1201, 5)) ^ v1200;
            v1203 = (HIDWORD(v1556) - (v1202 ^ 0xB1B54A58)) ^ v1201;
            v1204 = (WORD1(v1556) * (v1203 - 19032) - (v1203 >> 6)) ^ v1202;
            v1205 = (19032 * (v1195 ^ __ROR4__(v1204, 15))) ^ v1203;
            v1206 = (v1195 * (HIWORD(v1556) + __ROR4__(~v1205, 3))) ^ v1204;
            v1207 = (v1206 - HIDWORD(v1556) - 19032) ^ v1205;
            v1208 = (WORD1(v1556) * ((unsigned int)v1478 ^ v1207)) ^ __ROR4__(v1207, 10) ^ v1206;
            v1209 = (__ROL4__(v1208 ^ 0x4A58, 6) * v1195) ^ __ROR4__(v1208, 3) ^ v1207;
            v1210 = (19032 * (__ROR4__(v1209, 15) - HIWORD(v1556))) ^ v1208;
            v1211 = (v1210 >> 15) ^ (19032 * __ROL4__(v1210 - v1195, 3)) ^ (v1210 >> 1) ^ (19032
                                                                                         * (HIWORD(v1556) ^ v1210)) ^ v1209;
            v1212 = (WORD1(v1556) * (v1211 - v1195) - (v1211 >> 13)) ^ v1210;
            v1213 = (__ROR4__(-1313519016 - v1212, 9) * v1195) ^ __ROR4__(v1212, 11) ^ v1211;
            v1214 = (v1213 - HIWORD(v1556) + 1313519016) ^ v1212;
            v1215 = (19032 * (WORD1(v1556) ^ v1214) - __ROR4__(v1214, 7)) ^ v1213;
            v1216 = (__ROL4__(HIWORD(v1556) ^ v1215, 4) * WORD1(v1556) - __ROR4__(v1215, 16)) ^ v1214;
            v1217 = (__ROR4__(-1313519016 - v1216, 10) * v1195 + __ROR4__(v1216, 4)) ^ v1215;
            v1218 = (__ROR4__(v1217 + 1313519016, 4) * HIWORD(v1556)) ^ __ROR4__(v1217, 9) ^ v1216;
            v1219 = (19032 * __ROL4__(v1218 ^ HIDWORD(v1556), 8) - __ROL4__(v1218, 2)) ^ v1217;
            v1220 = (__ROR4__(HIDWORD(v1556) - v1219, 11) * WORD1(v1556) - __ROR4__(v1219, 12)) ^ v1218;
            v1221 = (v1220 >> 8) ^ (v1195 * (v1220 ^ WORD1(v1556))) ^ v1219;
            v1222 = v1221 ^ HIDWORD(v1556) ^ 0xB1B54A58;
            v1223 = v1194 ^ v1221;
            v1224 = v1193 ^ v1222 ^ v1220;
            *(v1190 - 4) = v1223;
            v1225 = __ROR4__(v1223, 8);
            *v1190 = v1224;
            v1226 = __ROR4__(v1224, 8);
            *(v1190 - 5) = v1225;
            v1227 = __ROR4__(v1225, 8);
            *(v1190 - 1) = v1226;
            v1228 = __ROR4__(v1226, 8);
            *(v1190 - 6) = v1227;
            v1229 = __ROR4__(v1227, 8);
            *(v1190 - 2) = v1228;
            v1230 = __ROR4__(v1228, 8);
            *(v1190 - 7) = v1229;
            *(v1190 - 3) = v1230;
            v1180 = __ROR4__(v1229, 8);
            v1189 = __ROR4__(v1230, 8);
            v1194 = v1196;
            v1193 = v1197;
            v1190 += 8;
            --v1192;
            v1191 = (unsigned __int8 *)v1476;
          }
          while ( v1192 );
          v1175 = v1470;
          v4 = (const WCHAR *)v1514;
          v20 = pcchLength;
          v1118 = v1468;
          v1120 = (void *)v1479;
        }
        v1231 = v1560;
        v1232 = (unsigned int)v1472;
        *(_QWORD *)((char *)v1557 + (unsigned int)v1472) = v1175;
        v1524[2] = (HMODULE)(v1232 + 8);
        v1524[3] = (HMODULE)8;
        phModule[1] = (HMODULE)160;
        v1233 = GetProcessHeap();
        v1234 = HeapAlloc(v1233, 8u, 0x30uLL);
        v1556 = v1234;
        v1235 = 0LL;
        if ( !v1234 )
        {
          v1236 = -1073741801;
LABEL_1503:
          v1560 = v1231;
          v1562 = v1235;
          v1237 = GetProcessHeap();
          HeapFree(v1237, 0, v1557);
          v1238 = v1481;
          if ( v1481 )
          {
            v1479 = *(_QWORD *)(v1481 + 8);
            if ( v1479 )
            {
              v1239 = GetProcessHeap();
              HeapFree(v1239, 0, (LPVOID)v1479);
              v1238 = v1481;
              *(_QWORD *)(v1481 + 8) = 0LL;
            }
            v1479 = *(_QWORD *)(v1238 + 24);
            if ( v1479 )
            {
              v1240 = GetProcessHeap();
              HeapFree(v1240, 0, (LPVOID)v1479);
              v1238 = v1481;
              *(_QWORD *)(v1481 + 24) = 0LL;
            }
            v1479 = *(_QWORD *)(v1238 + 40);
            if ( v1479 )
            {
              v1241 = GetProcessHeap();
              HeapFree(v1241, 0, (LPVOID)v1479);
              *(_QWORD *)(v1481 + 40) = 0LL;
            }
            v1242 = GetProcessHeap();
            HeapFree(v1242, 0, (LPVOID)v1481);
            v1243 = (char *)v1562;
            v1560 = v1231;
          }
          else
          {
            v1243 = (char *)v1562;
          }
          v1479 = (size_t)v1231;
          v1559 = (size_t)v1243;
          v1172 = v1236 | 0x10000000;
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1557 = (DirectUI *)v1243;
          v1556 = v1243 + 32;
          v1476 = (SIZE_T)(v1243 + 16);
          LODWORD(v1472) = 4;
          v1257 = RtlUIntAdd(4u, *(_DWORD *)v1243, (unsigned int *)&v1472);
          if ( v1257 >= 0 )
          {
            v1257 = RtlUIntAdd(v1472, v1256, (unsigned int *)&v1472);
            if ( v1257 >= 0 )
            {
              v1257 = RtlUIntAdd(v1472, v1258, (unsigned int *)&v1472);
              if ( v1257 >= 0 )
              {
                v1257 = RtlUIntAdd(v1472, 4, (unsigned int *)&v1472);
                if ( v1257 >= 0 )
                {
                  v1257 = RtlUIntAdd(v1472, v1259, (unsigned int *)&v1472);
                  if ( v1257 >= 0 )
                  {
                    v1260 = v1472;
                    v1261 = GetProcessHeap();
                    v1262 = HeapAlloc(v1261, 8u, v1260);
                    v1558 = (SIZE_T)v1262;
                    if ( !v1262 )
                    {
LABEL_1569:
                      v1172 = -805306345;
                      goto LABEL_1570;
                    }
                    v1555 = (SIZE_T)v1262;
                    *v1262 = *(_DWORD *)v1557;
                    v1257 = RtlULongLongAdd((unsigned __int64)v1262, 4LL, &v1555);
                    v1482 = v1264;
                    v1562 = v1263;
                    v1231 = (void *)v1479;
                    v1560 = (LPVOID)v1479;
                    if ( v1257 < 0 )
                      goto LABEL_1539;
                    memcpy_0((void *)v1555, v1263[1], *(unsigned int *)v1263);
                    v1257 = RtlULongLongAdd(v1555, *(unsigned int *)v1557, &v1555);
                    v1482 = v1558;
                    v1562 = (LPVOID)v1559;
                    v1560 = v1231;
                    if ( v1257 < 0 )
                      goto LABEL_1539;
                    v1265 = v1555;
                    *(_DWORD *)v1555 = *(_DWORD *)v1476;
                    v1257 = RtlULongLongAdd(v1265, 4LL, &v1555);
                    v1482 = v1266;
                    v1562 = (LPVOID)v1559;
                    v1560 = v1231;
                    if ( v1257 < 0 )
                      goto LABEL_1539;
                    v1267 = (unsigned int *)v1476;
                    memcpy_0((void *)v1555, *((const void **)v1557 + 3), *(unsigned int *)v1476);
                    v1257 = RtlULongLongAdd(v1555, *v1267, &v1555);
                    v1482 = v1558;
                    v1562 = (LPVOID)v1559;
                    v1231 = (void *)v1479;
                    v1560 = (LPVOID)v1479;
                    if ( v1257 < 0 )
                      goto LABEL_1539;
                    v1268 = v1555;
                    *(_DWORD *)v1555 = *(_DWORD *)v1556;
                    v1257 = RtlULongLongAdd(v1268, 4LL, &v1555);
                    v1482 = v1269;
                    v1562 = (LPVOID)v1559;
                    v1560 = v1231;
                    if ( v1257 < 0
                      || (v1270 = (unsigned int *)v1556,
                          memcpy_0((void *)v1555, *((const void **)v1557 + 5), *(unsigned int *)v1556),
                          v1257 = RtlULongLongAdd(v1555, *v1270, &v1555),
                          v1482 = v1558,
                          v1562 = (LPVOID)v1559,
                          v1231 = (void *)v1479,
                          v1560 = (LPVOID)v1479,
                          v1257 < 0) )
                    {
LABEL_1539:
                      v1271 = GetProcessHeap();
                      HeapFree(v1271, 0, (LPVOID)v1482);
                    }
                    else
                    {
                      v1488 = v1558;
                      LODWORD(v1471) = v1472;
                      v1562 = (LPVOID)v1559;
                      v1560 = (LPVOID)v1479;
                    }
                  }
                }
              }
            }
          }
          v1172 = v1257 | 0x10000000;
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1512 = 8;
          v1272 = RtlUIntAdd(8u, v1469, &v1512);
          v1172 = v1272 | 0x10000000;
          if ( v1272 < 0 )
            goto LABEL_1571;
          v1276 = (v1512 + 7) & 0xFFFFFFF8;
          if ( v1276 < v1512 )
          {
            v1172 = -1073741675;
            goto LABEL_1571;
          }
          v1513 = (v1512 + 7) & 0xFFFFFFF8;
          v1488 = v1275;
          v1562 = v1274;
          v1172 = RtlUIntAdd(v1276, v1273, &v1513);
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1562 = v1277;
          v1488 = v1278;
          if ( !*(_QWORD *)&v1537[1] )
            goto LABEL_1547;
          v1562 = v1277;
          v1488 = v1278;
          if ( v1536 <= 1 )
            goto LABEL_1547;
          v1279 = *(_DWORD **)&v1537[1];
          v1479 = *(_QWORD *)&v1537[1];
          v1560 = v1231;
          do
          {
            LODWORD(v1469) = *v1279;
            v1172 = RtlULongLongAdd((unsigned __int64)v1279, 4LL, &v1479);
            if ( v1172 < 0 )
              goto LABEL_1571;
            v1172 = RtlULongLongAdd(v1479, (unsigned int)v1469, &v1479);
            if ( v1172 < 0 )
              goto LABEL_1571;
            v1279 = (_DWORD *)v1479;
          }
          while ( v1280 == -1 );
          LODWORD(v1469) = *(_DWORD *)v1479;
          v1172 = RtlULongLongAdd(v1479, 4LL, &v1479);
          if ( v1172 < 0 )
            goto LABEL_1571;
          if ( !*(_QWORD *)&v1537[1] || v1536 <= 2 )
          {
LABEL_1547:
            v1172 = -1073741811;
            goto LABEL_1571;
          }
          v1281 = *(_DWORD **)&v1537[1];
          v1479 = *(_QWORD *)&v1537[1];
          do
          {
            LODWORD(v1472) = *v1281;
            v1172 = RtlULongLongAdd((unsigned __int64)v1281, 4LL, &v1479);
            if ( v1172 < 0 )
              goto LABEL_1571;
            v1172 = RtlULongLongAdd(v1479, (unsigned int)v1472, &v1479);
            if ( v1172 < 0 )
              goto LABEL_1571;
            v1281 = (_DWORD *)v1479;
          }
          while ( (unsigned int)(v1282 + 1) < 2 );
          v1172 = RtlULongLongAdd(v1479, 4LL, &v1479);
          if ( v1172 < 0 )
            goto LABEL_1571;
          LODWORD(v1472) = 4;
          v1172 = RtlUIntAdd(4u, v1513, (unsigned int *)&v1472);
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1172 = RtlUIntAdd(v1472, v1283, (unsigned int *)&v1472);
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1172 = RtlUIntAdd(v1472, v1469, (unsigned int *)&v1472);
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1172 = RtlUIntAdd(v1472, 4, (unsigned int *)&v1472);
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1172 = RtlUIntAdd(v1472, v1284, (unsigned int *)&v1472);
          if ( v1172 < 0 )
            goto LABEL_1571;
          v1287 = v1472;
          LODWORD(v1477) = v1472;
          if ( (unsigned int)v1472 > 0x400000 )
          {
            v1172 = -2147418113;
            goto LABEL_1571;
          }
          v1479 = v1286;
          v1468 = (DirectUI *)v1231;
          v1481 = (SIZE_T)v1118;
          v1559 = (size_t)v1120;
          v1557 = v1285;
          v1288 = GetProcessHeap();
          v1289 = HeapAlloc(v1288, 8u, v1287);
          if ( !v1289 )
            goto LABEL_1569;
          v1316 = v1289;
          lpMem = v1289;
          v1317 = v1479;
          if ( !v1479 )
          {
            v1172 = -2147024809;
            lpMem = v1316;
            v1562 = v1557;
            v1231 = v1468;
LABEL_1647:
            v1488 = v1317;
            goto LABEL_1571;
          }
          v1551[0] = v1479;
          v1552 = v1471;
          v1551[1] = v1316;
          v1553 = v1287;
          v1554 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", v1526)
            && (v1322 = GetProcAddress(v1526[0], "NtQuerySystemInformation")) != 0LL )
          {
            v1323 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1322)(134LL, v1551);
            v1172 = v1323 | 0x10000000;
            v1319 = v1477;
            if ( v1323 >= 0 )
            {
              v1319 = v1553;
              v1324 = v1479;
              v1325 = v1468;
              v1326 = v1118;
              v1327 = v1120;
              v1328 = v1557;
              goto LABEL_1620;
            }
          }
          else
          {
            v1318 = GetLastError();
            v1172 = v1318;
            if ( v1318 > 0 )
              v1172 = (unsigned __int16)v1318 | 0x80070000;
            if ( v1172 >= 0 )
              v1172 = -2147467259;
            v1319 = v1477;
          }
          if ( v1172 == -805306333 )
          {
            v1172 = -2147024774;
            v1320 = v1557;
            v1231 = v1468;
            v1321 = v1479;
LABEL_1615:
            v1562 = v1320;
            v1488 = v1321;
            goto LABEL_1571;
          }
          v1328 = v1557;
          v1562 = v1557;
          v1327 = v1120;
          v1326 = v1118;
          v1325 = v1468;
          v1231 = v1468;
          v1324 = v1479;
          v1488 = v1479;
          if ( v1172 < 0 )
            goto LABEL_1571;
LABEL_1620:
          v1556 = 0LL;
          v1118 = v1326;
          if ( v1319 < 4 )
          {
            v1172 = -805306306;
            v1562 = v1328;
            v1231 = v1325;
LABEL_1622:
            v1120 = (void *)v1559;
LABEL_1623:
            v1488 = v1324;
            goto LABEL_1571;
          }
          v1329 = *(unsigned int *)lpMem;
          LODWORD(v1469) = *(_DWORD *)lpMem;
          v1476 = (SIZE_T)lpMem + 4;
          v1120 = v1327;
          v1231 = v1325;
          if ( (char *)lpMem + 4 < lpMem )
          {
            v1172 = -805306219;
            v1562 = v1328;
            goto LABEL_1623;
          }
          v1321 = v1324;
          v1488 = v1324;
          v1320 = v1557;
          v1562 = v1557;
          if ( v1319 - 4 < (unsigned int)v1329 )
          {
            v1172 = -805306306;
LABEL_1627:
            v1562 = v1557;
            v1118 = (DirectUI *)v1481;
            goto LABEL_1622;
          }
          v1558 = v1329;
          v1555 = v1476 + v1329;
          if ( v1476 + v1329 < v1476 )
          {
            v1172 = -805306219;
            goto LABEL_1627;
          }
          if ( (unsigned int)v1329 < 0xFFFFFFFC )
          {
            if ( v1319 - ((_DWORD)v1329 + 4) < 4 )
            {
LABEL_1631:
              v1172 = -805306306;
              goto LABEL_1571;
            }
            v1330 = *(unsigned int *)v1555;
            LODWORD(v1472) = *(_DWORD *)v1555;
            v1331 = v1555 + 4;
            if ( v1555 + 4 >= v1555 )
            {
              v1488 = v1321;
              v1562 = v1557;
              v1332 = v1329 + 8;
              LODWORD(v1471) = v1329 + 8;
              if ( (int)v1329 + 8 < (unsigned int)(v1329 + 4) )
                goto LABEL_1752;
              if ( v1319 - v1332 < (unsigned int)v1330 )
                goto LABEL_1631;
              v1482 = v1330;
              if ( v1331 + (unsigned int)v1330 >= v1331 )
              {
                v1488 = v1321;
                v1562 = v1557;
                v1333 = v1332 + v1330;
                LODWORD(v1471) = v1333;
                if ( v1333 < v1332 )
                  goto LABEL_1752;
                if ( v1319 - v1333 < 4 )
                  goto LABEL_1631;
                v1334 = v1331 + v1482;
                v1335 = *(_DWORD *)(v1331 + v1482);
                LODWORD(v1477) = v1335;
                v1487 = v1334 + 4;
                if ( v1334 + 4 >= v1334 )
                {
                  v1488 = v1321;
                  v1562 = v1557;
                  v1336 = v1471;
                  LODWORD(v1471) = v1471 + 4;
                  if ( (unsigned int)v1471 >= v1336 )
                  {
                    v1324 = v1321;
                    v1481 = v1321;
                    v1493 = v1557;
                    v1478 = lpMem;
                    if ( v1319 - (unsigned int)v1471 < v1335 )
                      goto LABEL_1631;
                    v1337 = v1471;
                    LODWORD(v1471) = v1471 + v1335;
                    if ( (unsigned int)v1471 >= v1337 )
                    {
                      v1488 = v1321;
                      v1560 = v1231;
                      v1468 = v1118;
                      v1479 = (size_t)v1120;
                      v1562 = v1493;
                      lpMem = v1478;
                      if ( v1319 != (_DWORD)v1471 )
                      {
                        v1172 = -805306306;
                        lpMem = v1478;
                        v1562 = v1493;
                        goto LABEL_1623;
                      }
                      if ( v1335 + (_DWORD)v1329 + (_DWORD)v1472 + 12LL != v1319 )
                      {
                        v1172 = -805306306;
LABEL_1646:
                        lpMem = v1478;
                        v1562 = v1493;
                        v1317 = v1481;
                        goto LABEL_1647;
                      }
                      v1338 = GetProcessHeap();
                      v1339 = HeapAlloc(v1338, 8u, 0x30uLL);
                      v1471 = (SIZE_T)v1339;
                      if ( !v1339 )
                      {
                        v1172 = -805306345;
                        goto LABEL_1646;
                      }
                      v1340 = 0;
                      if ( v1476 )
                      {
                        *v1339 = v1469;
                        v1341 = GetProcessHeap();
                        v1342 = HeapAlloc(v1341, 8u, v1558);
                        if ( !v1342 )
                          goto LABEL_1660;
                        *(_QWORD *)(v1471 + 8) = v1342;
                        memcpy_0(v1342, (const void *)v1476, v1558);
                        v1339 = (_DWORD *)v1471;
                        v1343 = v1487;
                      }
                      else
                      {
                        *v1339 = 0;
                        *((_QWORD *)v1339 + 1) = 0LL;
                        v1343 = v1487;
                      }
                      v1560 = v1231;
                      v1468 = v1118;
                      v1479 = (size_t)v1120;
                      v1471 = (SIZE_T)v1339;
                      if ( v1555 == -4LL )
                      {
                        v1339[4] = 0;
                        *((_QWORD *)v1339 + 3) = 0LL;
                        v1347 = v1562;
                        v1348 = v1488;
                        v1346 = lpMem;
LABEL_1658:
                        if ( v1343 )
                        {
                          v1349 = (unsigned int)v1477;
                          v1339[8] = v1477;
                          v1350 = v1349;
                          v1490 = v1349;
                          v1351 = GetProcessHeap();
                          v1352 = HeapAlloc(v1351, 8u, v1350);
                          if ( !v1352 )
                            goto LABEL_1660;
                          *(_QWORD *)(v1471 + 40) = v1352;
                          v1340 = 0;
                          memcpy_0(v1352, (const void *)v1487, v1490);
                          v1339 = (_DWORD *)v1471;
                          v1346 = lpMem;
                          v1347 = v1562;
                          v1479 = (size_t)v1120;
                          v1468 = v1118;
                          v1560 = v1231;
                          v1348 = v1488;
                        }
                        else
                        {
                          v1339[8] = 0;
                          *((_QWORD *)v1339 + 5) = 0LL;
                        }
                        v1556 = v1339;
                        goto LABEL_1670;
                      }
                      v1339[4] = v1472;
                      v1344 = GetProcessHeap();
                      v1345 = HeapAlloc(v1344, 8u, v1482);
                      if ( v1345 )
                      {
                        *(_QWORD *)(v1471 + 24) = v1345;
                        v1340 = 0;
                        memcpy_0(v1345, (const void *)(v1555 + 4), v1482);
                        v1339 = (_DWORD *)v1471;
                        v1343 = v1487;
                        v1346 = lpMem;
                        v1347 = v1562;
                        v1479 = (size_t)v1120;
                        v1468 = v1118;
                        v1560 = v1231;
                        v1348 = v1488;
                        goto LABEL_1658;
                      }
LABEL_1660:
                      v1340 = -1073741801;
                      v1353 = v1471;
                      v1490 = *(_QWORD *)(v1471 + 8);
                      if ( v1490 )
                      {
                        v1354 = GetProcessHeap();
                        HeapFree(v1354, 0, (LPVOID)v1490);
                        v1353 = v1471;
                        *(_QWORD *)(v1471 + 8) = 0LL;
                      }
                      v1490 = *(_QWORD *)(v1353 + 24);
                      if ( v1490 )
                      {
                        v1355 = GetProcessHeap();
                        HeapFree(v1355, 0, (LPVOID)v1490);
                        v1353 = v1471;
                        *(_QWORD *)(v1471 + 24) = 0LL;
                      }
                      v1490 = *(_QWORD *)(v1353 + 40);
                      if ( v1490 )
                      {
                        v1356 = GetProcessHeap();
                        HeapFree(v1356, 0, (LPVOID)v1490);
                        *(_QWORD *)(v1471 + 40) = 0LL;
                      }
                      v1357 = GetProcessHeap();
                      HeapFree(v1357, 0, (LPVOID)v1471);
                      v1347 = v1562;
                      v1348 = v1488;
                      v1346 = lpMem;
                      v1339 = v1556;
LABEL_1670:
                      v1481 = v1348;
                      v1559 = (size_t)v1231;
                      v1557 = v1118;
                      v1558 = (SIZE_T)v1347;
                      v1555 = (SIZE_T)v1346;
                      LODWORD(v1469) = v1340;
                      v1358 = 0LL;
                      if ( v1340 < 0 )
                      {
                        v1490 = 0LL;
                        lpMem = v1346;
                        v1562 = v1347;
                        v1479 = (size_t)v1120;
                        v1468 = v1118;
                        v1560 = v1231;
                        v1488 = v1348;
                        if ( v1339 )
                        {
                          v1359 = v1556;
                          v1360 = (void *)*((_QWORD *)v1556 + 1);
                          if ( v1360 )
                          {
                            v1361 = GetProcessHeap();
                            HeapFree(v1361, 0, v1360);
                            v1359[1] = 0LL;
                          }
                          v1362 = (void *)v1359[3];
                          if ( v1362 )
                          {
                            v1363 = GetProcessHeap();
                            HeapFree(v1363, 0, v1362);
                            v1359[3] = 0LL;
                          }
                          v1364 = (void *)v1359[5];
                          if ( v1364 )
                          {
                            v1365 = GetProcessHeap();
                            HeapFree(v1365, 0, v1364);
                            v1359[5] = 0LL;
                          }
                          v1366 = GetProcessHeap();
                          HeapFree(v1366, 0, v1359);
                          v1358 = 0LL;
                          v1490 = 0LL;
                          lpMem = (LPVOID)v1555;
                          v1562 = (LPVOID)v1558;
                          v1479 = (size_t)v1120;
                          v1118 = v1557;
                          v1468 = v1557;
                          v1231 = (void *)v1559;
                          v1560 = (LPVOID)v1559;
                          v1340 = v1469;
                          v1488 = v1481;
                        }
                      }
                      else
                      {
                        v1358 = v1339;
                        v1490 = (SIZE_T)v1339;
                      }
                      v1172 = v1340 | 0x10000000;
                      if ( v1172 >= 0 )
                      {
                        if ( !v1358 || (v1481 = *((_QWORD *)v1358 + 1)) == 0 || !*v1358 )
                        {
                          v1172 = -805306355;
                          goto LABEL_1571;
                        }
                        v1367 = *v1358 - 8LL;
                        v1559 = v1367;
                        v1368 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1367);
                        v1486 = v1368;
                        if ( !v1368 )
                          goto LABEL_1708;
                        v1369 = 0;
                        LOBYTE(v1470) = 0;
                        v1557 = (DirectUI *)0x7F1137FAB69605ELL;
                        v1370 = v1481;
                        v1556 = (LPVOID)v1481;
                        v1476 = (SIZE_T)v1368;
                        v1558 = v1367 & 7;
                        v1371 = v1490;
                        if ( (v1367 & 7) != 0 )
                        {
                          LODWORD(v1469) = 0;
                          v1372 = (unsigned __int8 *)v1556;
                          v1373 = 0;
                          v1374 = 0;
                          v1375 = 0;
                          do
                          {
                            LODWORD(v1469) = *v1372++;
                            v1376 = v1497;
                            if ( (unsigned int)v1374 >= 4 )
                            {
                              LODWORD(v1469) = (_DWORD)v1469 << v1497;
                              v1375 |= v1469;
                            }
                            else
                            {
                              LODWORD(v1469) = (_DWORD)v1469 << (v1497 - 32);
                              v1373 |= v1469;
                              v1376 = v1497;
                            }
                            ++v1374;
                            v1497 = v1376 - 8;
                          }
                          while ( v1374 < (int)v1558 );
                          v1519 = v1375;
                          LODWORD(v1469) = v1373;
                          v1556 = v1372;
                          v1377 = v1373 ^ 0x92F65A5;
                          v1378 = v1375 ^ 0x699A899C;
                          LODWORD(v1472) = v1375 ^ 0x699A899C;
                          v1379 = v1373 ^ 0x92F65A5;
                          LODWORD(v1471) = 0;
                          v1479 = (size_t)v1120;
                          v1468 = v1118;
                          v1560 = v1231;
                          v4 = (const WCHAR *)v1514;
                          v20 = pcchLength;
                          v1368 = v1486;
                          v1380 = v1558;
                          v1381 = v1486;
                          v1382 = 0;
                          do
                          {
                            v1476 = (SIZE_T)(v1381 + 1);
                            if ( v1382 >= 4 )
                            {
                              v1378 = __ROL4__(v1378, 8);
                              v1383 = v1378;
                            }
                            else
                            {
                              v1379 = __ROL4__(v1379, 8);
                              v1383 = v1379;
                            }
                            *v1381 = v1383;
                            ++v1382;
                            v1381 = (_BYTE *)v1476;
                          }
                          while ( v1382 < (int)v1380 );
                          v1384 = v1476;
                          v1369 = v1470;
                          v1371 = v1490;
                          if ( v1380 > 4 )
                          {
                            LODWORD(v1472) = (unsigned int)v1472 >> (8 * (8 - v1380)) << (8 * (8 - v1380));
                            v1384 = v1476;
LABEL_1699:
                            v1370 = (SIZE_T)v1556;
                            goto LABEL_1700;
                          }
                          LODWORD(v1472) = 0;
                          if ( v1380 >= 4 )
                            goto LABEL_1699;
                          v1370 = (SIZE_T)v1556;
                          v1377 = v1377 >> (8 * (4 - v1380)) << (8 * (4 - v1380));
                          v1384 = v1476;
                        }
                        else
                        {
                          v1377 = 0;
                          LODWORD(v1469) = 0;
                          LODWORD(v1472) = 0;
                          v1384 = (SIZE_T)v1368;
                        }
LABEL_1700:
                        if ( v1559 >> 3 )
                        {
                          v1385 = HIDWORD(v1557);
                          v1386 = HIDWORD(v1557) ^ 0xAB69605E;
                          v1387 = WORD2(v1557);
                          LODWORD(v1471) = WORD2(v1557);
                          LODWORD(v1477) = WORD1(v1557);
                          LODWORD(v1478) = 24670;
                          v1388 = (_BYTE *)(v1384 + 7);
                          v1389 = (unsigned __int8 *)(v1370 + 2);
                          v1390 = v1472;
                          v1391 = v1469;
                          v1392 = v1559 >> 3;
                          do
                          {
                            v1393 = v1389[1] | ((*v1389 | ((*(v1389 - 1) | (*(v1389 - 2) << 8)) << 8)) << 8);
                            v1394 = v1389[5] | ((v1389[4] | ((v1389[3] | (v1389[2] << 8)) << 8)) << 8);
                            v1395 = v1393 ^ v1377;
                            v1389 += 8;
                            v1396 = v1386 ^ v1395 ^ v1394 ^ v1390;
                            v1397 = (v1387 * __ROL4__(v1396 + 1419157410, 5) + __ROL4__(v1396, 10)) ^ v1395;
                            v1398 = (v1477 * __ROR4__(v1397 + v1385, 9) - __ROL4__(v1397, 2)) ^ v1396;
                            v1399 = ((_DWORD)v1478 * (v1398 - v1387) - (v1398 >> 13)) ^ v1397;
                            v1400 = (__ROL4__(WORD1(v1557) ^ v1399, 6) * HIWORD(v1557) - __ROL4__(v1399, 2)) ^ v1398;
                            v1401 = (v1385 - (v1400 ^ 0xAB69605E)) ^ v1399;
                            v1402 = (WORD1(v1557) * (v1471 ^ v1401)) ^ __ROR4__(v1401, 6) ^ v1400;
                            v1403 = (__ROR4__(v1402 + v1385, 15) * (_DWORD)v1478 + __ROL4__(v1402, 2)) ^ v1401;
                            v1404 = (__ROR4__(v1403 + 1419157410, 14) * HIWORD(v1557) - __ROL4__(v1403, 8)) ^ v1402;
                            v1405 = (__ROR4__(v1404 ^ 0xAB69605E, 12) * v1471) ^ __ROR4__(v1404, 10) ^ v1403;
                            v1406 = (v1405 >> 10) ^ (WORD1(v1557) * (v1405 ^ HIWORD(v1557))) ^ v1404;
                            v1407 = (HIWORD(v1557) * ((_DWORD)v1478 + __ROR4__(~v1406, 5))) ^ v1405;
                            v1408 = (v1407 - HIWORD(v1557)) ^ 0xAB69605E ^ v1406;
                            v1409 = ((v1408 >> 2) + __ROL4__(HIWORD(v1557) ^ v1408, 2) * v1471) ^ v1407;
                            v1410 = (__ROR4__(v1409 - v1385, 6) * WORD1(v1557) + __ROL4__(v1409, 7)) ^ v1408;
                            v1411 = ((_DWORD)v1478 * (v1471 ^ v1410) + __ROR4__(v1410, 9)) ^ v1409;
                            v1412 = (__ROL4__(WORD1(v1557) ^ v1411, 5) * HIWORD(v1557) + __ROL4__(v1411, 7)) ^ v1410;
                            v1413 = v1385 ^ v1412 ^ 0xAB69605E ^ v1411;
                            v1414 = (v1471 * (__ROR4__(v1413, 3) - WORD1(v1557))) ^ v1412;
                            v1415 = (__ROR4__(v1414 - v1385, 1) * (_DWORD)v1478 - __ROR4__(v1414, 6)) ^ v1413;
                            v1416 = (__ROL4__(v1415 - 1419157410, 3) * HIWORD(v1557) + __ROL4__(v1415, 14)) ^ v1414;
                            v1417 = (__ROL4__(v1416 - 1419157410, 15) * v1471 - __ROR4__(v1416, 14)) ^ v1415;
                            v1418 = (v1417 >> 3) ^ (WORD1(v1557) * ((unsigned int)v1478 ^ v1417)) ^ v1416;
                            v1419 = v1391 ^ (__ROL4__(v1385 ^ v1418, 4) * (_DWORD)v1478) ^ __ROL4__(v1418, 2) ^ v1417;
                            v1420 = v1519 ^ v1418;
                            *(v1388 - 4) = v1419;
                            v1421 = __ROR4__(v1419, 8);
                            *v1388 = v1420;
                            v1422 = __ROR4__(v1420, 8);
                            *(v1388 - 5) = v1421;
                            v1423 = __ROR4__(v1421, 8);
                            *(v1388 - 1) = v1422;
                            v1424 = __ROR4__(v1422, 8);
                            *(v1388 - 6) = v1423;
                            v1425 = __ROR4__(v1423, 8);
                            *(v1388 - 2) = v1424;
                            v1426 = __ROR4__(v1424, 8);
                            *(v1388 - 7) = v1425;
                            *(v1388 - 3) = v1426;
                            v1377 = __ROR4__(v1425, 8);
                            v1390 = __ROR4__(v1426, 8);
                            v1391 = v1393;
                            v1519 = v1394;
                            v1388 += 8;
                            --v1392;
                            v1387 = v1471;
                          }
                          while ( v1392 );
                          v1369 = v1470;
                          v4 = (const WCHAR *)v1514;
                          v20 = pcchLength;
                          v1118 = v1468;
                          v1120 = (void *)v1479;
                          v1231 = v1560;
                          v1371 = v1490;
                          v1368 = v1486;
                        }
                        for ( m = 0LL; m < v1559; ++m )
                          v1369 ^= *((_BYTE *)v1368 + m);
                        v1479 = v1488;
                        v1468 = (DirectUI *)v1231;
                        v1476 = (SIZE_T)v1562;
                        v1428 = lpMem;
                        v1558 = (SIZE_T)lpMem;
                        v1490 = v1371;
                        if ( v1369 != *(_QWORD *)(v1559 + v1481) )
                        {
                          DirectUI::HFree(v1368, (void *)v1488);
LABEL_1708:
                          v1172 = -805306367;
                          v1486 = 0LL;
                          goto LABEL_1571;
                        }
                        LODWORD(v1469) = 0;
                        v1481 = (SIZE_T)v1368;
                        if ( (unsigned int)v1559 < 4 )
                        {
                          v1429 = -1073741762;
                          v1486 = v1368;
                          v1490 = v1371;
                          v1562 = (LPVOID)v1476;
LABEL_1751:
                          v1172 = v1429 | 0x10000000;
                          goto LABEL_1571;
                        }
                        LODWORD(pcchLength) = *(_DWORD *)v1368;
                        v1429 = RtlULongLongAdd((unsigned __int64)v1368, 4LL, &v1481);
                        v1486 = v1430;
                        v1490 = v1431;
                        lpMem = v1428;
                        v1562 = (LPVOID)v1476;
                        v1488 = v1479;
                        if ( v1429 < 0 )
                          goto LABEL_1751;
                        v1429 = RtlUIntAdd(0, 4, (unsigned int *)&v1469);
                        v1486 = v1433;
                        v1490 = v1432;
                        lpMem = v1428;
                        v1562 = v1434;
                        v1488 = v1479;
                        if ( v1429 < 0 )
                          goto LABEL_1751;
                        if ( (unsigned int)(v1559 - v1469) < 4 )
                          goto LABEL_1717;
                        LODWORD(v1472) = *(_DWORD *)v1481;
                        v1429 = RtlULongLongAdd(v1481, 4LL, &v1481);
                        v1486 = v1435;
                        v1490 = v1436;
                        lpMem = v1428;
                        v1562 = v1437;
                        v1488 = v1479;
                        if ( v1429 < 0 )
                          goto LABEL_1751;
                        v1429 = RtlUIntAdd(v1469, 4, (unsigned int *)&v1469);
                        v1486 = v1433;
                        v1490 = v1432;
                        lpMem = v1428;
                        v1562 = v1434;
                        v1488 = v1479;
                        if ( v1429 < 0 )
                          goto LABEL_1751;
                        if ( (int)v1559 - (int)v1469 < (unsigned int)v1472 )
                        {
LABEL_1717:
                          v1562 = v1434;
                        }
                        else
                        {
                          v1429 = RtlUIntAdd(v1469, v1472, (unsigned int *)&v1469);
                          v1486 = v1433;
                          v1490 = v1432;
                          lpMem = v1428;
                          v1562 = v1438;
                          v1231 = v1468;
                          v1488 = v1479;
                          if ( v1429 < 0 )
                            goto LABEL_1751;
                          v1555 = (unsigned int)v1472;
                          if ( (unsigned __int64)v1433 + (unsigned int)v1559 >= (unsigned int)v1472 + v1481
                            && (unsigned __int64)v1433
                             + (unsigned int)v1559
                             - (unsigned __int64)(unsigned int)v1472
                             - v1481 < 8 )
                          {
                            v1559 = 0LL;
                            v1429 = 0;
                            LODWORD(v1469) = 0;
                            v1486 = v1433;
                            v1490 = v1432;
                            lpMem = v1428;
                            v1562 = v1438;
                            v1231 = v1468;
                            v1560 = v1468;
                            v1488 = v1479;
                            if ( v1481 )
                            {
                              v1482 = v1481;
                              v1429 = RtlULongLongAdd(v1481, v1555, &v1487);
                              v1486 = v1440;
                              v1490 = v1439;
                              lpMem = v1428;
                              v1562 = (LPVOID)v1476;
                              v1560 = v1231;
                              v1488 = v1479;
                              if ( v1429 < 0 )
                              {
LABEL_1750:
                                v1231 = v1560;
                                goto LABEL_1751;
                              }
                              v1486 = v1440;
                              v1490 = v1439;
                              lpMem = v1428;
                              v1562 = (LPVOID)v1476;
                              v1560 = v1231;
                              v1488 = v1479;
                              if ( v1482 < v1487 )
                              {
                                v1486 = v1440;
                                v1441 = v1439;
                                v1490 = v1439;
                                v1442 = v1558;
                                lpMem = (LPVOID)v1558;
                                v1443 = (void *)v1476;
                                v1562 = (LPVOID)v1476;
                                v1560 = v1231;
                                v1488 = v1479;
                                v1444 = v1482;
                                while ( 1 )
                                {
                                  v1468 = (DirectUI *)v1231;
                                  v1476 = (SIZE_T)v1443;
                                  v1558 = v1442;
                                  v1493 = v1486;
                                  v1429 = RtlULongLongAdd(v1444, 4LL, &v1514);
                                  if ( v1429 < 0 )
                                    goto LABEL_1750;
                                  if ( v1514 > v1487 )
                                    goto LABEL_1737;
                                  v1429 = RtlUIntAdd(4u, *v1445, (unsigned int *)&v1471);
                                  if ( v1429 < 0 )
                                    goto LABEL_1751;
                                  v1429 = RtlULongLongAdd(v1482, (unsigned int)v1471, &v1477);
                                  v1486 = v1447;
                                  v1490 = v1441;
                                  v1442 = v1558;
                                  lpMem = (LPVOID)v1558;
                                  v1562 = v1443;
                                  v1560 = v1468;
                                  v1488 = v1446;
                                  if ( v1429 < 0 )
                                    goto LABEL_1750;
                                  v1444 = v1477;
                                  v1482 = v1477;
                                  v1448 = v1487;
                                  v1490 = v1441;
                                  v1562 = v1443;
                                  v1231 = v1468;
                                  v1488 = v1446;
                                  if ( v1477 > v1487 )
                                  {
                                    v1429 = -1073741811;
                                    v1486 = (DirectUI *)v1493;
                                    lpMem = (LPVOID)v1558;
                                    goto LABEL_1751;
                                  }
                                  LODWORD(v1469) = v1469 + 1;
                                  v1486 = (DirectUI *)v1493;
                                  lpMem = (LPVOID)v1558;
                                  v1560 = v1468;
                                  if ( v1477 >= v1487 )
                                  {
                                    v1486 = (DirectUI *)v1493;
                                    v1490 = v1441;
                                    lpMem = (LPVOID)v1558;
                                    v1562 = (LPVOID)v1476;
                                    v1560 = v1468;
                                    v1488 = v1446;
                                    goto LABEL_1739;
                                  }
                                }
                              }
                              v1444 = v1482;
                              v1448 = v1487;
LABEL_1739:
                              if ( v1444 != v1448 )
                              {
LABEL_1737:
                                v1429 = -1073741811;
                                goto LABEL_1751;
                              }
                            }
                            if ( (_DWORD)v1472 )
                            {
                              v1449 = GetProcessHeap();
                              v1450 = v1555;
                              v1451 = HeapAlloc(v1449, 8u, v1555);
                              v1559 = (size_t)v1451;
                              if ( !v1451 )
                              {
                                v1429 = -1073741801;
                                goto LABEL_1751;
                              }
                              v1429 = 0;
                            }
                            else
                            {
                              v1450 = v1555;
                              v1451 = (void *)v1559;
                            }
                            if ( v1481 )
                              memcpy_0(v1451, (const void *)v1481, v1450);
                            v1538[1] = (LPVOID)v1559;
                            LODWORD(v1538[0]) = v1469;
                            v1231 = v1560;
                            if ( (_DWORD)pcchLength != (_DWORD)v1469 )
                              v1429 = -1073741762;
                            goto LABEL_1751;
                          }
                          v1562 = v1438;
                          v1231 = v1468;
                        }
                        v1429 = -1073741762;
                        v1486 = v1433;
                        v1490 = v1432;
                        lpMem = v1428;
                        v1488 = v1479;
                        goto LABEL_1751;
                      }
LABEL_1571:
                      if ( !v1231 )
                        goto LABEL_1573;
                      goto LABEL_1572;
                    }
                    goto LABEL_1753;
                  }
LABEL_1752:
                  v1172 = -805306219;
                  v1562 = v1557;
                  v1317 = v1321;
                  goto LABEL_1647;
                }
              }
            }
          }
LABEL_1753:
          v1172 = -805306219;
          goto LABEL_1615;
        }
        v1476 = (SIZE_T)(v1234 + 2);
        *v1234 = v1559;
        v1244 = GetProcessHeap();
        v1245 = HeapAlloc(v1244, 8u, (unsigned int)v1559);
        if ( v1245 )
        {
          *(_QWORD *)v1476 = v1245;
          v1556 = v1234;
          memcpy_0(v1245, v1557, (unsigned int)v1559);
          v1479 = (size_t)v1231;
          v1234[4] = 160;
          v1246 = GetProcessHeap();
          v1247 = HeapAlloc(v1246, 8u, 0xA0uLL);
          if ( v1247 )
          {
            *((_QWORD *)v1234 + 3) = v1247;
            *v1247 = xmmword_180824A80[0];
            v1247[1] = xmmword_180824A80[1];
            v1247[2] = xmmword_180824A80[2];
            v1247[3] = xmmword_180824A80[3];
            v1247[4] = xmmword_180824A80[4];
            v1247[5] = xmmword_180824A80[5];
            v1247[6] = xmmword_180824A80[6];
            v1247[7] = xmmword_180824A80[7];
            v1247[8] = xmmword_180824A80[8];
            v1247[9] = xmmword_180824A80[9];
            v1234[8] = 8;
            v1248 = GetProcessHeap();
            v1249 = HeapAlloc(v1248, 8u, 8uLL);
            if ( v1249 )
            {
              *((_QWORD *)v1234 + 5) = v1249;
              v1236 = 0;
              v1255 = v1556;
              **((_QWORD **)v1556 + 5) = qword_180824A78;
              v1235 = v1255;
              v1481 = 0LL;
              goto LABEL_1503;
            }
            v1556 = v1234;
            v1231 = (void *)v1479;
          }
        }
        v1236 = -1073741801;
        v1250 = v1556;
        v1479 = *((_QWORD *)v1556 + 1);
        if ( v1479 )
        {
          v1251 = GetProcessHeap();
          HeapFree(v1251, 0, (LPVOID)v1479);
          v1250 = v1556;
          *((_QWORD *)v1556 + 1) = 0LL;
        }
        v1479 = v1250[3];
        if ( v1479 )
        {
          v1252 = GetProcessHeap();
          HeapFree(v1252, 0, (LPVOID)v1479);
          v1250 = v1556;
          *((_QWORD *)v1556 + 3) = 0LL;
        }
        v1479 = v1250[5];
        if ( v1479 )
        {
          v1253 = GetProcessHeap();
          HeapFree(v1253, 0, (LPVOID)v1479);
          *((_QWORD *)v1556 + 5) = 0LL;
        }
        v1254 = GetProcessHeap();
        HeapFree(v1254, 0, v1556);
        v1235 = (void *)v1481;
        goto LABEL_1503;
      }
    }
LABEL_1418:
    LODWORD(v1123) = 0;
LABEL_1419:
    v1537[0] = v1123;
    v1536 = v1123;
    v1131 = *(void **)&v1537[1];
    if ( *(_QWORD *)&v1537[1] )
    {
      v1132 = GetProcessHeap();
      HeapFree(v1132, 0, v1131);
      v1131 = 0LL;
      *(_QWORD *)&v1537[1] = 0LL;
    }
    HIDWORD(v1538[0]) = (_DWORD)v1131;
    LODWORD(v1538[0]) = (_DWORD)v1131;
    v1133 = v1538[1];
    if ( v1538[1] )
    {
      v1134 = GetProcessHeap();
      HeapFree(v1134, 0, v1133);
      v1538[1] = v1131;
    }
    if ( v1118 )
    {
      v1135 = GetProcessHeap();
      HeapFree(v1135, 0, v1118);
    }
    if ( v1120 )
    {
      v1136 = GetProcessHeap();
      HeapFree(v1136, 0, v1120);
    }
  }
  v1479 = 0LL;
  v1522[0] = v1474;
  v1137 = (int)Src;
  LODWORD(v18) = v1500;
LABEL_1766:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1479);
  if ( v20 >= 0 && v1137 == 4 )
    v1455 = *(_DWORD *)v1522[0];
  else
    v1455 = v1501;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1522);
  v1456 = v1499;
  if ( (v1499 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1457 = v1520;
    if ( (_DWORD)v18 )
      *((_BYTE *)v1520 + 40) = 1;
    if ( v1455 )
      *((_BYTE *)v1457 + 41) = 1;
  }
  v1458 = v1520;
  if ( (v1456 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1520 + 161) + 660LL) = 1;
  *((_BYTE *)v1458 + 42) = 0;
  if ( *((_BYTE *)v1458 + 40) || *((_BYTE *)v1458 + 41) || *(_DWORD *)(*((_QWORD *)v1458 + 161) + 660LL) )
    *((_BYTE *)v1458 + 42) = 1;
  if ( *((_DWORD *)v1458 + 331) && v1568 && (int)EdpCheckAccess(v1568, 0LL, &v1564) >= 0 && v1564 == 2 )
  {
    *((_BYTE *)v1458 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1458 + 161) + 660LL) = 0;
  }
  if ( v1516 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1570, 128);
    StringCchPrintfW(Buffer, 384LL, v1570, v1571);
  }
  SetDlgItemTextW(*((HWND *)v1458 + 2), 13059, Buffer);
  if ( v1517 )
  {
    LoadStringW(g_hinst, 0x2202u, v1570, 128);
    v1459 = (char *)&pszStart;
    v1460 = &pszStart;
    if ( v4 )
      v1460 = v4;
    StringCchPrintfW(Buffer, 384LL, v1570, v1460);
    if ( v4 )
      v1459 = (char *)v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1458 + 3,
      v1459,
      v1461,
      v1462);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1458 + 2));
  if ( *((_DWORD *)v1458 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1458 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1458 + 2), 13075, *((_DWORD *)v1458 + 333));
  if ( *((_DWORD *)v1458 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1458 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1458 + 2), 13076, *((_DWORD *)v1458 + 334));
  if ( (v1518 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1458 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1464 = (HWND)*((_QWORD *)v1458 + 2);
  if ( *((_BYTE *)v1458 + 42) )
  {
    v1465 = GetDlgItem(v1464, 13077);
    DestroyWindow(v1465);
  }
  else
  {
    v1466 = GetDlgItem(v1464, 13154);
    DestroyWindow(v1466);
    if ( *((_DWORD *)v1458 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1458 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1458 + 2), 13077, *((_DWORD *)v1458 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1458, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v1568);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v1566);
  return 1LL;
}
