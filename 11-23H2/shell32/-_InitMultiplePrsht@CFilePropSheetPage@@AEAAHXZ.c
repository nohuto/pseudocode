/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180469C54
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180467B9C (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479534 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18008BA70 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     HIDA_ILClone @ 0x180325F00 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180328770 (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180459B10 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x180479CC8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18047A648 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18047B380 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x18047BA00 (SetDlgItemTextWithToolTip.c)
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
  void *v14; // rcx
  unsigned int v15; // ebx
  void *v16; // r13
  HLOCAL v17; // r14
  int v18; // r12d
  int LastError; // r15d
  void *v20; // r14
  HANDLE ProcessHeap; // rax
  _OWORD *v22; // rax
  HANDLE v23; // rax
  _QWORD *v24; // r10
  void *v25; // r10
  int v26; // eax
  unsigned int v27; // r9d
  void *v28; // r10
  int v29; // eax
  unsigned int v30; // r9d
  int v31; // eax
  unsigned int v32; // r9d
  int v33; // eax
  size_t v34; // rdx
  int v35; // eax
  unsigned int v36; // r9d
  int v37; // eax
  unsigned int v38; // r9d
  int v39; // eax
  unsigned int v40; // r14d
  HANDLE v41; // rax
  LPVOID v42; // rax
  unsigned int v43; // r10d
  int v44; // eax
  unsigned int v45; // r10d
  int *v46; // rcx
  SIZE_T v47; // r9
  unsigned int v48; // r10d
  int v49; // r11d
  unsigned int v50; // r11d
  unsigned int v51; // r10d
  int *v52; // rax
  SIZE_T v53; // r9
  unsigned int v54; // r10d
  unsigned int v55; // r11d
  size_t v56; // rdx
  unsigned int v57; // r10d
  int *v58; // r11
  unsigned __int64 v59; // r11
  SIZE_T v60; // r9
  unsigned int v61; // r10d
  _DWORD *v62; // r11
  unsigned int v63; // r10d
  int *v64; // r9
  unsigned __int64 v65; // r9
  _DWORD *v66; // r9
  __int64 v67; // r11
  unsigned int v68; // r10d
  int *v69; // r11
  unsigned __int64 v70; // r11
  SIZE_T v71; // r9
  unsigned int v72; // r10d
  _DWORD *v73; // r11
  unsigned int v74; // r11d
  int *v75; // r11
  unsigned __int64 v76; // r11
  SIZE_T v77; // r9
  unsigned int v78; // r10d
  _DWORD *v79; // r11
  int v80; // eax
  unsigned int v81; // ecx
  unsigned int v82; // r9d
  unsigned int v83; // r11d
  unsigned int v84; // r11d
  unsigned int v85; // r11d
  unsigned int v86; // r11d
  int v87; // r9d
  unsigned int v88; // r10d
  int v89; // r15d
  unsigned int v90; // edx
  unsigned int v91; // r14d
  HANDLE v92; // rax
  _DWORD *v93; // r9
  void *v94; // r9
  SIZE_T v95; // rcx
  char *v96; // r9
  SIZE_T v97; // r10
  HANDLE v98; // rax
  DirectUI *v99; // r15
  void *v100; // r9
  unsigned __int8 v101; // al
  unsigned int v102; // r10d
  unsigned __int64 v103; // rcx
  char *v104; // rdx
  int v105; // r11d
  int v106; // r9d
  int v107; // r11d
  char v108; // si
  DirectUI *v109; // rdi
  unsigned int v110; // r12d
  unsigned int v111; // r11d
  unsigned int v112; // ecx
  unsigned int v113; // ebx
  _BYTE *v114; // rdx
  int v115; // r8d
  char v116; // r15
  unsigned int v117; // r8d
  _BYTE *v118; // r13
  unsigned __int8 *v119; // rdx
  DirectUI *v120; // rdi
  unsigned int v121; // esi
  int v122; // r15d
  int v123; // r12d
  int v124; // r14d
  int v125; // r9d
  int v126; // r8d
  int v127; // r11d
  int v128; // r10d
  int v129; // r11d
  int v130; // r10d
  int v131; // r11d
  unsigned int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  int v135; // r11d
  int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  unsigned int v139; // r11d
  unsigned int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  unsigned int v149; // r11d
  int v150; // r10d
  int v151; // ecx
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  HANDLE v160; // rax
  _DWORD *v161; // rax
  int v162; // r15d
  void *v163; // r15
  HANDLE v164; // rax
  LPVOID v165; // rax
  DirectUI *v166; // rax
  void **v167; // rcx
  SIZE_T v168; // r15
  HANDLE v169; // rax
  LPVOID v170; // rax
  _OWORD *v171; // rcx
  HANDLE v172; // rax
  LPVOID v173; // rax
  SIZE_T v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  void *v179; // rdx
  HANDLE v180; // rax
  LPVOID v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  _DWORD *v186; // r11
  int v187; // eax
  void *v188; // r9
  DirectUI *v189; // r10
  int v190; // ecx
  int v191; // r15d
  unsigned int v192; // r14d
  HANDLE v193; // rax
  _DWORD *v194; // rax
  HANDLE v195; // rax
  _QWORD *v196; // rax
  HANDLE v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  SIZE_T v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  unsigned int v209; // eax
  HANDLE v210; // rax
  void *v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // r13
  void *v216; // r14
  HANDLE v217; // rax
  _OWORD *v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // r9
  int v221; // eax
  void *v222; // r9
  int v223; // r11d
  int v224; // r11d
  int v225; // r11d
  unsigned int v226; // r14d
  HANDLE v227; // rax
  void *v228; // rax
  const void **v229; // r9
  void *v230; // rcx
  SIZE_T v231; // rcx
  void *v232; // r9
  SIZE_T v233; // r11
  SIZE_T v234; // r10
  unsigned int *v235; // r14
  SIZE_T v236; // rcx
  void *v237; // r9
  SIZE_T v238; // r11
  SIZE_T v239; // r10
  unsigned int *v240; // r14
  int v241; // eax
  HANDLE v242; // rax
  int v243; // eax
  SIZE_T v244; // r9
  void *v245; // r11
  unsigned int v246; // eax
  SIZE_T v247; // r9
  void *v248; // r11
  DirectUI *v249; // rax
  DirectUI *v250; // rcx
  int v251; // ecx
  void *v252; // r9
  SIZE_T v253; // r11
  unsigned int v254; // r15d
  HANDLE v255; // rax
  LPVOID v256; // rax
  size_t v257; // rdx
  DirectUI *v258; // rax
  bool v259; // sf
  unsigned int v260; // r8d
  FARPROC ProcAddress; // rax
  int v262; // eax
  DirectUI *v263; // r11
  LPVOID v264; // rcx
  void *v265; // rdx
  LPVOID v266; // r9
  SIZE_T v267; // r15
  DirectUI *v268; // rcx
  unsigned int v269; // r15d
  SIZE_T v270; // r15
  unsigned int v271; // eax
  unsigned int v272; // eax
  unsigned int v273; // r15d
  unsigned int v274; // r15d
  size_t v275; // rax
  HANDLE v276; // rax
  SIZE_T v277; // r9
  int v278; // r15d
  HANDLE v279; // rax
  LPVOID v280; // rcx
  SIZE_T v281; // rax
  void *v282; // r10
  HANDLE v283; // rax
  LPVOID v284; // rcx
  SIZE_T v285; // rax
  void *v286; // r8
  void *v287; // rdx
  DirectUI *v288; // rax
  DirectUI *v289; // rcx
  size_t v290; // rax
  unsigned int v291; // r15d
  HANDLE v292; // rax
  LPVOID v293; // rcx
  SIZE_T v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  SIZE_T v299; // r11
  SIZE_T v300; // rax
  unsigned int *v301; // r9
  _QWORD *v302; // r14
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  HANDLE v309; // rax
  __int64 v310; // r15
  DirectUI *v311; // rcx
  unsigned __int8 v312; // al
  size_t v313; // r8
  DirectUI *v314; // r9
  char v315; // al
  unsigned __int8 *v316; // rdi
  int v317; // esi
  int v318; // r12d
  int v319; // ecx
  int v320; // ebx
  unsigned int v321; // edx
  _BYTE *v322; // r8
  int v323; // r9d
  DirectUI *v324; // r11
  char v325; // r10
  unsigned int v326; // r15d
  unsigned int v327; // r11d
  void *v328; // rcx
  int v329; // r12d
  _BYTE *v330; // r14
  unsigned __int8 *v331; // r13
  int v332; // ebx
  int v333; // esi
  unsigned __int64 v334; // rax
  int v335; // r10d
  int v336; // r9d
  int v337; // r11d
  unsigned int v338; // r15d
  int v339; // r11d
  unsigned int v340; // r15d
  int v341; // r11d
  int v342; // r15d
  unsigned int v343; // r11d
  int v344; // r15d
  int v345; // r11d
  int v346; // r15d
  unsigned int v347; // r11d
  int v348; // r15d
  int v349; // r11d
  unsigned int v350; // r15d
  int v351; // r11d
  int v352; // r15d
  int v353; // r11d
  int v354; // r15d
  unsigned int v355; // r11d
  int v356; // r15d
  int v357; // r11d
  int v358; // r15d
  unsigned int v359; // r11d
  int v360; // r15d
  int v361; // r11d
  int v362; // r15d
  int v363; // r11d
  int v364; // r15d
  int v365; // r11d
  int v366; // r15d
  int v367; // r11d
  int v368; // r15d
  unsigned __int64 v369; // rdx
  DirectUI *v370; // r9
  int v371; // r15d
  DirectUI *v372; // r9
  SIZE_T v373; // r11
  size_t v374; // r10
  SIZE_T v375; // r11
  DirectUI *v376; // r9
  SIZE_T v377; // r11
  SIZE_T v378; // r11
  SIZE_T v379; // r11
  DirectUI *v380; // r9
  SIZE_T v381; // r10
  SIZE_T v382; // r11
  SIZE_T v383; // rcx
  void *v384; // rdx
  SIZE_T v385; // r11
  size_t v386; // r9
  void *v387; // rax
  int *v388; // r9
  unsigned __int64 v389; // r9
  SIZE_T v390; // r11
  SIZE_T v391; // r8
  unsigned int v392; // edx
  HANDLE v393; // rax
  void *v394; // rcx
  int v395; // r9d
  __int64 v396; // r11
  int *v397; // rax
  LPVOID v398; // rcx
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r9d
  __int64 v402; // r11
  size_t *v403; // rax
  void *v404; // rcx
  unsigned int v405; // r10d
  int v406; // r9d
  int v407; // r9d
  __int64 v408; // r11
  _DWORD *v409; // rax
  void *v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r9d
  __int64 v414; // r11
  void *v415; // rax
  DirectUI *v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  int v420; // r11d
  DirectUI *v421; // rax
  DirectUI *v422; // rcx
  int v423; // r11d
  int v424; // r11d
  DirectUI *v425; // rax
  int v426; // r9d
  int v427; // r10d
  unsigned int v428; // eax
  int *v429; // rcx
  unsigned int v430; // r11d
  unsigned int v431; // r9d
  unsigned int v432; // r10d
  int *v433; // r11
  unsigned __int64 v434; // r11
  unsigned int v435; // r10d
  unsigned int v436; // r9d
  unsigned int *v437; // r11
  unsigned int v438; // r9d
  int *v439; // r10
  unsigned __int64 v440; // r10
  unsigned int v441; // r9d
  _DWORD *v442; // r10
  unsigned int v443; // ecx
  unsigned int v444; // r9d
  unsigned int v445; // r9d
  int v446; // r14d
  unsigned int v447; // edx
  unsigned int v448; // r14d
  HANDLE v449; // rax
  DirectUI *v450; // r9
  SIZE_T v451; // r9
  LPVOID v452; // rcx
  SIZE_T v453; // r9
  size_t v454; // r11
  HANDLE v455; // rax
  int v456; // r14d
  DirectUI *v457; // r14
  void *v458; // r8
  unsigned __int8 v459; // al
  unsigned int v460; // r10d
  unsigned __int64 v461; // rcx
  DirectUI *v462; // r9
  int v463; // r11d
  unsigned int v464; // r8d
  int v465; // r11d
  char v466; // bl
  unsigned int v467; // r12d
  unsigned int v468; // r11d
  unsigned int v469; // ecx
  unsigned int v470; // edi
  int v471; // esi
  _BYTE *v472; // rdx
  char v473; // r14
  _BYTE *v474; // r13
  unsigned __int8 *v475; // rdx
  SIZE_T v476; // rdi
  unsigned int v477; // esi
  int v478; // r14d
  int v479; // r12d
  int v480; // r15d
  int v481; // r9d
  int v482; // r8d
  int v483; // r11d
  int v484; // r10d
  int v485; // r11d
  int v486; // r10d
  int v487; // r11d
  unsigned int v488; // r10d
  int v489; // r11d
  int v490; // r10d
  int v491; // r11d
  int v492; // r10d
  int v493; // r11d
  int v494; // r10d
  unsigned int v495; // r11d
  unsigned int v496; // r10d
  int v497; // r11d
  int v498; // r10d
  int v499; // r11d
  unsigned int v500; // r10d
  int v501; // r11d
  int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  unsigned int v505; // r11d
  int v506; // r10d
  int v507; // ecx
  int v508; // r10d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  int v515; // r11d
  HANDLE v516; // rax
  _DWORD *v517; // rax
  int v518; // r14d
  DirectUI *v519; // r14
  HANDLE v520; // rax
  LPVOID v521; // rax
  DirectUI *v522; // rax
  void **v523; // rcx
  SIZE_T v524; // r14
  HANDLE v525; // rax
  LPVOID v526; // rax
  _OWORD *v527; // rcx
  HANDLE v528; // rax
  LPVOID v529; // rax
  SIZE_T v530; // rax
  HANDLE v531; // rax
  HANDLE v532; // rax
  HANDLE v533; // rax
  HANDLE v534; // rax
  void *v535; // rdx
  HANDLE v536; // rax
  DirectUI *v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  _DWORD *v542; // r11
  SIZE_T v543; // r9
  void *v544; // r10
  int v545; // ecx
  int v546; // r14d
  unsigned int v547; // r14d
  HANDLE v548; // rax
  _DWORD *v549; // rax
  HANDLE v550; // rax
  LPVOID v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  LPVOID v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  int v564; // eax
  size_t v565; // rcx
  int v566; // r11d
  void *v567; // r10
  int *v568; // rax
  unsigned int v569; // r9d
  int v570; // r11d
  const void **v571; // r9
  SIZE_T v572; // rcx
  SIZE_T v573; // rcx
  SIZE_T v574; // r9
  DirectUI *v575; // r10
  unsigned int *v576; // r14
  SIZE_T v577; // rcx
  SIZE_T v578; // r9
  DirectUI *v579; // r10
  unsigned int *v580; // r14
  void *v581; // rcx
  HANDLE v582; // rax
  int v583; // eax
  size_t v584; // r9
  void *v585; // r11
  unsigned int v586; // eax
  size_t v587; // r9
  void *v588; // r11
  _DWORD *v589; // rax
  _DWORD *v590; // rcx
  int v591; // ecx
  size_t v592; // r9
  DirectUI *v593; // r11
  unsigned int v594; // r14d
  HANDLE v595; // rax
  LPVOID v596; // rax
  size_t v597; // rdx
  void *v598; // rax
  signed int v599; // eax
  unsigned int v600; // r8d
  DirectUI *v601; // rdx
  void *v602; // rcx
  FARPROC v603; // rax
  int v604; // eax
  DirectUI *v605; // r11
  SIZE_T v606; // rcx
  DirectUI *v607; // r9
  SIZE_T v608; // r14
  DirectUI *v609; // r11
  unsigned int v610; // r14d
  SIZE_T v611; // r14
  unsigned int v612; // eax
  unsigned int v613; // eax
  unsigned int v614; // r14d
  unsigned int v615; // r14d
  HANDLE v616; // rax
  SIZE_T v617; // r9
  int v618; // r14d
  HANDLE v619; // rax
  void *v620; // rcx
  SIZE_T v621; // r10
  HANDLE v622; // rax
  void *v623; // rcx
  SIZE_T v624; // r8
  void *v625; // rdx
  DirectUI *v626; // rax
  DirectUI *v627; // rcx
  unsigned __int64 v628; // rax
  unsigned int v629; // r14d
  HANDLE v630; // rax
  void *v631; // rcx
  SIZE_T v632; // rax
  HANDLE v633; // rax
  HANDLE v634; // rax
  HANDLE v635; // rax
  HANDLE v636; // rax
  unsigned int *v637; // r11
  unsigned int *v638; // r9
  _QWORD *v639; // r14
  void *v640; // r13
  HANDLE v641; // rax
  void *v642; // r13
  HANDLE v643; // rax
  void *v644; // r13
  HANDLE v645; // rax
  HANDLE v646; // rax
  SIZE_T v647; // r14
  char *v648; // rcx
  unsigned __int8 v649; // al
  DirectUI *v650; // r8
  char *v651; // r9
  char v652; // al
  DirectUI *v653; // rbx
  int v654; // esi
  int v655; // r12d
  int v656; // r15d
  int v657; // ecx
  int v658; // edi
  unsigned int v659; // edx
  _BYTE *v660; // r8
  int v661; // r9d
  char *v662; // r11
  char v663; // r10
  unsigned int v664; // r14d
  unsigned int v665; // r11d
  SIZE_T v666; // rcx
  unsigned int v667; // r15d
  _BYTE *v668; // r13
  unsigned __int8 *v669; // rdx
  int v670; // ebx
  int v671; // esi
  DirectUI *v672; // rax
  int v673; // r12d
  int v674; // r10d
  int v675; // r9d
  int v676; // r11d
  int v677; // r14d
  int v678; // r11d
  unsigned int v679; // r14d
  int v680; // r11d
  int v681; // r14d
  unsigned int v682; // r11d
  int v683; // r14d
  int v684; // r11d
  int v685; // r14d
  unsigned int v686; // r11d
  int v687; // r14d
  int v688; // r11d
  unsigned int v689; // r14d
  int v690; // r11d
  int v691; // r14d
  int v692; // r11d
  int v693; // r14d
  int v694; // r11d
  int v695; // r14d
  int v696; // r11d
  int v697; // r14d
  unsigned int v698; // r11d
  int v699; // r14d
  int v700; // r11d
  int v701; // r14d
  int v702; // r11d
  int v703; // r14d
  int v704; // r11d
  int v705; // r14d
  int v706; // r11d
  int v707; // r14d
  unsigned __int64 j; // rdx
  SIZE_T v709; // r9
  int v710; // r14d
  SIZE_T v711; // r9
  void *v712; // r11
  size_t v713; // r10
  void *v714; // r11
  SIZE_T v715; // r9
  void *v716; // r11
  void *v717; // r11
  void *v718; // r11
  SIZE_T v719; // r9
  size_t v720; // r10
  void *v721; // r11
  SIZE_T v722; // rdx
  SIZE_T v723; // rcx
  SIZE_T v724; // r11
  void *v725; // r9
  void *v726; // rax
  int *v727; // r9
  unsigned __int64 v728; // r9
  SIZE_T v729; // r11
  SIZE_T v730; // r8
  unsigned int v731; // edx
  HANDLE v732; // rax
  void *v733; // rcx
  HANDLE v734; // rax
  HANDLE v735; // rax
  HANDLE v736; // rax
  HANDLE v737; // rax
  int v738; // r14d
  void *v739; // r15
  HLOCAL v740; // r14
  DirectUI *v741; // r13
  HANDLE v742; // rax
  _OWORD *v743; // rax
  HANDLE v744; // rax
  _QWORD *v745; // rax
  DirectUI *v746; // r10
  int v747; // eax
  unsigned int v748; // r9d
  DirectUI *v749; // r10
  int v750; // eax
  unsigned int v751; // r9d
  int v752; // eax
  unsigned int v753; // r9d
  int v754; // eax
  size_t v755; // rdx
  int v756; // eax
  int v757; // eax
  unsigned int v758; // r9d
  int v759; // eax
  unsigned int v760; // r14d
  HANDLE v761; // rax
  void *v762; // rax
  void *v763; // r14
  int v764; // r11d
  unsigned int v765; // r10d
  unsigned int v766; // r11d
  __int64 v767; // r11
  unsigned int v768; // r10d
  unsigned int v769; // r10d
  int *v770; // rax
  int v771; // r9d
  unsigned int v772; // r10d
  unsigned int v773; // r11d
  size_t v774; // r8
  __int64 v775; // r11
  unsigned int v776; // r10d
  unsigned int v777; // r10d
  int *v778; // r11
  unsigned __int64 v779; // r11
  unsigned int v780; // r10d
  unsigned int v781; // r9d
  unsigned int *v782; // r11
  size_t v783; // rdx
  unsigned int v784; // r10d
  int *v785; // r9
  unsigned __int64 v786; // r9
  unsigned int v787; // r10d
  _DWORD *v788; // r9
  unsigned int v789; // r10d
  __int64 v790; // r11
  int *v791; // r9
  unsigned __int64 v792; // r9
  _DWORD *v793; // r9
  __int64 v794; // r11
  __int64 v795; // r11
  unsigned int v796; // r10d
  unsigned int v797; // r10d
  int *v798; // r9
  unsigned __int64 v799; // r9
  unsigned int v800; // r10d
  _DWORD *v801; // r9
  unsigned int v802; // r10d
  int *v803; // r9
  unsigned __int64 v804; // r9
  unsigned int v805; // r10d
  unsigned int *v806; // r9
  unsigned int v807; // ecx
  unsigned int v808; // r9d
  unsigned int v809; // r10d
  unsigned int v810; // r10d
  unsigned int v811; // r10d
  unsigned int v812; // r10d
  int v813; // r9d
  unsigned int v814; // r10d
  int v815; // r12d
  unsigned int v816; // ecx
  unsigned int v817; // r14d
  HANDLE v818; // rax
  _DWORD *v819; // rax
  SIZE_T v820; // r9
  SIZE_T v821; // rcx
  SIZE_T v822; // r9
  size_t v823; // r10
  HANDLE v824; // rax
  unsigned __int8 *v825; // r12
  LPVOID v826; // r8
  unsigned __int8 v827; // al
  unsigned __int64 v828; // rcx
  unsigned __int8 *v829; // r10
  unsigned int v830; // r11d
  int v831; // r8d
  unsigned int v832; // r9d
  int v833; // r8d
  char v834; // bl
  unsigned int v835; // eax
  unsigned int v836; // r8d
  unsigned int v837; // ecx
  unsigned int v838; // edi
  int v839; // esi
  _BYTE *v840; // rdx
  char v841; // r12
  _BYTE *v842; // r13
  unsigned __int8 *v843; // r15
  unsigned __int64 v844; // rdi
  int v845; // esi
  int v846; // eax
  int v847; // r14d
  int v848; // r10d
  int v849; // r9d
  int v850; // r11d
  int v851; // r11d
  int v852; // r8d
  unsigned int v853; // r11d
  int v854; // r8d
  int v855; // r11d
  int v856; // r8d
  int v857; // r11d
  int v858; // r11d
  unsigned int v859; // r8d
  unsigned int v860; // r11d
  int v861; // r11d
  int v862; // r11d
  int v863; // r11d
  int v864; // r11d
  unsigned int v865; // r8d
  int v866; // r11d
  unsigned int v867; // ecx
  int v868; // r11d
  int v869; // r8d
  int v870; // r11d
  int v871; // r8d
  int v872; // r11d
  int v873; // r8d
  int v874; // r11d
  int v875; // r8d
  HANDLE v876; // rax
  _DWORD *v877; // rax
  int v878; // r12d
  HANDLE v879; // rax
  LPVOID v880; // rax
  DirectUI *v881; // rax
  void **v882; // rcx
  SIZE_T v883; // r12
  HANDLE v884; // rax
  LPVOID v885; // rax
  _OWORD *v886; // rcx
  HANDLE v887; // rax
  LPVOID v888; // rax
  SIZE_T v889; // rax
  HANDLE v890; // rax
  HANDLE v891; // rax
  HANDLE v892; // rax
  HANDLE v893; // rax
  SIZE_T v894; // rdx
  HANDLE v895; // rax
  LPVOID v896; // rax
  HANDLE v897; // rax
  HANDLE v898; // rax
  HANDLE v899; // rax
  HANDLE v900; // rax
  int *v901; // r10
  int v902; // eax
  DirectUI *v903; // r9
  int v904; // ecx
  int v905; // r12d
  int v906; // r11d
  unsigned int v907; // r14d
  HANDLE v908; // rax
  _DWORD *v909; // rax
  HANDLE v910; // rax
  SIZE_T v911; // rax
  HANDLE v912; // rax
  HANDLE v913; // rax
  HANDLE v914; // rax
  HANDLE v915; // rax
  HANDLE v916; // rax
  HANDLE v917; // rax
  size_t v918; // rax
  HANDLE v919; // rax
  HANDLE v920; // rax
  HANDLE v921; // rax
  HANDLE v922; // rax
  HANDLE v923; // rax
  const void **v924; // r9
  SIZE_T v925; // rcx
  void *v926; // rcx
  SIZE_T v927; // r9
  void *v928; // r10
  unsigned int *v929; // r14
  void *v930; // rcx
  SIZE_T v931; // r9
  size_t v932; // r11
  void *v933; // r10
  unsigned int *v934; // r14
  int v935; // eax
  HANDLE v936; // rax
  int v937; // eax
  int v938; // ecx
  SIZE_T v939; // r10
  DirectUI *v940; // r11
  unsigned int v941; // eax
  SIZE_T v942; // r10
  DirectUI *v943; // r11
  DirectUI *v944; // rcx
  DirectUI *v945; // rcx
  int v946; // ecx
  SIZE_T v947; // r10
  DirectUI *v948; // r11
  unsigned int v949; // r12d
  HANDLE v950; // rax
  LPVOID v951; // rax
  SIZE_T v952; // rcx
  DirectUI *v953; // rax
  signed int v954; // eax
  unsigned int v955; // edx
  DirectUI *v956; // r11
  FARPROC v957; // rax
  int v958; // eax
  DirectUI *v959; // r8
  DirectUI *v960; // rax
  LPVOID v961; // r10
  void *v962; // r11
  DirectUI *v963; // rcx
  SIZE_T v964; // r12
  SIZE_T v965; // r8
  unsigned int v966; // eax
  unsigned int v967; // r8d
  unsigned int v968; // r8d
  SIZE_T v969; // rax
  HANDLE v970; // rax
  SIZE_T v971; // r8
  int v972; // r12d
  HANDLE v973; // rax
  void *v974; // rcx
  SIZE_T v975; // r9
  HANDLE v976; // rax
  void *v977; // rcx
  void *v978; // rdx
  SIZE_T v979; // rcx
  DirectUI *v980; // rax
  size_t v981; // rax
  unsigned int v982; // r12d
  HANDLE v983; // rax
  void *v984; // rcx
  SIZE_T v985; // rax
  HANDLE v986; // rax
  HANDLE v987; // rax
  HANDLE v988; // rax
  HANDLE v989; // rax
  unsigned int *v990; // r10
  _QWORD *v991; // r14
  void *v992; // r15
  HANDLE v993; // rax
  void *v994; // r15
  HANDLE v995; // rax
  void *v996; // r15
  HANDLE v997; // rax
  HANDLE v998; // rax
  SIZE_T v999; // r12
  DirectUI *v1000; // rcx
  unsigned __int8 v1001; // al
  SIZE_T v1002; // r8
  unsigned __int8 *v1003; // rbx
  int v1004; // esi
  int v1005; // eax
  int v1006; // ecx
  unsigned int v1007; // r12d
  int v1008; // ecx
  int v1009; // edi
  unsigned int v1010; // edx
  DirectUI *v1011; // r8
  int v1012; // r9d
  SIZE_T v1013; // r11
  char v1014; // r10
  unsigned int v1015; // r11d
  int v1016; // r14d
  _BYTE *v1017; // r15
  unsigned __int8 *v1018; // rdx
  int v1019; // ebx
  int v1020; // esi
  SIZE_T v1021; // rax
  unsigned int v1022; // r13d
  int v1023; // r10d
  int v1024; // r9d
  int v1025; // r12d
  unsigned int v1026; // r11d
  int v1027; // r12d
  unsigned int v1028; // r11d
  int v1029; // r12d
  int v1030; // r11d
  unsigned int v1031; // r12d
  int v1032; // r11d
  int v1033; // r12d
  int v1034; // r11d
  unsigned int v1035; // r12d
  int v1036; // r11d
  int v1037; // r12d
  unsigned int v1038; // r11d
  int v1039; // r12d
  int v1040; // r11d
  int v1041; // r12d
  int v1042; // r11d
  int v1043; // r12d
  int v1044; // r11d
  int v1045; // r12d
  int v1046; // r11d
  unsigned int v1047; // r12d
  unsigned int v1048; // r11d
  int v1049; // r12d
  int v1050; // r11d
  int v1051; // r12d
  int v1052; // r11d
  int v1053; // r12d
  int v1054; // r11d
  int v1055; // r12d
  int v1056; // r11d
  SIZE_T v1057; // rcx
  DirectUI *k; // r11
  DirectUI *v1059; // rax
  int v1060; // r12d
  DirectUI *v1061; // r11
  size_t v1062; // r10
  SIZE_T v1063; // r9
  size_t v1064; // r10
  DirectUI *v1065; // r11
  size_t v1066; // r10
  size_t v1067; // r10
  DirectUI *v1068; // r11
  SIZE_T v1069; // rcx
  SIZE_T v1070; // rax
  SIZE_T v1071; // r10
  int *v1072; // r10
  unsigned __int64 v1073; // r10
  DirectUI *v1074; // r11
  void *v1075; // rdx
  LPVOID v1076; // r8
  unsigned int v1077; // edx
  HANDLE v1078; // rax
  void *v1079; // rcx
  int v1080; // r9d
  int v1081; // r10d
  DirectUI *v1082; // rax
  DirectUI *v1083; // rcx
  unsigned int v1084; // r10d
  int v1085; // r9d
  int v1086; // r9d
  DirectUI **v1087; // rax
  LPVOID v1088; // rcx
  unsigned int v1089; // r10d
  int v1090; // r9d
  int v1091; // r9d
  int v1092; // r10d
  _DWORD *v1093; // rax
  LPVOID v1094; // rcx
  unsigned int v1095; // r10d
  int v1096; // r9d
  int v1097; // r9d
  void *v1098; // rax
  LPVOID v1099; // rcx
  unsigned int v1100; // r10d
  int v1101; // r9d
  int v1102; // r9d
  __int64 v1103; // r10
  _DWORD *v1104; // rax
  _DWORD *v1105; // rcx
  int v1106; // r11d
  int v1107; // eax
  unsigned int v1108; // r10d
  int v1109; // r11d
  _DWORD *v1110; // rax
  void *v1111; // r14
  HANDLE v1112; // rax
  void *v1113; // r14
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  DirectUI *v1116; // r15
  HANDLE v1117; // rax
  void *v1118; // r13
  HANDLE v1119; // rax
  DirectUI *v1120; // rax
  __int64 v1121; // r10
  HANDLE v1122; // rax
  _QWORD *v1123; // rax
  int v1124; // eax
  void *v1125; // r9
  unsigned int v1126; // r14d
  HANDLE v1127; // rax
  void *v1128; // rax
  void *v1129; // r14
  HANDLE v1130; // rax
  void *v1131; // rbx
  HANDLE v1132; // rax
  HANDLE v1133; // rax
  HANDLE v1134; // rax
  int v1135; // ebx
  int v1136; // eax
  int v1137; // r11d
  unsigned int v1138; // eax
  unsigned int v1139; // r9d
  int *v1140; // r10
  unsigned __int64 v1141; // r10
  int v1142; // eax
  unsigned int v1143; // r9d
  unsigned int *v1144; // r10
  unsigned int v1145; // r11d
  int *v1146; // r10
  unsigned __int64 v1147; // r10
  int v1148; // eax
  unsigned int v1149; // r9d
  _DWORD *v1150; // r10
  unsigned int v1151; // r9d
  int v1152; // eax
  int *v1153; // r10
  unsigned __int64 v1154; // r10
  int v1155; // eax
  unsigned int v1156; // r9d
  _DWORD *v1157; // r10
  unsigned int v1158; // ecx
  unsigned int v1159; // r9d
  unsigned int v1160; // r9d
  int v1161; // r14d
  unsigned int v1162; // ecx
  unsigned int v1163; // r14d
  HANDLE v1164; // rax
  _DWORD *v1165; // rax
  SIZE_T v1166; // r9
  SIZE_T v1167; // rcx
  SIZE_T v1168; // r9
  HANDLE v1169; // rax
  int v1170; // r14d
  unsigned __int8 *v1171; // r14
  DirectUI *v1172; // rdx
  unsigned __int8 v1173; // al
  unsigned __int64 v1174; // rcx
  unsigned __int8 *v1175; // r9
  _BYTE *v1176; // r10
  int v1177; // ecx
  unsigned int v1178; // r11d
  int v1179; // edx
  unsigned int v1180; // r8d
  char v1181; // di
  int v1182; // r10d
  int v1183; // edx
  unsigned int v1184; // ecx
  int v1185; // r14d
  char v1186; // bl
  unsigned int v1187; // r14d
  _BYTE *v1188; // r15
  unsigned __int8 *v1189; // rdx
  unsigned __int64 v1190; // rdi
  int v1191; // esi
  int v1192; // eax
  int v1193; // r13d
  int v1194; // r10d
  int v1195; // r9d
  int v1196; // r14d
  int v1197; // r11d
  int v1198; // r14d
  int v1199; // r11d
  int v1200; // r14d
  unsigned int v1201; // r11d
  int v1202; // r14d
  int v1203; // r11d
  int v1204; // r14d
  int v1205; // r11d
  unsigned int v1206; // r14d
  int v1207; // r11d
  unsigned int v1208; // r14d
  unsigned int v1209; // r11d
  int v1210; // r14d
  int v1211; // r11d
  int v1212; // r14d
  int v1213; // r11d
  int v1214; // r14d
  int v1215; // r11d
  int v1216; // r14d
  int v1217; // r11d
  unsigned int v1218; // r14d
  int v1219; // r11d
  unsigned int v1220; // ecx
  int v1221; // r11d
  int v1222; // r14d
  int v1223; // r11d
  int v1224; // r14d
  int v1225; // r11d
  int v1226; // r14d
  int v1227; // r11d
  int v1228; // r14d
  void *v1229; // rbx
  __int64 v1230; // r9
  HANDLE v1231; // rax
  _DWORD *v1232; // r14
  void *v1233; // rax
  int v1234; // r14d
  HANDLE v1235; // rax
  SIZE_T v1236; // rax
  HANDLE v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  char *v1241; // r9
  HANDLE v1242; // rax
  void *v1243; // rax
  HANDLE v1244; // rax
  _OWORD *v1245; // rax
  HANDLE v1246; // rax
  LPVOID v1247; // rax
  _QWORD *v1248; // rax
  HANDLE v1249; // rax
  HANDLE v1250; // rax
  HANDLE v1251; // rax
  HANDLE v1252; // rax
  LPVOID v1253; // rdx
  int v1254; // ecx
  int v1255; // r14d
  int v1256; // r10d
  int v1257; // r11d
  unsigned int v1258; // ebx
  HANDLE v1259; // rax
  _DWORD *v1260; // rax
  const void **v1261; // r9
  SIZE_T v1262; // rcx
  SIZE_T v1263; // rcx
  SIZE_T v1264; // r9
  unsigned int *v1265; // rbx
  SIZE_T v1266; // rcx
  SIZE_T v1267; // r9
  unsigned int *v1268; // rbx
  HANDLE v1269; // rax
  int v1270; // eax
  int v1271; // ecx
  void *v1272; // r9
  size_t v1273; // r11
  unsigned int v1274; // eax
  void *v1275; // r9
  size_t v1276; // r11
  _DWORD *v1277; // rcx
  int v1278; // r11d
  _DWORD *v1279; // rcx
  int v1280; // r11d
  int v1281; // ecx
  int v1282; // r11d
  DirectUI *v1283; // r9
  size_t v1284; // r10
  unsigned int v1285; // r14d
  HANDLE v1286; // rax
  void *v1287; // rax
  HANDLE v1288; // rax
  _QWORD *v1289; // rbx
  void *v1290; // rdi
  HANDLE v1291; // rax
  void *v1292; // rdi
  HANDLE v1293; // rax
  void *v1294; // rdi
  HANDLE v1295; // rax
  HANDLE v1296; // rax
  void *v1297; // rbx
  HANDLE v1298; // rax
  void *v1299; // rbx
  HANDLE v1300; // rax
  _QWORD *v1301; // rbx
  void *v1302; // rdi
  HANDLE v1303; // rax
  void *v1304; // rdi
  HANDLE v1305; // rax
  void *v1306; // rdi
  HANDLE v1307; // rax
  HANDLE v1308; // rax
  DirectUI *v1309; // rbx
  HANDLE v1310; // rax
  _DWORD *v1311; // rbx
  DirectUI *v1312; // r9
  int *v1313; // rax
  void *v1314; // r11
  size_t v1315; // rax
  signed int v1316; // eax
  unsigned int v1317; // edx
  DirectUI *v1318; // r9
  size_t v1319; // r10
  FARPROC v1320; // rax
  int v1321; // eax
  size_t v1322; // rcx
  DirectUI *v1323; // r8
  DirectUI *v1324; // r9
  void *v1325; // rax
  DirectUI *v1326; // r10
  SIZE_T v1327; // r14
  SIZE_T v1328; // rcx
  SIZE_T v1329; // r8
  unsigned int v1330; // edi
  unsigned int v1331; // ecx
  unsigned __int64 v1332; // rax
  unsigned int v1333; // r8d
  unsigned int v1334; // ecx
  unsigned int v1335; // eax
  HANDLE v1336; // rax
  _DWORD *v1337; // r8
  int v1338; // r14d
  HANDLE v1339; // rax
  void *v1340; // rcx
  SIZE_T v1341; // r9
  HANDLE v1342; // rax
  void *v1343; // rcx
  void *v1344; // rdx
  void *v1345; // rax
  SIZE_T v1346; // rcx
  SIZE_T v1347; // rax
  unsigned int v1348; // r14d
  HANDLE v1349; // rax
  void *v1350; // rcx
  SIZE_T v1351; // rax
  HANDLE v1352; // rax
  HANDLE v1353; // rax
  HANDLE v1354; // rax
  HANDLE v1355; // rax
  unsigned int *v1356; // r9
  _QWORD *v1357; // rbx
  void *v1358; // r14
  HANDLE v1359; // rax
  void *v1360; // r14
  HANDLE v1361; // rax
  void *v1362; // r14
  HANDLE v1363; // rax
  HANDLE v1364; // rax
  size_t v1365; // r14
  DirectUI *v1366; // r10
  unsigned __int8 v1367; // al
  SIZE_T v1368; // r9
  SIZE_T v1369; // r11
  unsigned __int8 *v1370; // rdi
  int v1371; // r10d
  int v1372; // esi
  int v1373; // r12d
  int v1374; // ecx
  unsigned int v1375; // r14d
  int v1376; // ecx
  int v1377; // eax
  unsigned int v1378; // r8d
  _BYTE *v1379; // rdx
  int v1380; // r9d
  char v1381; // r11
  SIZE_T v1382; // rcx
  int v1383; // ebx
  unsigned int v1384; // r13d
  int v1385; // r8d
  _BYTE *v1386; // r15
  unsigned __int8 *v1387; // r12
  int v1388; // eax
  int v1389; // r11d
  size_t v1390; // rsi
  int v1391; // r10d
  int v1392; // r9d
  int v1393; // r14d
  int v1394; // eax
  int v1395; // r14d
  unsigned int v1396; // eax
  int v1397; // r14d
  int v1398; // eax
  unsigned int v1399; // r14d
  int v1400; // eax
  int v1401; // r14d
  int v1402; // eax
  unsigned int v1403; // r14d
  int v1404; // eax
  int v1405; // r14d
  unsigned int v1406; // eax
  int v1407; // r14d
  int v1408; // eax
  int v1409; // r14d
  int v1410; // eax
  unsigned int v1411; // r14d
  int v1412; // eax
  int v1413; // r14d
  int v1414; // eax
  unsigned int v1415; // r14d
  unsigned int v1416; // eax
  int v1417; // r14d
  int v1418; // eax
  int v1419; // r14d
  int v1420; // eax
  int v1421; // r14d
  int v1422; // eax
  int v1423; // r14d
  int v1424; // eax
  size_t m; // rcx
  void *v1426; // rdi
  int v1427; // r14d
  DirectUI *v1428; // r10
  SIZE_T v1429; // r9
  SIZE_T v1430; // r9
  DirectUI *v1431; // r10
  void *v1432; // r11
  DirectUI *v1433; // r10
  SIZE_T v1434; // r9
  void *v1435; // r11
  void *v1436; // r11
  SIZE_T v1437; // r9
  DirectUI *v1438; // r10
  SIZE_T v1439; // rdi
  SIZE_T v1440; // r11
  void *v1441; // r9
  SIZE_T v1442; // rcx
  int *v1443; // rcx
  size_t v1444; // r10
  DirectUI *v1445; // r11
  SIZE_T v1446; // rax
  HANDLE v1447; // rax
  SIZE_T v1448; // rdi
  void *v1449; // rcx
  LPVOID v1450; // rcx
  unsigned int v1451; // r9d
  int v1452; // r11d
  int v1453; // edi
  char v1454; // bl
  CFilePropSheetPage *v1455; // rax
  CFilePropSheetPage *v1456; // r14
  const WCHAR *v1457; // rbx
  const WCHAR *v1458; // r9
  HWND DlgItem; // rax
  HWND v1460; // rcx
  HWND v1461; // rax
  HWND v1462; // rax
  DirectUI *v1464; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1465; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1466; // [rsp+48h] [rbp-C0h]
  SIZE_T v1467; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v1468; // [rsp+58h] [rbp-B0h] BYREF
  void *Src; // [rsp+60h] [rbp-A8h] BYREF
  void *v1470; // [rsp+68h] [rbp-A0h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v1472; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v1473; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v1474; // [rsp+88h] [rbp-80h] BYREF
  size_t v1475; // [rsp+90h] [rbp-78h] BYREF
  void *v1476; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1477; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1478; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v1479; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-50h] BYREF
  void *v1481; // [rsp+C0h] [rbp-48h] BYREF
  DirectUI *v1482; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v1483; // [rsp+D0h] [rbp-38h] BYREF
  size_t v1484; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD *v1485; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v1486; // [rsp+E8h] [rbp-20h] BYREF
  void *v1487; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T dwBytes; // [rsp+F8h] [rbp-10h] BYREF
  void *v1489; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v1490; // [rsp+108h] [rbp+0h]
  SIZE_T v1491; // [rsp+110h] [rbp+8h] BYREF
  int v1492; // [rsp+118h] [rbp+10h]
  int v1493; // [rsp+11Ch] [rbp+14h]
  void *v1494; // [rsp+120h] [rbp+18h] BYREF
  int v1495; // [rsp+128h] [rbp+20h]
  int v1496; // [rsp+12Ch] [rbp+24h]
  int v1497; // [rsp+134h] [rbp+2Ch]
  SIZE_T v1498; // [rsp+140h] [rbp+38h]
  unsigned int v1499; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v1500; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v1501; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1502; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v1503; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v1504[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v1505; // [rsp+17Ch] [rbp+74h] BYREF
  unsigned int v1506; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v1507; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v1508; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v1509; // [rsp+198h] [rbp+90h] BYREF
  SIZE_T v1510; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1511; // [rsp+1A8h] [rbp+A0h] BYREF
  BOOL v1512; // [rsp+1ACh] [rbp+A4h]
  BOOL v1513; // [rsp+1B0h] [rbp+A8h]
  unsigned int v1514; // [rsp+1B4h] [rbp+ACh]
  int v1515; // [rsp+1B8h] [rbp+B0h]
  CFilePropSheetPage *v1516; // [rsp+1C0h] [rbp+B8h]
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  void *v1518[6]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v1519; // [rsp+200h] [rbp+F8h] BYREF
  HMODULE v1520[7]; // [rsp+208h] [rbp+100h] BYREF
  HMODULE phModule[2]; // [rsp+240h] [rbp+138h] BYREF
  HMODULE v1522[5]; // [rsp+250h] [rbp+148h] BYREF
  unsigned int v1523; // [rsp+278h] [rbp+170h]
  unsigned int Size[3]; // [rsp+27Ch] [rbp+174h] BYREF
  LPVOID v1525[2]; // [rsp+288h] [rbp+180h]
  unsigned int v1526; // [rsp+298h] [rbp+190h]
  unsigned int v1527[3]; // [rsp+29Ch] [rbp+194h] BYREF
  __int128 v1528; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1529; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1530[3]; // [rsp+2BCh] [rbp+1B4h] BYREF
  LPVOID v1531[2]; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1532; // [rsp+2D8h] [rbp+1D0h]
  unsigned int v1533[3]; // [rsp+2DCh] [rbp+1D4h] BYREF
  LPVOID v1534[2]; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v1535[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v1536; // [rsp+308h] [rbp+200h]
  unsigned int v1537; // [rsp+30Ch] [rbp+204h]
  int v1538; // [rsp+310h] [rbp+208h]
  _QWORD v1539[2]; // [rsp+318h] [rbp+210h] BYREF
  int v1540; // [rsp+328h] [rbp+220h]
  unsigned int v1541; // [rsp+32Ch] [rbp+224h]
  int v1542; // [rsp+330h] [rbp+228h]
  _QWORD v1543[2]; // [rsp+338h] [rbp+230h] BYREF
  int v1544; // [rsp+348h] [rbp+240h]
  unsigned int v1545; // [rsp+34Ch] [rbp+244h]
  int v1546; // [rsp+350h] [rbp+248h]
  _QWORD v1547[2]; // [rsp+358h] [rbp+250h] BYREF
  int v1548; // [rsp+368h] [rbp+260h]
  unsigned int v1549; // [rsp+36Ch] [rbp+264h]
  int v1550; // [rsp+370h] [rbp+268h]
  SIZE_T v1551; // [rsp+378h] [rbp+270h] BYREF
  LPVOID v1552; // [rsp+380h] [rbp+278h] BYREF
  DirectUI *v1553; // [rsp+388h] [rbp+280h]
  SIZE_T v1554; // [rsp+390h] [rbp+288h]
  size_t v1555; // [rsp+398h] [rbp+290h]
  LPVOID v1556; // [rsp+3A0h] [rbp+298h] BYREF
  void *v1557; // [rsp+3A8h] [rbp+2A0h] BYREF
  LPVOID v1558; // [rsp+3B0h] [rbp+2A8h] BYREF
  void *v1559; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v1560; // [rsp+3C0h] [rbp+2B8h] BYREF
  LPCWSTR lpFileName; // [rsp+3C8h] [rbp+2C0h] BYREF
  const WCHAR *v1562; // [rsp+3D0h] [rbp+2C8h] BYREF
  LPVOID pv; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int16 *v1564; // [rsp+3E0h] [rbp+2D8h] BYREF
  SHFILEINFOW psfi; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR v1566[128]; // [rsp+6A8h] [rbp+5A0h] BYREF
  unsigned __int16 v1567[256]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[384]; // [rsp+9A8h] [rbp+8A0h] BYREF

  v1516 = this;
  v1512 = 0;
  v1513 = 1;
  v1514 = 0;
  v1515 = -1;
  v2 = -1;
  v3 = -1;
  v1495 = -1;
  memset_0(v1567, 0, sizeof(v1567));
  v4 = 0LL;
  v1510 = 0LL;
  v1562 = 0LL;
  v5 = 0LL;
  lpFileName = 0LL;
  v1564 = 0LL;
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
    v1514 |= FileAttributesW;
    if ( !v1512 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v9 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
      if ( v9 )
        SHGetFileInfoW((LPCWSTR)v9, 0, &psfi, v8, 0x408u);
      if ( v1567[0] )
      {
        v10 = v1567;
        do
        {
          v11 = *(unsigned __int16 *)((char *)v10 + (char *)psfi.szTypeName - (char *)v1567);
          v12 = *v10 - v11;
          if ( v12 )
            break;
          ++v10;
        }
        while ( v11 );
        v1512 = v12 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1567, 256LL, (char *)psfi.szTypeName);
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
    v13 = (ITEMIDLIST *)HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
    pv = v13;
    if ( v13 && !v1564 && (FileAttributesW & 0x4000) != 0 )
    {
      v1564 = 0LL;
      GetSourceEnterpriseId(v13, &v1564);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1513 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1513 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          &v1562,
          (__int64)lpFileName);
        v4 = v1562;
      }
    }
    v14 = pv;
    pv = 0LL;
    if ( v14 )
      CoTaskMemFree(v14);
    v5 = (WCHAR *)lpFileName;
  }
  v1495 = v3;
  v1510 = (SIZE_T)v4;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v15 = v1514;
  if ( (v1514 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v15);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v16 = 0LL;
  v1496 = 0;
  v1497 = 0;
  v1519 = 0LL;
  LODWORD(v1498) = 0;
  v1489 = 0LL;
  LODWORD(v1494) = 0;
  v17 = LocalAlloc(0x40u, 4uLL);
  v1490 = (SIZE_T)v17;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1489);
  v1493 = 56;
  v18 = -2147024882;
  if ( !v17 )
  {
    v1489 = 0LL;
    LastError = -2147024882;
LABEL_895:
    v738 = v1493;
    goto LABEL_896;
  }
  v1489 = v17;
  v20 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  *(_OWORD *)v1525 = 0LL;
  ProcessHeap = GetProcessHeap();
  v22 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( !v22 )
  {
    LastError = -1073741801;
LABEL_257:
    LODWORD(v1491) = LastError;
    goto LABEL_258;
  }
  v16 = v22;
  *v22 = xmmword_180824B30[0];
  v22[1] = xmmword_180824B30[1];
  v22[2] = xmmword_180824B30[2];
  v22[3] = xmmword_180824B30[3];
  v22[4] = xmmword_180824B30[4];
  v22[5] = xmmword_180824B30[5];
  v22[6] = xmmword_180824B30[6];
  v22[7] = xmmword_180824B30[7];
  v22[8] = xmmword_180824B30[8];
  v22[9] = xmmword_180824B30[9];
  v23 = GetProcessHeap();
  v24 = HeapAlloc(v23, 8u, 8uLL);
  Src = v24;
  if ( !v24 )
  {
    LastError = -1073741801;
LABEL_502:
    LODWORD(v1491) = LastError;
    goto LABEL_258;
  }
  *v24 = qword_180824B20;
  v1483 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1479);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
  {
    v20 = v25;
    goto LABEL_258;
  }
  v26 = RtlUIntAdd(0, v1479, (unsigned int *)&dwBytes);
  LastError = v26 | 0x10000000;
  LODWORD(v1491) = v26 | 0x10000000;
  v20 = v28;
  if ( v26 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v27, 160, (unsigned int *)&v1479);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v29 = RtlUIntAdd(dwBytes, v1479, (unsigned int *)&dwBytes);
  LastError = v29 | 0x10000000;
  LODWORD(v1491) = v29 | 0x10000000;
  if ( v29 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v30, v30 + 4, (unsigned int *)&v1479);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v31 = RtlUIntAdd(dwBytes, v1479, (unsigned int *)&dwBytes);
  LastError = v31 | 0x10000000;
  LODWORD(v1491) = v31 | 0x10000000;
  if ( v31 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v32, v32 + 4, (unsigned int *)&v1479);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v33 = RtlUIntAdd(dwBytes, v1479, (unsigned int *)&dwBytes);
  LastError = v33 | 0x10000000;
  LODWORD(v1491) = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_258;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v34, &pcchLength) < 0 )
  {
LABEL_97:
    LastError = -1073741762;
    goto LABEL_257;
  }
  LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v1474);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v35 = RtlUIntAdd(dwBytes, (int)v1474, (unsigned int *)&dwBytes);
  LastError = v35 | 0x10000000;
  LODWORD(v1491) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v36, v36, (unsigned int *)&v1474);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v37 = RtlUIntAdd(dwBytes, (int)v1474, (unsigned int *)&dwBytes);
  LastError = v37 | 0x10000000;
  LODWORD(v1491) = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_258;
  LastError = RtlUIntAdd(v38, v38, (unsigned int *)&v1474);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  v39 = RtlUIntAdd(dwBytes, (int)v1474, (unsigned int *)&dwBytes);
  LastError = v39 | 0x10000000;
  LODWORD(v1491) = v39 | 0x10000000;
  if ( v39 < 0 )
    goto LABEL_258;
  Size[0] = dwBytes;
  v40 = dwBytes;
  v41 = GetProcessHeap();
  v42 = HeapAlloc(v41, 8u, v40);
  if ( !v42 )
  {
    LastError = -1073741801;
    v20 = Src;
    goto LABEL_257;
  }
  *(_QWORD *)&Size[1] = v42;
  v1523 = 0;
  pcchLength = (size_t)v42;
  v1468 = (SIZE_T)v42;
  v20 = Src;
  v1478 = (SIZE_T)Src;
  LODWORD(v1474) = 8;
  v1551 = (SIZE_T)v16;
  LODWORD(v1479) = 160;
  v1554 = v1490;
  LastError = RtlULongLongAdd((unsigned __int64)v42, 4LL, (unsigned __int64 *)&v1476);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  if ( pcchLength + 8 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
    goto LABEL_531;
  *(_DWORD *)pcchLength = 4;
  *(_DWORD *)v1476 = 0;
  v43 = ++v1523;
  v44 = v1479;
  if ( !(_DWORD)v1479 )
    goto LABEL_59;
  if ( *(_QWORD *)&Size[1] )
  {
    v46 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    v1465 = *(_QWORD *)&Size[1];
    LODWORD(v1473) = 0;
    if ( v43 )
    {
      while ( 1 )
      {
        LODWORD(v1479) = v44;
        LastError = RtlUIntAdd(4u, *v46, (unsigned int *)&v1474);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v1474, &v1465);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1473) = v1473 + 1;
        if ( (unsigned int)v1473 >= v48 )
          break;
        v46 = (int *)v1465;
        Src = (void *)v1465;
        v44 = v1479;
      }
      v1478 = (SIZE_T)v20;
      LODWORD(v1474) = v49;
      v1551 = (SIZE_T)v16;
      v1554 = v47;
      v46 = (int *)v1465;
      Src = (void *)v1465;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v1476);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)Src + v50 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *(_DWORD *)Src = v50;
    memcpy_0(v1476, v16, v50);
    v45 = v1523 + 1;
  }
  else
  {
    LastError = RtlUIntAdd(4u, v1479, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1473, Size);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v45 = v1523 + 1;
  }
  v1523 = v45;
  if ( v20 )
  {
    if ( !(_DWORD)v1474 )
      goto LABEL_59;
  }
  else if ( (_DWORD)v1474 )
  {
    goto LABEL_59;
  }
  if ( *(_QWORD *)&Size[1] )
  {
    v52 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    v1465 = *(_QWORD *)&Size[1];
    LODWORD(v1473) = 0;
    if ( v45 )
    {
      while ( 1 )
      {
        LastError = RtlUIntAdd(4u, *v52, (unsigned int *)&v1474);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v1474, &v1465);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1473) = v1473 + 1;
        if ( (unsigned int)v1473 >= v54 )
          break;
        v52 = (int *)v1465;
        Src = (void *)v1465;
      }
      v1478 = (SIZE_T)v20;
      v1551 = (SIZE_T)v16;
      v1554 = v53;
      v52 = (int *)v1465;
      Src = (void *)v1465;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v52, 4LL, (unsigned __int64 *)&v1476);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)Src + v55 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *(_DWORD *)Src = v55;
    if ( v20 )
      memcpy_0(v1476, v20, v55);
    v51 = v1523 + 1;
  }
  else
  {
    LastError = RtlUIntAdd(4u, (int)v1474, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1473, Size);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v51 = v1523 + 1;
  }
  v1523 = v51;
  if ( *(_QWORD *)&Size[1] )
  {
    v58 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    LODWORD(v1473) = 0;
    if ( v51 )
    {
      do
      {
        LastError = RtlUIntAdd(4u, *v58, (unsigned int *)&v1474);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd(v59, (unsigned int)v1474, (unsigned __int64 *)&Src);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1473) = v1473 + 1;
        v58 = (int *)Src;
      }
      while ( (unsigned int)v1473 < v61 );
      v1478 = (SIZE_T)v20;
      v1551 = (SIZE_T)v16;
      v1554 = v60;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v1476);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)(v62 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *v62 = 8;
    *(_QWORD *)v1476 = v1483;
    v57 = v1523;
  }
  else
  {
    LastError = RtlUIntAdd(4u, 8, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1473, Size);
    LODWORD(v1491) = LastError;
    v57 = v1523;
    if ( LastError < 0 )
      goto LABEL_258;
  }
  v1523 = v57 + 1;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v56, (size_t *)&Src) < 0 )
    goto LABEL_97;
  LastError = RtlULongLongAdd((unsigned __int64)Src, 1LL, (unsigned __int64 *)&Src);
  LODWORD(v1491) = LastError;
  if ( LastError < 0 )
    goto LABEL_258;
  if ( !(2 * (_DWORD)Src) )
  {
    LastError = -1073741811;
    goto LABEL_121;
  }
  if ( !*(_QWORD *)&Size[1] )
  {
    LastError = RtlUIntAdd(4u, 2 * (int)Src, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError >= 0 )
    {
      LastError = RtlUIntAdd(Size[0], v1473, Size);
      LODWORD(v1491) = LastError;
      v63 = v1523;
      if ( LastError >= 0 )
      {
        v63 = ++v1523;
        LastError = 0;
        LODWORD(v1491) = 0;
      }
    }
    goto LABEL_122;
  }
  v64 = *(int **)&Size[1];
  Src = *(void **)&Size[1];
  LODWORD(v1473) = 0;
  if ( v63 )
  {
    do
    {
      LastError = RtlUIntAdd(4u, *v64, (unsigned int *)&v1474);
      LODWORD(v1491) = LastError;
      if ( LastError < 0 )
        goto LABEL_122;
      LastError = RtlULongLongAdd(v65, (unsigned int)v1474, (unsigned __int64 *)&Src);
      LODWORD(v1491) = LastError;
      if ( LastError < 0 )
        goto LABEL_122;
      LODWORD(v1473) = v1473 + 1;
      v64 = (int *)Src;
    }
    while ( (unsigned int)v1473 < v63 );
  }
  LastError = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v1476);
  LODWORD(v1491) = LastError;
  if ( LastError >= 0 )
  {
    if ( (unsigned __int64)v66 + v67 + 4 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
    {
      LastError = -1073741789;
LABEL_121:
      LODWORD(v1491) = LastError;
      goto LABEL_122;
    }
    *v66 = v67;
    memcpy_0(v1476, L"feclient-EfsEnabled", (unsigned int)v67);
    v63 = ++v1523;
  }
LABEL_122:
  if ( LastError < 0 )
    goto LABEL_258;
  if ( *(_QWORD *)&Size[1] )
  {
    v69 = *(int **)&Size[1];
    Src = *(void **)&Size[1];
    LODWORD(v1473) = 0;
    if ( v63 )
    {
      do
      {
        LastError = RtlUIntAdd(4u, *v69, (unsigned int *)&v1474);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LastError = RtlULongLongAdd(v70, (unsigned int)v1474, (unsigned __int64 *)&Src);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_258;
        LODWORD(v1473) = v1473 + 1;
        v69 = (int *)Src;
      }
      while ( (unsigned int)v1473 < v72 );
      v1478 = (SIZE_T)v20;
      v1551 = (SIZE_T)v16;
      v1554 = v71;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v1476);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    if ( (unsigned __int64)(v73 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *v73 = 4;
    *(_DWORD *)v1476 = 0;
    v68 = v1523 + 1;
  }
  else
  {
    LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1473, Size);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v68 = v1523 + 1;
  }
  v1523 = v68;
  if ( !*(_QWORD *)&Size[1] )
  {
    LastError = RtlUIntAdd(4u, 4, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(Size[0], v1473, Size);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    goto LABEL_138;
  }
  v75 = *(int **)&Size[1];
  Src = *(void **)&Size[1];
  LODWORD(v1473) = 0;
  if ( v68 )
  {
    do
    {
      LastError = RtlUIntAdd(4u, *v75, (unsigned int *)&v1474);
      LODWORD(v1491) = LastError;
      if ( LastError < 0 )
        goto LABEL_258;
      LastError = RtlULongLongAdd(v76, (unsigned int)v1474, (unsigned __int64 *)&Src);
      LODWORD(v1491) = LastError;
      if ( LastError < 0 )
        goto LABEL_258;
      LODWORD(v1473) = v1473 + 1;
      v75 = (int *)Src;
    }
    while ( (unsigned int)v1473 < v78 );
    v1478 = (SIZE_T)v20;
    v1551 = (SIZE_T)v16;
    v1554 = v77;
  }
  LastError = RtlULongLongAdd((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v1476);
  LODWORD(v1491) = LastError;
  if ( LastError >= 0 )
  {
    if ( (unsigned __int64)(v79 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_531;
    *v79 = 4;
    v74 = 4;
    *(_DWORD *)v1476 = 4;
LABEL_138:
    ++v1523;
    v80 = RtlUIntAdd(v74, v74, (unsigned int *)&v1473);
    LastError = v80;
    LODWORD(v1491) = v80;
    if ( v80 < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v81, 8, (unsigned int *)&v1474);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v82, (int)v1474, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v83, v83, (unsigned int *)&v1474);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1473, (int)v1474, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v84, v84, (unsigned int *)&v1474);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1473, (int)v1474, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v85, v85, (unsigned int *)&v1474);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1473, (int)v1474, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v86, v86, (unsigned int *)&v1474);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    LastError = RtlUIntAdd(v1473, (int)v1474, (unsigned int *)&v1473);
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_258;
    v1472 = 0LL;
    LODWORD(v1474) = 0;
    v1552 = 0LL;
    v1553 = 0LL;
    LODWORD(v1479) = 0;
    v1555 = 0LL;
    LODWORD(dwBytes) = 0;
    v1477 = 0LL;
    v1482 = 0LL;
    Src = (void *)__rdtsc();
    v1499 = 8;
    v89 = RtlUIntAdd(8u, Size[0], &v1499);
    if ( v89 >= 0 )
    {
      v90 = (v1499 + 7) & 0xFFFFFFF8;
      if ( v90 < v1499 )
      {
        LastError = -805306219;
        goto LABEL_502;
      }
      v1499 = (v1499 + 7) & 0xFFFFFFF8;
      v1465 = v1554;
      v1468 = (SIZE_T)v20;
      LODWORD(v1491) = v87;
      v91 = v90;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, v91);
      v1467 = (SIZE_T)v93;
      if ( !v93 )
      {
        LastError = -805306345;
        LODWORD(v1491) = -805306345;
        v20 = (void *)v1478;
        goto LABEL_258;
      }
      v1486 = (SIZE_T)v93;
      *v93 = v1523;
      v89 = RtlULongLongAdd((unsigned __int64)v93, 4LL, &v1486);
      lpMem = v94;
      LODWORD(v1473) = v1491;
      v20 = (void *)v1468;
      v1478 = v1468;
      v1551 = (SIZE_T)v16;
      v1554 = v1465;
      if ( v89 < 0 )
        goto LABEL_167;
      v95 = v1486;
      *(_DWORD *)v1486 = Size[0];
      v89 = RtlULongLongAdd(v95, 4LL, &v1486);
      lpMem = v96;
      LODWORD(v1473) = v1491;
      v1478 = (SIZE_T)v20;
      v1551 = (SIZE_T)v16;
      v1554 = v97;
      if ( v89 < 0 )
      {
LABEL_167:
        v98 = GetProcessHeap();
        HeapFree(v98, 0, lpMem);
        v88 = (unsigned int)v1474;
      }
      else
      {
        *(_QWORD *)&v96[v1499 - 8] = Src;
        memcpy_0((void *)v1486, *(const void **)&Size[1], Size[0]);
        v1472 = v1467;
        v88 = v1499;
        LODWORD(v1474) = v1499;
        LODWORD(v1473) = v1491;
        v1478 = (SIZE_T)v20;
        v1551 = (SIZE_T)v16;
        v1554 = v1465;
      }
    }
    LastError = v89 | 0x10000000;
    LODWORD(v1491) = LastError;
    if ( LastError < 0 )
      goto LABEL_229;
    lpMem = 0LL;
    v99 = (DirectUI *)v1472;
    if ( !v1472 )
    {
      LastError = -805306355;
      goto LABEL_257;
    }
    if ( !v88 || (v1486 = v88 + 8LL, v100 = DirectUI::HAlloc((DirectUI *)v1486), v1484 = (size_t)v100, v101 = 0, !v100) )
    {
      LastError = -805306367;
      LODWORD(v1491) = -805306367;
      goto LABEL_231;
    }
    LOBYTE(v1466) = 0;
    v102 = 0;
    v103 = 0LL;
    if ( (_DWORD)v1474 )
    {
      do
        v101 ^= *((_BYTE *)v99 + v103++);
      while ( v103 < (unsigned int)v1474 );
      LOBYTE(v1466) = v101;
    }
    v1558 = (LPVOID)0xC81ECB17B1B54A58LL;
    v104 = (char *)v99;
    v1556 = v100;
    v105 = -1;
    LODWORD(v1491) = 0;
    LODWORD(v1467) = 0;
    v106 = (unsigned __int8)v1474 & 7;
    if ( ((unsigned __int8)v1474 & 7) != 0 )
    {
      v107 = 0;
      v108 = 56;
      v109 = v99;
      v110 = 0;
      do
      {
        LODWORD(v1467) = *(unsigned __int8 *)v109;
        v109 = (DirectUI *)((char *)v109 + 1);
        if ( v110 >= 4 )
        {
          LODWORD(v1467) = (_DWORD)v1467 << v108;
          v107 |= v1467;
        }
        else
        {
          LODWORD(v1467) = (_DWORD)v1467 << (v108 - 32);
          v102 |= v1467;
        }
        LODWORD(v1491) = v107;
        LODWORD(v1467) = v102;
        ++v110;
        v108 -= 8;
      }
      while ( (int)v110 < v106 );
      Src = v109;
      v102 ^= 0xB17A307A;
      v111 = v107 ^ 0x42F6B18D;
      v112 = v102;
      v113 = v111;
      LODWORD(v1468) = 0;
      v1478 = (SIZE_T)v20;
      v1551 = (SIZE_T)v16;
      v1472 = (SIZE_T)v99;
      v4 = (const WCHAR *)v1510;
      v18 = -2147024882;
      v114 = v1556;
      v115 = 0;
      do
      {
        v1556 = v114 + 1;
        if ( v115 >= 4 )
        {
          v113 = __ROL4__(v113, 8);
          v116 = v113;
        }
        else
        {
          v112 = __ROL4__(v112, 8);
          v116 = v112;
        }
        *v114 = v116;
        ++v115;
        v114 = v1556;
      }
      while ( v115 < v106 );
      v99 = (DirectUI *)v1472;
      if ( (unsigned int)v106 > 4 )
      {
        v105 = v111 >> (8 * (8 - v106)) << (8 * (8 - v106));
LABEL_189:
        v104 = (char *)Src;
        goto LABEL_190;
      }
      v105 = 0;
      if ( (unsigned int)v106 >= 4 )
        goto LABEL_189;
      v104 = (char *)Src;
      v102 = v102 >> (8 * (4 - v106)) << (8 * (4 - v106));
    }
LABEL_190:
    v117 = (unsigned int)v1474;
    v1464 = (DirectUI *)((unsigned __int64)(unsigned int)v1474 >> 3);
    if ( v1464 )
    {
      LODWORD(v1468) = 19032;
      LODWORD(pcchLength) = WORD1(v1558);
      LODWORD(v1465) = HIWORD(v1558);
      v118 = (char *)v1556 + 7;
      v119 = (unsigned __int8 *)(v104 + 2);
      v120 = v1464;
      v121 = HIDWORD(v1558) ^ 0xB1B54A58;
      v122 = v1491;
      v123 = v1467;
      v124 = WORD2(v1558);
      do
      {
        v125 = v119[1] | ((*v119 | ((*(v119 - 1) | (*(v119 - 2) << 8)) << 8)) << 8);
        v126 = v119[5] | ((v119[4] | ((v119[3] | (v119[2] << 8)) << 8)) << 8);
        v127 = v126 ^ v105;
        v1464 = (DirectUI *)(v119 + 8);
        v128 = HIDWORD(v1558) ^ (v127 - 19032) ^ v125 ^ v102;
        v129 = (pcchLength * __ROR4__(HIDWORD(v1558) ^ v128, 15) + __ROR4__(v128, 7)) ^ v127;
        v130 = (v124 * __ROR4__(v129 - 1313519016, 9) - __ROR4__(v129, 10)) ^ v128;
        v131 = (v1465 * __ROL4__(v124 ^ v130, 4) + __ROL4__(v130, 5)) ^ v129;
        v132 = (HIDWORD(v1558) - (v131 ^ 0xB1B54A58)) ^ v130;
        v133 = (WORD1(v1558) * (v132 - 19032) - (v132 >> 6)) ^ v131;
        v134 = (19032 * (v124 ^ __ROR4__(v133, 15))) ^ v132;
        v135 = (v124 * (HIWORD(v1558) + __ROR4__(~v134, 3))) ^ v133;
        v136 = (v135 - HIDWORD(v1558) - 19032) ^ v134;
        v137 = (pcchLength * (v1465 ^ v136)) ^ __ROR4__(v136, 10) ^ v135;
        v138 = (v124 * __ROL4__(v137 ^ 0x4A58, 6)) ^ __ROR4__(v137, 3) ^ v136;
        v139 = (19032 * (__ROR4__(v138, 15) - HIWORD(v1558))) ^ v137;
        v140 = (v139 >> 15) ^ (19032 * __ROL4__(v139 - v124, 3)) ^ (v139 >> 1) ^ (19032 * (HIWORD(v1558) ^ v139)) ^ v138;
        v141 = (WORD1(v1558) * (v140 - v124) - (v140 >> 13)) ^ v139;
        v142 = (v124 * __ROR4__(-1313519016 - v141, 9)) ^ __ROR4__(v141, 11) ^ v140;
        v143 = (v142 - HIWORD(v1558) + 1313519016) ^ v141;
        v144 = (19032 * (pcchLength ^ v143) - __ROR4__(v143, 7)) ^ v142;
        v145 = (pcchLength * __ROL4__(HIWORD(v1558) ^ v144, 4) - __ROR4__(v144, 16)) ^ v143;
        v146 = (v124 * __ROR4__(-1313519016 - v145, 10) + __ROR4__(v145, 4)) ^ v144;
        v147 = (v1465 * __ROR4__(v146 + 1313519016, 4)) ^ __ROR4__(v146, 9) ^ v145;
        v148 = (19032 * __ROL4__(HIDWORD(v1558) ^ v147, 8) - __ROL4__(v147, 2)) ^ v146;
        v149 = (pcchLength * __ROR4__(HIDWORD(v1558) - v148, 11) - __ROR4__(v148, 12)) ^ v147;
        v150 = (v149 >> 8) ^ (v124 * (WORD1(v1558) ^ v149)) ^ v148;
        v151 = v150 ^ v121;
        v152 = v123 ^ v150;
        v153 = v122 ^ v151 ^ v149;
        *(v118 - 4) = v152;
        v154 = __ROR4__(v152, 8);
        *v118 = v153;
        v155 = __ROR4__(v153, 8);
        *(v118 - 5) = v154;
        v156 = __ROR4__(v154, 8);
        *(v118 - 1) = v155;
        v157 = __ROR4__(v155, 8);
        *(v118 - 6) = v156;
        v158 = __ROR4__(v156, 8);
        *(v118 - 2) = v157;
        v159 = __ROR4__(v157, 8);
        *(v118 - 7) = v158;
        *(v118 - 3) = v159;
        v102 = __ROR4__(v158, 8);
        v105 = __ROR4__(v159, 8);
        v123 = v125;
        v122 = v126;
        v118 += 8;
        v120 = (DirectUI *)((char *)v120 - 1);
        v119 = (unsigned __int8 *)v1464;
      }
      while ( v120 );
      v101 = v1466;
      v4 = (const WCHAR *)v1510;
      v18 = -2147024882;
      v16 = (void *)v1551;
      v20 = (void *)v1478;
      v99 = (DirectUI *)v1472;
      v117 = (unsigned int)v1474;
    }
    v1464 = v99;
    v1556 = (LPVOID)v1554;
    LODWORD(Src) = v1473;
    *(_QWORD *)(v1484 + v117) = v101;
    v1520[4] = (HMODULE)v1486;
    v1520[5] = (HMODULE)8;
    v1520[6] = (HMODULE)160;
    v160 = GetProcessHeap();
    v161 = HeapAlloc(v160, 8u, 0x30uLL);
    v1478 = (SIZE_T)v161;
    if ( !v161 )
    {
      v162 = -1073741801;
      goto LABEL_212;
    }
    v1465 = (SIZE_T)(v161 + 2);
    v1472 = (SIZE_T)v99;
    v163 = v1556;
    v1554 = (SIZE_T)v1556;
    LODWORD(v1473) = (_DWORD)Src;
    *v161 = v1486;
    v164 = GetProcessHeap();
    v165 = HeapAlloc(v164, 8u, (unsigned int)v1486);
    if ( v165 )
    {
      v167 = (void **)v1465;
      *(_QWORD *)v1465 = v165;
      memcpy_0(*v167, (const void *)v1484, (unsigned int)v1486);
      v1464 = (DirectUI *)v1472;
      v1556 = v163;
      v1486 = (SIZE_T)v20;
      LODWORD(Src) = v1473;
      v168 = v1478;
      *(_DWORD *)(v1478 + 16) = 160;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0xA0uLL);
      if ( !v170 )
      {
LABEL_204:
        v162 = -1073741801;
        v174 = v1478;
        v1464 = *(DirectUI **)(v1478 + 8);
        if ( v1464 )
        {
          v175 = GetProcessHeap();
          HeapFree(v175, 0, v1464);
          v174 = v1478;
          *(_QWORD *)(v1478 + 8) = 0LL;
        }
        v1464 = *(DirectUI **)(v174 + 24);
        if ( v1464 )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, v1464);
          v174 = v1478;
          *(_QWORD *)(v1478 + 24) = 0LL;
        }
        v1464 = *(DirectUI **)(v174 + 40);
        if ( v1464 )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, v1464);
          *(_QWORD *)(v1478 + 40) = 0LL;
        }
        v178 = GetProcessHeap();
        HeapFree(v178, 0, (LPVOID)v1478);
LABEL_212:
        v1478 = (SIZE_T)v20;
        v180 = GetProcessHeap();
        HeapFree(v180, 0, (LPVOID)v1484);
        v181 = lpMem;
        if ( lpMem )
        {
          v1464 = (DirectUI *)*((_QWORD *)lpMem + 1);
          if ( v1464 )
          {
            v182 = GetProcessHeap();
            HeapFree(v182, 0, v1464);
            v181 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v1464 = (DirectUI *)*((_QWORD *)v181 + 3);
          if ( v1464 )
          {
            v183 = GetProcessHeap();
            HeapFree(v183, 0, v1464);
            v181 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v1464 = (DirectUI *)*((_QWORD *)v181 + 5);
          if ( v1464 )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, v1464);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v185 = GetProcessHeap();
          HeapFree(v185, 0, lpMem);
          v186 = v1552;
          v187 = v1473;
          v1478 = (SIZE_T)v20;
          v188 = (void *)v1554;
          v189 = (DirectUI *)v1472;
        }
        else
        {
          v188 = (void *)v1554;
          v189 = (DirectUI *)v1472;
          v186 = v1552;
          v187 = v1473;
        }
        v1464 = v189;
        v1556 = v188;
        v1484 = (size_t)v20;
        LODWORD(Src) = v187;
        lpMem = v186;
        LastError = v162 | 0x10000000;
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v1486 = (SIZE_T)v186;
        v1551 = (SIZE_T)(v186 + 8);
        LODWORD(v1465) = v186[8];
        v1467 = (SIZE_T)(v186 + 4);
        LODWORD(pcchLength) = v186[4];
        LODWORD(v1468) = 4;
        v191 = RtlUIntAdd(4u, *v186, (unsigned int *)&v1468);
        if ( v191 >= 0 )
        {
          v191 = RtlUIntAdd(v1468, v190, (unsigned int *)&v1468);
          if ( v191 >= 0 )
          {
            v191 = RtlUIntAdd(v1468, pcchLength, (unsigned int *)&v1468);
            if ( v191 >= 0 )
            {
              v191 = RtlUIntAdd(v1468, 4, (unsigned int *)&v1468);
              if ( v191 >= 0 )
              {
                v191 = RtlUIntAdd(v1468, v1465, (unsigned int *)&v1468);
                if ( v191 >= 0 )
                {
                  LODWORD(v1465) = v1468;
                  v192 = v1468;
                  v193 = GetProcessHeap();
                  v194 = HeapAlloc(v193, 8u, v192);
                  pcchLength = (size_t)v194;
                  if ( !v194 )
                  {
LABEL_228:
                    LastError = -805306345;
                    LODWORD(v1491) = -805306345;
                    v20 = (void *)v1478;
LABEL_229:
                    v189 = (DirectUI *)v1472;
                    goto LABEL_230;
                  }
                  v1468 = (SIZE_T)v194;
                  *v194 = *(_DWORD *)v1486;
                  v191 = RtlULongLongAdd((unsigned __int64)v194, 4LL, &v1468);
                  v1474 = v230;
                  v1552 = v229;
                  LODWORD(v1473) = (_DWORD)Src;
                  v20 = (void *)v1484;
                  v1478 = v1484;
                  v1554 = (SIZE_T)v1556;
                  v1472 = (SIZE_T)v1464;
                  if ( v191 >= 0 )
                  {
                    memcpy_0((void *)v1468, v229[1], *(unsigned int *)v229);
                    v191 = RtlULongLongAdd(v1468, *(unsigned int *)v1486, &v1468);
                    v1474 = (LPVOID)pcchLength;
                    v1552 = lpMem;
                    LODWORD(v1473) = (_DWORD)Src;
                    v1478 = (SIZE_T)v20;
                    v1554 = (SIZE_T)v1556;
                    v1472 = (SIZE_T)v1464;
                    if ( v191 >= 0 )
                    {
                      v231 = v1468;
                      *(_DWORD *)v1468 = *(_DWORD *)v1467;
                      v191 = RtlULongLongAdd(v231, 4LL, &v1468);
                      v1474 = v232;
                      v1552 = lpMem;
                      LODWORD(v1473) = (_DWORD)Src;
                      v1478 = (SIZE_T)v20;
                      v1554 = v233;
                      v1472 = v234;
                      if ( v191 >= 0 )
                      {
                        v235 = (unsigned int *)v1467;
                        memcpy_0((void *)v1468, *(const void **)(v1486 + 24), *(unsigned int *)v1467);
                        v191 = RtlULongLongAdd(v1468, *v235, &v1468);
                        v1474 = (LPVOID)pcchLength;
                        v1552 = lpMem;
                        LODWORD(v1473) = (_DWORD)Src;
                        v20 = (void *)v1484;
                        v1478 = v1484;
                        v1554 = (SIZE_T)v1556;
                        v1472 = (SIZE_T)v1464;
                        if ( v191 >= 0 )
                        {
                          v236 = v1468;
                          *(_DWORD *)v1468 = *(_DWORD *)v1551;
                          v191 = RtlULongLongAdd(v236, 4LL, &v1468);
                          v1474 = v237;
                          v1552 = lpMem;
                          LODWORD(v1473) = (_DWORD)Src;
                          v1478 = (SIZE_T)v20;
                          v1554 = v238;
                          v1472 = v239;
                          if ( v191 >= 0 )
                          {
                            v240 = (unsigned int *)v1551;
                            memcpy_0((void *)v1468, *(const void **)(v1486 + 40), *(unsigned int *)v1551);
                            v191 = RtlULongLongAdd(v1468, *v240, &v1468);
                            v1474 = (LPVOID)pcchLength;
                            v1552 = lpMem;
                            LODWORD(v1473) = (_DWORD)Src;
                            v20 = (void *)v1484;
                            v1478 = v1484;
                            v1554 = (SIZE_T)v1556;
                            v1472 = (SIZE_T)v1464;
                            if ( v191 >= 0 )
                            {
                              v1553 = (DirectUI *)pcchLength;
                              LODWORD(v1479) = v1465;
                              v1552 = lpMem;
                              v241 = (int)Src;
                              v1478 = v1484;
                              v1554 = (SIZE_T)v1556;
                              v189 = v1464;
                              v1472 = (SIZE_T)v1464;
                              goto LABEL_289;
                            }
                          }
                        }
                      }
                    }
                  }
                  v242 = GetProcessHeap();
                  HeapFree(v242, 0, v1474);
                  v189 = (DirectUI *)v1472;
                }
              }
            }
          }
        }
        v241 = v1473;
LABEL_289:
        v1464 = v1553;
        LastError = v191 | 0x10000000;
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v1500 = 8;
        v243 = RtlUIntAdd(8u, v241, &v1500);
        LastError = v243 | 0x10000000;
        LODWORD(v1491) = v243 | 0x10000000;
        if ( v243 < 0 )
          goto LABEL_230;
        v246 = (v1500 + 7) & 0xFFFFFFF8;
        if ( v246 < v1500 )
        {
          LastError = -1073741675;
LABEL_397:
          LODWORD(v1491) = LastError;
          goto LABEL_230;
        }
        v1501 = (v1500 + 7) & 0xFFFFFFF8;
        v1553 = v1464;
        v1472 = (SIZE_T)v189;
        v1554 = v244;
        v1552 = v245;
        LastError = RtlUIntAdd(v246, 8, &v1501);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v1552 = v248;
        v1554 = v247;
        v1472 = (SIZE_T)v189;
        v1553 = v1464;
        if ( !*(_QWORD *)&Size[1] || (v1552 = v248, v1554 = v247, v1472 = (SIZE_T)v189, v1553 = v1464, v1523 <= 1) )
        {
LABEL_296:
          LastError = -1073741811;
          goto LABEL_397;
        }
        v249 = *(DirectUI **)&Size[1];
        v1464 = *(DirectUI **)&Size[1];
        LODWORD(Src) = 0;
        v1478 = (SIZE_T)v20;
        while ( 1 )
        {
          LODWORD(v1465) = *(_DWORD *)v249;
          LastError = RtlULongLongAdd((unsigned __int64)v249, 4LL, (unsigned __int64 *)&v1464);
          LODWORD(v1491) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LastError = RtlULongLongAdd((unsigned __int64)v1464, (unsigned int)v1465, (unsigned __int64 *)&v1464);
          LODWORD(v1491) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LODWORD(Src) = (_DWORD)Src + 1;
          if ( (_DWORD)Src )
            break;
          v249 = v1464;
        }
        LODWORD(Src) = *(_DWORD *)v1464;
        LastError = RtlULongLongAdd((unsigned __int64)v1464, 4LL, (unsigned __int64 *)&v1464);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        if ( !*(_QWORD *)&Size[1] || v1523 <= 2 )
          goto LABEL_296;
        v250 = *(DirectUI **)&Size[1];
        v1464 = *(DirectUI **)&Size[1];
        LODWORD(v1465) = 0;
        do
        {
          LODWORD(pcchLength) = *(_DWORD *)v250;
          LastError = RtlULongLongAdd((unsigned __int64)v250, 4LL, (unsigned __int64 *)&v1464);
          LODWORD(v1491) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LastError = RtlULongLongAdd((unsigned __int64)v1464, (unsigned int)pcchLength, (unsigned __int64 *)&v1464);
          LODWORD(v1491) = LastError;
          if ( LastError < 0 )
            goto LABEL_230;
          LODWORD(v1465) = v1465 + 1;
          v250 = v1464;
        }
        while ( (unsigned int)v1465 < 2 );
        LODWORD(v1465) = *(_DWORD *)v1464;
        LastError = RtlULongLongAdd((unsigned __int64)v1464, 4LL, (unsigned __int64 *)&v1464);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LODWORD(pcchLength) = 4;
        LastError = RtlUIntAdd(4u, v1501, (unsigned int *)&pcchLength);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, v251, (unsigned int *)&pcchLength);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, (int)Src, (unsigned int *)&pcchLength);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        LastError = RtlUIntAdd(pcchLength, v1465, (unsigned int *)&pcchLength);
        LODWORD(v1491) = LastError;
        if ( LastError < 0 )
          goto LABEL_230;
        v254 = pcchLength;
        LODWORD(dwBytes) = pcchLength;
        if ( (unsigned int)pcchLength > 0x400000 )
        {
          LastError = -2147418113;
          goto LABEL_397;
        }
        v1464 = v1553;
        v1556 = v189;
        v1558 = v252;
        v1484 = (size_t)v16;
        lpMem = v20;
        v1486 = v253;
        v255 = GetProcessHeap();
        v256 = HeapAlloc(v255, 8u, v254);
        if ( !v256 )
          goto LABEL_228;
        v257 = (size_t)v256;
        v1555 = (size_t)v256;
        v258 = v1464;
        if ( !v1464 )
        {
          LastError = -2147024809;
          v1555 = v257;
          v1552 = (LPVOID)v1486;
          v1554 = (SIZE_T)v1558;
LABEL_330:
          v189 = (DirectUI *)v1556;
LABEL_331:
          v1472 = (SIZE_T)v189;
LABEL_332:
          LODWORD(v1491) = LastError;
          v1553 = v258;
          goto LABEL_230;
        }
        v1535[0] = v1464;
        v1536 = v1479;
        v1535[1] = v257;
        v1537 = v254;
        v1538 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
          && (ProcAddress = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
        {
          v262 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1535);
          LastError = v262 | 0x10000000;
          LODWORD(v1491) = v262 | 0x10000000;
          v260 = dwBytes;
          if ( v262 >= 0 )
          {
            v260 = v1537;
            v258 = v1464;
            v263 = (DirectUI *)v1556;
            v264 = v1558;
            v265 = v16;
            v266 = lpMem;
            goto LABEL_337;
          }
        }
        else
        {
          LastError = GetLastError();
          v259 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v259 = LastError < 0;
          }
          if ( !v259 )
            LastError = -2147467259;
          LODWORD(v1491) = LastError;
          v260 = dwBytes;
        }
        if ( LastError == -805306333 )
        {
          LastError = -2147024774;
          v1552 = (LPVOID)v1486;
          v20 = lpMem;
          v1554 = (SIZE_T)v1558;
LABEL_329:
          v258 = v1464;
          goto LABEL_330;
        }
        v1552 = (LPVOID)v1486;
        v266 = lpMem;
        v20 = lpMem;
        v265 = v16;
        v264 = v1558;
        v1554 = (SIZE_T)v1558;
        v263 = (DirectUI *)v1556;
        v189 = (DirectUI *)v1556;
        v1472 = (SIZE_T)v1556;
        v258 = v1464;
        v1553 = v1464;
        if ( LastError < 0 )
          goto LABEL_230;
LABEL_337:
        v1473 = 0LL;
        if ( v260 < 4 )
        {
          LastError = -805306306;
          v20 = lpMem;
          v16 = v265;
          v189 = v263;
LABEL_339:
          v1554 = (SIZE_T)v264;
          v1552 = (LPVOID)v1486;
          v1472 = (SIZE_T)v263;
          goto LABEL_332;
        }
        v267 = *(unsigned int *)v1555;
        LODWORD(Src) = *(_DWORD *)v1555;
        v1474 = (LPVOID)(v1555 + 4);
        v16 = (void *)v1484;
        v189 = v263;
        if ( v1555 + 4 < v1555 )
        {
          LastError = -805306219;
          v20 = v266;
          goto LABEL_339;
        }
        v268 = v258;
        v1553 = v258;
        v1472 = (SIZE_T)v263;
        v1554 = (SIZE_T)v1558;
        v20 = lpMem;
        v1552 = (LPVOID)v1486;
        if ( v260 - 4 < (unsigned int)v267 )
        {
          LastError = -805306306;
LABEL_343:
          v1552 = (LPVOID)v1486;
          v1554 = (SIZE_T)v1558;
          goto LABEL_329;
        }
        v1479 = v267;
        dwBytes = (SIZE_T)v1474 + v267;
        if ( (char *)v1474 + v267 < v1474 )
        {
          LastError = -805306219;
          goto LABEL_343;
        }
        v269 = v267 + 4;
        LODWORD(v1465) = v269;
        if ( v269 < 4 )
          goto LABEL_470;
        if ( v260 - v269 < 4 )
        {
LABEL_347:
          LastError = -805306306;
          goto LABEL_397;
        }
        v270 = *(unsigned int *)dwBytes;
        LODWORD(pcchLength) = *(_DWORD *)dwBytes;
        if ( dwBytes + 4 < dwBytes )
          goto LABEL_470;
        v1553 = v258;
        v1472 = (SIZE_T)v263;
        v1554 = (SIZE_T)v1558;
        v1552 = (LPVOID)v1486;
        v271 = v1465;
        LODWORD(v1465) = v1465 + 4;
        if ( (unsigned int)v1465 >= v271 )
        {
          if ( v260 - (unsigned int)v1465 < (unsigned int)v270 )
            goto LABEL_347;
          v1491 = v270;
          v1478 = dwBytes + 4 + v270;
          if ( v1478 < dwBytes + 4 )
            goto LABEL_470;
          v1553 = v268;
          v1472 = (SIZE_T)v263;
          v1554 = (SIZE_T)v1558;
          v1552 = (LPVOID)v1486;
          v272 = v1465;
          v273 = v1465 + v270;
          LODWORD(v1465) = v273;
          if ( v273 >= v272 )
          {
            if ( v260 - v273 < 4 )
              goto LABEL_347;
            v274 = *(_DWORD *)v1478;
            LODWORD(v1468) = *(_DWORD *)v1478;
            v1470 = (void *)(v1478 + 4);
            if ( v1478 + 4 < v1478 )
              goto LABEL_470;
            v1553 = v268;
            v1472 = (SIZE_T)v263;
            v1554 = (SIZE_T)v1558;
            v1552 = (LPVOID)v1486;
            LODWORD(v1467) = v1465 + 4;
            if ( (int)v1465 + 4 >= (unsigned int)v1465 )
            {
              v1464 = v268;
              v1556 = v263;
              v1475 = v1555;
              if ( v260 - (unsigned int)v1467 < v274 )
                goto LABEL_347;
              LODWORD(v1465) = v274 + v1467;
              if ( v274 + (unsigned int)v1467 >= (unsigned int)v1467 )
              {
                v1553 = v268;
                v1472 = (SIZE_T)v263;
                v1554 = (SIZE_T)v1558;
                v1551 = v1484;
                v1478 = (SIZE_T)lpMem;
                v1552 = (LPVOID)v1486;
                v275 = v1475;
                v1555 = v1475;
                if ( v260 != (_DWORD)v1465 )
                {
LABEL_359:
                  v1555 = v275;
                  LastError = -805306306;
                  v1552 = (LPVOID)v1486;
                  LODWORD(v1491) = -805306306;
                  v1554 = (SIZE_T)v1558;
                  v1472 = (SIZE_T)v263;
                  v1553 = v268;
                  goto LABEL_230;
                }
                if ( v274 + (_DWORD)Src + (_DWORD)pcchLength + 12LL != v260 )
                {
                  v275 = v1475;
                  goto LABEL_359;
                }
                v276 = GetProcessHeap();
                v277 = (SIZE_T)HeapAlloc(v276, 8u, 0x30uLL);
                v1465 = v277;
                if ( !v277 )
                {
                  LastError = -805306345;
                  v1555 = v1475;
                  v1552 = (LPVOID)v1486;
                  v1554 = (SIZE_T)v1558;
                  v189 = (DirectUI *)v1556;
                  v1472 = (SIZE_T)v1556;
                  v258 = v1464;
                  goto LABEL_332;
                }
                v278 = 0;
                if ( v1474 )
                {
                  *(_DWORD *)v277 = (_DWORD)Src;
                  v279 = GetProcessHeap();
                  v280 = HeapAlloc(v279, 8u, v1479);
                  if ( !v280 )
                    goto LABEL_374;
                  v281 = v1465;
                  *(_QWORD *)(v1465 + 8) = v280;
                  memcpy_0(*(void **)(v281 + 8), v1474, v1479);
                  v277 = v1465;
                  v282 = v1470;
                }
                else
                {
                  *(_DWORD *)v277 = 0;
                  *(_QWORD *)(v277 + 8) = 0LL;
                  v282 = v1470;
                }
                v1551 = (SIZE_T)v16;
                v1478 = (SIZE_T)v20;
                v1465 = v277;
                if ( dwBytes == -4LL )
                {
                  *(_DWORD *)(v277 + 16) = 0;
                  *(_QWORD *)(v277 + 24) = 0LL;
                  v288 = (DirectUI *)v1554;
                  v287 = v1552;
                  v289 = v1553;
                  v286 = (void *)v1555;
LABEL_372:
                  if ( v282 )
                  {
                    v290 = (unsigned int)v1468;
                    *(_DWORD *)(v277 + 32) = v1468;
                    v291 = v290;
                    v1475 = v290;
                    v292 = GetProcessHeap();
                    v293 = HeapAlloc(v292, 8u, v291);
                    if ( !v293 )
                      goto LABEL_374;
                    v300 = v1465;
                    *(_QWORD *)(v1465 + 40) = v293;
                    v278 = 0;
                    memcpy_0(*(void **)(v300 + 40), v1470, v1475);
                    v277 = v1465;
                    v286 = (void *)v1555;
                    v287 = v1552;
                    v1478 = (SIZE_T)v20;
                    v1551 = (SIZE_T)v16;
                    v288 = (DirectUI *)v1554;
                    v289 = v1553;
                  }
                  else
                  {
                    *(_DWORD *)(v277 + 32) = 0;
                    *(_QWORD *)(v277 + 40) = 0LL;
                  }
                  v299 = v277;
                  v1473 = v277;
                  goto LABEL_384;
                }
                *(_DWORD *)(v277 + 16) = pcchLength;
                v283 = GetProcessHeap();
                v284 = HeapAlloc(v283, 8u, v1491);
                if ( v284 )
                {
                  v285 = v1465;
                  *(_QWORD *)(v1465 + 24) = v284;
                  v278 = 0;
                  memcpy_0(*(void **)(v285 + 24), (const void *)(dwBytes + 4), v1491);
                  v277 = v1465;
                  v282 = v1470;
                  v286 = (void *)v1555;
                  v287 = v1552;
                  v1478 = (SIZE_T)v20;
                  v1551 = (SIZE_T)v16;
                  v288 = (DirectUI *)v1554;
                  v289 = v1553;
                  goto LABEL_372;
                }
LABEL_374:
                v278 = -1073741801;
                v294 = v1465;
                v1475 = *(_QWORD *)(v1465 + 8);
                if ( v1475 )
                {
                  v295 = GetProcessHeap();
                  HeapFree(v295, 0, (LPVOID)v1475);
                  v294 = v1465;
                  *(_QWORD *)(v1465 + 8) = 0LL;
                }
                v1475 = *(_QWORD *)(v294 + 24);
                if ( v1475 )
                {
                  v296 = GetProcessHeap();
                  HeapFree(v296, 0, (LPVOID)v1475);
                  v294 = v1465;
                  *(_QWORD *)(v1465 + 24) = 0LL;
                }
                v1475 = *(_QWORD *)(v294 + 40);
                if ( v1475 )
                {
                  v297 = GetProcessHeap();
                  HeapFree(v297, 0, (LPVOID)v1475);
                  *(_QWORD *)(v1465 + 40) = 0LL;
                }
                v298 = GetProcessHeap();
                HeapFree(v298, 0, (LPVOID)v1465);
                v288 = (DirectUI *)v1554;
                v287 = v1552;
                v289 = v1553;
                v286 = (void *)v1555;
                v299 = v1473;
LABEL_384:
                v1475 = (size_t)v289;
                v189 = (DirectUI *)v1472;
                v1470 = (void *)v1472;
                v1464 = v288;
                v1558 = v20;
                v1484 = (size_t)v287;
                lpMem = v286;
                LODWORD(Src) = v278;
                v301 = 0LL;
                if ( v278 < 0 )
                {
                  v1477 = 0LL;
                  v1555 = (size_t)v286;
                  v1552 = v287;
                  v1478 = (SIZE_T)v20;
                  v1551 = (SIZE_T)v16;
                  v1554 = (SIZE_T)v288;
                  v1553 = v289;
                  if ( v299 )
                  {
                    v302 = (_QWORD *)v1473;
                    v303 = *(void **)(v1473 + 8);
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
                    v1477 = 0LL;
                    v1555 = (size_t)lpMem;
                    v1552 = (LPVOID)v1484;
                    v20 = v1558;
                    v1478 = (SIZE_T)v1558;
                    v1551 = (SIZE_T)v16;
                    v1554 = (SIZE_T)v1464;
                    v189 = (DirectUI *)v1470;
                    v1472 = (SIZE_T)v1470;
                    v278 = (int)Src;
                    v1553 = (DirectUI *)v1475;
                  }
                }
                else
                {
                  v301 = (unsigned int *)v299;
                  v1477 = v299;
                }
                LastError = v278 | 0x10000000;
                LODWORD(v1491) = LastError;
                if ( LastError >= 0 )
                {
                  if ( !v301 || (v1475 = *((_QWORD *)v301 + 1)) == 0 || !*v301 )
                  {
                    LastError = -805306355;
                    goto LABEL_397;
                  }
                  v310 = *v301 - 8LL;
                  v1470 = (void *)v310;
                  v311 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v310);
                  v1464 = v311;
                  v312 = 0;
                  if ( !v311 )
                  {
LABEL_423:
                    v1482 = 0LL;
                    LastError = -805306367;
                    LODWORD(v1491) = -805306367;
                    goto LABEL_229;
                  }
                  LOBYTE(v1466) = 0;
                  v1556 = (LPVOID)0x7F1137FAB69605ELL;
                  v313 = v1475;
                  v1558 = (LPVOID)v1475;
                  v314 = v311;
                  v1484 = (size_t)v311;
                  lpMem = (LPVOID)(v310 & 7);
                  if ( (v310 & 7) != 0 )
                  {
                    LODWORD(pcchLength) = 0;
                    v315 = 56;
                    v316 = (unsigned __int8 *)v1558;
                    v317 = 0;
                    v318 = 0;
                    do
                    {
                      LODWORD(Src) = *v316++;
                      if ( (unsigned int)pcchLength >= 4 )
                      {
                        LODWORD(Src) = (_DWORD)Src << v315;
                        v318 |= (unsigned int)Src;
                      }
                      else
                      {
                        LODWORD(Src) = (_DWORD)Src << (v315 - 32);
                        v317 |= (unsigned int)Src;
                      }
                      LODWORD(pcchLength) = pcchLength + 1;
                      v315 -= 8;
                    }
                    while ( (int)pcchLength < (int)lpMem );
                    LODWORD(Src) = v318;
                    LODWORD(v1465) = v317;
                    v1558 = v316;
                    v319 = v317 ^ 0x92F65A5;
                    LODWORD(pcchLength) = v317 ^ 0x92F65A5;
                    LODWORD(v1468) = v318 ^ 0x699A899C;
                    v320 = v318 ^ 0x699A899C;
                    v312 = 0;
                    LODWORD(v1467) = 0;
                    v1478 = (SIZE_T)v20;
                    v1551 = (SIZE_T)v16;
                    v4 = (const WCHAR *)v1510;
                    v18 = -2147024882;
                    v321 = (unsigned int)lpMem;
                    v322 = (_BYTE *)v1484;
                    v323 = 0;
                    do
                    {
                      v324 = (DirectUI *)(v322 + 1);
                      if ( v323 >= 4 )
                      {
                        v320 = __ROL4__(v320, 8);
                        v325 = v320;
                      }
                      else
                      {
                        v319 = __ROL4__(v319, 8);
                        v325 = v319;
                      }
                      *v322 = v325;
                      ++v323;
                      ++v322;
                    }
                    while ( v323 < (int)v321 );
                    v314 = v324;
                    if ( v321 > 4 )
                    {
                      v326 = (unsigned int)v1468 >> (8 * (8 - v321)) << (8 * (8 - v321));
LABEL_414:
                      v313 = (size_t)v1558;
                      v327 = pcchLength;
                      goto LABEL_415;
                    }
                    v326 = 0;
                    if ( v321 >= 4 )
                      goto LABEL_414;
                    v313 = (size_t)v1558;
                    v327 = (unsigned int)pcchLength >> (8 * (4 - v321)) << (8 * (4 - v321));
                  }
                  else
                  {
                    LODWORD(v1465) = 0;
                    LODWORD(Src) = -1;
                    v326 = 0;
                    v327 = 0;
                  }
LABEL_415:
                  v328 = v1470;
                  if ( (unsigned __int64)v1470 >> 3 )
                  {
                    v329 = HIDWORD(v1556);
                    LODWORD(pcchLength) = WORD2(v1556);
                    LODWORD(v1468) = 24670;
                    v330 = (char *)v314 + 7;
                    v331 = (unsigned __int8 *)(v313 + 2);
                    v332 = v1465;
                    v333 = (int)Src;
                    v334 = (unsigned __int64)v1470 >> 3;
                    do
                    {
                      v335 = v331[1] | ((*v331 | ((*(v331 - 1) | (*(v331 - 2) << 8)) << 8)) << 8);
                      v336 = v331[5] | ((v331[4] | ((v331[3] | (v331[2] << 8)) << 8)) << 8);
                      v337 = v335 ^ v327;
                      v331 += 8;
                      v338 = v329 ^ v337 ^ 0xAB69605E ^ v336 ^ v326;
                      v339 = (__ROL4__(v338 + 1419157410, 5) * pcchLength + __ROL4__(v338, 10)) ^ v337;
                      v340 = (__ROR4__(v339 + v329, 9) * WORD1(v1556) - __ROL4__(v339, 2)) ^ v338;
                      v341 = (v1468 * (v340 - pcchLength) - (v340 >> 13)) ^ v339;
                      v342 = (__ROL4__(WORD1(v1556) ^ v341, 6) * HIWORD(v1556) - __ROL4__(v341, 2)) ^ v340;
                      v343 = (v329 - (v342 ^ 0xAB69605E)) ^ v341;
                      v344 = (WORD1(v1556) * (v343 ^ pcchLength)) ^ __ROR4__(v343, 6) ^ v342;
                      v345 = (__ROR4__(v329 + v344, 15) * v1468 + __ROL4__(v344, 2)) ^ v343;
                      v346 = (__ROR4__(v345 + 1419157410, 14) * HIWORD(v1556) - __ROL4__(v345, 8)) ^ v344;
                      v347 = (__ROR4__(v346 ^ 0xAB69605E, 12) * pcchLength) ^ __ROR4__(v346, 10) ^ v345;
                      v348 = (v347 >> 10) ^ (WORD1(v1556) * (v347 ^ HIWORD(v1556))) ^ v346;
                      v349 = (HIWORD(v1556) * (v1468 + __ROR4__(~v348, 5))) ^ v347;
                      v350 = (v349 - HIWORD(v1556)) ^ 0xAB69605E ^ v348;
                      v351 = ((v350 >> 2) + __ROL4__(HIWORD(v1556) ^ v350, 2) * pcchLength) ^ v349;
                      v352 = (__ROR4__(v351 - v329, 6) * WORD1(v1556) + __ROL4__(v351, 7)) ^ v350;
                      v353 = (v1468 * (pcchLength ^ v352) + __ROR4__(v352, 9)) ^ v351;
                      v354 = (__ROL4__(WORD1(v1556) ^ v353, 5) * HIWORD(v1556) + __ROL4__(v353, 7)) ^ v352;
                      v355 = v329 ^ v354 ^ 0xAB69605E ^ v353;
                      v356 = (pcchLength * (__ROR4__(v355, 3) - WORD1(v1556))) ^ v354;
                      v357 = (__ROR4__(v356 - v329, 1) * v1468 - __ROR4__(v356, 6)) ^ v355;
                      v358 = (__ROL4__(v357 - 1419157410, 3) * HIWORD(v1556) + __ROL4__(v357, 14)) ^ v356;
                      v359 = (__ROL4__(v358 - 1419157410, 15) * pcchLength - __ROR4__(v358, 14)) ^ v357;
                      v360 = (v359 >> 3) ^ (WORD1(v1556) * (v1468 ^ v359)) ^ v358;
                      v361 = (__ROL4__(v329 ^ v360, 4) * v1468) ^ __ROL4__(v360, 2) ^ v332 ^ v359;
                      v362 = v333 ^ v360;
                      *(v330 - 4) = v361;
                      v363 = __ROR4__(v361, 8);
                      *v330 = v362;
                      v364 = __ROR4__(v362, 8);
                      *(v330 - 5) = v363;
                      v365 = __ROR4__(v363, 8);
                      *(v330 - 1) = v364;
                      v366 = __ROR4__(v364, 8);
                      *(v330 - 6) = v365;
                      v367 = __ROR4__(v365, 8);
                      *(v330 - 2) = v366;
                      v368 = __ROR4__(v366, 8);
                      *(v330 - 7) = v367;
                      *(v330 - 3) = v368;
                      v327 = __ROR4__(v367, 8);
                      v326 = __ROR4__(v368, 8);
                      v332 = v335;
                      v333 = v336;
                      v330 += 8;
                      --v334;
                    }
                    while ( v334 );
                    v312 = v1466;
                    v4 = (const WCHAR *)v1510;
                    v18 = -2147024882;
                    v16 = (void *)v1551;
                    v20 = (void *)v1478;
                    v328 = v1470;
                  }
                  v369 = 0LL;
                  if ( v328 )
                  {
                    do
                      v312 ^= *((_BYTE *)v1464 + v369++);
                    while ( v369 < (unsigned __int64)v328 );
                  }
                  v1556 = v1553;
                  v1558 = (LPVOID)v1472;
                  v1484 = v1554;
                  v1486 = (SIZE_T)v20;
                  v1551 = (SIZE_T)v1552;
                  v1468 = v1555;
                  if ( v312 != *(_QWORD *)((char *)v1470 + v1475) )
                  {
                    DirectUI::HFree(v1464, (void *)v1475);
                    goto LABEL_423;
                  }
                  LODWORD(Src) = 0;
                  v370 = v1464;
                  v1475 = (size_t)v1464;
                  if ( (unsigned int)v1470 < 4 )
                    goto LABEL_428;
                  LODWORD(v1465) = *(_DWORD *)v1464;
                  v371 = RtlULongLongAdd((unsigned __int64)v1464, 4LL, &v1475);
                  v1482 = v372;
                  v1477 = v373;
                  v1555 = v374;
                  v1552 = (LPVOID)v1551;
                  v1554 = v1484;
                  v189 = (DirectUI *)v1558;
                  v1472 = (SIZE_T)v1558;
                  v1553 = (DirectUI *)v1556;
                  if ( v371 < 0 )
                    goto LABEL_468;
                  v371 = RtlUIntAdd(0, 4, (unsigned int *)&Src);
                  v1482 = v370;
                  v1477 = v375;
                  v1555 = v1468;
                  v1552 = (LPVOID)v1551;
                  v1554 = v1484;
                  v1472 = (SIZE_T)v189;
                  v1553 = (DirectUI *)v1556;
                  if ( v371 < 0 )
                    goto LABEL_468;
                  if ( (unsigned int)((_DWORD)v1470 - (_DWORD)Src) < 4 )
                  {
                    v1477 = v375;
                    v1555 = v1468;
                    v1552 = (LPVOID)v1551;
                    goto LABEL_429;
                  }
                  LODWORD(pcchLength) = *(_DWORD *)v1475;
                  v371 = RtlULongLongAdd(v1475, 4LL, &v1475);
                  v1482 = v376;
                  v1477 = v377;
                  v1555 = v1468;
                  v1552 = (LPVOID)v1551;
                  v1554 = v1484;
                  v1472 = (SIZE_T)v189;
                  v1553 = (DirectUI *)v1556;
                  if ( v371 < 0 )
                    goto LABEL_468;
                  v371 = RtlUIntAdd((unsigned int)Src, 4, (unsigned int *)&Src);
                  v1482 = v370;
                  v1477 = v378;
                  v1555 = v1468;
                  v1552 = (LPVOID)v1551;
                  v1554 = v1484;
                  v1472 = (SIZE_T)v189;
                  v1553 = (DirectUI *)v1556;
                  if ( v371 < 0 )
                    goto LABEL_468;
                  if ( (int)v1470 - (int)Src < (unsigned int)pcchLength )
                  {
                    v1477 = v378;
                    v1555 = v1468;
                    v1552 = (LPVOID)v1551;
LABEL_428:
                    v189 = (DirectUI *)v1558;
LABEL_429:
                    v1482 = v370;
                    v371 = -1073741762;
                    v1554 = v1484;
                    v1472 = (SIZE_T)v189;
                    v1553 = (DirectUI *)v1556;
LABEL_468:
                    LastError = v371 | 0x10000000;
                    goto LABEL_397;
                  }
                  v371 = RtlUIntAdd((unsigned int)Src, pcchLength, (unsigned int *)&Src);
                  v1482 = v370;
                  v1477 = v379;
                  v1555 = v1468;
                  v1552 = (LPVOID)v1551;
                  v1554 = v1484;
                  v189 = (DirectUI *)v1558;
                  v1472 = (SIZE_T)v1558;
                  v1553 = (DirectUI *)v1556;
                  if ( v371 < 0 )
                    goto LABEL_468;
                  if ( (unsigned __int64)v370 + (unsigned int)v1470 < (unsigned int)pcchLength + v1475
                    || (unsigned __int64)v370 + (unsigned int)v1470 - (unsigned __int64)(unsigned int)pcchLength - v1475 >= 8 )
                  {
                    v1477 = v379;
                    v1555 = v1468;
                    v1552 = (LPVOID)v1551;
                    v20 = (void *)v1486;
                    goto LABEL_428;
                  }
                  v1470 = 0LL;
                  v371 = 0;
                  LODWORD(Src) = 0;
                  v1482 = v370;
                  v1477 = v379;
                  v1555 = v1468;
                  v1552 = (LPVOID)v1551;
                  v20 = (void *)v1486;
                  v1478 = v1486;
                  v1554 = v1484;
                  v1472 = (SIZE_T)v1558;
                  v1553 = (DirectUI *)v1556;
                  if ( v1475 )
                  {
                    v1464 = (DirectUI *)v1475;
                    v371 = RtlULongLongAdd(v1475, (unsigned int)pcchLength, &v1467);
                    v1482 = v380;
                    v1477 = v382;
                    v383 = v1468;
                    v1555 = v1468;
                    v1552 = (LPVOID)v1551;
                    v1478 = v381;
                    v1554 = v1484;
                    v1472 = (SIZE_T)v1558;
                    v1553 = (DirectUI *)v1556;
                    if ( v371 < 0 )
                    {
LABEL_466:
                      v20 = (void *)v1478;
                      goto LABEL_467;
                    }
                    v1482 = v380;
                    v1477 = v382;
                    v1555 = v1468;
                    v1552 = (LPVOID)v1551;
                    v20 = (void *)v381;
                    v1478 = v381;
                    v1554 = v1484;
                    v189 = (DirectUI *)v1558;
                    v1472 = (SIZE_T)v1558;
                    v1553 = (DirectUI *)v1556;
                    if ( (unsigned __int64)v1464 < v1467 )
                    {
                      v1482 = v380;
                      v384 = (void *)v382;
                      v1477 = v382;
                      v1555 = v1468;
                      v385 = v1551;
                      v1552 = (LPVOID)v1551;
                      v1478 = (SIZE_T)v20;
                      v386 = v1484;
                      v1554 = v1484;
                      v1472 = (SIZE_T)v1558;
                      v387 = v1556;
                      v1553 = (DirectUI *)v1556;
                      while ( 1 )
                      {
                        v1556 = v387;
                        v1484 = v386;
                        v1551 = v385;
                        v1473 = v383;
                        v1474 = v384;
                        v1479 = (SIZE_T)v1482;
                        v371 = RtlULongLongAdd((unsigned __int64)v1464, 4LL, &dwBytes);
                        if ( v371 < 0 )
                          goto LABEL_466;
                        if ( dwBytes > v1467 )
                          goto LABEL_453;
                        v371 = RtlUIntAdd(4u, *v388, (unsigned int *)&v1468);
                        if ( v371 < 0 )
                          goto LABEL_468;
                        v371 = RtlULongLongAdd(v389, (unsigned int)v1468, &v1491);
                        v1482 = (DirectUI *)v1479;
                        v1477 = (SIZE_T)v1474;
                        v1555 = v1473;
                        v1552 = (LPVOID)v1551;
                        v1478 = (SIZE_T)v20;
                        v386 = v1484;
                        v1554 = v1484;
                        v1472 = (SIZE_T)v189;
                        v387 = v1556;
                        v1553 = (DirectUI *)v1556;
                        if ( v371 < 0 )
                          goto LABEL_466;
                        v391 = v1491;
                        v1464 = (DirectUI *)v1491;
                        v1554 = v1484;
                        v1472 = (SIZE_T)v189;
                        v1553 = (DirectUI *)v1556;
                        v1482 = (DirectUI *)v1479;
                        if ( v1491 > v390 )
                        {
                          v371 = -1073741811;
                          v1477 = (SIZE_T)v1474;
                          v1555 = v1473;
                          v1552 = (LPVOID)v1551;
                          goto LABEL_468;
                        }
                        LODWORD(Src) = (_DWORD)Src + 1;
                        v384 = v1474;
                        v1477 = (SIZE_T)v1474;
                        v383 = v1473;
                        v1555 = v1473;
                        v385 = v1551;
                        v1552 = (LPVOID)v1551;
                        v1478 = (SIZE_T)v20;
                        if ( v1491 >= v1467 )
                        {
                          v1482 = (DirectUI *)v1479;
                          v1477 = (SIZE_T)v1474;
                          v1555 = v1473;
                          v1552 = (LPVOID)v1551;
                          v1478 = (SIZE_T)v20;
                          v1554 = v1484;
                          v1472 = (SIZE_T)v189;
                          v1553 = (DirectUI *)v1556;
                          goto LABEL_455;
                        }
                      }
                    }
                    v391 = (SIZE_T)v1464;
LABEL_455:
                    if ( v391 != v1467 )
                    {
LABEL_453:
                      v371 = -1073741811;
                      goto LABEL_468;
                    }
                  }
                  v392 = pcchLength;
                  if ( (_DWORD)pcchLength )
                  {
                    v393 = GetProcessHeap();
                    v394 = HeapAlloc(v393, 8u, (unsigned int)pcchLength);
                    v1470 = v394;
                    if ( !v394 )
                    {
                      v371 = -1073741801;
LABEL_467:
                      v189 = (DirectUI *)v1472;
                      goto LABEL_468;
                    }
                    v371 = 0;
                    v392 = pcchLength;
                  }
                  else
                  {
                    v394 = v1470;
                  }
                  if ( v1475 )
                    memcpy_0(v394, (const void *)v1475, v392);
                  v1525[1] = v1470;
                  LODWORD(v1525[0]) = (_DWORD)Src;
                  v20 = (void *)v1478;
                  if ( (_DWORD)v1465 != (_DWORD)Src )
                    v371 = -1073741762;
                  goto LABEL_467;
                }
LABEL_230:
                if ( !v189 )
                {
LABEL_232:
                  v196 = v1552;
                  if ( v1552 )
                  {
                    v1475 = *((_QWORD *)v1552 + 1);
                    if ( v1475 )
                    {
                      v197 = GetProcessHeap();
                      HeapFree(v197, 0, (LPVOID)v1475);
                      v196 = v1552;
                      *((_QWORD *)v1552 + 1) = 0LL;
                    }
                    v1475 = v196[3];
                    if ( v1475 )
                    {
                      v198 = GetProcessHeap();
                      HeapFree(v198, 0, (LPVOID)v1475);
                      v196 = v1552;
                      *((_QWORD *)v1552 + 3) = 0LL;
                    }
                    v1475 = v196[5];
                    if ( v1475 )
                    {
                      v199 = GetProcessHeap();
                      HeapFree(v199, 0, (LPVOID)v1475);
                      *((_QWORD *)v1552 + 5) = 0LL;
                    }
                    v200 = GetProcessHeap();
                    HeapFree(v200, 0, v1552);
                  }
                  if ( v1553 )
                  {
                    v201 = GetProcessHeap();
                    HeapFree(v201, 0, v1553);
                  }
                  if ( v1555 )
                  {
                    v202 = GetProcessHeap();
                    HeapFree(v202, 0, (LPVOID)v1555);
                  }
                  v203 = v1477;
                  if ( v1477 )
                  {
                    v1475 = *(_QWORD *)(v1477 + 8);
                    if ( v1475 )
                    {
                      v204 = GetProcessHeap();
                      HeapFree(v204, 0, (LPVOID)v1475);
                      v203 = v1477;
                      *(_QWORD *)(v1477 + 8) = 0LL;
                    }
                    v1475 = *(_QWORD *)(v203 + 24);
                    if ( v1475 )
                    {
                      v205 = GetProcessHeap();
                      HeapFree(v205, 0, (LPVOID)v1475);
                      v203 = v1477;
                      *(_QWORD *)(v1477 + 24) = 0LL;
                    }
                    v1475 = *(_QWORD *)(v203 + 40);
                    if ( v1475 )
                    {
                      v206 = GetProcessHeap();
                      HeapFree(v206, 0, (LPVOID)v1475);
                      *(_QWORD *)(v1477 + 40) = 0LL;
                    }
                    v207 = GetProcessHeap();
                    HeapFree(v207, 0, (LPVOID)v1477);
                  }
                  if ( v1482 )
                  {
                    v208 = GetProcessHeap();
                    HeapFree(v208, 0, v1482);
                  }
                  if ( LastError < 0 )
                    goto LABEL_258;
                  if ( !LODWORD(v1525[0]) )
                  {
LABEL_256:
                    LastError = -1073425151;
                    goto LABEL_257;
                  }
                  if ( !v1525[1] )
                    goto LABEL_59;
                  v1475 = (size_t)v1525[1];
                  LastError = RtlULongLongAdd((unsigned __int64)v1525[1], 4LL, &v1475);
                  LODWORD(v1491) = LastError;
                  if ( LastError < 0 )
                    goto LABEL_258;
                  v397 = (int *)v1475;
                  if ( !v395 )
                    v397 = 0LL;
                  if ( v395 == (_DWORD)v396 )
                  {
                    LastError = *v397;
                    LODWORD(v1491) = LastError;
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
                    if ( LODWORD(v1525[0]) != 6 )
                      goto LABEL_256;
                    if ( v1525[1] )
                    {
                      v398 = v1525[1];
                      v1475 = (size_t)v1525[1];
                      while ( 1 )
                      {
                        LastError = RtlULongLongAdd((unsigned __int64)v398, v396, &v1475);
                        LODWORD(v1491) = LastError;
                        if ( LastError < 0 )
                          goto LABEL_258;
                        LastError = RtlULongLongAdd(v1475, v399, &v1475);
                        LODWORD(v1491) = LastError;
                        if ( LastError < 0 )
                          goto LABEL_258;
                        v398 = (LPVOID)v1475;
                        if ( v400 != -1 )
                        {
                          LastError = RtlULongLongAdd(v1475, v396, &v1475);
                          LODWORD(v1491) = LastError;
                          if ( LastError < 0 )
                            goto LABEL_258;
                          v403 = (size_t *)v1475;
                          if ( !v401 )
                            v403 = 0LL;
                          if ( v401 != 8 )
                            goto LABEL_531;
                          v1475 = *v403;
                          if ( !v1525[1] )
                          {
LABEL_501:
                            LastError = -1073741811;
                            goto LABEL_502;
                          }
                          v404 = v1525[1];
                          v1470 = v1525[1];
                          while ( 1 )
                          {
                            LastError = RtlULongLongAdd((unsigned __int64)v404, v402, (unsigned __int64 *)&v1470);
                            LODWORD(v1491) = LastError;
                            if ( LastError < 0 )
                              goto LABEL_258;
                            LastError = RtlULongLongAdd((unsigned __int64)v1470, v405, (unsigned __int64 *)&v1470);
                            LODWORD(v1491) = LastError;
                            if ( LastError < 0 )
                              goto LABEL_258;
                            v404 = v1470;
                            if ( (unsigned int)(v406 + 1) >= 2 )
                            {
                              LastError = RtlULongLongAdd((unsigned __int64)v1470, v402, (unsigned __int64 *)&v1470);
                              LODWORD(v1491) = LastError;
                              if ( LastError < 0 )
                                goto LABEL_258;
                              v409 = v1470;
                              if ( !v407 )
                                v409 = 0LL;
                              if ( v407 != (_DWORD)v408 )
                                goto LABEL_531;
                              LODWORD(v1465) = *v409;
                              if ( !v1525[1] )
                                goto LABEL_501;
                              v410 = v1525[1];
                              v1470 = v1525[1];
                              while ( 1 )
                              {
                                LastError = RtlULongLongAdd((unsigned __int64)v410, v408, (unsigned __int64 *)&v1470);
                                LODWORD(v1491) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_258;
                                LastError = RtlULongLongAdd((unsigned __int64)v1470, v411, (unsigned __int64 *)&v1470);
                                LODWORD(v1491) = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_258;
                                v410 = v1470;
                                if ( (unsigned int)(v412 + 1) >= 3 )
                                {
                                  LODWORD(pcchLength) = *(_DWORD *)v1470;
                                  LastError = RtlULongLongAdd((unsigned __int64)v1470, v408, (unsigned __int64 *)&v1470);
                                  LODWORD(v1491) = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_258;
                                  v415 = v1470;
                                  if ( !v413 )
                                    v415 = 0LL;
                                  v1470 = v415;
                                  if ( v1525[1] )
                                  {
                                    v416 = (DirectUI *)v1525[1];
                                    v1464 = (DirectUI *)v1525[1];
                                    while ( 1 )
                                    {
                                      LastError = RtlULongLongAdd(
                                                    (unsigned __int64)v416,
                                                    v414,
                                                    (unsigned __int64 *)&v1464);
                                      LODWORD(v1491) = LastError;
                                      if ( LastError < 0 )
                                        goto LABEL_258;
                                      LastError = RtlULongLongAdd(
                                                    (unsigned __int64)v1464,
                                                    v417,
                                                    (unsigned __int64 *)&v1464);
                                      LODWORD(v1491) = LastError;
                                      if ( LastError < 0 )
                                        goto LABEL_258;
                                      v416 = v1464;
                                      if ( v418 + 1 >= (unsigned int)v414 )
                                      {
                                        LastError = RtlULongLongAdd(
                                                      (unsigned __int64)v1464,
                                                      v414,
                                                      (unsigned __int64 *)&v1464);
                                        LODWORD(v1491) = LastError;
                                        if ( LastError < 0 )
                                          goto LABEL_258;
                                        v421 = v1464;
                                        if ( !v419 )
                                          v421 = 0LL;
                                        if ( v419 != v420 )
                                          goto LABEL_531;
                                        LODWORD(v1468) = *(_DWORD *)v421;
                                        if ( !v1525[1] )
                                          goto LABEL_501;
                                        v422 = (DirectUI *)v1525[1];
                                        v1464 = (DirectUI *)v1525[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v1467) = *(_DWORD *)v422;
                                          LastError = RtlULongLongAdd(
                                                        (unsigned __int64)v422,
                                                        4LL,
                                                        (unsigned __int64 *)&v1464);
                                          LODWORD(v1491) = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_258;
                                          LastError = RtlULongLongAdd(
                                                        (unsigned __int64)v1464,
                                                        (unsigned int)v1467,
                                                        (unsigned __int64 *)&v1464);
                                          LODWORD(v1491) = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_258;
                                          v422 = v1464;
                                          if ( (unsigned int)(v423 + 1) >= 5 )
                                          {
                                            LastError = RtlULongLongAdd(
                                                          (unsigned __int64)v1464,
                                                          4LL,
                                                          (unsigned __int64 *)&v1464);
                                            LODWORD(v1491) = LastError;
                                            if ( LastError < 0 )
                                              goto LABEL_502;
                                            v425 = v1464;
                                            if ( !v424 )
                                              v425 = 0LL;
                                            if ( v424 != 4 )
                                              goto LABEL_531;
                                            if ( v1483 != v1475 )
                                              goto LABEL_256;
                                            LODWORD(v1494) = *(_DWORD *)v425;
                                            LODWORD(v1498) = v1465;
                                            if ( (unsigned int)v1468 > 4 || (unsigned int)pcchLength > 4 )
                                            {
                                              LastError = -2147024774;
                                              goto LABEL_257;
                                            }
                                            memcpy_0((void *)v1554, v1470, (unsigned int)pcchLength);
                                            if ( (_DWORD)Src )
                                            {
                                              LastError = (int)Src;
                                              LODWORD(v1491) = (_DWORD)Src;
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
                v195 = GetProcessHeap();
                HeapFree(v195, 0, (LPVOID)v1472);
                goto LABEL_232;
              }
LABEL_470:
              LastError = -805306219;
              LODWORD(v1491) = -805306219;
              v1552 = (LPVOID)v1486;
              v1554 = (SIZE_T)v1558;
              v1472 = (SIZE_T)v263;
              v1553 = v268;
              goto LABEL_230;
            }
          }
        }
        LastError = -805306219;
        v1552 = (LPVOID)v1486;
        v1554 = (SIZE_T)v1558;
        v258 = v268;
        goto LABEL_331;
      }
      *(_QWORD *)(v168 + 24) = v170;
      v1472 = (SIZE_T)v1464;
      v1554 = (SIZE_T)v1556;
      LODWORD(v1473) = (_DWORD)Src;
      v171 = *(_OWORD **)(v168 + 24);
      *v171 = xmmword_180824A80[0];
      v171[1] = xmmword_180824A80[1];
      v171[2] = xmmword_180824A80[2];
      v171[3] = xmmword_180824A80[3];
      v171[4] = xmmword_180824A80[4];
      v171[5] = xmmword_180824A80[5];
      v171[6] = xmmword_180824A80[6];
      v171[7] = xmmword_180824A80[7];
      v171[8] = xmmword_180824A80[8];
      v171[9] = xmmword_180824A80[9];
      *(_DWORD *)(v168 + 32) = 8;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, 8uLL);
      if ( v173 )
      {
        *(_QWORD *)(v168 + 40) = v173;
        v162 = 0;
        v179 = (void *)v1478;
        **(_QWORD **)(v1478 + 40) = qword_180824B28;
        v1552 = v179;
        lpMem = 0LL;
        goto LABEL_212;
      }
      v1478 = v168;
      LODWORD(v1473) = (_DWORD)Src;
      v20 = (void *)v1486;
      v1554 = (SIZE_T)v1556;
      v166 = v1464;
    }
    else
    {
      LODWORD(v1473) = (_DWORD)Src;
      v1554 = (SIZE_T)v163;
      v166 = v1464;
    }
    v1472 = (SIZE_T)v166;
    goto LABEL_204;
  }
LABEL_258:
  Size[0] = 0;
  v1523 = 0;
  v209 = Size[1];
  v1475 = *(_QWORD *)&Size[1];
  if ( *(_QWORD *)&Size[1] )
  {
    v210 = GetProcessHeap();
    HeapFree(v210, 0, (LPVOID)v1475);
    v209 = 0;
    *(_QWORD *)&Size[1] = 0LL;
  }
  HIDWORD(v1525[0]) = v209;
  LODWORD(v1525[0]) = v209;
  v211 = v1525[1];
  v1475 = (size_t)v1525[1];
  if ( v1525[1] )
  {
    v212 = GetProcessHeap();
    HeapFree(v212, 0, (LPVOID)v1475);
    v211 = 0LL;
    v1525[1] = 0LL;
  }
  if ( v16 )
  {
    v213 = GetProcessHeap();
    HeapFree(v213, 0, v16);
    v211 = 0LL;
  }
  if ( v20 )
  {
    v214 = GetProcessHeap();
    HeapFree(v214, 0, v20);
    v211 = 0LL;
  }
  if ( LastError < 0 )
  {
    LODWORD(v16) = v1496;
    goto LABEL_895;
  }
  if ( (_DWORD)v1494 != (_DWORD)v211 )
  {
    v215 = v211;
    v216 = v211;
    *(_QWORD *)&v1527[1] = v211;
    v1528 = 0LL;
    v217 = GetProcessHeap();
    v218 = HeapAlloc(v217, 8u, 0xA0uLL);
    if ( !v218 )
      goto LABEL_884;
    v215 = v218;
    *v218 = xmmword_180824B30[0];
    v218[1] = xmmword_180824B30[1];
    v218[2] = xmmword_180824B30[2];
    v218[3] = xmmword_180824B30[3];
    v218[4] = xmmword_180824B30[4];
    v218[5] = xmmword_180824B30[5];
    v218[6] = xmmword_180824B30[6];
    v218[7] = xmmword_180824B30[7];
    v218[8] = xmmword_180824B30[8];
    v218[9] = xmmword_180824B30[9];
    v219 = GetProcessHeap();
    v220 = HeapAlloc(v219, 8u, 8uLL);
    v1475 = (size_t)v220;
    if ( !v220 )
      goto LABEL_884;
    *v220 = qword_180824B20;
    v1464 = (DirectUI *)__rdtsc();
    LODWORD(Src) = 0;
    v221 = RtlUIntAdd(4u, 4, (unsigned int *)&v1465);
    v216 = v222;
    if ( v221 < 0
      || (int)RtlUIntAdd(0, v1465, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(v223 + 4, 160, (unsigned int *)&v1465) < 0
      || (int)RtlUIntAdd((unsigned int)Src, v1465, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(v224 + 4, v224 + 8, (unsigned int *)&v1465) < 0
      || (int)RtlUIntAdd((unsigned int)Src, v1465, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(v225 + 4, v225 + 8, (unsigned int *)&v1465) < 0
      || (int)RtlUIntAdd((unsigned int)Src, v1465, (unsigned int *)&Src) < 0 )
    {
      goto LABEL_884;
    }
    v1527[0] = (unsigned int)Src;
    v226 = (unsigned int)Src;
    v227 = GetProcessHeap();
    v228 = HeapAlloc(v227, 8u, v226);
    if ( !v228 )
    {
      v216 = (void *)v1475;
      goto LABEL_884;
    }
    *(_QWORD *)&v1527[1] = v228;
    v1526 = 0;
    v1556 = v228;
    v1558 = v228;
    v216 = (void *)v1475;
    LODWORD(Src) = 8;
    v1470 = v215;
    LODWORD(pcchLength) = 160;
    if ( (int)RtlULongLongAdd((unsigned __int64)v228, 4LL, (unsigned __int64 *)&v1559) < 0
      || (unsigned __int64)v1556 + 8 > *(_QWORD *)&v1527[1] + (unsigned __int64)v1527[0] )
    {
      goto LABEL_884;
    }
    *(_DWORD *)v1556 = 4;
    *(_DWORD *)v1559 = 4;
    v428 = ++v1526;
    if ( *(_QWORD *)&v1527[1] )
    {
      v429 = *(int **)&v1527[1];
      v1556 = *(LPVOID *)&v1527[1];
      v1558 = *(LPVOID *)&v1527[1];
      LODWORD(v1465) = 0;
      if ( v428 )
      {
        do
        {
          LODWORD(Src) = v427;
          if ( (int)RtlUIntAdd(4u, *v429, (unsigned int *)&pcchLength) < 0
            || (int)RtlULongLongAdd((unsigned __int64)v1556, (unsigned int)pcchLength, (unsigned __int64 *)&v1558) < 0 )
          {
            goto LABEL_884;
          }
          LODWORD(v1465) = v1465 + 1;
          v1475 = (size_t)v216;
          v1470 = v215;
          v429 = (int *)v1558;
          v1556 = v1558;
        }
        while ( (unsigned int)v1465 < v430 );
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v429, 4LL, (unsigned __int64 *)&v1559) < 0
        || (unsigned __int64)v1556 + v431 + 4 > *(_QWORD *)&v1527[1] + (unsigned __int64)v1527[0] )
      {
        goto LABEL_884;
      }
      *(_DWORD *)v1556 = v431;
      memcpy_0(v1559, v215, v431);
    }
    else if ( (int)RtlUIntAdd(4u, v426, (unsigned int *)&v1465) < 0 || (int)RtlUIntAdd(v1527[0], v1465, v1527) < 0 )
    {
      goto LABEL_884;
    }
    v432 = ++v1526;
    if ( v216 )
    {
      if ( !(_DWORD)Src )
        goto LABEL_884;
    }
    else if ( (_DWORD)Src )
    {
      goto LABEL_884;
    }
    if ( *(_QWORD *)&v1527[1] )
    {
      v433 = *(int **)&v1527[1];
      v1556 = *(LPVOID *)&v1527[1];
      LODWORD(Src) = 0;
      if ( v432 )
      {
        while ( (int)RtlUIntAdd(4u, *v433, (unsigned int *)&v1465) >= 0
             && (int)RtlULongLongAdd(v434, (unsigned int)v1465, (unsigned __int64 *)&v1556) >= 0 )
        {
          LODWORD(Src) = (_DWORD)Src + 1;
          v1475 = (size_t)v216;
          v1470 = v215;
          v433 = (int *)v1556;
          if ( (unsigned int)Src >= v435 )
            goto LABEL_564;
        }
        goto LABEL_884;
      }
LABEL_564:
      if ( (int)RtlULongLongAdd((unsigned __int64)v433, 4LL, (unsigned __int64 *)&v1557) < 0
        || (unsigned __int64)v437 + v436 + 4 > *(_QWORD *)&v1527[1] + (unsigned __int64)v1527[0] )
      {
        goto LABEL_884;
      }
      *v437 = v436;
      if ( v216 )
        memcpy_0(v1557, v216, v436);
    }
    else if ( (int)RtlUIntAdd(4u, (int)Src, (unsigned int *)&Src) < 0 || (int)RtlUIntAdd(v1527[0], (int)Src, v1527) < 0 )
    {
      goto LABEL_884;
    }
    v438 = ++v1526;
    if ( !*(_QWORD *)&v1527[1] )
    {
      if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&Src) < 0 || (int)RtlUIntAdd(v1527[0], (int)Src, v1527) < 0 )
        goto LABEL_884;
LABEL_579:
      ++v1526;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&Src) < 0
        || (int)RtlUIntAdd(v443, v443 + 4, (unsigned int *)&v1465) < 0
        || (int)RtlUIntAdd(v444, v1465, (unsigned int *)&Src) < 0 )
      {
        goto LABEL_884;
      }
      v1464 = 0LL;
      LODWORD(v1465) = 0;
      v1556 = 0LL;
      v1558 = 0LL;
      LODWORD(pcchLength) = 0;
      v1484 = 0LL;
      LODWORD(v1468) = 0;
      lpMem = 0LL;
      v1486 = 0LL;
      v1482 = (DirectUI *)__rdtsc();
      v1502 = 8;
      v446 = RtlUIntAdd(8u, v1527[0], &v1502);
      if ( v446 >= 0 )
      {
        v447 = (v1502 + 7) & 0xFFFFFFF8;
        if ( v447 < v1502 )
          goto LABEL_882;
        v1502 = (v1502 + 7) & 0xFFFFFFF8;
        v1555 = v1475;
        v448 = v447;
        v449 = GetProcessHeap();
        v450 = (DirectUI *)HeapAlloc(v449, 8u, v448);
        v1553 = v450;
        if ( !v450 )
        {
          v216 = (void *)v1475;
          goto LABEL_884;
        }
        v1552 = v450;
        *(_DWORD *)v450 = v1526;
        v446 = RtlULongLongAdd((unsigned __int64)v450, 4LL, (unsigned __int64 *)&v1552);
        v1472 = v451;
        v1475 = v1555;
        v1470 = v215;
        if ( v446 < 0
          || (v452 = v1552,
              *(_DWORD *)v1552 = v1527[0],
              v446 = RtlULongLongAdd((unsigned __int64)v452, 4LL, (unsigned __int64 *)&v1552),
              v1472 = v453,
              v1475 = v454,
              v1470 = v215,
              v446 < 0) )
        {
          v455 = GetProcessHeap();
          HeapFree(v455, 0, (LPVOID)v1472);
          v445 = v1465;
        }
        else
        {
          *(_QWORD *)(v1502 + v453 - 8) = v1482;
          memcpy_0(v1552, *(const void **)&v1527[1], v1527[0]);
          v1464 = v1553;
          v445 = v1502;
          LODWORD(v1465) = v1502;
          v1475 = v1555;
          v1470 = v215;
        }
      }
      v456 = v446 | 0x10000000;
      if ( v456 < 0 )
      {
LABEL_649:
        v544 = v1464;
        goto LABEL_650;
      }
      v1482 = 0LL;
      v457 = v1464;
      if ( v1464 )
      {
        if ( !v445
          || (v1477 = v445 + 8LL, v458 = DirectUI::HAlloc((DirectUI *)v1477), v1555 = (size_t)v458, v459 = 0, !v458) )
        {
          v456 = -805306367;
LABEL_651:
          v550 = GetProcessHeap();
          HeapFree(v550, 0, v1464);
LABEL_652:
          v551 = v1556;
          if ( v1556 )
          {
            v1470 = (void *)*((_QWORD *)v1556 + 1);
            if ( v1470 )
            {
              v552 = GetProcessHeap();
              HeapFree(v552, 0, v1470);
              v551 = v1556;
              *((_QWORD *)v1556 + 1) = 0LL;
            }
            v1470 = (void *)*((_QWORD *)v551 + 3);
            if ( v1470 )
            {
              v553 = GetProcessHeap();
              HeapFree(v553, 0, v1470);
              v551 = v1556;
              *((_QWORD *)v1556 + 3) = 0LL;
            }
            v1470 = (void *)*((_QWORD *)v551 + 5);
            if ( v1470 )
            {
              v554 = GetProcessHeap();
              HeapFree(v554, 0, v1470);
              *((_QWORD *)v1556 + 5) = 0LL;
            }
            v555 = GetProcessHeap();
            HeapFree(v555, 0, v1556);
          }
          if ( v1558 )
          {
            v556 = GetProcessHeap();
            HeapFree(v556, 0, v1558);
          }
          if ( v1484 )
          {
            v557 = GetProcessHeap();
            HeapFree(v557, 0, (LPVOID)v1484);
          }
          v558 = lpMem;
          if ( lpMem )
          {
            v1470 = (void *)*((_QWORD *)lpMem + 1);
            if ( v1470 )
            {
              v559 = GetProcessHeap();
              HeapFree(v559, 0, v1470);
              v558 = lpMem;
              *((_QWORD *)lpMem + 1) = 0LL;
            }
            v1470 = (void *)*((_QWORD *)v558 + 3);
            if ( v1470 )
            {
              v560 = GetProcessHeap();
              HeapFree(v560, 0, v1470);
              v558 = lpMem;
              *((_QWORD *)lpMem + 3) = 0LL;
            }
            v1470 = (void *)*((_QWORD *)v558 + 5);
            if ( v1470 )
            {
              v561 = GetProcessHeap();
              HeapFree(v561, 0, v1470);
              *((_QWORD *)lpMem + 5) = 0LL;
            }
            v562 = GetProcessHeap();
            HeapFree(v562, 0, lpMem);
          }
          if ( v1486 )
          {
            v563 = GetProcessHeap();
            HeapFree(v563, 0, (LPVOID)v1486);
          }
          if ( v456 >= 0 && (_DWORD)v1528 && *((_QWORD *)&v1528 + 1) )
          {
            v1470 = (void *)*((_QWORD *)&v1528 + 1);
            v564 = RtlULongLongAdd(*((unsigned __int64 *)&v1528 + 1), 4LL, (unsigned __int64 *)&v1470);
            v216 = v567;
            if ( v564 >= 0 )
            {
              v568 = (int *)v1470;
              if ( !v566 )
                v568 = 0LL;
              if ( v566 == 4 && *v568 >= 0 && v565 && (unsigned int)v1528 > 1 )
              {
                v1475 = v565;
                while ( (int)RtlULongLongAdd(v565, 4LL, &v1475) >= 0 && (int)RtlULongLongAdd(v1475, v569, &v1475) >= 0 )
                {
                  v565 = v1475;
                  if ( v570 != -1 )
                  {
                    RtlULongLongAdd(v1475, 4LL, &v1475);
                    goto LABEL_884;
                  }
                }
              }
            }
          }
          else
          {
            v216 = (void *)v1475;
          }
          goto LABEL_884;
        }
        LOBYTE(v1466) = 0;
        v460 = 0;
        v461 = 0LL;
        if ( (_DWORD)v1465 )
        {
          do
            v459 ^= *((_BYTE *)v457 + v461++);
          while ( v461 < (unsigned int)v1465 );
          LOBYTE(v1466) = v459;
        }
        v1553 = (DirectUI *)0xC81ECB17B1B54A58LL;
        v462 = v457;
        v1552 = v458;
        v463 = -1;
        LODWORD(v1467) = 0;
        LODWORD(v1473) = 0;
        v464 = v1465 & 7;
        if ( (v1465 & 7) != 0 )
        {
          v465 = 0;
          v466 = 56;
          v467 = 0;
          do
          {
            LODWORD(v1467) = *(unsigned __int8 *)v462;
            v462 = (DirectUI *)((char *)v462 + 1);
            if ( v467 >= 4 )
            {
              LODWORD(v1467) = (_DWORD)v1467 << v466;
              v465 |= v1467;
            }
            else
            {
              LODWORD(v1467) = (_DWORD)v1467 << (v466 - 32);
              v460 |= v1467;
            }
            LODWORD(v1467) = v465;
            LODWORD(v1473) = v460;
            ++v467;
            v466 -= 8;
          }
          while ( (int)v467 < (int)v464 );
          v460 ^= 0xB17A307A;
          v468 = v465 ^ 0x42F6B18D;
          v469 = v460;
          v470 = v468;
          v471 = 0;
          v1470 = v215;
          v1464 = v457;
          v18 = -2147024882;
          v472 = v1552;
          do
          {
            v1552 = v472 + 1;
            if ( v471 >= 4 )
            {
              v470 = __ROL4__(v470, 8);
              v473 = v470;
            }
            else
            {
              v469 = __ROL4__(v469, 8);
              v473 = v469;
            }
            *v472 = v473;
            ++v471;
            v472 = v1552;
          }
          while ( v471 < (int)v464 );
          v4 = (const WCHAR *)v1510;
          v457 = v1464;
          if ( v464 <= 4 )
          {
            v463 = 0;
            if ( v464 < 4 )
              v460 = v460 >> (8 * (4 - v464)) << (8 * (4 - v464));
          }
          else
          {
            v463 = v468 >> (8 * (8 - v464)) << (8 * (8 - v464));
          }
        }
        v1472 = (unsigned __int64)(unsigned int)v1465 >> 3;
        if ( v1472 )
        {
          LODWORD(v1474) = WORD1(v1553);
          LODWORD(v1479) = HIWORD(v1553);
          v474 = (char *)v1552 + 7;
          v475 = (unsigned __int8 *)v462 + 2;
          v476 = v1472;
          v477 = HIDWORD(v1553) ^ 0xB1B54A58;
          v478 = v1467;
          v479 = v1473;
          v480 = WORD2(v1553);
          do
          {
            v481 = v475[1] | ((*v475 | ((*(v475 - 1) | (*(v475 - 2) << 8)) << 8)) << 8);
            v482 = v475[5] | ((v475[4] | ((v475[3] | (v475[2] << 8)) << 8)) << 8);
            v483 = v482 ^ v463;
            v1552 = v475 + 8;
            v484 = v481 ^ HIDWORD(v1553) ^ (v483 - 19032) ^ v460;
            v485 = ((_DWORD)v1474 * __ROR4__(v484 ^ HIDWORD(v1553), 15) + __ROR4__(v484, 7)) ^ v483;
            v486 = (v480 * __ROR4__(v485 - 1313519016, 9) - __ROR4__(v485, 10)) ^ v484;
            v487 = (v1479 * __ROL4__(v486 ^ v480, 4) + __ROL4__(v486, 5)) ^ v485;
            v488 = (HIDWORD(v1553) - (v487 ^ 0xB1B54A58)) ^ v486;
            v489 = (WORD1(v1553) * (v488 - 19032) - (v488 >> 6)) ^ v487;
            v490 = (19032 * (v480 ^ __ROR4__(v489, 15))) ^ v488;
            v491 = (v480 * (HIWORD(v1553) + __ROR4__(~v490, 3))) ^ v489;
            v492 = (v491 - HIDWORD(v1553) - 19032) ^ v490;
            v493 = ((_DWORD)v1474 * (v492 ^ HIWORD(v1553))) ^ __ROR4__(v492, 10) ^ v491;
            v494 = (v480 * __ROL4__(v493 ^ 0x4A58, 6)) ^ __ROR4__(v493, 3) ^ v492;
            v495 = (19032 * (__ROR4__(v494, 15) - HIWORD(v1553))) ^ v493;
            v496 = (v495 >> 15) ^ (19032 * __ROL4__(v495 - v480, 3)) ^ (v495 >> 1) ^ (19032 * (v495 ^ HIWORD(v1553))) ^ v494;
            v497 = (WORD1(v1553) * (v496 - v480) - (v496 >> 13)) ^ v495;
            v498 = (v480 * __ROR4__(-1313519016 - v497, 9)) ^ __ROR4__(v497, 11) ^ v496;
            v499 = (v498 - HIWORD(v1553) + 1313519016) ^ v497;
            v500 = (19032 * ((unsigned int)v1474 ^ v499) - __ROR4__(v499, 7)) ^ v498;
            v501 = ((_DWORD)v1474 * __ROL4__(HIWORD(v1553) ^ v500, 4) - __ROR4__(v500, 16)) ^ v499;
            v502 = (v480 * __ROR4__(-1313519016 - v501, 10) + __ROR4__(v501, 4)) ^ v500;
            v503 = (v1479 * __ROR4__(v502 + 1313519016, 4)) ^ __ROR4__(v502, 9) ^ v501;
            v504 = (19032 * __ROL4__(v503 ^ HIDWORD(v1553), 8) - __ROL4__(v503, 2)) ^ v502;
            v505 = ((_DWORD)v1474 * __ROR4__(HIDWORD(v1553) - v504, 11) - __ROR4__(v504, 12)) ^ v503;
            v506 = (v505 >> 8) ^ (v480 * (WORD1(v1553) ^ v505)) ^ v504;
            v507 = v506 ^ v477;
            v508 = v479 ^ v506;
            v509 = v478 ^ v507 ^ v505;
            *(v474 - 4) = v508;
            v510 = __ROR4__(v508, 8);
            *v474 = v509;
            v511 = __ROR4__(v509, 8);
            *(v474 - 5) = v510;
            v512 = __ROR4__(v510, 8);
            *(v474 - 1) = v511;
            v513 = __ROR4__(v511, 8);
            *(v474 - 6) = v512;
            v514 = __ROR4__(v512, 8);
            *(v474 - 2) = v513;
            v515 = __ROR4__(v513, 8);
            *(v474 - 7) = v514;
            *(v474 - 3) = v515;
            v460 = __ROR4__(v514, 8);
            v463 = __ROR4__(v515, 8);
            v479 = v481;
            v478 = v482;
            v474 += 8;
            --v476;
            v475 = (unsigned __int8 *)v1552;
          }
          while ( v476 );
          v459 = v1466;
          v4 = (const WCHAR *)v1510;
          LastError = v1491;
          v18 = -2147024882;
          v215 = v1470;
          v457 = v1464;
        }
        v1470 = v457;
        v1552 = (LPVOID)v1475;
        *(_QWORD *)(v1555 + (unsigned int)v1465) = v459;
        v1522[2] = (HMODULE)v1477;
        v1522[3] = (HMODULE)8;
        v1522[4] = (HMODULE)160;
        v516 = GetProcessHeap();
        v517 = HeapAlloc(v516, 8u, 0x30uLL);
        v1472 = (SIZE_T)v517;
        if ( !v517 )
        {
          v518 = -1073741801;
          goto LABEL_632;
        }
        v1554 = (SIZE_T)(v517 + 2);
        v1464 = v457;
        v519 = (DirectUI *)v1552;
        v1475 = (size_t)v1552;
        *v517 = v1477;
        v520 = GetProcessHeap();
        v521 = HeapAlloc(v520, 8u, (unsigned int)v1477);
        if ( v521 )
        {
          v523 = (void **)v1554;
          *(_QWORD *)v1554 = v521;
          memcpy_0(*v523, (const void *)v1555, (unsigned int)v1477);
          v1470 = v1464;
          v1477 = (SIZE_T)v215;
          v1553 = v519;
          v524 = v1472;
          *(_DWORD *)(v1472 + 16) = 160;
          v525 = GetProcessHeap();
          v526 = HeapAlloc(v525, 8u, 0xA0uLL);
          if ( !v526 )
          {
LABEL_624:
            v518 = -1073741801;
            v530 = v1472;
            v1470 = *(void **)(v1472 + 8);
            if ( v1470 )
            {
              v531 = GetProcessHeap();
              HeapFree(v531, 0, v1470);
              v530 = v1472;
              *(_QWORD *)(v1472 + 8) = 0LL;
            }
            v1470 = *(void **)(v530 + 24);
            if ( v1470 )
            {
              v532 = GetProcessHeap();
              HeapFree(v532, 0, v1470);
              v530 = v1472;
              *(_QWORD *)(v1472 + 24) = 0LL;
            }
            v1470 = *(void **)(v530 + 40);
            if ( v1470 )
            {
              v533 = GetProcessHeap();
              HeapFree(v533, 0, v1470);
              *(_QWORD *)(v1472 + 40) = 0LL;
            }
            v534 = GetProcessHeap();
            HeapFree(v534, 0, (LPVOID)v1472);
LABEL_632:
            v536 = GetProcessHeap();
            HeapFree(v536, 0, (LPVOID)v1555);
            v537 = v1482;
            if ( v1482 )
            {
              v1470 = (void *)*((_QWORD *)v1482 + 1);
              if ( v1470 )
              {
                v538 = GetProcessHeap();
                HeapFree(v538, 0, v1470);
                v537 = v1482;
                *((_QWORD *)v1482 + 1) = 0LL;
              }
              v1470 = (void *)*((_QWORD *)v537 + 3);
              if ( v1470 )
              {
                v539 = GetProcessHeap();
                HeapFree(v539, 0, v1470);
                v537 = v1482;
                *((_QWORD *)v1482 + 3) = 0LL;
              }
              v1470 = (void *)*((_QWORD *)v537 + 5);
              if ( v1470 )
              {
                v540 = GetProcessHeap();
                HeapFree(v540, 0, v1470);
                *((_QWORD *)v1482 + 5) = 0LL;
              }
              v541 = GetProcessHeap();
              HeapFree(v541, 0, v1482);
              v542 = v1556;
              v543 = v1475;
              v544 = v1464;
            }
            else
            {
              v543 = v1475;
              v544 = v1464;
              v542 = v1556;
            }
            v1470 = v544;
            v1477 = v543;
            v1555 = (size_t)v542;
            v456 = v518 | 0x10000000;
            if ( v456 < 0 )
              goto LABEL_650;
            v1553 = (DirectUI *)v542;
            v1552 = v542 + 8;
            LODWORD(v1465) = v542[8];
            v1472 = (SIZE_T)(v542 + 4);
            LODWORD(v1467) = v542[4];
            LODWORD(v1473) = 4;
            v546 = RtlUIntAdd(4u, *v542, (unsigned int *)&v1473);
            if ( v546 >= 0 )
            {
              v546 = RtlUIntAdd(v1473, v545, (unsigned int *)&v1473);
              if ( v546 >= 0 )
              {
                v546 = RtlUIntAdd(v1473, v1467, (unsigned int *)&v1473);
                if ( v546 >= 0 )
                {
                  v546 = RtlUIntAdd(v1473, 4, (unsigned int *)&v1473);
                  if ( v546 >= 0 )
                  {
                    v546 = RtlUIntAdd(v1473, v1465, (unsigned int *)&v1473);
                    if ( v546 >= 0 )
                    {
                      LODWORD(v1465) = v1473;
                      v547 = v1473;
                      v548 = GetProcessHeap();
                      v549 = HeapAlloc(v548, 8u, v547);
                      v1554 = (SIZE_T)v549;
                      if ( !v549 )
                      {
LABEL_648:
                        v456 = -805306345;
                        goto LABEL_649;
                      }
                      v1551 = (SIZE_T)v549;
                      *v549 = *(_DWORD *)v1553;
                      v546 = RtlULongLongAdd((unsigned __int64)v549, 4LL, &v1551);
                      v1478 = v572;
                      v1556 = v571;
                      v1475 = v1477;
                      v1464 = (DirectUI *)v1470;
                      if ( v546 >= 0 )
                      {
                        memcpy_0((void *)v1551, v571[1], *(unsigned int *)v571);
                        v546 = RtlULongLongAdd(v1551, *(unsigned int *)v1553, &v1551);
                        v1478 = v1554;
                        v1556 = (LPVOID)v1555;
                        v1475 = v1477;
                        v1464 = (DirectUI *)v1470;
                        if ( v546 >= 0 )
                        {
                          v573 = v1551;
                          *(_DWORD *)v1551 = *(_DWORD *)v1472;
                          v546 = RtlULongLongAdd(v573, 4LL, &v1551);
                          v1478 = v574;
                          v1556 = (LPVOID)v1555;
                          v1475 = v1477;
                          v1464 = v575;
                          if ( v546 >= 0 )
                          {
                            v576 = (unsigned int *)v1472;
                            memcpy_0((void *)v1551, *((const void **)v1553 + 3), *(unsigned int *)v1472);
                            v546 = RtlULongLongAdd(v1551, *v576, &v1551);
                            v1478 = v1554;
                            v1556 = (LPVOID)v1555;
                            v1475 = v1477;
                            v1464 = (DirectUI *)v1470;
                            if ( v546 >= 0 )
                            {
                              v577 = v1551;
                              *(_DWORD *)v1551 = *(_DWORD *)v1552;
                              v546 = RtlULongLongAdd(v577, 4LL, &v1551);
                              v1478 = v578;
                              v1556 = (LPVOID)v1555;
                              v1475 = v1477;
                              v1464 = v579;
                              if ( v546 >= 0 )
                              {
                                v580 = (unsigned int *)v1552;
                                memcpy_0((void *)v1551, *((const void **)v1553 + 5), *(unsigned int *)v1552);
                                v546 = RtlULongLongAdd(v1551, *v580, &v1551);
                                v1478 = v1554;
                                v1556 = (LPVOID)v1555;
                                v1475 = v1477;
                                v1464 = (DirectUI *)v1470;
                                if ( v546 >= 0 )
                                {
                                  v581 = (void *)v1554;
                                  v1558 = (LPVOID)v1554;
                                  LODWORD(pcchLength) = v1465;
                                  v1556 = (LPVOID)v1555;
                                  v1475 = v1477;
                                  v544 = v1470;
                                  v1464 = (DirectUI *)v1470;
                                  goto LABEL_698;
                                }
                              }
                            }
                          }
                        }
                      }
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, (LPVOID)v1478);
                      v544 = v1464;
                    }
                  }
                }
              }
            }
            v581 = v1558;
LABEL_698:
            v1470 = v581;
            v456 = v546 | 0x10000000;
            if ( v456 < 0 )
              goto LABEL_650;
            v1503 = 8;
            v583 = RtlUIntAdd(8u, (int)Src, &v1503);
            v456 = v583 | 0x10000000;
            if ( v583 < 0 )
              goto LABEL_650;
            v586 = (v1503 + 7) & 0xFFFFFFF8;
            if ( v586 < v1503 )
            {
              v456 = -1073741675;
              goto LABEL_650;
            }
            v1504[0] = (v1503 + 7) & 0xFFFFFFF8;
            v1558 = v1470;
            v1464 = (DirectUI *)v544;
            v1475 = v584;
            v1556 = v585;
            v456 = RtlUIntAdd(v586, 8, v1504);
            if ( v456 < 0 )
              goto LABEL_650;
            v1556 = v588;
            v1475 = v587;
            v1464 = (DirectUI *)v544;
            v1558 = v1470;
            if ( !*(_QWORD *)&v1527[1] )
              goto LABEL_705;
            v1556 = v588;
            v1475 = v587;
            v1464 = (DirectUI *)v544;
            v1558 = v1470;
            if ( v1526 <= 1 )
              goto LABEL_705;
            v589 = *(_DWORD **)&v1527[1];
            v1470 = *(void **)&v1527[1];
            LODWORD(Src) = 0;
            while ( 1 )
            {
              LODWORD(v1465) = *v589;
              v456 = RtlULongLongAdd((unsigned __int64)v589, 4LL, (unsigned __int64 *)&v1470);
              if ( v456 < 0 )
                goto LABEL_650;
              v456 = RtlULongLongAdd((unsigned __int64)v1470, (unsigned int)v1465, (unsigned __int64 *)&v1470);
              if ( v456 < 0 )
                goto LABEL_650;
              LODWORD(Src) = (_DWORD)Src + 1;
              if ( (_DWORD)Src )
                break;
              v589 = v1470;
            }
            LODWORD(Src) = *(_DWORD *)v1470;
            v456 = RtlULongLongAdd((unsigned __int64)v1470, 4LL, (unsigned __int64 *)&v1470);
            if ( v456 < 0 )
              goto LABEL_650;
            if ( !*(_QWORD *)&v1527[1] || v1526 <= 2 )
            {
LABEL_705:
              v456 = -1073741811;
              goto LABEL_650;
            }
            v590 = *(_DWORD **)&v1527[1];
            v1470 = *(void **)&v1527[1];
            LODWORD(v1465) = 0;
            do
            {
              LODWORD(v1467) = *v590;
              v456 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&v1470);
              if ( v456 < 0 )
                goto LABEL_650;
              v456 = RtlULongLongAdd((unsigned __int64)v1470, (unsigned int)v1467, (unsigned __int64 *)&v1470);
              if ( v456 < 0 )
                goto LABEL_650;
              LODWORD(v1465) = v1465 + 1;
              v590 = v1470;
            }
            while ( (unsigned int)v1465 < 2 );
            LODWORD(v1465) = *(_DWORD *)v1470;
            v456 = RtlULongLongAdd((unsigned __int64)v1470, 4LL, (unsigned __int64 *)&v1470);
            if ( v456 < 0 )
              goto LABEL_650;
            LODWORD(v1467) = 4;
            v456 = RtlUIntAdd(4u, v1504[0], (unsigned int *)&v1467);
            if ( v456 < 0 )
              goto LABEL_650;
            v456 = RtlUIntAdd(v1467, v591, (unsigned int *)&v1467);
            if ( v456 < 0 )
              goto LABEL_650;
            v456 = RtlUIntAdd(v1467, (int)Src, (unsigned int *)&v1467);
            if ( v456 < 0 )
              goto LABEL_650;
            v456 = RtlUIntAdd(v1467, 4, (unsigned int *)&v1467);
            if ( v456 < 0 )
              goto LABEL_650;
            v456 = RtlUIntAdd(v1467, v1465, (unsigned int *)&v1467);
            if ( v456 < 0 )
              goto LABEL_650;
            LODWORD(v1468) = v1467;
            if ( (unsigned int)v1467 > 0x400000 )
            {
              v456 = -2147418113;
              goto LABEL_650;
            }
            v1470 = v1558;
            v1482 = (DirectUI *)v544;
            v1477 = (SIZE_T)v215;
            v1555 = v592;
            v1553 = v593;
            v594 = v1467;
            v595 = GetProcessHeap();
            v596 = HeapAlloc(v595, 8u, v594);
            if ( !v596 )
              goto LABEL_648;
            v597 = (size_t)v596;
            v1484 = (size_t)v596;
            v598 = v1470;
            if ( !v1470 )
            {
              v456 = -2147024809;
              v1484 = v597;
              v1556 = v1553;
              v1475 = v1555;
              v215 = (void *)v1477;
              v544 = v1482;
              v1464 = v1482;
LABEL_747:
              v1558 = v598;
              goto LABEL_650;
            }
            v1539[0] = v1470;
            v1540 = pcchLength;
            v1539[1] = v597;
            v1541 = v1468;
            v1542 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v604 = ((__int64 (__fastcall *)(__int64, _QWORD *))v603)(134LL, v1539);
              v456 = v604 | 0x10000000;
              v600 = v1468;
              if ( v604 >= 0 )
              {
                v600 = v1541;
                v598 = v1470;
                v605 = v1482;
                v606 = v1477;
                v607 = (DirectUI *)v1555;
                v601 = v1553;
LABEL_744:
                v1472 = 0LL;
                if ( v600 < 4 )
                {
                  v456 = -805306306;
                  v1556 = v601;
                  v1475 = v1555;
                  v544 = v605;
LABEL_746:
                  v215 = (void *)v606;
                  v1464 = v605;
                  goto LABEL_747;
                }
                v608 = *(unsigned int *)v1484;
                LODWORD(Src) = *(_DWORD *)v1484;
                v1554 = v1484 + 4;
                v1475 = (size_t)v607;
                v544 = v605;
                if ( v1484 + 4 < v1484 )
                {
                  v456 = -805306219;
                  v1556 = v1553;
                  goto LABEL_746;
                }
                v602 = v598;
                v1558 = v598;
                v1464 = v605;
                v215 = (void *)v1477;
                v609 = v1553;
                v1556 = v1553;
                if ( v600 - 4 < (unsigned int)v608 )
                {
                  v456 = -805306306;
LABEL_751:
                  v1556 = v1553;
                  goto LABEL_738;
                }
                v1551 = v608;
                v1478 = v1554 + v608;
                if ( v1554 + v608 < v1554 )
                {
                  v456 = -805306219;
                  goto LABEL_751;
                }
                v610 = v608 + 4;
                LODWORD(v1465) = v610;
                if ( v610 >= 4 )
                {
                  if ( v600 - v610 < 4 )
                  {
LABEL_755:
                    v456 = -805306306;
                    goto LABEL_650;
                  }
                  v611 = *(unsigned int *)v1478;
                  LODWORD(pcchLength) = *(_DWORD *)v1478;
                  if ( v1478 + 4 >= v1478 )
                  {
                    v1558 = v598;
                    v1464 = (DirectUI *)v544;
                    v1475 = (size_t)v607;
                    v1556 = v1553;
                    v612 = v1465;
                    LODWORD(v1465) = v1465 + 4;
                    if ( (unsigned int)v1465 < v612 )
                      goto LABEL_877;
                    if ( v600 - (unsigned int)v1465 < (unsigned int)v611 )
                      goto LABEL_755;
                    v1483 = v611;
                    v1489 = (void *)(v1478 + 4 + v611);
                    if ( (unsigned __int64)v1489 < v1478 + 4 )
                      goto LABEL_878;
                    v1558 = v602;
                    v1464 = (DirectUI *)v544;
                    v1475 = (size_t)v607;
                    v1556 = v1553;
                    v613 = v1465;
                    v614 = v1465 + v611;
                    LODWORD(v1465) = v614;
                    if ( v614 < v613 )
                      goto LABEL_877;
                    if ( v600 - v614 < 4 )
                      goto LABEL_755;
                    v615 = *(_DWORD *)v1489;
                    LODWORD(v1468) = *(_DWORD *)v1489;
                    v1473 = (SIZE_T)v1489 + 4;
                    if ( (char *)v1489 + 4 < v1489 )
                      goto LABEL_878;
                    v1558 = v602;
                    v1464 = (DirectUI *)v544;
                    v1475 = (size_t)v607;
                    v1556 = v1553;
                    LODWORD(v1467) = v1465 + 4;
                    if ( (int)v1465 + 4 < (unsigned int)v1465 )
                    {
LABEL_877:
                      v456 = -805306219;
                      v1556 = v1553;
                      v1475 = (size_t)v607;
                      v1464 = (DirectUI *)v544;
                      v598 = v602;
                      goto LABEL_747;
                    }
                    v1482 = (DirectUI *)v602;
                    v1477 = (SIZE_T)v544;
                    v1553 = v607;
                    v1552 = v609;
                    v1489 = (void *)v1484;
                    if ( v600 - (unsigned int)v1467 < v615 )
                      goto LABEL_755;
                    LODWORD(v1465) = v1467 + v615;
                    if ( (unsigned int)v1467 + v615 >= (unsigned int)v1467 )
                    {
                      v1558 = v602;
                      v1464 = (DirectUI *)v544;
                      v1470 = v215;
                      v1475 = (size_t)v1553;
                      v1556 = v1552;
                      v1484 = (size_t)v1489;
                      if ( v600 != (_DWORD)v1465 )
                      {
                        v1484 = (size_t)v1489;
                        v1556 = v1552;
LABEL_768:
                        v456 = -805306306;
                        v1475 = (size_t)v1553;
                        v1464 = (DirectUI *)v544;
                        v1558 = v602;
                        goto LABEL_650;
                      }
                      if ( v615 + (_DWORD)Src + (_DWORD)pcchLength + 12LL != v600 )
                      {
                        v1484 = (size_t)v1489;
                        v1556 = v1552;
                        goto LABEL_768;
                      }
                      v616 = GetProcessHeap();
                      v617 = (SIZE_T)HeapAlloc(v616, 8u, 0x30uLL);
                      v1465 = v617;
                      if ( !v617 )
                      {
                        v456 = -805306345;
                        v1484 = (size_t)v1489;
                        v1556 = v1552;
                        v1475 = (size_t)v1553;
                        v544 = (void *)v1477;
                        v1464 = (DirectUI *)v1477;
                        v598 = v1482;
                        goto LABEL_747;
                      }
                      v618 = 0;
                      if ( v1554 )
                      {
                        *(_DWORD *)v617 = (_DWORD)Src;
                        v619 = GetProcessHeap();
                        v620 = HeapAlloc(v619, 8u, v1551);
                        if ( !v620 )
                          goto LABEL_783;
                        *(_QWORD *)(v1465 + 8) = v620;
                        memcpy_0(v620, (const void *)v1554, v1551);
                        v617 = v1465;
                        v621 = v1473;
                      }
                      else
                      {
                        *(_DWORD *)v617 = 0;
                        *(_QWORD *)(v617 + 8) = 0LL;
                        v621 = v1473;
                      }
                      v1470 = v215;
                      v1465 = v617;
                      if ( v1478 == -4LL )
                      {
                        *(_DWORD *)(v617 + 16) = 0;
                        *(_QWORD *)(v617 + 24) = 0LL;
                        v626 = (DirectUI *)v1475;
                        v625 = v1556;
                        v627 = (DirectUI *)v1558;
                        v624 = v1484;
LABEL_781:
                        if ( v621 )
                        {
                          v628 = (unsigned int)v1468;
                          *(_DWORD *)(v617 + 32) = v1468;
                          v629 = v628;
                          lpMem = (LPVOID)v628;
                          v630 = GetProcessHeap();
                          v631 = HeapAlloc(v630, 8u, v629);
                          if ( !v631 )
                            goto LABEL_783;
                          *(_QWORD *)(v1465 + 40) = v631;
                          v618 = 0;
                          memcpy_0(v631, (const void *)v1473, (size_t)lpMem);
                          v617 = v1465;
                          v624 = v1484;
                          v625 = v1556;
                          v626 = (DirectUI *)v1475;
                          v1470 = v215;
                          v627 = (DirectUI *)v1558;
                        }
                        else
                        {
                          *(_DWORD *)(v617 + 32) = 0;
                          *(_QWORD *)(v617 + 40) = 0LL;
                        }
                        v637 = (unsigned int *)v617;
                        v1472 = v617;
                        goto LABEL_793;
                      }
                      *(_DWORD *)(v617 + 16) = pcchLength;
                      v622 = GetProcessHeap();
                      v623 = HeapAlloc(v622, 8u, v1483);
                      if ( v623 )
                      {
                        *(_QWORD *)(v1465 + 24) = v623;
                        v618 = 0;
                        memcpy_0(v623, (const void *)(v1478 + 4), v1483);
                        v617 = v1465;
                        v621 = v1473;
                        v624 = v1484;
                        v625 = v1556;
                        v626 = (DirectUI *)v1475;
                        v1470 = v215;
                        v627 = (DirectUI *)v1558;
                        goto LABEL_781;
                      }
LABEL_783:
                      v618 = -1073741801;
                      v632 = v1465;
                      lpMem = *(LPVOID *)(v1465 + 8);
                      if ( lpMem )
                      {
                        v633 = GetProcessHeap();
                        HeapFree(v633, 0, lpMem);
                        v632 = v1465;
                        *(_QWORD *)(v1465 + 8) = 0LL;
                      }
                      lpMem = *(LPVOID *)(v632 + 24);
                      if ( lpMem )
                      {
                        v634 = GetProcessHeap();
                        HeapFree(v634, 0, lpMem);
                        v632 = v1465;
                        *(_QWORD *)(v1465 + 24) = 0LL;
                      }
                      lpMem = *(LPVOID *)(v632 + 40);
                      if ( lpMem )
                      {
                        v635 = GetProcessHeap();
                        HeapFree(v635, 0, lpMem);
                        *(_QWORD *)(v1465 + 40) = 0LL;
                      }
                      v636 = GetProcessHeap();
                      HeapFree(v636, 0, (LPVOID)v1465);
                      v626 = (DirectUI *)v1475;
                      v625 = v1556;
                      v627 = (DirectUI *)v1558;
                      v624 = v1484;
                      v637 = (unsigned int *)v1472;
LABEL_793:
                      v1482 = v627;
                      v544 = v1464;
                      v1477 = (SIZE_T)v1464;
                      v1555 = (size_t)v215;
                      v1553 = v626;
                      v1552 = v625;
                      v1554 = v624;
                      LODWORD(Src) = v618;
                      v638 = 0LL;
                      if ( v618 < 0 )
                      {
                        lpMem = 0LL;
                        v1484 = v624;
                        v1556 = v625;
                        v1475 = (size_t)v626;
                        v1470 = v215;
                        v1558 = v627;
                        if ( v637 )
                        {
                          v639 = (_QWORD *)v1472;
                          v640 = *(void **)(v1472 + 8);
                          if ( v640 )
                          {
                            v641 = GetProcessHeap();
                            HeapFree(v641, 0, v640);
                            v639[1] = 0LL;
                          }
                          v642 = (void *)v639[3];
                          if ( v642 )
                          {
                            v643 = GetProcessHeap();
                            HeapFree(v643, 0, v642);
                            v639[3] = 0LL;
                          }
                          v644 = (void *)v639[5];
                          if ( v644 )
                          {
                            v645 = GetProcessHeap();
                            HeapFree(v645, 0, v644);
                            v639[5] = 0LL;
                          }
                          v646 = GetProcessHeap();
                          HeapFree(v646, 0, v639);
                          v638 = 0LL;
                          lpMem = 0LL;
                          v1484 = v1554;
                          v1556 = v1552;
                          v1475 = (size_t)v1553;
                          v215 = (void *)v1555;
                          v1470 = (void *)v1555;
                          v544 = (void *)v1477;
                          v1464 = (DirectUI *)v1477;
                          v618 = (int)Src;
                          v1558 = v1482;
                        }
                      }
                      else
                      {
                        v638 = v637;
                        lpMem = v637;
                      }
                      v456 = v618 | 0x10000000;
                      if ( v456 >= 0 )
                      {
                        if ( !v638 || (v1482 = (DirectUI *)*((_QWORD *)v638 + 1)) == 0LL || !*v638 )
                        {
                          v456 = -805306355;
                          goto LABEL_650;
                        }
                        v647 = *v638 - 8LL;
                        v1477 = v647;
                        v648 = (char *)DirectUI::HAlloc((DirectUI *)v647);
                        v1486 = (SIZE_T)v648;
                        if ( !v648 )
                        {
LABEL_831:
                          v1486 = 0LL;
                          v456 = -805306367;
                          goto LABEL_649;
                        }
                        v649 = 0;
                        LOBYTE(v1466) = 0;
                        v1555 = 0x7F1137FAB69605ELL;
                        v650 = v1482;
                        v1553 = v1482;
                        v651 = v648;
                        v1552 = v648;
                        v1472 = v647 & 7;
                        LODWORD(v1465) = 0;
                        if ( (v647 & 7) != 0 )
                        {
                          v652 = 56;
                          v653 = v1553;
                          v654 = v1465;
                          v655 = v1465;
                          v656 = v1465;
                          do
                          {
                            LODWORD(Src) = *(unsigned __int8 *)v653;
                            v653 = (DirectUI *)((char *)v653 + 1);
                            if ( (unsigned int)v656 >= 4 )
                            {
                              LODWORD(Src) = (_DWORD)Src << v652;
                              v655 |= (unsigned int)Src;
                            }
                            else
                            {
                              LODWORD(Src) = (_DWORD)Src << (v652 - 32);
                              v654 |= (unsigned int)Src;
                            }
                            ++v656;
                            v652 -= 8;
                          }
                          while ( v656 < (int)v1472 );
                          LODWORD(Src) = v655;
                          LODWORD(v1465) = v654;
                          v1553 = v653;
                          v657 = v654 ^ 0x92F65A5;
                          LODWORD(pcchLength) = v654 ^ 0x92F65A5;
                          LODWORD(v1468) = v655 ^ 0x699A899C;
                          v658 = v655 ^ 0x699A899C;
                          v649 = 0;
                          LODWORD(v1467) = 0;
                          v1470 = v215;
                          v4 = (const WCHAR *)v1510;
                          LastError = v1491;
                          v18 = -2147024882;
                          v659 = v1472;
                          v660 = v1552;
                          v661 = 0;
                          do
                          {
                            v662 = v660 + 1;
                            if ( v661 >= 4 )
                            {
                              v658 = __ROL4__(v658, 8);
                              v663 = v658;
                            }
                            else
                            {
                              v657 = __ROL4__(v657, 8);
                              v663 = v657;
                            }
                            *v660 = v663;
                            ++v661;
                            ++v660;
                          }
                          while ( v661 < (int)v659 );
                          v651 = v662;
                          if ( v659 > 4 )
                          {
                            v664 = (unsigned int)v1468 >> (8 * (8 - v659)) << (8 * (8 - v659));
LABEL_822:
                            v650 = v1553;
                            v665 = pcchLength;
                            goto LABEL_823;
                          }
                          v664 = 0;
                          if ( v659 >= 4 )
                            goto LABEL_822;
                          v650 = v1553;
                          v665 = (unsigned int)pcchLength >> (8 * (4 - v659)) << (8 * (4 - v659));
                        }
                        else
                        {
                          LODWORD(Src) = -1;
                          v664 = 0;
                          v665 = 0;
                        }
LABEL_823:
                        v666 = v1477;
                        v1553 = (DirectUI *)(v1477 >> 3);
                        if ( v1477 >> 3 )
                        {
                          v667 = HIDWORD(v1555) ^ 0xAB69605E;
                          LODWORD(pcchLength) = WORD2(v1555);
                          LODWORD(v1468) = 24670;
                          v668 = v651 + 7;
                          v669 = (unsigned __int8 *)v650 + 2;
                          v670 = v1465;
                          v671 = (int)Src;
                          v672 = v1553;
                          v673 = HIDWORD(v1555);
                          do
                          {
                            v674 = v669[1] | ((*v669 | ((*(v669 - 1) | (*(v669 - 2) << 8)) << 8)) << 8);
                            v675 = v669[5] | ((v669[4] | ((v669[3] | (v669[2] << 8)) << 8)) << 8);
                            v676 = v674 ^ v665;
                            v1553 = (DirectUI *)(v669 + 8);
                            v677 = v676 ^ v667 ^ v675 ^ v664;
                            v678 = (__ROL4__(v677 + 1419157410, 5) * pcchLength + __ROL4__(v677, 10)) ^ v676;
                            v679 = (__ROR4__(v673 + v678, 9) * WORD1(v1555) - __ROL4__(v678, 2)) ^ v677;
                            v680 = (v1468 * (v679 - pcchLength) - (v679 >> 13)) ^ v678;
                            v681 = (__ROL4__(v680 ^ WORD1(v1555), 6) * HIWORD(v1555) - __ROL4__(v680, 2)) ^ v679;
                            v682 = (v673 - (v681 ^ 0xAB69605E)) ^ v680;
                            v683 = (WORD1(v1555) * (v682 ^ pcchLength)) ^ __ROR4__(v682, 6) ^ v681;
                            v684 = (__ROR4__(v673 + v683, 15) * v1468 + __ROL4__(v683, 2)) ^ v682;
                            v685 = (__ROR4__(v684 + 1419157410, 14) * HIWORD(v1555) - __ROL4__(v684, 8)) ^ v683;
                            v686 = (__ROR4__(v685 ^ 0xAB69605E, 12) * pcchLength) ^ __ROR4__(v685, 10) ^ v684;
                            v687 = (v686 >> 10) ^ (WORD1(v1555) * (v686 ^ HIWORD(v1555))) ^ v685;
                            v688 = (HIWORD(v1555) * (v1468 + __ROR4__(~v687, 5))) ^ v686;
                            v689 = (v688 - HIWORD(v1555)) ^ 0xAB69605E ^ v687;
                            v690 = ((v689 >> 2) + __ROL4__(v689 ^ HIWORD(v1555), 2) * pcchLength) ^ v688;
                            v691 = (__ROR4__(v690 - v673, 6) * WORD1(v1555) + __ROL4__(v690, 7)) ^ v689;
                            v692 = (v1468 * (v691 ^ pcchLength) + __ROR4__(v691, 9)) ^ v690;
                            v693 = (__ROL4__(v692 ^ WORD1(v1555), 5) * HIWORD(v1555) + __ROL4__(v692, 7)) ^ v691;
                            v694 = v693 ^ v667 ^ v692;
                            v695 = (pcchLength * (__ROR4__(v694, 3) - WORD1(v1555))) ^ v693;
                            v696 = (__ROR4__(v695 - v673, 1) * v1468 - __ROR4__(v695, 6)) ^ v694;
                            v697 = (__ROL4__(v696 - 1419157410, 3) * HIWORD(v1555) + __ROL4__(v696, 14)) ^ v695;
                            v698 = (__ROL4__(v697 - 1419157410, 15) * pcchLength - __ROR4__(v697, 14)) ^ v696;
                            v699 = (v698 >> 3) ^ (WORD1(v1555) * (v698 ^ v1468)) ^ v697;
                            v700 = v670 ^ (__ROL4__(v699 ^ v673, 4) * v1468) ^ __ROL4__(v699, 2) ^ v698;
                            v701 = v671 ^ v699;
                            *(v668 - 4) = v700;
                            v702 = __ROR4__(v700, 8);
                            *v668 = v701;
                            v703 = __ROR4__(v701, 8);
                            *(v668 - 5) = v702;
                            v704 = __ROR4__(v702, 8);
                            *(v668 - 1) = v703;
                            v705 = __ROR4__(v703, 8);
                            *(v668 - 6) = v704;
                            v706 = __ROR4__(v704, 8);
                            *(v668 - 2) = v705;
                            v707 = __ROR4__(v705, 8);
                            *(v668 - 7) = v706;
                            *(v668 - 3) = v707;
                            v665 = __ROR4__(v706, 8);
                            v664 = __ROR4__(v707, 8);
                            v670 = v674;
                            v671 = v675;
                            v668 += 8;
                            v672 = (DirectUI *)((char *)v672 - 1);
                            v669 = (unsigned __int8 *)v1553;
                          }
                          while ( v672 );
                          v649 = v1466;
                          v4 = (const WCHAR *)v1510;
                          LastError = v1491;
                          v18 = -2147024882;
                          v215 = v1470;
                          v666 = v1477;
                        }
                        for ( j = 0LL; j < v666; ++j )
                          v649 ^= *(_BYTE *)(j + v1486);
                        v1470 = v1558;
                        v1555 = (size_t)v1464;
                        v1552 = (LPVOID)v1475;
                        v1472 = (SIZE_T)v1556;
                        v1554 = v1484;
                        if ( v649 != *(_QWORD *)((char *)v1482 + v1477) )
                        {
                          DirectUI::HFree((DirectUI *)v1486, v1482);
                          goto LABEL_831;
                        }
                        LODWORD(Src) = 0;
                        v709 = v1486;
                        v1482 = (DirectUI *)v1486;
                        if ( (unsigned int)v1477 < 4 )
                          goto LABEL_836;
                        LODWORD(v1465) = *(_DWORD *)v1486;
                        v710 = RtlULongLongAdd(v1486, 4LL, (unsigned __int64 *)&v1482);
                        v1486 = v711;
                        lpMem = v712;
                        v1484 = v713;
                        v1556 = (LPVOID)v1472;
                        v1475 = (size_t)v1552;
                        v544 = (void *)v1555;
                        v1464 = (DirectUI *)v1555;
                        v1558 = v1470;
                        if ( v710 < 0 )
                          goto LABEL_869;
                        v710 = RtlUIntAdd(0, 4, (unsigned int *)&Src);
                        v1486 = v709;
                        lpMem = v714;
                        v1484 = v1554;
                        v1556 = (LPVOID)v1472;
                        v1475 = (size_t)v1552;
                        v1464 = (DirectUI *)v544;
                        v1558 = v1470;
                        if ( v710 < 0 )
                          goto LABEL_869;
                        if ( (unsigned int)(v1477 - (_DWORD)Src) < 4 )
                        {
                          lpMem = v714;
                          v1484 = v1554;
                          v1556 = (LPVOID)v1472;
                          v1475 = (size_t)v1552;
                          goto LABEL_838;
                        }
                        LODWORD(pcchLength) = *(_DWORD *)v1482;
                        v710 = RtlULongLongAdd((unsigned __int64)v1482, 4LL, (unsigned __int64 *)&v1482);
                        v1486 = v715;
                        lpMem = v716;
                        v1484 = v1554;
                        v1556 = (LPVOID)v1472;
                        v1475 = (size_t)v1552;
                        v1464 = (DirectUI *)v544;
                        v1558 = v1470;
                        if ( v710 < 0 )
                          goto LABEL_869;
                        v710 = RtlUIntAdd((unsigned int)Src, 4, (unsigned int *)&Src);
                        v1486 = v709;
                        lpMem = v717;
                        v1484 = v1554;
                        v1556 = (LPVOID)v1472;
                        v1475 = (size_t)v1552;
                        v1464 = (DirectUI *)v544;
                        v1558 = v1470;
                        if ( v710 < 0 )
                          goto LABEL_869;
                        if ( (int)v1477 - (int)Src < (unsigned int)pcchLength )
                        {
                          lpMem = v717;
                          v1484 = v1554;
                          v1556 = (LPVOID)v1472;
                          v1475 = (size_t)v1552;
                          goto LABEL_837;
                        }
                        v710 = RtlUIntAdd((unsigned int)Src, pcchLength, (unsigned int *)&Src);
                        v1486 = v709;
                        lpMem = v718;
                        v1484 = v1554;
                        v1556 = (LPVOID)v1472;
                        v1475 = (size_t)v1552;
                        v544 = (void *)v1555;
                        v1464 = (DirectUI *)v1555;
                        v1558 = v1470;
                        if ( v710 < 0 )
                          goto LABEL_869;
                        if ( (unsigned int)v1477 + v709 < (unsigned __int64)v1482 + (unsigned int)pcchLength
                          || v709 + (unsigned int)v1477 - (_QWORD)v1482 - (unsigned int)pcchLength >= 8 )
                        {
                          lpMem = v718;
                          v1484 = v1554;
                          v1556 = (LPVOID)v1472;
LABEL_836:
                          v1475 = (size_t)v1552;
LABEL_837:
                          v544 = (void *)v1555;
LABEL_838:
                          v1486 = v709;
                          v710 = -1073741762;
                          v1464 = (DirectUI *)v544;
                          v1558 = v1470;
LABEL_869:
                          v456 = v710 | 0x10000000;
                          goto LABEL_650;
                        }
                        v1477 = 0LL;
                        v710 = 0;
                        LODWORD(Src) = 0;
                        v1486 = v709;
                        lpMem = v718;
                        v1484 = v1554;
                        v1556 = (LPVOID)v1472;
                        v1475 = (size_t)v1552;
                        v1464 = (DirectUI *)v1555;
                        v1558 = v1470;
                        if ( v1482 )
                        {
                          v1551 = (SIZE_T)v1482;
                          v710 = RtlULongLongAdd((unsigned __int64)v1482, (unsigned int)pcchLength, &v1478);
                          v1486 = v719;
                          lpMem = v721;
                          v1484 = v1554;
                          v1556 = (LPVOID)v1472;
                          v1475 = v720;
                          v1464 = (DirectUI *)v1555;
                          v1558 = v1470;
                          if ( v710 < 0 )
                          {
LABEL_868:
                            v544 = v1464;
                            goto LABEL_869;
                          }
                          v1486 = v719;
                          lpMem = v721;
                          v1484 = v1554;
                          v1556 = (LPVOID)v1472;
                          v1475 = v720;
                          v544 = (void *)v1555;
                          v1464 = (DirectUI *)v1555;
                          v1558 = v1470;
                          if ( v1551 < v1478 )
                          {
                            v1486 = v719;
                            v722 = (SIZE_T)v721;
                            lpMem = v721;
                            v723 = v1554;
                            v1484 = v1554;
                            v724 = v1472;
                            v1556 = (LPVOID)v1472;
                            v725 = v1552;
                            v1475 = (size_t)v1552;
                            v1464 = (DirectUI *)v1555;
                            v726 = v1470;
                            v1558 = v1470;
                            while ( 1 )
                            {
                              v1470 = v726;
                              v1552 = v725;
                              v1472 = v724;
                              v1554 = v723;
                              v1483 = v722;
                              v1489 = (void *)v1486;
                              v710 = RtlULongLongAdd(v1551, 4LL, &v1467);
                              if ( v710 < 0 )
                                goto LABEL_868;
                              if ( v1467 > v1478 )
                                goto LABEL_862;
                              v710 = RtlUIntAdd(4u, *v727, (unsigned int *)&v1468);
                              if ( v710 < 0 )
                                goto LABEL_869;
                              v710 = RtlULongLongAdd(v728, (unsigned int)v1468, &v1473);
                              v1486 = (SIZE_T)v1489;
                              lpMem = (LPVOID)v1483;
                              v1484 = v1554;
                              v1556 = (LPVOID)v1472;
                              v725 = v1552;
                              v1475 = (size_t)v1552;
                              v1464 = (DirectUI *)v544;
                              v726 = v1470;
                              v1558 = v1470;
                              if ( v710 < 0 )
                                goto LABEL_868;
                              v730 = v1473;
                              v1551 = v1473;
                              v1475 = (size_t)v1552;
                              v1464 = (DirectUI *)v544;
                              v1558 = v1470;
                              v1486 = (SIZE_T)v1489;
                              if ( v1473 > v729 )
                              {
                                v710 = -1073741811;
                                lpMem = (LPVOID)v1483;
                                v1484 = v1554;
                                v1556 = (LPVOID)v1472;
                                goto LABEL_869;
                              }
                              LODWORD(Src) = (_DWORD)Src + 1;
                              v722 = v1483;
                              lpMem = (LPVOID)v1483;
                              v723 = v1554;
                              v1484 = v1554;
                              v724 = v1472;
                              v1556 = (LPVOID)v1472;
                              if ( v1473 >= v1478 )
                              {
                                v1486 = (SIZE_T)v1489;
                                lpMem = (LPVOID)v1483;
                                v1484 = v1554;
                                v1556 = (LPVOID)v1472;
                                v1475 = (size_t)v1552;
                                v1464 = (DirectUI *)v544;
                                v1558 = v1470;
                                goto LABEL_864;
                              }
                            }
                          }
                          v730 = v1551;
LABEL_864:
                          if ( v730 != v1478 )
                          {
LABEL_862:
                            v710 = -1073741811;
                            goto LABEL_869;
                          }
                        }
                        v731 = pcchLength;
                        if ( (_DWORD)pcchLength )
                        {
                          v732 = GetProcessHeap();
                          v733 = HeapAlloc(v732, 8u, (unsigned int)pcchLength);
                          v1477 = (SIZE_T)v733;
                          if ( !v733 )
                          {
                            v710 = -1073741801;
                            goto LABEL_868;
                          }
                          v710 = 0;
                          v731 = pcchLength;
                        }
                        else
                        {
                          v733 = 0LL;
                        }
                        if ( v1482 )
                          memcpy_0(v733, v1482, v731);
                        *((_QWORD *)&v1528 + 1) = v1477;
                        LODWORD(v1528) = (_DWORD)Src;
                        if ( (_DWORD)v1465 != (_DWORD)Src )
                          v710 = -1073741762;
                        goto LABEL_868;
                      }
LABEL_650:
                      if ( !v544 )
                        goto LABEL_652;
                      goto LABEL_651;
                    }
                  }
                }
LABEL_878:
                v456 = -805306219;
                v1556 = v609;
                v1475 = (size_t)v607;
                goto LABEL_739;
              }
            }
            else
            {
              v599 = GetLastError();
              v456 = v599;
              if ( v599 > 0 )
                v456 = (unsigned __int16)v599 | 0x80070000;
              if ( v456 >= 0 )
                v456 = -2147467259;
              v600 = v1468;
            }
            v601 = v1553;
            v1556 = v1553;
            if ( v456 == -805306333 )
            {
              v456 = -2147024774;
              v215 = (void *)v1477;
LABEL_738:
              v1475 = v1555;
              v544 = v1482;
              v602 = v1470;
LABEL_739:
              v1464 = (DirectUI *)v544;
              v1558 = v602;
              goto LABEL_650;
            }
            v607 = (DirectUI *)v1555;
            v1475 = v1555;
            v606 = v1477;
            v215 = (void *)v1477;
            v605 = v1482;
            v544 = v1482;
            v1464 = v1482;
            v598 = v1470;
            v1558 = v1470;
            if ( v456 < 0 )
              goto LABEL_650;
            goto LABEL_744;
          }
          *(_QWORD *)(v524 + 24) = v526;
          v1464 = (DirectUI *)v1470;
          v1475 = (size_t)v1553;
          v527 = *(_OWORD **)(v524 + 24);
          *v527 = xmmword_180824A80[0];
          v527[1] = xmmword_180824A80[1];
          v527[2] = xmmword_180824A80[2];
          v527[3] = xmmword_180824A80[3];
          v527[4] = xmmword_180824A80[4];
          v527[5] = xmmword_180824A80[5];
          v527[6] = xmmword_180824A80[6];
          v527[7] = xmmword_180824A80[7];
          v527[8] = xmmword_180824A80[8];
          v527[9] = xmmword_180824A80[9];
          *(_DWORD *)(v524 + 32) = 8;
          v528 = GetProcessHeap();
          v529 = HeapAlloc(v528, 8u, 8uLL);
          if ( v529 )
          {
            *(_QWORD *)(v524 + 40) = v529;
            v518 = 0;
            v535 = (void *)v1472;
            **(_QWORD **)(v1472 + 40) = qword_180824B28;
            v1556 = v535;
            v1482 = 0LL;
            goto LABEL_632;
          }
          v1472 = v524;
          v1475 = (size_t)v1553;
          v215 = (void *)v1477;
          v522 = (DirectUI *)v1470;
        }
        else
        {
          v1475 = (size_t)v519;
          v522 = (DirectUI *)v1470;
        }
        v1464 = v522;
        goto LABEL_624;
      }
LABEL_882:
      v216 = (void *)v1475;
      goto LABEL_884;
    }
    v439 = *(int **)&v1527[1];
    v1556 = *(LPVOID *)&v1527[1];
    LODWORD(Src) = 0;
    if ( v438 )
    {
      while ( (int)RtlUIntAdd(4u, *v439, (unsigned int *)&v1465) >= 0
           && (int)RtlULongLongAdd(v440, (unsigned int)v1465, (unsigned __int64 *)&v1556) >= 0 )
      {
        LODWORD(Src) = (_DWORD)Src + 1;
        v1475 = (size_t)v216;
        v1470 = v215;
        v439 = (int *)v1556;
        if ( (unsigned int)Src >= v441 )
          goto LABEL_576;
      }
      goto LABEL_884;
    }
LABEL_576:
    if ( (int)RtlULongLongAdd((unsigned __int64)v439, 4LL, (unsigned __int64 *)&v1557) >= 0
      && (unsigned __int64)(v442 + 3) <= *(_QWORD *)&v1527[1] + (unsigned __int64)v1527[0] )
    {
      *v442 = 8;
      *(_QWORD *)v1557 = v1464;
      goto LABEL_579;
    }
LABEL_884:
    v1527[0] = 0;
    v1526 = 0;
    v1475 = *(_QWORD *)&v1527[1];
    if ( *(_QWORD *)&v1527[1] )
    {
      v734 = GetProcessHeap();
      HeapFree(v734, 0, (LPVOID)v1475);
      *(_QWORD *)&v1527[1] = 0LL;
    }
    *(_QWORD *)&v1528 = 0LL;
    v1475 = *((_QWORD *)&v1528 + 1);
    if ( *((_QWORD *)&v1528 + 1) )
    {
      v735 = GetProcessHeap();
      HeapFree(v735, 0, (LPVOID)v1475);
      *((_QWORD *)&v1528 + 1) = 0LL;
    }
    if ( v215 )
    {
      v736 = GetProcessHeap();
      HeapFree(v736, 0, v215);
    }
    if ( v216 )
    {
      v737 = GetProcessHeap();
      HeapFree(v737, 0, v216);
    }
    v211 = 0LL;
  }
  v1489 = v211;
  v1519 = (_DWORD *)v1490;
  v738 = v1498;
  LODWORD(v16) = v1496;
LABEL_896:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1489);
  if ( LastError >= 0 && v738 == 4 )
  {
    LODWORD(v16) = *v1519;
    v1496 = *v1519;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1519);
  v739 = 0LL;
  v1518[0] = 0LL;
  LODWORD(Src) = 0;
  v1475 = 0LL;
  LODWORD(v1465) = 0;
  v740 = LocalAlloc(0x40u, 4uLL);
  v1470 = v740;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1475);
  if ( !v740 )
  {
    v1475 = 0LL;
LABEL_1765:
    v1135 = v1492;
    goto LABEL_1766;
  }
  v1475 = (size_t)v740;
  v741 = 0LL;
  *(_QWORD *)&v1530[1] = 0LL;
  *(_OWORD *)v1531 = 0LL;
  v742 = GetProcessHeap();
  v743 = HeapAlloc(v742, 8u, 0xA0uLL);
  if ( !v743 )
    goto LABEL_902;
  v739 = v743;
  *v743 = xmmword_180824B30[0];
  v743[1] = xmmword_180824B30[1];
  v743[2] = xmmword_180824B30[2];
  v743[3] = xmmword_180824B30[3];
  v743[4] = xmmword_180824B30[4];
  v743[5] = xmmword_180824B30[5];
  v743[6] = xmmword_180824B30[6];
  v743[7] = xmmword_180824B30[7];
  v743[8] = xmmword_180824B30[8];
  v743[9] = xmmword_180824B30[9];
  v744 = GetProcessHeap();
  v745 = HeapAlloc(v744, 8u, 8uLL);
  if ( !v745 )
  {
LABEL_902:
    v18 = -1073741801;
    goto LABEL_903;
  }
  v1556 = v739;
  *v745 = qword_180824B20;
  v1558 = (LPVOID)__rdtsc();
  LODWORD(v1468) = 0;
  v18 = RtlUIntAdd(4u, 4, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
  {
    v741 = v746;
    goto LABEL_1396;
  }
  v747 = RtlUIntAdd(0, v1467, (unsigned int *)&v1468);
  v18 = v747 | 0x10000000;
  LODWORD(pcchLength) = v747 | 0x10000000;
  v741 = v749;
  if ( v747 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v748, 160, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v750 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  v18 = v750 | 0x10000000;
  LODWORD(pcchLength) = v750 | 0x10000000;
  if ( v750 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v751, v751 + 4, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v752 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  v18 = v752 | 0x10000000;
  LODWORD(pcchLength) = v752 | 0x10000000;
  if ( v752 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v753, v753 + 4, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v754 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  v18 = v754 | 0x10000000;
  LODWORD(pcchLength) = v754 | 0x10000000;
  if ( v754 < 0 )
    goto LABEL_1396;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v755, &v1484) < 0 )
  {
LABEL_914:
    v18 = -1073741762;
    goto LABEL_903;
  }
  v18 = RtlUIntAdd(4u, 2 * ((int)v1484 + 1), (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v756 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  v18 = v756 | 0x10000000;
  LODWORD(pcchLength) = v756 | 0x10000000;
  if ( v756 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(4u, 4, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v757 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  v18 = v757 | 0x10000000;
  LODWORD(pcchLength) = v757 | 0x10000000;
  if ( v757 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v758, v758, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v759 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  v18 = v759 | 0x10000000;
  LODWORD(pcchLength) = v759 | 0x10000000;
  if ( v759 < 0 )
    goto LABEL_1396;
  v1530[0] = v1468;
  v760 = v1468;
  v761 = GetProcessHeap();
  v762 = HeapAlloc(v761, 8u, v760);
  if ( !v762 )
  {
    v18 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    v739 = v1556;
    goto LABEL_1396;
  }
  *(_QWORD *)&v1530[1] = v762;
  v1529 = 0;
  lpMem = v762;
  v1486 = (SIZE_T)v762;
  v1464 = v741;
  LODWORD(v1468) = 8;
  v739 = v1556;
  v763 = v1470;
  v1484 = (size_t)v1470;
  v18 = RtlULongLongAdd((unsigned __int64)v762, 4LL, (unsigned __int64 *)&v1487);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  if ( (unsigned __int64)lpMem + 8 > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
  {
LABEL_925:
    v18 = -1073741789;
    goto LABEL_903;
  }
  *(_DWORD *)lpMem = 4;
  *(_DWORD *)v1487 = 0;
  v765 = ++v1529;
  if ( v739 )
  {
    if ( !v764 )
      goto LABEL_1331;
  }
  else if ( v764 )
  {
    goto LABEL_1331;
  }
  if ( !*(_QWORD *)&v1530[1] )
  {
    v18 = RtlUIntAdd(4u, v764, (unsigned int *)&v1467);
    LODWORD(pcchLength) = v18;
    v766 = 0;
    if ( v18 < 0 )
      goto LABEL_1397;
    v18 = RtlUIntAdd(v1530[0], v1467, v1530);
    LODWORD(pcchLength) = v18;
    v768 = v1529;
    if ( v18 >= 0 )
      goto LABEL_933;
    goto LABEL_1396;
  }
  v770 = *(int **)&v1530[1];
  lpMem = *(LPVOID *)&v1530[1];
  v1486 = *(_QWORD *)&v1530[1];
  LODWORD(v1467) = 0;
  if ( !v765 )
    goto LABEL_940;
  while ( 1 )
  {
    v1464 = (DirectUI *)v739;
    v18 = RtlUIntAdd(4u, *v770, (unsigned int *)&v1468);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    v18 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v1468, &v1486);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
    {
      v739 = v1464;
      goto LABEL_1396;
    }
    LODWORD(v1467) = v1467 + 1;
    if ( (unsigned int)v1467 >= v772 )
      break;
    v770 = (int *)v1486;
    lpMem = (LPVOID)v1486;
  }
  v1464 = v741;
  LODWORD(v1468) = v771;
  v1556 = v739;
  v1484 = (size_t)v763;
  v770 = (int *)v1486;
  lpMem = (LPVOID)v1486;
LABEL_940:
  v18 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v1487);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
  {
LABEL_1396:
    v766 = 0;
    goto LABEL_1397;
  }
  v774 = v773;
  if ( (unsigned __int64)lpMem + v773 + 4 > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
    goto LABEL_925;
  *(_DWORD *)lpMem = v773;
  v767 = 0LL;
  if ( v739 )
  {
    memcpy_0(v1487, v739, v774);
    v767 = 0LL;
  }
  v768 = v1529;
LABEL_933:
  v769 = v768 + 1;
  v1529 = v769;
  if ( v741 )
  {
    if ( !(_DWORD)v1468 )
      goto LABEL_1331;
  }
  else if ( (_DWORD)v1468 )
  {
LABEL_1331:
    v18 = -1073741811;
LABEL_903:
    LODWORD(pcchLength) = v18;
    goto LABEL_1396;
  }
  if ( *(_QWORD *)&v1530[1] == v767 )
  {
    v18 = RtlUIntAdd(4u, v1468, (unsigned int *)&v1468);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    v18 = RtlUIntAdd(v1530[0], v1468, v1530);
    LODWORD(pcchLength) = v18;
    v776 = v1529;
    if ( v18 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v778 = *(int **)&v1530[1];
    lpMem = *(LPVOID *)&v1530[1];
    LODWORD(v1468) = 0;
    if ( v769 )
    {
      do
      {
        v18 = RtlUIntAdd(4u, *v778, (unsigned int *)&v1467);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        v18 = RtlULongLongAdd(v779, (unsigned int)v1467, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        LODWORD(v1468) = v1468 + 1;
        v778 = (int *)lpMem;
      }
      while ( (unsigned int)v1468 < v780 );
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
    }
    v18 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v1481);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)v782 + v781 + 4 > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
      goto LABEL_925;
    *v782 = v781;
    v775 = 0LL;
    if ( v741 )
    {
      memcpy_0(v1481, v741, v781);
      v775 = 0LL;
    }
    v776 = v1529;
  }
  v777 = v776 + 1;
  v1529 = v777;
  if ( *(_QWORD *)&v1530[1] == v775 )
  {
    v18 = RtlUIntAdd(4u, 8, (unsigned int *)&v1468);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    v18 = RtlUIntAdd(v1530[0], v1468, v1530);
    LODWORD(pcchLength) = v18;
    v784 = v1529;
    if ( v18 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v785 = *(int **)&v1530[1];
    lpMem = *(LPVOID *)&v1530[1];
    LODWORD(v1468) = v775;
    if ( v777 )
    {
      do
      {
        v18 = RtlUIntAdd(4u, *v785, (unsigned int *)&v1467);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        v18 = RtlULongLongAdd(v786, (unsigned int)v1467, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        LODWORD(v1468) = v1468 + 1;
        v785 = (int *)lpMem;
      }
      while ( (unsigned int)v1468 < v787 );
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
    }
    v18 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (unsigned __int64 *)&v1481);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)(v788 + 3) > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
      goto LABEL_925;
    *v788 = 8;
    *(_QWORD *)v1481 = v1558;
    v784 = v1529;
  }
  v1529 = v784 + 1;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v783, (size_t *)&lpMem) < 0 )
    goto LABEL_914;
  v18 = RtlULongLongAdd((unsigned __int64)lpMem, 1LL, (unsigned __int64 *)&lpMem);
  LODWORD(pcchLength) = v18;
  if ( v18 >= 0 )
  {
    if ( 2 * (_DWORD)lpMem )
    {
      if ( !*(_QWORD *)&v1530[1] )
      {
        v18 = RtlUIntAdd(4u, 2 * (int)lpMem, (unsigned int *)&v1468);
        LODWORD(pcchLength) = v18;
        v790 = 0LL;
        if ( v18 >= 0 )
        {
          v18 = RtlUIntAdd(v1530[0], v1468, v1530);
          LODWORD(pcchLength) = v18;
          v789 = v1529;
          if ( v18 >= 0 )
          {
            v789 = ++v1529;
            v18 = v790;
            LODWORD(pcchLength) = v790;
          }
        }
        goto LABEL_997;
      }
      v791 = *(int **)&v1530[1];
      lpMem = *(LPVOID *)&v1530[1];
      LODWORD(v1468) = 0;
      if ( v789 )
      {
        do
        {
          v18 = RtlUIntAdd(4u, *v791, (unsigned int *)&v1467);
          LODWORD(pcchLength) = v18;
          if ( v18 < 0 )
            goto LABEL_996;
          v18 = RtlULongLongAdd(v792, (unsigned int)v1467, (unsigned __int64 *)&lpMem);
          LODWORD(pcchLength) = v18;
          if ( v18 < 0 )
            goto LABEL_996;
          LODWORD(v1468) = v1468 + 1;
          v791 = (int *)lpMem;
        }
        while ( (unsigned int)v1468 < v789 );
      }
      v18 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v1481);
      LODWORD(pcchLength) = v18;
      if ( v18 >= 0 )
      {
        if ( (unsigned __int64)v793 + v794 + 4 > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
        {
          v18 = -1073741789;
LABEL_995:
          LODWORD(pcchLength) = v18;
          goto LABEL_996;
        }
        *v793 = v794;
        memcpy_0(v1481, L"feclient-EfsEnabledBasic", (unsigned int)v794);
        v789 = ++v1529;
      }
LABEL_996:
      v790 = 0LL;
      goto LABEL_997;
    }
    v18 = -1073741811;
    goto LABEL_995;
  }
LABEL_997:
  if ( v18 < 0 )
    goto LABEL_1396;
  if ( *(_QWORD *)&v1530[1] == v790 )
  {
    v18 = RtlUIntAdd(4u, 4, (unsigned int *)&v1468);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    v18 = RtlUIntAdd(v1530[0], v1468, v1530);
    LODWORD(pcchLength) = v18;
    v796 = v1529;
    if ( v18 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v798 = *(int **)&v1530[1];
    lpMem = *(LPVOID *)&v1530[1];
    LODWORD(v1468) = v790;
    if ( v789 )
    {
      do
      {
        v18 = RtlUIntAdd(4u, *v798, (unsigned int *)&v1467);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        v18 = RtlULongLongAdd(v799, (unsigned int)v1467, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        LODWORD(v1468) = v1468 + 1;
        v798 = (int *)lpMem;
      }
      while ( (unsigned int)v1468 < v800 );
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
    }
    v18 = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v1481);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)(v801 + 2) > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
      goto LABEL_925;
    *v801 = 4;
    *(_DWORD *)v1481 = v795;
    v796 = v1529;
  }
  v797 = v796 + 1;
  v1529 = v797;
  if ( *(_QWORD *)&v1530[1] == v795 )
  {
    v18 = RtlUIntAdd(4u, 4, (unsigned int *)&v1468);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    v18 = RtlUIntAdd(v1530[0], v1468, v1530);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
  }
  else
  {
    v803 = *(int **)&v1530[1];
    lpMem = *(LPVOID *)&v1530[1];
    LODWORD(v1468) = v795;
    if ( v797 )
    {
      do
      {
        v18 = RtlUIntAdd(4u, *v803, (unsigned int *)&v1467);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        v18 = RtlULongLongAdd(v804, (unsigned int)v1467, (unsigned __int64 *)&lpMem);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          goto LABEL_1396;
        LODWORD(v1468) = v1468 + 1;
        v803 = (int *)lpMem;
      }
      while ( (unsigned int)v1468 < v805 );
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
    }
    v18 = RtlULongLongAdd((unsigned __int64)v803, 4LL, (unsigned __int64 *)&v1481);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1396;
    if ( (unsigned __int64)(v806 + 2) > *(_QWORD *)&v1530[1] + (unsigned __int64)v1530[0] )
      goto LABEL_925;
    *v806 = v802;
    *(_DWORD *)v1481 = v802;
  }
  ++v1529;
  v18 = RtlUIntAdd(v802, v802, (unsigned int *)&v1468);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v807, 8, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v808, v1467, (unsigned int *)&v1468);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v809, v809, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v810, v810, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v811, v811, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v812, v812, (unsigned int *)&v1467);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  v18 = RtlUIntAdd(v1468, v1467, (unsigned int *)&v1468);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1396;
  lpMem = 0LL;
  LODWORD(v1467) = 0;
  v1486 = 0LL;
  v1482 = 0LL;
  LODWORD(v1473) = 0;
  v1477 = 0LL;
  LODWORD(v1474) = 0;
  v1555 = 0LL;
  v1553 = 0LL;
  v1552 = (LPVOID)__rdtsc();
  v1505 = 8;
  v815 = RtlUIntAdd(8u, v1530[0], &v1505);
  if ( v815 >= 0 )
  {
    v816 = (v1505 + 7) & 0xFFFFFFF8;
    if ( v816 < v1505 )
    {
      v18 = -805306219;
      goto LABEL_903;
    }
    v1505 = (v1505 + 7) & 0xFFFFFFF8;
    v1472 = (SIZE_T)v763;
    LODWORD(pcchLength) = v813;
    v817 = v816;
    v818 = GetProcessHeap();
    v819 = HeapAlloc(v818, 8u, v817);
    v1478 = (SIZE_T)v819;
    if ( !v819 )
    {
      v18 = -805306345;
      goto LABEL_903;
    }
    v1483 = (SIZE_T)v819;
    *v819 = v1529;
    v815 = RtlULongLongAdd((unsigned __int64)v819, 4LL, &v1483);
    v1490 = v820;
    LODWORD(v1468) = pcchLength;
    v1464 = v741;
    v1556 = v739;
    v763 = (void *)v1472;
    v1484 = v1472;
    if ( v815 < 0 )
      goto LABEL_1044;
    v821 = v1483;
    *(_DWORD *)v1483 = v1530[0];
    v815 = RtlULongLongAdd(v821, 4LL, &v1483);
    v1490 = v822;
    LODWORD(v1468) = pcchLength;
    v1464 = v741;
    v1556 = v739;
    v1484 = v823;
    if ( v815 < 0 )
    {
LABEL_1044:
      v824 = GetProcessHeap();
      HeapFree(v824, 0, (LPVOID)v1490);
      v814 = v1467;
    }
    else
    {
      *(_QWORD *)(v1505 + v822 - 8) = v1552;
      memcpy_0((void *)v1483, *(const void **)&v1530[1], v1530[0]);
      lpMem = (LPVOID)v1478;
      v814 = v1505;
      LODWORD(v1467) = v1505;
      LODWORD(v1468) = pcchLength;
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
    }
  }
  v18 = v815 | 0x10000000;
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1106;
  v1552 = 0LL;
  v825 = (unsigned __int8 *)lpMem;
  v766 = 0;
  if ( !lpMem )
  {
    v18 = -805306355;
LABEL_1134:
    LODWORD(pcchLength) = v18;
    goto LABEL_1397;
  }
  if ( !v814 || (v1472 = v814 + 8LL, v826 = DirectUI::HAlloc((DirectUI *)v1472), (v1554 = (SIZE_T)v826) == 0) )
  {
    v18 = -805306367;
    LODWORD(pcchLength) = -805306367;
    goto LABEL_1108;
  }
  v827 = 0;
  LOBYTE(v1466) = 0;
  v828 = 0LL;
  if ( (_DWORD)v1467 )
  {
    do
      v827 ^= v825[v828++];
    while ( v828 < (unsigned int)v1467 );
    LOBYTE(v1466) = v827;
  }
  v1551 = 0xC81ECB17B1B54A58uLL;
  v829 = v825;
  v1478 = (SIZE_T)v826;
  v830 = 0;
  v831 = -1;
  LODWORD(pcchLength) = 0;
  LODWORD(v1479) = 0;
  v832 = v1467 & 7;
  if ( (v1467 & 7) != 0 )
  {
    v833 = 0;
    v834 = 56;
    v835 = 0;
    do
    {
      LODWORD(pcchLength) = *v829++;
      if ( v835 >= 4 )
      {
        LODWORD(pcchLength) = (_DWORD)pcchLength << v834;
        v833 |= pcchLength;
      }
      else
      {
        LODWORD(pcchLength) = (_DWORD)pcchLength << (v834 - 32);
        v830 |= pcchLength;
      }
      LODWORD(pcchLength) = v833;
      LODWORD(v1479) = v830;
      ++v835;
      v834 -= 8;
    }
    while ( (int)v835 < (int)v832 );
    v830 ^= 0xB17A307A;
    v836 = v833 ^ 0x42F6B18D;
    v837 = v830;
    v838 = v836;
    v839 = 0;
    v1464 = v741;
    v1556 = v739;
    v1484 = (size_t)v763;
    lpMem = v825;
    v827 = v1466;
    v840 = (_BYTE *)v1478;
    do
    {
      v1478 = (SIZE_T)(v840 + 1);
      if ( v839 >= 4 )
      {
        v838 = __ROL4__(v838, 8);
        v841 = v838;
      }
      else
      {
        v837 = __ROL4__(v837, 8);
        v841 = v837;
      }
      *v840 = v841;
      ++v839;
      v840 = (_BYTE *)v1478;
    }
    while ( v839 < (int)v832 );
    v4 = (const WCHAR *)v1510;
    v825 = (unsigned __int8 *)lpMem;
    if ( v832 <= 4 )
    {
      v831 = 0;
      if ( v832 < 4 )
        v830 = v830 >> (8 * (4 - v832)) << (8 * (4 - v832));
    }
    else
    {
      v831 = v836 >> (8 * (8 - v832)) << (8 * (8 - v832));
    }
  }
  if ( (unsigned __int64)(unsigned int)v1467 >> 3 )
  {
    LODWORD(dwBytes) = 19032;
    LODWORD(v1491) = WORD1(v1551);
    v842 = (_BYTE *)(v1478 + 7);
    v843 = v829 + 2;
    v844 = (unsigned __int64)(unsigned int)v1467 >> 3;
    v845 = pcchLength;
    v846 = v1479;
    v847 = WORD2(v1551);
    do
    {
      v848 = v843[1] | ((*v843 | ((*(v843 - 1) | (*(v843 - 2) << 8)) << 8)) << 8);
      v849 = v843[5] | ((v843[4] | ((v843[3] | (v843[2] << 8)) << 8)) << 8);
      v843 += 8;
      v850 = HIDWORD(v1551) ^ ((v849 ^ v831) - 19032) ^ v848 ^ v830;
      LODWORD(pcchLength) = (__ROR4__(v850 ^ HIDWORD(v1551), 15) * WORD1(v1551) + __ROR4__(v850, 7)) ^ v849 ^ v831;
      v851 = (__ROR4__(pcchLength - 1313519016, 9) * v847 - __ROR4__(pcchLength, 10)) ^ v850;
      v852 = (__ROL4__(v851 ^ v847, 4) * HIWORD(v1551) + __ROL4__(v851, 5)) ^ pcchLength;
      v853 = (HIDWORD(v1551) - (v852 ^ 0xB1B54A58)) ^ v851;
      v854 = (WORD1(v1551) * (v853 - 19032) - (v853 >> 6)) ^ v852;
      v855 = (19032 * (v847 ^ __ROR4__(v854, 15))) ^ v853;
      v856 = (v847 * (HIWORD(v1551) + __ROR4__(~v855, 3))) ^ v854;
      v857 = (v856 - HIDWORD(v1551) - 19032) ^ v855;
      LODWORD(pcchLength) = (v1491 * (v857 ^ HIWORD(v1551))) ^ __ROR4__(v857, 10) ^ v856;
      v858 = (__ROL4__(pcchLength ^ 0x4A58, 6) * v847) ^ __ROR4__(pcchLength, 3) ^ v857;
      v859 = (19032 * (__ROR4__(v858, 15) - HIWORD(v1551))) ^ pcchLength;
      v860 = (v859 >> 15) ^ (19032 * __ROL4__(v859 - v847, 3)) ^ (v859 >> 1) ^ (19032 * (v859 ^ HIWORD(v1551))) ^ v858;
      LODWORD(pcchLength) = (WORD1(v1551) * (v860 - v847) - (v860 >> 13)) ^ v859;
      v861 = (__ROR4__(-1313519016 - pcchLength, 9) * v847) ^ __ROR4__(pcchLength, 11) ^ v860;
      LODWORD(pcchLength) = (v861 - HIWORD(v1551) + 1313519016) ^ pcchLength;
      v862 = (19032 * (pcchLength ^ WORD1(v1551)) - __ROR4__(pcchLength, 7)) ^ v861;
      LODWORD(pcchLength) = (__ROL4__(v862 ^ HIWORD(v1551), 4) * WORD1(v1551) - __ROR4__(v862, 16)) ^ pcchLength;
      v863 = (__ROR4__(-1313519016 - pcchLength, 10) * v847 + __ROR4__(pcchLength, 4)) ^ v862;
      LODWORD(pcchLength) = (__ROR4__(v863 + 1313519016, 4) * HIWORD(v1551)) ^ __ROR4__(v863, 9) ^ pcchLength;
      v864 = (19032 * __ROL4__(pcchLength ^ HIDWORD(v1551), 8) - __ROL4__(pcchLength, 2)) ^ v863;
      v865 = (__ROR4__(HIDWORD(v1551) - v864, 11) * WORD1(v1551) - __ROR4__(v864, 12)) ^ pcchLength;
      v866 = (v865 >> 8) ^ (v847 * (v865 ^ WORD1(v1551))) ^ v864;
      v867 = v866 ^ HIDWORD(v1551) ^ 0xB1B54A58;
      v868 = v846 ^ v866;
      v869 = v845 ^ v867 ^ v865;
      *(v842 - 4) = v868;
      v870 = __ROR4__(v868, 8);
      *v842 = v869;
      v871 = __ROR4__(v869, 8);
      *(v842 - 5) = v870;
      v872 = __ROR4__(v870, 8);
      *(v842 - 1) = v871;
      v873 = __ROR4__(v871, 8);
      *(v842 - 6) = v872;
      v874 = __ROR4__(v872, 8);
      *(v842 - 2) = v873;
      v875 = __ROR4__(v873, 8);
      *(v842 - 7) = v874;
      *(v842 - 3) = v875;
      v830 = __ROR4__(v874, 8);
      v831 = __ROR4__(v875, 8);
      v846 = v848;
      v845 = v849;
      v842 += 8;
      --v844;
    }
    while ( v844 );
    v827 = v1466;
    v4 = (const WCHAR *)v1510;
    v739 = v1556;
    v741 = v1464;
    v763 = (void *)v1484;
    v825 = (unsigned __int8 *)lpMem;
  }
  v1464 = (DirectUI *)v825;
  LODWORD(pcchLength) = v1468;
  *(_QWORD *)(v1554 + (unsigned int)v1467) = v827;
  v1518[2] = (void *)v1472;
  v1518[3] = (void *)8;
  v1518[5] = (void *)160;
  v876 = GetProcessHeap();
  v877 = HeapAlloc(v876, 8u, 0x30uLL);
  v1478 = (SIZE_T)v877;
  if ( !v877 )
  {
    v878 = -1073741801;
    goto LABEL_1088;
  }
  v1483 = (SIZE_T)(v877 + 2);
  lpMem = v825;
  LODWORD(v1468) = pcchLength;
  *v877 = v1472;
  v879 = GetProcessHeap();
  v880 = HeapAlloc(v879, 8u, (unsigned int)v1472);
  if ( !v880 )
  {
    LODWORD(v1468) = pcchLength;
    v881 = v1464;
LABEL_1079:
    lpMem = v881;
    goto LABEL_1080;
  }
  v882 = (void **)v1483;
  *(_QWORD *)v1483 = v880;
  memcpy_0(*v882, (const void *)v1554, (unsigned int)v1472);
  v1464 = (DirectUI *)v825;
  v1556 = v763;
  LODWORD(pcchLength) = v1468;
  v883 = v1478;
  *(_DWORD *)(v1478 + 16) = 160;
  v884 = GetProcessHeap();
  v885 = HeapAlloc(v884, 8u, 0xA0uLL);
  if ( v885 )
  {
    *(_QWORD *)(v883 + 24) = v885;
    lpMem = v1464;
    LODWORD(v1468) = pcchLength;
    v886 = *(_OWORD **)(v883 + 24);
    *v886 = xmmword_180824A80[0];
    v886[1] = xmmword_180824A80[1];
    v886[2] = xmmword_180824A80[2];
    v886[3] = xmmword_180824A80[3];
    v886[4] = xmmword_180824A80[4];
    v886[5] = xmmword_180824A80[5];
    v886[6] = xmmword_180824A80[6];
    v886[7] = xmmword_180824A80[7];
    v886[8] = xmmword_180824A80[8];
    v886[9] = xmmword_180824A80[9];
    *(_DWORD *)(v883 + 32) = 8;
    v887 = GetProcessHeap();
    v888 = HeapAlloc(v887, 8u, 8uLL);
    if ( v888 )
    {
      *(_QWORD *)(v883 + 40) = v888;
      v878 = 0;
      v894 = v1478;
      **(_QWORD **)(v1478 + 40) = qword_180824B28;
      v1486 = v894;
      v1552 = 0LL;
      goto LABEL_1088;
    }
    v1478 = v883;
    LODWORD(v1468) = pcchLength;
    v763 = v1556;
    v881 = v1464;
    goto LABEL_1079;
  }
LABEL_1080:
  v878 = -1073741801;
  v889 = v1478;
  v1464 = *(DirectUI **)(v1478 + 8);
  if ( v1464 )
  {
    v890 = GetProcessHeap();
    HeapFree(v890, 0, v1464);
    v889 = v1478;
    *(_QWORD *)(v1478 + 8) = 0LL;
  }
  v1464 = *(DirectUI **)(v889 + 24);
  if ( v1464 )
  {
    v891 = GetProcessHeap();
    HeapFree(v891, 0, v1464);
    v889 = v1478;
    *(_QWORD *)(v1478 + 24) = 0LL;
  }
  v1464 = *(DirectUI **)(v889 + 40);
  if ( v1464 )
  {
    v892 = GetProcessHeap();
    HeapFree(v892, 0, v1464);
    *(_QWORD *)(v1478 + 40) = 0LL;
  }
  v893 = GetProcessHeap();
  HeapFree(v893, 0, (LPVOID)v1478);
LABEL_1088:
  v1484 = (size_t)v763;
  v895 = GetProcessHeap();
  HeapFree(v895, 0, (LPVOID)v1554);
  v896 = v1552;
  if ( v1552 )
  {
    v1464 = (DirectUI *)*((_QWORD *)v1552 + 1);
    if ( v1464 )
    {
      v897 = GetProcessHeap();
      HeapFree(v897, 0, v1464);
      v896 = v1552;
      *((_QWORD *)v1552 + 1) = 0LL;
    }
    v1464 = (DirectUI *)*((_QWORD *)v896 + 3);
    if ( v1464 )
    {
      v898 = GetProcessHeap();
      HeapFree(v898, 0, v1464);
      v896 = v1552;
      *((_QWORD *)v1552 + 3) = 0LL;
    }
    v1464 = (DirectUI *)*((_QWORD *)v896 + 5);
    if ( v1464 )
    {
      v899 = GetProcessHeap();
      HeapFree(v899, 0, v1464);
      *((_QWORD *)v1552 + 5) = 0LL;
    }
    v900 = GetProcessHeap();
    HeapFree(v900, 0, v1552);
    v901 = (int *)v1486;
    v902 = v1468;
    v1484 = (size_t)v763;
    v903 = (DirectUI *)lpMem;
  }
  else
  {
    v903 = (DirectUI *)lpMem;
    v901 = (int *)v1486;
    v902 = v1468;
  }
  v1464 = v903;
  v1556 = v763;
  LODWORD(v1467) = v902;
  v1554 = (SIZE_T)v901;
  v18 = v878 | 0x10000000;
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v1551 = (SIZE_T)v901;
  v1478 = (SIZE_T)(v901 + 8);
  LODWORD(pcchLength) = v901[8];
  v1483 = (SIZE_T)(v901 + 4);
  LODWORD(v1479) = 4;
  v905 = RtlUIntAdd(4u, *v901, (unsigned int *)&v1479);
  if ( v905 >= 0 )
  {
    v905 = RtlUIntAdd(v1479, v904, (unsigned int *)&v1479);
    if ( v905 >= 0 )
    {
      v905 = RtlUIntAdd(v1479, v906, (unsigned int *)&v1479);
      if ( v905 >= 0 )
      {
        v905 = RtlUIntAdd(v1479, 4, (unsigned int *)&v1479);
        if ( v905 >= 0 )
        {
          v905 = RtlUIntAdd(v1479, pcchLength, (unsigned int *)&v1479);
          if ( v905 >= 0 )
          {
            LODWORD(pcchLength) = v1479;
            v907 = v1479;
            v908 = GetProcessHeap();
            v909 = HeapAlloc(v908, 8u, v907);
            v1490 = (SIZE_T)v909;
            if ( !v909 )
              goto LABEL_1105;
            v1489 = v909;
            *v909 = *(_DWORD *)v1551;
            v905 = RtlULongLongAdd((unsigned __int64)v909, 4LL, (unsigned __int64 *)&v1489);
            v1479 = v925;
            v1486 = (SIZE_T)v924;
            LODWORD(v1468) = v1467;
            v763 = v1556;
            v1484 = (size_t)v1556;
            lpMem = v1464;
            if ( v905 >= 0 )
            {
              memcpy_0(v1489, v924[1], *(unsigned int *)v924);
              v905 = RtlULongLongAdd((unsigned __int64)v1489, *(unsigned int *)v1551, (unsigned __int64 *)&v1489);
              v1479 = v1490;
              v1486 = v1554;
              LODWORD(v1468) = v1467;
              v1484 = (size_t)v763;
              lpMem = v1464;
              if ( v905 >= 0 )
              {
                v926 = v1489;
                *(_DWORD *)v1489 = *(_DWORD *)v1483;
                v905 = RtlULongLongAdd((unsigned __int64)v926, 4LL, (unsigned __int64 *)&v1489);
                v1479 = v927;
                v1486 = v1554;
                LODWORD(v1468) = v1467;
                v1484 = (size_t)v763;
                lpMem = v928;
                if ( v905 >= 0 )
                {
                  v929 = (unsigned int *)v1483;
                  memcpy_0(v1489, *(const void **)(v1551 + 24), *(unsigned int *)v1483);
                  v905 = RtlULongLongAdd((unsigned __int64)v1489, *v929, (unsigned __int64 *)&v1489);
                  v1479 = v1490;
                  v1486 = v1554;
                  LODWORD(v1468) = v1467;
                  v763 = v1556;
                  v1484 = (size_t)v1556;
                  lpMem = v1464;
                  if ( v905 >= 0 )
                  {
                    v930 = v1489;
                    *(_DWORD *)v1489 = *(_DWORD *)v1478;
                    v905 = RtlULongLongAdd((unsigned __int64)v930, 4LL, (unsigned __int64 *)&v1489);
                    v1479 = v931;
                    v1486 = v1554;
                    LODWORD(v1468) = v1467;
                    v1484 = v932;
                    lpMem = v933;
                    if ( v905 >= 0 )
                    {
                      v934 = (unsigned int *)v1478;
                      memcpy_0(v1489, *(const void **)(v1551 + 40), *(unsigned int *)v1478);
                      v905 = RtlULongLongAdd((unsigned __int64)v1489, *v934, (unsigned __int64 *)&v1489);
                      v1479 = v1490;
                      v1486 = v1554;
                      LODWORD(v1468) = v1467;
                      v763 = v1556;
                      v1484 = (size_t)v1556;
                      lpMem = v1464;
                      if ( v905 >= 0 )
                      {
                        v1482 = (DirectUI *)v1490;
                        LODWORD(v1473) = pcchLength;
                        v1486 = v1554;
                        v935 = v1467;
                        v1484 = (size_t)v1556;
                        v903 = v1464;
                        lpMem = v1464;
                        goto LABEL_1144;
                      }
                    }
                  }
                }
              }
            }
            v936 = GetProcessHeap();
            HeapFree(v936, 0, (LPVOID)v1479);
            v903 = (DirectUI *)lpMem;
          }
        }
      }
    }
  }
  v935 = v1468;
LABEL_1144:
  v18 = v905 | 0x10000000;
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v1506 = 8;
  v937 = RtlUIntAdd(8u, v935, &v1506);
  v18 = v937 | 0x10000000;
  LODWORD(pcchLength) = v937 | 0x10000000;
  if ( v937 < 0 )
    goto LABEL_1107;
  v941 = (v1506 + 7) & 0xFFFFFFF8;
  if ( v941 < v1506 )
  {
    v18 = -1073741675;
LABEL_1249:
    LODWORD(pcchLength) = v18;
    goto LABEL_1107;
  }
  v1507 = (v1506 + 7) & 0xFFFFFFF8;
  v1482 = v940;
  lpMem = v903;
  v1486 = v939;
  v18 = RtlUIntAdd(v941, v938, &v1507);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v1486 = v942;
  lpMem = v903;
  v1482 = v943;
  if ( !*(_QWORD *)&v1530[1] || (v1486 = v942, lpMem = v903, v1482 = v943, v1529 <= 1) )
  {
LABEL_1151:
    v18 = -1073741811;
    goto LABEL_1249;
  }
  v944 = *(DirectUI **)&v1530[1];
  v1464 = *(DirectUI **)&v1530[1];
  LODWORD(v1468) = 0;
  v1484 = (size_t)v763;
  do
  {
    LODWORD(v1467) = *(_DWORD *)v944;
    v18 = RtlULongLongAdd((unsigned __int64)v944, 4LL, (unsigned __int64 *)&v1464);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1107;
    v18 = RtlULongLongAdd((unsigned __int64)v1464, (unsigned int)v1467, (unsigned __int64 *)&v1464);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1107;
    LODWORD(v1468) = v1468 + 1;
    v944 = v1464;
  }
  while ( !(_DWORD)v1468 );
  LODWORD(v1468) = *(_DWORD *)v1464;
  v18 = RtlULongLongAdd((unsigned __int64)v1464, 4LL, (unsigned __int64 *)&v1464);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  if ( !*(_QWORD *)&v1530[1] || v1529 <= 2 )
    goto LABEL_1151;
  v945 = *(DirectUI **)&v1530[1];
  v1464 = *(DirectUI **)&v1530[1];
  LODWORD(v1467) = 0;
  do
  {
    LODWORD(v1479) = *(_DWORD *)v945;
    v18 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v1464);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1107;
    v18 = RtlULongLongAdd((unsigned __int64)v1464, (unsigned int)v1479, (unsigned __int64 *)&v1464);
    LODWORD(pcchLength) = v18;
    if ( v18 < 0 )
      goto LABEL_1107;
    LODWORD(v1467) = v1467 + 1;
    v945 = v1464;
  }
  while ( (unsigned int)v1467 < 2 );
  LODWORD(v1467) = *(_DWORD *)v1464;
  v18 = RtlULongLongAdd((unsigned __int64)v1464, 4LL, (unsigned __int64 *)&v1464);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  LODWORD(v1479) = 4;
  v18 = RtlUIntAdd(4u, v1507, (unsigned int *)&v1479);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v18 = RtlUIntAdd(v1479, v946, (unsigned int *)&v1479);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v18 = RtlUIntAdd(v1479, v1468, (unsigned int *)&v1479);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v18 = RtlUIntAdd(v1479, 4, (unsigned int *)&v1479);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v18 = RtlUIntAdd(v1479, v1467, (unsigned int *)&v1479);
  LODWORD(pcchLength) = v18;
  if ( v18 < 0 )
    goto LABEL_1107;
  v949 = v1479;
  LODWORD(v1474) = v1479;
  if ( (unsigned int)v1479 > 0x400000 )
  {
    v18 = -2147418113;
    goto LABEL_1249;
  }
  v1464 = v948;
  v1556 = v903;
  v1552 = v763;
  v1472 = (SIZE_T)v739;
  v1554 = (SIZE_T)v741;
  v1551 = v947;
  v950 = GetProcessHeap();
  v951 = HeapAlloc(v950, 8u, v949);
  if ( !v951 )
  {
LABEL_1105:
    v18 = -805306345;
    LODWORD(pcchLength) = -805306345;
    v763 = (void *)v1484;
LABEL_1106:
    v903 = (DirectUI *)lpMem;
    goto LABEL_1107;
  }
  v952 = (SIZE_T)v951;
  v1477 = (SIZE_T)v951;
  v953 = v1464;
  if ( !v1464 )
  {
    v18 = -2147024809;
    v1477 = v952;
    v1486 = v1551;
    v763 = v1552;
    v903 = (DirectUI *)v1556;
LABEL_1324:
    lpMem = v903;
    goto LABEL_1325;
  }
  v1543[0] = v1464;
  v1544 = v1473;
  v1543[1] = v952;
  v1545 = v949;
  v1546 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", v1520)
    && (v957 = GetProcAddress(v1520[0], "NtQuerySystemInformation")) != 0LL )
  {
    v958 = ((__int64 (__fastcall *)(__int64, _QWORD *))v957)(134LL, v1543);
    v18 = v958 | 0x10000000;
    LODWORD(pcchLength) = v958 | 0x10000000;
    v955 = (unsigned int)v1474;
    if ( v958 >= 0 )
    {
      v955 = v1545;
      v959 = v1464;
      v960 = (DirectUI *)v1556;
      v961 = v1552;
      v962 = v739;
      v963 = v741;
      goto LABEL_1188;
    }
  }
  else
  {
    v954 = GetLastError();
    v18 = v954;
    if ( v954 > 0 )
      v18 = (unsigned __int16)v954 | 0x80070000;
    if ( v18 >= 0 )
      v18 = -2147467259;
    LODWORD(pcchLength) = v18;
    v955 = (unsigned int)v1474;
  }
  if ( v18 == -805306333 )
  {
    v18 = -2147024774;
    v1486 = v1551;
    v763 = v1552;
    v903 = (DirectUI *)v1556;
    v956 = v1464;
LABEL_1183:
    lpMem = v903;
    LODWORD(pcchLength) = v18;
    v1482 = v956;
    goto LABEL_1107;
  }
  v1486 = v1551;
  v963 = v741;
  v962 = v739;
  v961 = v1552;
  v763 = v1552;
  v960 = (DirectUI *)v1556;
  v903 = (DirectUI *)v1556;
  lpMem = v1556;
  v959 = v1464;
  v1482 = v1464;
  if ( v18 < 0 )
    goto LABEL_1107;
LABEL_1188:
  v1478 = 0LL;
  if ( v955 < 4 )
  {
    v18 = -805306306;
    v741 = v963;
    v763 = v1552;
    v903 = v960;
LABEL_1190:
    v739 = v962;
    v1486 = v1551;
    lpMem = v960;
LABEL_1191:
    LODWORD(pcchLength) = v18;
    v1482 = v959;
    goto LABEL_1107;
  }
  v964 = *(unsigned int *)v1477;
  LODWORD(pcchLength) = *(_DWORD *)v1477;
  v1483 = v1477 + 4;
  v763 = v961;
  v741 = (DirectUI *)v1554;
  v903 = v960;
  if ( v1477 + 4 < v1477 )
  {
    v18 = -805306219;
    goto LABEL_1190;
  }
  v956 = v959;
  v1482 = v959;
  lpMem = v960;
  v739 = (void *)v1472;
  v1486 = v1551;
  if ( v955 - 4 < (unsigned int)v964 )
  {
    v18 = -805306306;
LABEL_1195:
    v1486 = v1551;
    v763 = v1552;
    v903 = (DirectUI *)v1556;
    lpMem = v1556;
    goto LABEL_1191;
  }
  v1490 = v964;
  v1489 = (void *)(v1483 + v964);
  if ( v1483 + v964 < v1483 )
  {
    v18 = -805306219;
    goto LABEL_1195;
  }
  if ( (unsigned int)v964 >= 0xFFFFFFFC )
    goto LABEL_1326;
  if ( v955 - ((_DWORD)v964 + 4) < 4 )
  {
LABEL_1199:
    v18 = -805306306;
    goto LABEL_1249;
  }
  v965 = *(unsigned int *)v1489;
  LODWORD(v1468) = *(_DWORD *)v1489;
  if ( (char *)v1489 + 4 < v1489 )
    goto LABEL_1326;
  v1482 = v956;
  lpMem = v960;
  v1486 = v1551;
  LODWORD(v1467) = v964 + 8;
  if ( (int)v964 + 8 < (unsigned int)(v964 + 4) )
    goto LABEL_1323;
  if ( v955 - (unsigned int)v1467 < (unsigned int)v965 )
    goto LABEL_1199;
  v1479 = v965;
  v1474 = (char *)v1489 + v965 + 4;
  if ( v1474 < (char *)v1489 + 4 )
    goto LABEL_1326;
  v1482 = v956;
  lpMem = v960;
  v1486 = v1551;
  v966 = v1467;
  v967 = v1467 + v965;
  LODWORD(v1467) = v967;
  if ( v967 < v966 )
    goto LABEL_1323;
  if ( v955 - v967 < 4 )
    goto LABEL_1199;
  v968 = *(_DWORD *)v1474;
  LODWORD(v1473) = *(_DWORD *)v1474;
  dwBytes = (SIZE_T)v1474 + 4;
  if ( (char *)v1474 + 4 < v1474 )
    goto LABEL_1326;
  v1482 = v956;
  lpMem = v903;
  v1486 = v1551;
  LODWORD(v1474) = v1467 + 4;
  if ( (int)v1467 + 4 < (unsigned int)v1467 )
  {
LABEL_1323:
    v18 = -805306219;
    v1486 = v1551;
    v953 = v956;
    goto LABEL_1324;
  }
  v1552 = v956;
  v1472 = (SIZE_T)v903;
  v1494 = (void *)v1551;
  v1498 = v1477;
  if ( v955 - (unsigned int)v1474 < v968 )
    goto LABEL_1199;
  LODWORD(v1467) = (_DWORD)v1474 + v968;
  if ( (unsigned int)v1474 + v968 < (unsigned int)v1474 )
  {
LABEL_1326:
    v18 = -805306219;
    v1486 = v1551;
    goto LABEL_1183;
  }
  v1482 = v956;
  lpMem = v903;
  v1484 = (size_t)v961;
  v1556 = v739;
  v1464 = (DirectUI *)v1554;
  v1486 = (SIZE_T)v1494;
  v969 = v1498;
  v1477 = v1498;
  if ( v955 != (_DWORD)v1467 )
  {
LABEL_1211:
    v1477 = v969;
    v18 = -805306306;
    v1486 = (SIZE_T)v1494;
    LODWORD(pcchLength) = -805306306;
    lpMem = v903;
    v1482 = v956;
    goto LABEL_1107;
  }
  if ( v968 + (_DWORD)v964 + (_DWORD)v1468 + 12LL != v955 )
  {
    v969 = v1498;
    goto LABEL_1211;
  }
  v970 = GetProcessHeap();
  v971 = (SIZE_T)HeapAlloc(v970, 8u, 0x30uLL);
  v1467 = v971;
  if ( !v971 )
  {
    v18 = -805306345;
    v1477 = v1498;
    v1486 = (SIZE_T)v1494;
    v903 = (DirectUI *)v1472;
    lpMem = (LPVOID)v1472;
    v953 = (DirectUI *)v1552;
LABEL_1325:
    LODWORD(pcchLength) = v18;
    v1482 = v953;
    goto LABEL_1107;
  }
  v972 = 0;
  if ( v1483 )
  {
    *(_DWORD *)v971 = pcchLength;
    v973 = GetProcessHeap();
    v974 = HeapAlloc(v973, 8u, v1490);
    if ( !v974 )
      goto LABEL_1226;
    *(_QWORD *)(v1467 + 8) = v974;
    memcpy_0(v974, (const void *)v1483, v1490);
    v971 = v1467;
    v975 = dwBytes;
  }
  else
  {
    *(_DWORD *)v971 = 0;
    *(_QWORD *)(v971 + 8) = 0LL;
    v975 = dwBytes;
  }
  v1484 = (size_t)v763;
  v1556 = v739;
  v1464 = v741;
  v1467 = v971;
  if ( v1489 == (void *)-4LL )
  {
    *(_DWORD *)(v971 + 16) = 0;
    *(_QWORD *)(v971 + 24) = 0LL;
    v979 = v1486;
    v980 = v1482;
    v978 = (void *)v1477;
LABEL_1224:
    if ( v975 )
    {
      v981 = (unsigned int)v1473;
      *(_DWORD *)(v971 + 32) = v1473;
      v982 = v981;
      v1555 = v981;
      v983 = GetProcessHeap();
      v984 = HeapAlloc(v983, 8u, v982);
      if ( !v984 )
        goto LABEL_1226;
      *(_QWORD *)(v1467 + 40) = v984;
      v972 = 0;
      memcpy_0(v984, (const void *)dwBytes, v1555);
      v971 = v1467;
      v978 = (void *)v1477;
      v979 = v1486;
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
      v980 = v1482;
    }
    else
    {
      *(_DWORD *)(v971 + 32) = 0;
      *(_QWORD *)(v971 + 40) = 0LL;
    }
    v1478 = v971;
    goto LABEL_1236;
  }
  *(_DWORD *)(v971 + 16) = v1468;
  v976 = GetProcessHeap();
  v977 = HeapAlloc(v976, 8u, v1479);
  if ( v977 )
  {
    *(_QWORD *)(v1467 + 24) = v977;
    v972 = 0;
    memcpy_0(v977, (char *)v1489 + 4, v1479);
    v971 = v1467;
    v975 = dwBytes;
    v978 = (void *)v1477;
    v979 = v1486;
    v1464 = v741;
    v1556 = v739;
    v1484 = (size_t)v763;
    v980 = v1482;
    goto LABEL_1224;
  }
LABEL_1226:
  v972 = -1073741801;
  v985 = v1467;
  v1555 = *(_QWORD *)(v1467 + 8);
  if ( v1555 )
  {
    v986 = GetProcessHeap();
    HeapFree(v986, 0, (LPVOID)v1555);
    v985 = v1467;
    *(_QWORD *)(v1467 + 8) = 0LL;
  }
  v1555 = *(_QWORD *)(v985 + 24);
  if ( v1555 )
  {
    v987 = GetProcessHeap();
    HeapFree(v987, 0, (LPVOID)v1555);
    v985 = v1467;
    *(_QWORD *)(v1467 + 24) = 0LL;
  }
  v1555 = *(_QWORD *)(v985 + 40);
  if ( v1555 )
  {
    v988 = GetProcessHeap();
    HeapFree(v988, 0, (LPVOID)v1555);
    *(_QWORD *)(v1467 + 40) = 0LL;
  }
  v989 = GetProcessHeap();
  HeapFree(v989, 0, (LPVOID)v1467);
  v979 = v1486;
  v980 = v1482;
  v978 = (void *)v1477;
  v971 = v1478;
LABEL_1236:
  v1552 = v980;
  v903 = (DirectUI *)lpMem;
  v1472 = (SIZE_T)lpMem;
  v1554 = (SIZE_T)v763;
  v1551 = (SIZE_T)v739;
  v1490 = v979;
  v1489 = v978;
  LODWORD(pcchLength) = v972;
  v990 = 0LL;
  if ( v972 < 0 )
  {
    v1555 = 0LL;
    v1477 = (SIZE_T)v978;
    v1486 = v979;
    v1464 = v741;
    v1556 = v739;
    v1484 = (size_t)v763;
    v1482 = v980;
    if ( v971 )
    {
      v991 = (_QWORD *)v1478;
      v992 = *(void **)(v1478 + 8);
      if ( v992 )
      {
        v993 = GetProcessHeap();
        HeapFree(v993, 0, v992);
        v991[1] = 0LL;
      }
      v994 = (void *)v991[3];
      if ( v994 )
      {
        v995 = GetProcessHeap();
        HeapFree(v995, 0, v994);
        v991[3] = 0LL;
      }
      v996 = (void *)v991[5];
      if ( v996 )
      {
        v997 = GetProcessHeap();
        HeapFree(v997, 0, v996);
        v991[5] = 0LL;
      }
      v998 = GetProcessHeap();
      HeapFree(v998, 0, v991);
      v990 = 0LL;
      v1555 = 0LL;
      v1477 = (SIZE_T)v1489;
      v1486 = v1490;
      v1464 = v741;
      v739 = (void *)v1551;
      v1556 = (LPVOID)v1551;
      v763 = (void *)v1554;
      v1484 = v1554;
      v903 = (DirectUI *)v1472;
      lpMem = (LPVOID)v1472;
      v972 = pcchLength;
      v1482 = (DirectUI *)v1552;
    }
  }
  else
  {
    v990 = (unsigned int *)v971;
    v1555 = v971;
  }
  v18 = v972 | 0x10000000;
  LODWORD(pcchLength) = v18;
  if ( v18 >= 0 )
  {
    if ( !v990 || (v1552 = (LPVOID)*((_QWORD *)v990 + 1)) == 0LL || !*v990 )
    {
      v18 = -805306355;
      goto LABEL_1249;
    }
    v999 = *v990 - 8LL;
    v1472 = v999;
    v1000 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v999);
    v1553 = v1000;
    if ( !v1000 )
      goto LABEL_1275;
    v1001 = 0;
    LOBYTE(v1466) = 0;
    v1554 = 0x7F1137FAB69605ELL;
    v1002 = (SIZE_T)v1552;
    v1551 = (SIZE_T)v1552;
    v1478 = (SIZE_T)v1000;
    v1483 = v999 & 7;
    if ( (v999 & 7) != 0 )
    {
      LODWORD(v1467) = 0;
      LODWORD(v1473) = 56;
      v1003 = (unsigned __int8 *)v1551;
      v1004 = 0;
      v1005 = 0;
      do
      {
        LODWORD(pcchLength) = *v1003++;
        v1006 = v1473;
        if ( (unsigned int)v1467 >= 4 )
        {
          LODWORD(pcchLength) = (_DWORD)pcchLength << v1473;
          v1005 |= pcchLength;
        }
        else
        {
          LODWORD(pcchLength) = (_DWORD)pcchLength << (v1473 - 32);
          v1004 |= pcchLength;
          v1006 = v1473;
        }
        LODWORD(v1467) = v1467 + 1;
        LODWORD(v1473) = v1006 - 8;
      }
      while ( (int)v1467 < (int)v1483 );
      LODWORD(pcchLength) = v1005;
      LODWORD(v1468) = v1004;
      v1551 = (SIZE_T)v1003;
      v1007 = v1004 ^ 0x92F65A5;
      v1008 = v1005 ^ 0x699A899C;
      LODWORD(v1467) = v1005 ^ 0x699A899C;
      v1009 = v1004 ^ 0x92F65A5;
      v1001 = 0;
      LODWORD(v1473) = 0;
      v1464 = v741;
      v1556 = v739;
      v1484 = (size_t)v763;
      v4 = (const WCHAR *)v1510;
      v1010 = v1483;
      v1011 = (DirectUI *)v1478;
      v1012 = 0;
      do
      {
        v1013 = (SIZE_T)v1011 + 1;
        if ( v1012 >= 4 )
        {
          v1008 = __ROL4__(v1008, 8);
          v1014 = v1008;
        }
        else
        {
          v1009 = __ROL4__(v1009, 8);
          v1014 = v1009;
        }
        *(_BYTE *)v1011 = v1014;
        ++v1012;
        v1011 = (DirectUI *)((char *)v1011 + 1);
      }
      while ( v1012 < (int)v1010 );
      v1000 = (DirectUI *)v1013;
      v1478 = v1013;
      if ( v1010 > 4 )
      {
        v1015 = (unsigned int)v1467 >> (8 * (8 - v1010)) << (8 * (8 - v1010));
        v1000 = v1011;
LABEL_1266:
        v1002 = v1551;
        goto LABEL_1267;
      }
      v1015 = 0;
      if ( v1010 >= 4 )
        goto LABEL_1266;
      v1002 = v1551;
      v1007 = v1007 >> (8 * (4 - v1010)) << (8 * (4 - v1010));
      v1000 = (DirectUI *)v1478;
    }
    else
    {
      LODWORD(v1468) = 0;
      LODWORD(pcchLength) = -1;
      v1015 = 0;
      v1007 = 0;
    }
LABEL_1267:
    v1551 = v1472 >> 3;
    if ( v1472 >> 3 )
    {
      v1016 = HIDWORD(v1554);
      LODWORD(v1467) = WORD2(v1554);
      LODWORD(v1473) = WORD1(v1554);
      LODWORD(v1474) = 24670;
      LODWORD(v1479) = HIWORD(v1554);
      LODWORD(dwBytes) = HIDWORD(v1554) ^ 0xAB69605E;
      v1017 = (char *)v1000 + 7;
      v1018 = (unsigned __int8 *)(v1002 + 2);
      v1019 = v1468;
      v1020 = pcchLength;
      v1021 = v1551;
      v1022 = HIDWORD(v1554) ^ 0xAB69605E;
      do
      {
        v1023 = v1018[1] | ((*v1018 | ((*(v1018 - 1) | (*(v1018 - 2) << 8)) << 8)) << 8);
        v1024 = v1018[5] | ((v1018[4] | ((v1018[3] | (v1018[2] << 8)) << 8)) << 8);
        v1025 = v1023 ^ v1007;
        v1551 = (SIZE_T)(v1018 + 8);
        v1026 = v1025 ^ v1016 ^ 0xAB69605E ^ v1024 ^ v1015;
        v1027 = (v1467 * __ROL4__(v1026 + 1419157410, 5) + __ROL4__(v1026, 10)) ^ v1025;
        v1028 = (v1473 * __ROR4__(v1016 + v1027, 9) - __ROL4__(v1027, 2)) ^ v1026;
        v1029 = ((_DWORD)v1474 * (v1028 - v1467) - (v1028 >> 13)) ^ v1027;
        v1030 = (v1479 * __ROL4__(WORD1(v1554) ^ v1029, 6) - __ROL4__(v1029, 2)) ^ v1028;
        v1031 = (v1016 - (v1030 ^ 0xAB69605E)) ^ v1029;
        v1032 = (v1473 * (v1467 ^ v1031)) ^ __ROR4__(v1031, 6) ^ v1030;
        v1033 = ((_DWORD)v1474 * __ROR4__(v1016 + v1032, 15) + __ROL4__(v1032, 2)) ^ v1031;
        v1034 = (v1479 * __ROR4__(v1033 + 1419157410, 14) - __ROL4__(v1033, 8)) ^ v1032;
        v1035 = (v1467 * __ROR4__(v1034 ^ 0xAB69605E, 12)) ^ __ROR4__(v1034, 10) ^ v1033;
        v1036 = (v1035 >> 10) ^ (WORD1(v1554) * (HIWORD(v1554) ^ v1035)) ^ v1034;
        v1037 = (HIWORD(v1554) * ((_DWORD)v1474 + __ROR4__(~v1036, 5))) ^ v1035;
        v1038 = (v1037 - HIWORD(v1554)) ^ 0xAB69605E ^ v1036;
        v1039 = ((v1038 >> 2) + v1467 * __ROL4__(HIWORD(v1554) ^ v1038, 2)) ^ v1037;
        v1040 = (v1473 * __ROR4__(v1039 - v1016, 6) + __ROL4__(v1039, 7)) ^ v1038;
        v1041 = ((_DWORD)v1474 * (v1467 ^ v1040) + __ROR4__(v1040, 9)) ^ v1039;
        v1042 = (v1479 * __ROL4__(WORD1(v1554) ^ v1041, 5) + __ROL4__(v1041, 7)) ^ v1040;
        v1043 = v1042 ^ v1022 ^ v1041;
        v1044 = (v1467 * (__ROR4__(v1043, 3) - WORD1(v1554))) ^ v1042;
        v1045 = (__ROR4__(v1044 - v1016, 1) * (_DWORD)v1474 - __ROR4__(v1044, 6)) ^ v1043;
        v1046 = (__ROL4__(v1045 - 1419157410, 3) * HIWORD(v1554) + __ROL4__(v1045, 14)) ^ v1044;
        v1047 = (__ROL4__(v1046 - 1419157410, 15) * v1467 - __ROR4__(v1046, 14)) ^ v1045;
        v1048 = (v1047 >> 3) ^ (WORD1(v1554) * ((unsigned int)v1474 ^ v1047)) ^ v1046;
        v1049 = (__ROL4__(v1048 ^ v1016, 4) * (_DWORD)v1474) ^ __ROL4__(v1048, 2) ^ v1019 ^ v1047;
        v1050 = v1020 ^ v1048;
        *(v1017 - 4) = v1049;
        v1051 = __ROR4__(v1049, 8);
        *v1017 = v1050;
        v1052 = __ROR4__(v1050, 8);
        *(v1017 - 5) = v1051;
        v1053 = __ROR4__(v1051, 8);
        *(v1017 - 1) = v1052;
        v1054 = __ROR4__(v1052, 8);
        *(v1017 - 6) = v1053;
        v1055 = __ROR4__(v1053, 8);
        *(v1017 - 2) = v1054;
        v1056 = __ROR4__(v1054, 8);
        *(v1017 - 7) = v1055;
        *(v1017 - 3) = v1056;
        v1007 = __ROR4__(v1055, 8);
        v1015 = __ROR4__(v1056, 8);
        v1019 = v1023;
        v1020 = v1024;
        v1017 += 8;
        --v1021;
        v1018 = (unsigned __int8 *)v1551;
      }
      while ( v1021 );
      v1001 = v1466;
      v4 = (const WCHAR *)v1510;
      v739 = v1556;
      v741 = v1464;
      v763 = (void *)v1484;
    }
    v1057 = 0LL;
    for ( k = v1553; v1057 < v1472; ++v1057 )
      v1001 ^= *((_BYTE *)v1553 + v1057);
    v1464 = v1482;
    v1556 = lpMem;
    v1554 = (SIZE_T)v763;
    v1483 = v1486;
    v1490 = v1477;
    if ( v1001 != *(_QWORD *)((char *)v1552 + v1472) )
    {
      DirectUI::HFree(v1553, (void *)v1486);
LABEL_1275:
      v1553 = 0LL;
      v18 = -805306367;
      LODWORD(pcchLength) = -805306367;
      goto LABEL_1106;
    }
    LODWORD(pcchLength) = 0;
    v1552 = v1553;
    if ( (unsigned int)v1472 < 4 )
    {
      v903 = (DirectUI *)v1556;
      v1059 = v1482;
LABEL_1281:
      v1553 = k;
      v1060 = -1073741762;
      lpMem = v903;
      v1482 = v1059;
LABEL_1322:
      v18 = v1060 | 0x10000000;
      goto LABEL_1249;
    }
    LODWORD(v1468) = *(_DWORD *)v1553;
    v1060 = RtlULongLongAdd((unsigned __int64)v1553, 4LL, (unsigned __int64 *)&v1552);
    v1553 = v1061;
    v1555 = v1062;
    v1477 = v1063;
    v1486 = v1483;
    v903 = (DirectUI *)v1556;
    lpMem = v1556;
    v1482 = v1464;
    if ( v1060 < 0 )
      goto LABEL_1322;
    v1060 = RtlUIntAdd(0, 4, (unsigned int *)&pcchLength);
    v1553 = k;
    v1555 = v1064;
    v1477 = v1490;
    v1486 = v1483;
    lpMem = v903;
    v1482 = v1464;
    if ( v1060 < 0 )
      goto LABEL_1322;
    if ( (unsigned int)(v1472 - pcchLength) < 4 )
    {
      v1477 = v1490;
      v1486 = v1483;
LABEL_1286:
      v1555 = v1064;
      v1059 = v1464;
      goto LABEL_1281;
    }
    LODWORD(v1467) = *(_DWORD *)v1552;
    v1060 = RtlULongLongAdd((unsigned __int64)v1552, 4LL, (unsigned __int64 *)&v1552);
    v1553 = v1065;
    v1555 = v1066;
    v1477 = v1490;
    v1486 = v1483;
    lpMem = v903;
    v1482 = v1464;
    if ( v1060 < 0 )
      goto LABEL_1322;
    v1060 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength);
    v1553 = k;
    v1555 = v1064;
    v1477 = v1490;
    v1486 = v1483;
    lpMem = v903;
    v1482 = v1464;
    if ( v1060 < 0 )
      goto LABEL_1322;
    if ( (int)v1472 - (int)pcchLength < (unsigned int)v1467 )
    {
      v1477 = v1490;
      v1486 = v1483;
LABEL_1291:
      v903 = (DirectUI *)v1556;
      goto LABEL_1286;
    }
    v1060 = RtlUIntAdd(pcchLength, v1467, (unsigned int *)&pcchLength);
    v1553 = k;
    v1555 = v1064;
    v1477 = v1490;
    v1486 = v1483;
    v903 = (DirectUI *)v1556;
    lpMem = v1556;
    v1482 = v1464;
    if ( v1060 < 0 )
      goto LABEL_1322;
    if ( (char *)k + (unsigned int)v1472 < (char *)v1552 + (unsigned int)v1467
      || (unsigned int)v1472 + k - (DirectUI *)v1552 - (unsigned __int64)(unsigned int)v1467 >= 8 )
    {
      v1477 = v1490;
      v1486 = v1483;
      v763 = (void *)v1554;
      goto LABEL_1291;
    }
    v1472 = 0LL;
    v1060 = 0;
    LODWORD(pcchLength) = 0;
    v1553 = k;
    v1555 = v1064;
    v1477 = v1490;
    v1486 = v1483;
    v763 = (void *)v1554;
    v1484 = v1554;
    lpMem = v1556;
    v1482 = v1464;
    if ( v1552 )
    {
      v1489 = v1552;
      v1060 = RtlULongLongAdd((unsigned __int64)v1552, (unsigned int)v1467, (unsigned __int64 *)&v1474);
      v1553 = v1068;
      v1555 = v1067;
      v1477 = v1490;
      v1486 = v1483;
      v1484 = (size_t)v763;
      lpMem = v1556;
      v1482 = v1464;
      if ( v1060 < 0 )
      {
LABEL_1320:
        v763 = (void *)v1484;
        goto LABEL_1321;
      }
      v1553 = v1068;
      v1555 = v1067;
      v1477 = v1490;
      v1486 = v1483;
      v1484 = (size_t)v763;
      v903 = (DirectUI *)v1556;
      lpMem = v1556;
      v1482 = v1464;
      if ( v1489 < v1474 )
      {
        v1553 = v1068;
        v1069 = v1067;
        v1555 = v1067;
        v1070 = v1490;
        v1477 = v1490;
        v1071 = v1483;
        v1486 = v1483;
        v1484 = (size_t)v763;
        lpMem = v1556;
        v1482 = v1464;
        while ( 1 )
        {
          v1483 = v1071;
          v1490 = v1070;
          v1479 = v1069;
          dwBytes = (SIZE_T)v1553;
          v1060 = RtlULongLongAdd((unsigned __int64)v1489, 4LL, &v1491);
          if ( v1060 < 0 )
            goto LABEL_1320;
          if ( v1491 > (unsigned __int64)v1474 )
            goto LABEL_1307;
          v1060 = RtlUIntAdd(4u, *v1072, (unsigned int *)&v1473);
          if ( v1060 < 0 )
            goto LABEL_1322;
          v1060 = RtlULongLongAdd(v1073, (unsigned int)v1473, (unsigned __int64 *)&v1494);
          v1553 = (DirectUI *)dwBytes;
          v1555 = v1479;
          v1477 = v1490;
          v1486 = v1483;
          v1484 = (size_t)v763;
          lpMem = v903;
          v1482 = v1074;
          if ( v1060 < 0 )
            goto LABEL_1320;
          v1075 = v1494;
          v1489 = v1494;
          v1076 = v1474;
          lpMem = v903;
          v1482 = v1074;
          v1553 = (DirectUI *)dwBytes;
          if ( v1494 > v1474 )
          {
            v1060 = -1073741811;
            v1555 = v1479;
            v1477 = v1490;
            v1486 = v1483;
            goto LABEL_1322;
          }
          LODWORD(pcchLength) = pcchLength + 1;
          v1069 = v1479;
          v1555 = v1479;
          v1070 = v1490;
          v1477 = v1490;
          v1071 = v1483;
          v1486 = v1483;
          v1484 = (size_t)v763;
          if ( v1494 >= v1474 )
          {
            v1553 = (DirectUI *)dwBytes;
            v1555 = v1479;
            v1477 = v1490;
            v1486 = v1483;
            v1484 = (size_t)v763;
            lpMem = v903;
            v1482 = v1074;
            goto LABEL_1309;
          }
        }
      }
      v1075 = v1489;
      v1076 = v1474;
LABEL_1309:
      if ( v1075 != v1076 )
      {
LABEL_1307:
        v1060 = -1073741811;
        goto LABEL_1322;
      }
    }
    v1077 = v1467;
    if ( (_DWORD)v1467 )
    {
      v1078 = GetProcessHeap();
      v1079 = HeapAlloc(v1078, 8u, (unsigned int)v1467);
      v1472 = (SIZE_T)v1079;
      if ( !v1079 )
      {
        v1060 = -1073741801;
LABEL_1321:
        v903 = (DirectUI *)lpMem;
        goto LABEL_1322;
      }
      v1060 = 0;
      v1077 = v1467;
    }
    else
    {
      v1079 = 0LL;
    }
    if ( v1552 )
      memcpy_0(v1079, v1552, v1077);
    v1531[1] = (LPVOID)v1472;
    LODWORD(v1531[0]) = pcchLength;
    v763 = (void *)v1484;
    if ( (_DWORD)v1468 != (_DWORD)pcchLength )
      v1060 = -1073741762;
    goto LABEL_1321;
  }
LABEL_1107:
  if ( v903 )
  {
LABEL_1108:
    v910 = GetProcessHeap();
    HeapFree(v910, 0, lpMem);
  }
  v911 = v1486;
  if ( v1486 )
  {
    v1464 = *(DirectUI **)(v1486 + 8);
    if ( v1464 )
    {
      v912 = GetProcessHeap();
      HeapFree(v912, 0, v1464);
      v911 = v1486;
      *(_QWORD *)(v1486 + 8) = 0LL;
    }
    v1464 = *(DirectUI **)(v911 + 24);
    if ( v1464 )
    {
      v913 = GetProcessHeap();
      HeapFree(v913, 0, v1464);
      v911 = v1486;
      *(_QWORD *)(v1486 + 24) = 0LL;
    }
    v1464 = *(DirectUI **)(v911 + 40);
    if ( v1464 )
    {
      v914 = GetProcessHeap();
      HeapFree(v914, 0, v1464);
      *(_QWORD *)(v1486 + 40) = 0LL;
    }
    v915 = GetProcessHeap();
    HeapFree(v915, 0, (LPVOID)v1486);
  }
  if ( v1482 )
  {
    v916 = GetProcessHeap();
    HeapFree(v916, 0, v1482);
  }
  if ( v1477 )
  {
    v917 = GetProcessHeap();
    HeapFree(v917, 0, (LPVOID)v1477);
  }
  v918 = v1555;
  v766 = 0;
  if ( v1555 )
  {
    v1464 = *(DirectUI **)(v1555 + 8);
    if ( v1464 )
    {
      v919 = GetProcessHeap();
      HeapFree(v919, 0, v1464);
      v918 = v1555;
      *(_QWORD *)(v1555 + 8) = 0LL;
    }
    v1464 = *(DirectUI **)(v918 + 24);
    if ( v1464 )
    {
      v920 = GetProcessHeap();
      HeapFree(v920, 0, v1464);
      v918 = v1555;
      *(_QWORD *)(v1555 + 24) = 0LL;
    }
    v1464 = *(DirectUI **)(v918 + 40);
    if ( v1464 )
    {
      v921 = GetProcessHeap();
      HeapFree(v921, 0, v1464);
      *(_QWORD *)(v1555 + 40) = 0LL;
    }
    v922 = GetProcessHeap();
    HeapFree(v922, 0, (LPVOID)v1555);
    v766 = 0;
  }
  if ( v1553 )
  {
    v923 = GetProcessHeap();
    HeapFree(v923, 0, v1553);
    v766 = 0;
  }
  if ( v18 >= 0 )
  {
    if ( !LODWORD(v1531[0]) )
    {
LABEL_1133:
      v18 = -1073425151;
      goto LABEL_1134;
    }
    if ( !v1531[1] )
      goto LABEL_1331;
    v1464 = (DirectUI *)v1531[1];
    v18 = RtlULongLongAdd((unsigned __int64)v1531[1], 4LL, (unsigned __int64 *)&v1464);
    LODWORD(pcchLength) = v18;
    v766 = 0;
    if ( v18 >= 0 )
    {
      v1082 = v1464;
      if ( !v1080 )
        v1082 = 0LL;
      if ( v1080 != v1081 )
      {
LABEL_1377:
        v18 = -1073741789;
        goto LABEL_1134;
      }
      v18 = *(_DWORD *)v1082;
      LODWORD(pcchLength) = v18;
      if ( v18 == -805306333 )
      {
        LODWORD(v1468) = -2147024774;
      }
      else
      {
        LODWORD(v1468) = v18;
        if ( v18 != -2147024774 )
        {
          LODWORD(v1468) = v18;
          if ( v18 < 0 )
            goto LABEL_1397;
        }
      }
      if ( LODWORD(v1531[0]) != 6 )
        goto LABEL_1133;
      v766 = 0;
      if ( !v1531[1] )
      {
LABEL_1360:
        v18 = -1073741811;
        goto LABEL_1134;
      }
      v1083 = (DirectUI *)v1531[1];
      v1464 = (DirectUI *)v1531[1];
      while ( 1 )
      {
        v18 = RtlULongLongAdd((unsigned __int64)v1083, 4LL, (unsigned __int64 *)&v1464);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          break;
        v18 = RtlULongLongAdd((unsigned __int64)v1464, v1084, (unsigned __int64 *)&v1464);
        LODWORD(pcchLength) = v18;
        if ( v18 < 0 )
          break;
        v1083 = v1464;
        if ( v1085 != -1 )
        {
          v18 = RtlULongLongAdd((unsigned __int64)v1464, 4LL, (unsigned __int64 *)&v1464);
          LODWORD(pcchLength) = v18;
          if ( v18 < 0 )
            break;
          v1087 = (DirectUI **)v1464;
          if ( !v1086 )
            v1087 = 0LL;
          if ( v1086 != 8 )
            goto LABEL_1377;
          v1464 = *v1087;
          if ( !v1531[1] )
            goto LABEL_1360;
          v1088 = v1531[1];
          v1556 = v1531[1];
          while ( 1 )
          {
            v18 = RtlULongLongAdd((unsigned __int64)v1088, 4LL, (unsigned __int64 *)&v1556);
            LODWORD(pcchLength) = v18;
            if ( v18 < 0 )
              goto LABEL_1397;
            v18 = RtlULongLongAdd((unsigned __int64)v1556, v1089, (unsigned __int64 *)&v1556);
            LODWORD(pcchLength) = v18;
            if ( v18 < 0 )
              goto LABEL_1397;
            v1088 = v1556;
            if ( (unsigned int)(v1090 + 1) >= 2 )
            {
              v18 = RtlULongLongAdd((unsigned __int64)v1556, 4LL, (unsigned __int64 *)&v1556);
              LODWORD(pcchLength) = v18;
              if ( v18 < 0 )
                goto LABEL_1397;
              v1093 = v1556;
              if ( !v1091 )
                v1093 = 0LL;
              if ( v1091 != v1092 )
                goto LABEL_1377;
              LODWORD(v1467) = *v1093;
              if ( !v1531[1] )
                goto LABEL_1360;
              v1094 = v1531[1];
              v1556 = v1531[1];
              while ( 1 )
              {
                v18 = RtlULongLongAdd((unsigned __int64)v1094, 4LL, (unsigned __int64 *)&v1556);
                LODWORD(pcchLength) = v18;
                if ( v18 < 0 )
                  goto LABEL_1397;
                v18 = RtlULongLongAdd((unsigned __int64)v1556, v1095, (unsigned __int64 *)&v1556);
                LODWORD(pcchLength) = v18;
                if ( v18 < 0 )
                  goto LABEL_1397;
                v1094 = v1556;
                if ( (unsigned int)(v1096 + 1) >= 3 )
                {
                  LODWORD(v1473) = *(_DWORD *)v1556;
                  v18 = RtlULongLongAdd((unsigned __int64)v1556, 4LL, (unsigned __int64 *)&v1556);
                  LODWORD(pcchLength) = v18;
                  if ( v18 < 0 )
                    goto LABEL_1397;
                  v1098 = v1556;
                  if ( !v1097 )
                    v1098 = 0LL;
                  v1556 = v1098;
                  if ( v1531[1] )
                  {
                    v1099 = v1531[1];
                    v1484 = (size_t)v1531[1];
                    while ( 1 )
                    {
                      v18 = RtlULongLongAdd((unsigned __int64)v1099, 4LL, &v1484);
                      LODWORD(pcchLength) = v18;
                      if ( v18 < 0 )
                        goto LABEL_1397;
                      v18 = RtlULongLongAdd(v1484, v1100, &v1484);
                      LODWORD(pcchLength) = v18;
                      if ( v18 < 0 )
                        goto LABEL_1397;
                      v1099 = (LPVOID)v1484;
                      if ( (unsigned int)(v1101 + 1) >= 4 )
                      {
                        v18 = RtlULongLongAdd(v1484, 4LL, &v1484);
                        LODWORD(pcchLength) = v18;
                        if ( v18 < 0 )
                          goto LABEL_1397;
                        v1104 = (_DWORD *)v1484;
                        if ( !v1102 )
                          v1104 = 0LL;
                        if ( v1102 != (_DWORD)v1103 )
                          goto LABEL_1377;
                        LODWORD(v1474) = *v1104;
                        if ( !v1531[1] )
                          goto LABEL_1360;
                        v1105 = v1531[1];
                        v1484 = (size_t)v1531[1];
                        while ( 1 )
                        {
                          LODWORD(v1479) = *v1105;
                          v18 = RtlULongLongAdd((unsigned __int64)v1105, v1103, &v1484);
                          LODWORD(pcchLength) = v18;
                          if ( v18 < 0 )
                            goto LABEL_1396;
                          v18 = RtlULongLongAdd(v1484, (unsigned int)v1479, &v1484);
                          LODWORD(pcchLength) = v18;
                          if ( v18 < 0 )
                            goto LABEL_1396;
                          v1105 = (_DWORD *)v1484;
                          if ( (unsigned int)(v1106 + 1) >= 5 )
                          {
                            v1107 = RtlULongLongAdd(v1484, v1103, &v1484);
                            v18 = v1107;
                            LODWORD(pcchLength) = v1107;
                            if ( v1107 < 0 )
                            {
                              LODWORD(pcchLength) = v1107;
                              goto LABEL_1396;
                            }
                            v1110 = (_DWORD *)v1484;
                            if ( !v1109 )
                              v1110 = 0LL;
                            if ( v1109 == v1108 )
                            {
                              if ( v1558 != v1464 )
                              {
                                v18 = -1073425151;
                                goto LABEL_903;
                              }
                              LODWORD(v1465) = *v1110;
                              LODWORD(Src) = v1467;
                              if ( (unsigned int)v1474 > v1108 || (unsigned int)v1473 > v1108 )
                              {
                                v18 = -2147024774;
                                goto LABEL_903;
                              }
                              memcpy_0(v763, v1556, (unsigned int)v1473);
                              v766 = 0;
                              if ( (_DWORD)v1468 )
                              {
                                v18 = v1468;
                                LODWORD(pcchLength) = v1468;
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
  v1530[0] = v766;
  v1529 = v766;
  v1111 = *(void **)&v1530[1];
  if ( *(_QWORD *)&v1530[1] )
  {
    v1112 = GetProcessHeap();
    HeapFree(v1112, 0, v1111);
    LODWORD(v1111) = 0;
    *(_QWORD *)&v1530[1] = 0LL;
  }
  HIDWORD(v1531[0]) = (_DWORD)v1111;
  LODWORD(v1531[0]) = (_DWORD)v1111;
  v1113 = v1531[1];
  if ( v1531[1] )
  {
    v1114 = GetProcessHeap();
    HeapFree(v1114, 0, v1113);
    v1531[1] = 0LL;
  }
  if ( v739 )
  {
    v1115 = GetProcessHeap();
    HeapFree(v1115, 0, v739);
  }
  v1116 = 0LL;
  if ( v741 )
  {
    v1117 = GetProcessHeap();
    HeapFree(v1117, 0, v741);
  }
  if ( v18 < 0 )
  {
    LODWORD(v16) = v1496;
    goto LABEL_1765;
  }
  if ( (_DWORD)v1465 )
  {
    v1118 = 0LL;
    *(_QWORD *)&v1533[1] = 0LL;
    *(_OWORD *)v1534 = 0LL;
    v1119 = GetProcessHeap();
    v1120 = (DirectUI *)HeapAlloc(v1119, 8u, 0xA0uLL);
    LODWORD(v1121) = 0;
    if ( !v1120 )
      goto LABEL_1419;
    v1116 = v1120;
    *(_OWORD *)v1120 = xmmword_180824B30[0];
    *((_OWORD *)v1120 + 1) = xmmword_180824B30[1];
    *((_OWORD *)v1120 + 2) = xmmword_180824B30[2];
    *((_OWORD *)v1120 + 3) = xmmword_180824B30[3];
    *((_OWORD *)v1120 + 4) = xmmword_180824B30[4];
    *((_OWORD *)v1120 + 5) = xmmword_180824B30[5];
    *((_OWORD *)v1120 + 6) = xmmword_180824B30[6];
    *((_OWORD *)v1120 + 7) = xmmword_180824B30[7];
    *((_OWORD *)v1120 + 8) = xmmword_180824B30[8];
    *((_OWORD *)v1120 + 9) = xmmword_180824B30[9];
    v1122 = GetProcessHeap();
    v1123 = HeapAlloc(v1122, 8u, 8uLL);
    LODWORD(v1121) = 0;
    if ( !v1123 )
      goto LABEL_1419;
    *v1123 = qword_180824B20;
    v1556 = (LPVOID)__rdtsc();
    LODWORD(v1465) = 0;
    v1124 = RtlUIntAdd(4u, 4, (unsigned int *)&v1468);
    v1118 = v1125;
    if ( v1124 < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(0, v1468, (unsigned int *)&v1465) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v1468) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(v1465, v1468, (unsigned int *)&v1465) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1468) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(v1465, v1468, (unsigned int *)&v1465) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1468) < 0 )
      goto LABEL_1418;
    if ( (int)RtlUIntAdd(v1465, v1468, (unsigned int *)&v1465) < 0 )
      goto LABEL_1418;
    v1533[0] = v1465;
    v1126 = v1465;
    v1127 = GetProcessHeap();
    v1128 = HeapAlloc(v1127, 8u, v1126);
    if ( !v1128 )
      goto LABEL_1418;
    *(_QWORD *)&v1533[1] = v1128;
    v1532 = 0;
    v1558 = v1128;
    v1484 = (size_t)v1128;
    v1475 = (size_t)v1118;
    v1464 = v1116;
    v1136 = RtlULongLongAdd((unsigned __int64)v1128, 4LL, (unsigned __int64 *)&v1485);
    LODWORD(v1121) = 0;
    if ( v1136 < 0 || (unsigned __int64)v1558 + 8 > *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
      goto LABEL_1419;
    *(_DWORD *)v1558 = 4;
    *v1485 = 4;
    v1138 = ++v1532;
    if ( *(_QWORD *)&v1533[1] )
    {
      v1140 = *(int **)&v1533[1];
      v1558 = *(LPVOID *)&v1533[1];
      LODWORD(v1465) = 0;
      if ( v1138 )
      {
        while ( (int)RtlUIntAdd(4u, *v1140, (unsigned int *)&v1468) >= 0 )
        {
          v1142 = RtlULongLongAdd(v1141, (unsigned int)v1468, (unsigned __int64 *)&v1558);
          LODWORD(v1121) = 0;
          if ( v1142 < 0 )
            goto LABEL_1419;
          LODWORD(v1465) = v1465 + 1;
          v1475 = (size_t)v1118;
          v1464 = v1116;
          v1140 = (int *)v1558;
          if ( (unsigned int)v1465 >= v1143 )
            goto LABEL_1438;
        }
        goto LABEL_1418;
      }
LABEL_1438:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1140, 4LL, (unsigned __int64 *)&v1559) < 0
        || (unsigned __int64)v1144 + v1145 + 4 > *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
      {
        goto LABEL_1418;
      }
      *v1144 = v1145;
      memcpy_0(v1559, v1116, v1145);
      v1139 = v1532 + 1;
      v1121 = 0LL;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, v1137, (unsigned int *)&v1465) < 0 || (int)RtlUIntAdd(v1533[0], v1465, v1533) < 0 )
        goto LABEL_1419;
      v1139 = v1532 + 1;
    }
    v1532 = v1139;
    if ( !v1118 )
      goto LABEL_1419;
    if ( *(_QWORD *)&v1533[1] == v1121 )
    {
      if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v1465) < 0 || (int)RtlUIntAdd(v1533[0], v1465, v1533) < 0 )
        goto LABEL_1419;
    }
    else
    {
      v1146 = *(int **)&v1533[1];
      v1558 = *(LPVOID *)&v1533[1];
      LODWORD(v1465) = 0;
      if ( v1139 )
      {
        while ( (int)RtlUIntAdd(4u, *v1146, (unsigned int *)&v1468) >= 0 )
        {
          v1148 = RtlULongLongAdd(v1147, (unsigned int)v1468, (unsigned __int64 *)&v1558);
          LODWORD(v1121) = 0;
          if ( v1148 < 0 )
            goto LABEL_1419;
          LODWORD(v1465) = v1465 + 1;
          v1475 = (size_t)v1118;
          v1464 = v1116;
          v1146 = (int *)v1558;
          if ( (unsigned int)v1465 >= v1149 )
            goto LABEL_1450;
        }
        goto LABEL_1418;
      }
LABEL_1450:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1146, 4LL, (unsigned __int64 *)&v1559) < 0
        || (unsigned __int64)(v1150 + 3) > *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
      {
        goto LABEL_1418;
      }
      *v1150 = 8;
      memcpy_0(v1559, v1118, 8uLL);
    }
    v1151 = ++v1532;
    if ( !*(_QWORD *)&v1533[1] )
    {
      v1152 = RtlUIntAdd(4u, 8, (unsigned int *)&v1465);
      LODWORD(v1121) = 0;
      if ( v1152 < 0 || (int)RtlUIntAdd(v1533[0], v1465, v1533) < 0 )
        goto LABEL_1419;
      ++v1532;
      goto LABEL_1464;
    }
    v1153 = *(int **)&v1533[1];
    v1558 = *(LPVOID *)&v1533[1];
    LODWORD(v1465) = 0;
    if ( v1151 )
    {
      while ( (int)RtlUIntAdd(4u, *v1153, (unsigned int *)&v1468) >= 0 )
      {
        v1155 = RtlULongLongAdd(v1154, (unsigned int)v1468, (unsigned __int64 *)&v1558);
        LODWORD(v1121) = 0;
        if ( v1155 < 0 )
          goto LABEL_1419;
        LODWORD(v1465) = v1465 + 1;
        v1475 = (size_t)v1118;
        v1464 = v1116;
        v1153 = (int *)v1558;
        if ( (unsigned int)v1465 >= v1156 )
          goto LABEL_1461;
      }
      goto LABEL_1418;
    }
LABEL_1461:
    if ( (int)RtlULongLongAdd((unsigned __int64)v1153, 4LL, (unsigned __int64 *)&v1559) >= 0
      && (unsigned __int64)(v1157 + 3) <= *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
    {
      *v1157 = 8;
      *(_QWORD *)v1559 = v1556;
      ++v1532;
LABEL_1464:
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1465) < 0
        || (int)RtlUIntAdd(v1158, v1158 + 4, (unsigned int *)&v1468) < 0
        || (int)RtlUIntAdd(v1159, v1468, (unsigned int *)&v1465) < 0 )
      {
        goto LABEL_1419;
      }
      v1556 = 0LL;
      LODWORD(v1468) = 0;
      v1558 = 0LL;
      v1484 = 0LL;
      LODWORD(v1467) = 0;
      lpMem = 0LL;
      LODWORD(v1473) = 0;
      v1486 = 0LL;
      v1482 = 0LL;
      v1477 = __rdtsc();
      v1511 = 8;
      v1161 = RtlUIntAdd(8u, v1533[0], &v1511);
      if ( v1161 < 0 )
        goto LABEL_1474;
      v1162 = (v1511 + 7) & 0xFFFFFFF8;
      if ( v1162 >= v1511 )
      {
        v1511 = (v1511 + 7) & 0xFFFFFFF8;
        v1163 = v1162;
        v1164 = GetProcessHeap();
        v1165 = HeapAlloc(v1164, 8u, v1163);
        v1552 = v1165;
        LODWORD(v1121) = 0;
        if ( !v1165 )
          goto LABEL_1419;
        v1472 = (SIZE_T)v1165;
        *v1165 = v1532;
        v1161 = RtlULongLongAdd((unsigned __int64)v1165, 4LL, &v1472);
        v1554 = v1166;
        v1475 = (size_t)v1118;
        v1464 = v1116;
        if ( v1161 < 0
          || (v1167 = v1472,
              *(_DWORD *)v1472 = v1533[0],
              v1161 = RtlULongLongAdd(v1167, 4LL, &v1472),
              v1554 = v1168,
              v1475 = (size_t)v1118,
              v1464 = v1116,
              v1161 < 0) )
        {
          v1169 = GetProcessHeap();
          HeapFree(v1169, 0, (LPVOID)v1554);
          v1160 = v1468;
        }
        else
        {
          *(_QWORD *)(v1511 + v1168 - 8) = v1477;
          memcpy_0((void *)v1472, *(const void **)&v1533[1], v1533[0]);
          v1556 = v1552;
          v1160 = v1511;
          LODWORD(v1468) = v1511;
          v1475 = (size_t)v1118;
          v1464 = v1116;
        }
LABEL_1474:
        v1170 = v1161 | 0x10000000;
        if ( v1170 < 0 )
        {
LABEL_1570:
          v1229 = v1556;
          goto LABEL_1571;
        }
        v1477 = 0LL;
        v1171 = (unsigned __int8 *)v1556;
        LODWORD(v1121) = 0;
        if ( !v1556 )
          goto LABEL_1419;
        if ( !v1160
          || (v1555 = v1160 + 8LL, v1172 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1555), (v1553 = v1172) == 0LL) )
        {
          v1170 = -805306367;
          v1229 = v1556;
LABEL_1572:
          v1288 = GetProcessHeap();
          HeapFree(v1288, 0, v1229);
LABEL_1573:
          v1289 = v1558;
          if ( v1558 )
          {
            v1290 = (void *)*((_QWORD *)v1558 + 1);
            if ( v1290 )
            {
              v1291 = GetProcessHeap();
              HeapFree(v1291, 0, v1290);
              v1289[1] = 0LL;
            }
            v1292 = (void *)v1289[3];
            if ( v1292 )
            {
              v1293 = GetProcessHeap();
              HeapFree(v1293, 0, v1292);
              v1289[3] = 0LL;
            }
            v1294 = (void *)v1289[5];
            if ( v1294 )
            {
              v1295 = GetProcessHeap();
              HeapFree(v1295, 0, v1294);
              v1289[5] = 0LL;
            }
            v1296 = GetProcessHeap();
            HeapFree(v1296, 0, v1289);
          }
          v1297 = (void *)v1484;
          if ( v1484 )
          {
            v1298 = GetProcessHeap();
            HeapFree(v1298, 0, v1297);
          }
          v1299 = lpMem;
          if ( lpMem )
          {
            v1300 = GetProcessHeap();
            HeapFree(v1300, 0, v1299);
          }
          v1301 = (_QWORD *)v1486;
          if ( v1486 )
          {
            v1302 = *(void **)(v1486 + 8);
            if ( v1302 )
            {
              v1303 = GetProcessHeap();
              HeapFree(v1303, 0, v1302);
              v1301[1] = 0LL;
            }
            v1304 = (void *)v1301[3];
            if ( v1304 )
            {
              v1305 = GetProcessHeap();
              HeapFree(v1305, 0, v1304);
              v1301[3] = 0LL;
            }
            v1306 = (void *)v1301[5];
            if ( v1306 )
            {
              v1307 = GetProcessHeap();
              HeapFree(v1307, 0, v1306);
              v1301[5] = 0LL;
            }
            v1308 = GetProcessHeap();
            HeapFree(v1308, 0, v1301);
          }
          v1309 = v1482;
          if ( v1482 )
          {
            v1310 = GetProcessHeap();
            HeapFree(v1310, 0, v1309);
          }
          if ( v1170 >= 0 )
          {
            if ( LODWORD(v1534[0]) )
            {
              v1311 = v1534[1];
              if ( v1534[1] )
              {
                v1475 = (size_t)v1534[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v1534[1], 4LL, &v1475) >= 0 )
                {
                  v1313 = (int *)v1475;
                  if ( !*v1311 )
                    v1313 = 0LL;
                  v1116 = v1312;
                  if ( *v1311 == 4 && *v1313 >= 0 )
                  {
                    if ( v1311 )
                    {
                      LODWORD(v1121) = 0;
                      if ( LODWORD(v1534[0]) > 1 )
                      {
                        v1450 = v1534[1];
                        v1475 = (size_t)v1534[1];
                        v1116 = v1312;
                        while ( (int)RtlULongLongAdd((unsigned __int64)v1450, 4LL, &v1475) >= 0
                             && (int)RtlULongLongAdd(v1475, v1451, &v1475) >= 0 )
                        {
                          v1450 = (LPVOID)v1475;
                          if ( v1452 != -1 )
                          {
                            RtlULongLongAdd(v1475, 4LL, &v1475);
                            goto LABEL_1419;
                          }
                        }
                      }
                      else
                      {
                        v1116 = v1312;
                      }
                      goto LABEL_1419;
                    }
                    v1116 = v1312;
                  }
                }
              }
            }
          }
          goto LABEL_1418;
        }
        v1173 = 0;
        LOBYTE(v1466) = 0;
        v1174 = 0LL;
        if ( (_DWORD)v1468 )
        {
          do
            v1173 ^= v1171[v1174++];
          while ( v1174 < (unsigned int)v1468 );
          LOBYTE(v1466) = v1173;
        }
        v1552 = (LPVOID)0xC81ECB17B1B54A58LL;
        v1175 = v1171;
        v1176 = v1172;
        v1472 = (SIZE_T)v1172;
        v1177 = 0;
        v1178 = 0;
        LODWORD(v1474) = -1;
        LODWORD(v1479) = 0;
        v1179 = 0;
        LODWORD(dwBytes) = 0;
        v1180 = v1468 & 7;
        if ( (v1468 & 7) != 0 )
        {
          LODWORD(v1474) = 0;
          v1181 = 56;
          do
          {
            v1182 = *v1175++;
            if ( (unsigned int)v1177 >= 4 )
              v1179 |= v1182 << v1181;
            else
              v1178 |= v1182 << (v1181 - 32);
            LODWORD(v1479) = v1179;
            LODWORD(dwBytes) = v1178;
            v1177 = (_DWORD)v1474 + 1;
            LODWORD(v1474) = v1177;
            v1181 -= 8;
          }
          while ( v1177 < (int)v1180 );
          v1178 ^= 0xB17A307A;
          v1183 = v1179 ^ 0x42F6B18D;
          LODWORD(v1474) = v1183;
          v1184 = v1178;
          LODWORD(v1491) = 0;
          v1475 = (size_t)v1118;
          v1464 = v1116;
          v1556 = v1171;
          v1176 = (_BYTE *)v1472;
          v1185 = 0;
          do
          {
            v1472 = (SIZE_T)(v1176 + 1);
            if ( v1185 >= 4 )
            {
              v1183 = __ROL4__(v1183, 8);
              v1186 = v1183;
            }
            else
            {
              v1184 = __ROL4__(v1184, 8);
              v1186 = v1184;
            }
            *v1176 = v1186;
            ++v1185;
            v1176 = (_BYTE *)v1472;
          }
          while ( v1185 < (int)v1180 );
          if ( v1180 <= 4 )
          {
            v1187 = 0;
            if ( v1180 < 4 )
              v1178 = v1178 >> (8 * (4 - v1180)) << (8 * (4 - v1180));
          }
          else
          {
            v1187 = (unsigned int)v1474 >> (8 * (8 - v1180)) << (8 * (8 - v1180));
          }
        }
        else
        {
          v1187 = (unsigned int)v1474;
        }
        if ( (unsigned __int64)(unsigned int)v1468 >> 3 )
        {
          LODWORD(v1474) = HIWORD(v1552);
          v1188 = v1176 + 7;
          v1189 = v1175 + 2;
          v1190 = (unsigned __int64)(unsigned int)v1468 >> 3;
          v1191 = v1479;
          v1192 = dwBytes;
          v1193 = WORD2(v1552);
          do
          {
            v1194 = v1189[1] | ((*v1189 | ((*(v1189 - 1) | (*(v1189 - 2) << 8)) << 8)) << 8);
            v1195 = v1189[5] | ((v1189[4] | ((v1189[3] | (v1189[2] << 8)) << 8)) << 8);
            v1196 = v1195 ^ v1187;
            v1472 = (SIZE_T)(v1189 + 8);
            v1197 = HIDWORD(v1552) ^ (v1196 - 19032) ^ v1194 ^ v1178;
            v1198 = (__ROR4__(HIDWORD(v1552) ^ v1197, 15) * WORD1(v1552) + __ROR4__(v1197, 7)) ^ v1196;
            v1199 = (__ROR4__(v1198 - 1313519016, 9) * v1193 - __ROR4__(v1198, 10)) ^ v1197;
            v1200 = (__ROL4__(v1193 ^ v1199, 4) * HIWORD(v1552) + __ROL4__(v1199, 5)) ^ v1198;
            v1201 = (HIDWORD(v1552) - (v1200 ^ 0xB1B54A58)) ^ v1199;
            v1202 = (WORD1(v1552) * (v1201 - 19032) - (v1201 >> 6)) ^ v1200;
            v1203 = (19032 * (v1193 ^ __ROR4__(v1202, 15))) ^ v1201;
            v1204 = (v1193 * (HIWORD(v1552) + __ROR4__(~v1203, 3))) ^ v1202;
            v1205 = (v1204 - HIDWORD(v1552) - 19032) ^ v1203;
            v1206 = (WORD1(v1552) * ((unsigned int)v1474 ^ v1205)) ^ __ROR4__(v1205, 10) ^ v1204;
            v1207 = (__ROL4__(v1206 ^ 0x4A58, 6) * v1193) ^ __ROR4__(v1206, 3) ^ v1205;
            v1208 = (19032 * (__ROR4__(v1207, 15) - HIWORD(v1552))) ^ v1206;
            v1209 = (v1208 >> 15) ^ (19032 * __ROL4__(v1208 - v1193, 3)) ^ (v1208 >> 1) ^ (19032
                                                                                         * (HIWORD(v1552) ^ v1208)) ^ v1207;
            v1210 = (WORD1(v1552) * (v1209 - v1193) - (v1209 >> 13)) ^ v1208;
            v1211 = (__ROR4__(-1313519016 - v1210, 9) * v1193) ^ __ROR4__(v1210, 11) ^ v1209;
            v1212 = (v1211 - HIWORD(v1552) + 1313519016) ^ v1210;
            v1213 = (19032 * (WORD1(v1552) ^ v1212) - __ROR4__(v1212, 7)) ^ v1211;
            v1214 = (__ROL4__(HIWORD(v1552) ^ v1213, 4) * WORD1(v1552) - __ROR4__(v1213, 16)) ^ v1212;
            v1215 = (__ROR4__(-1313519016 - v1214, 10) * v1193 + __ROR4__(v1214, 4)) ^ v1213;
            v1216 = (__ROR4__(v1215 + 1313519016, 4) * HIWORD(v1552)) ^ __ROR4__(v1215, 9) ^ v1214;
            v1217 = (19032 * __ROL4__(v1216 ^ HIDWORD(v1552), 8) - __ROL4__(v1216, 2)) ^ v1215;
            v1218 = (__ROR4__(HIDWORD(v1552) - v1217, 11) * WORD1(v1552) - __ROR4__(v1217, 12)) ^ v1216;
            v1219 = (v1218 >> 8) ^ (v1193 * (v1218 ^ WORD1(v1552))) ^ v1217;
            v1220 = v1219 ^ HIDWORD(v1552) ^ 0xB1B54A58;
            v1221 = v1192 ^ v1219;
            v1222 = v1191 ^ v1220 ^ v1218;
            *(v1188 - 4) = v1221;
            v1223 = __ROR4__(v1221, 8);
            *v1188 = v1222;
            v1224 = __ROR4__(v1222, 8);
            *(v1188 - 5) = v1223;
            v1225 = __ROR4__(v1223, 8);
            *(v1188 - 1) = v1224;
            v1226 = __ROR4__(v1224, 8);
            *(v1188 - 6) = v1225;
            v1227 = __ROR4__(v1225, 8);
            *(v1188 - 2) = v1226;
            v1228 = __ROR4__(v1226, 8);
            *(v1188 - 7) = v1227;
            *(v1188 - 3) = v1228;
            v1178 = __ROR4__(v1227, 8);
            v1187 = __ROR4__(v1228, 8);
            v1192 = v1194;
            v1191 = v1195;
            v1188 += 8;
            --v1190;
            v1189 = (unsigned __int8 *)v1472;
          }
          while ( v1190 );
          v1173 = v1466;
          v4 = (const WCHAR *)v1510;
          v18 = pcchLength;
          v1116 = v1464;
          v1118 = (void *)v1475;
        }
        v1229 = v1556;
        v1230 = (unsigned int)v1468;
        *(_QWORD *)((char *)v1553 + (unsigned int)v1468) = v1173;
        v1520[2] = (HMODULE)(v1230 + 8);
        v1520[3] = (HMODULE)8;
        phModule[1] = (HMODULE)160;
        v1231 = GetProcessHeap();
        v1232 = HeapAlloc(v1231, 8u, 0x30uLL);
        v1552 = v1232;
        v1233 = 0LL;
        if ( !v1232 )
        {
          v1234 = -1073741801;
LABEL_1503:
          v1556 = v1229;
          v1558 = v1233;
          v1235 = GetProcessHeap();
          HeapFree(v1235, 0, v1553);
          v1236 = v1477;
          if ( v1477 )
          {
            v1475 = *(_QWORD *)(v1477 + 8);
            if ( v1475 )
            {
              v1237 = GetProcessHeap();
              HeapFree(v1237, 0, (LPVOID)v1475);
              v1236 = v1477;
              *(_QWORD *)(v1477 + 8) = 0LL;
            }
            v1475 = *(_QWORD *)(v1236 + 24);
            if ( v1475 )
            {
              v1238 = GetProcessHeap();
              HeapFree(v1238, 0, (LPVOID)v1475);
              v1236 = v1477;
              *(_QWORD *)(v1477 + 24) = 0LL;
            }
            v1475 = *(_QWORD *)(v1236 + 40);
            if ( v1475 )
            {
              v1239 = GetProcessHeap();
              HeapFree(v1239, 0, (LPVOID)v1475);
              *(_QWORD *)(v1477 + 40) = 0LL;
            }
            v1240 = GetProcessHeap();
            HeapFree(v1240, 0, (LPVOID)v1477);
            v1241 = (char *)v1558;
            v1556 = v1229;
          }
          else
          {
            v1241 = (char *)v1558;
          }
          v1475 = (size_t)v1229;
          v1555 = (size_t)v1241;
          v1170 = v1234 | 0x10000000;
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1553 = (DirectUI *)v1241;
          v1552 = v1241 + 32;
          v1472 = (SIZE_T)(v1241 + 16);
          LODWORD(v1468) = 4;
          v1255 = RtlUIntAdd(4u, *(_DWORD *)v1241, (unsigned int *)&v1468);
          if ( v1255 >= 0 )
          {
            v1255 = RtlUIntAdd(v1468, v1254, (unsigned int *)&v1468);
            if ( v1255 >= 0 )
            {
              v1255 = RtlUIntAdd(v1468, v1256, (unsigned int *)&v1468);
              if ( v1255 >= 0 )
              {
                v1255 = RtlUIntAdd(v1468, 4, (unsigned int *)&v1468);
                if ( v1255 >= 0 )
                {
                  v1255 = RtlUIntAdd(v1468, v1257, (unsigned int *)&v1468);
                  if ( v1255 >= 0 )
                  {
                    v1258 = v1468;
                    v1259 = GetProcessHeap();
                    v1260 = HeapAlloc(v1259, 8u, v1258);
                    v1554 = (SIZE_T)v1260;
                    if ( !v1260 )
                    {
LABEL_1569:
                      v1170 = -805306345;
                      goto LABEL_1570;
                    }
                    v1551 = (SIZE_T)v1260;
                    *v1260 = *(_DWORD *)v1553;
                    v1255 = RtlULongLongAdd((unsigned __int64)v1260, 4LL, &v1551);
                    v1478 = v1262;
                    v1558 = v1261;
                    v1229 = (void *)v1475;
                    v1556 = (LPVOID)v1475;
                    if ( v1255 < 0 )
                      goto LABEL_1539;
                    memcpy_0((void *)v1551, v1261[1], *(unsigned int *)v1261);
                    v1255 = RtlULongLongAdd(v1551, *(unsigned int *)v1553, &v1551);
                    v1478 = v1554;
                    v1558 = (LPVOID)v1555;
                    v1556 = v1229;
                    if ( v1255 < 0 )
                      goto LABEL_1539;
                    v1263 = v1551;
                    *(_DWORD *)v1551 = *(_DWORD *)v1472;
                    v1255 = RtlULongLongAdd(v1263, 4LL, &v1551);
                    v1478 = v1264;
                    v1558 = (LPVOID)v1555;
                    v1556 = v1229;
                    if ( v1255 < 0 )
                      goto LABEL_1539;
                    v1265 = (unsigned int *)v1472;
                    memcpy_0((void *)v1551, *((const void **)v1553 + 3), *(unsigned int *)v1472);
                    v1255 = RtlULongLongAdd(v1551, *v1265, &v1551);
                    v1478 = v1554;
                    v1558 = (LPVOID)v1555;
                    v1229 = (void *)v1475;
                    v1556 = (LPVOID)v1475;
                    if ( v1255 < 0 )
                      goto LABEL_1539;
                    v1266 = v1551;
                    *(_DWORD *)v1551 = *(_DWORD *)v1552;
                    v1255 = RtlULongLongAdd(v1266, 4LL, &v1551);
                    v1478 = v1267;
                    v1558 = (LPVOID)v1555;
                    v1556 = v1229;
                    if ( v1255 < 0
                      || (v1268 = (unsigned int *)v1552,
                          memcpy_0((void *)v1551, *((const void **)v1553 + 5), *(unsigned int *)v1552),
                          v1255 = RtlULongLongAdd(v1551, *v1268, &v1551),
                          v1478 = v1554,
                          v1558 = (LPVOID)v1555,
                          v1229 = (void *)v1475,
                          v1556 = (LPVOID)v1475,
                          v1255 < 0) )
                    {
LABEL_1539:
                      v1269 = GetProcessHeap();
                      HeapFree(v1269, 0, (LPVOID)v1478);
                    }
                    else
                    {
                      v1484 = v1554;
                      LODWORD(v1467) = v1468;
                      v1558 = (LPVOID)v1555;
                      v1556 = (LPVOID)v1475;
                    }
                  }
                }
              }
            }
          }
          v1170 = v1255 | 0x10000000;
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1508 = 8;
          v1270 = RtlUIntAdd(8u, v1465, &v1508);
          v1170 = v1270 | 0x10000000;
          if ( v1270 < 0 )
            goto LABEL_1571;
          v1274 = (v1508 + 7) & 0xFFFFFFF8;
          if ( v1274 < v1508 )
          {
            v1170 = -1073741675;
            goto LABEL_1571;
          }
          v1509 = (v1508 + 7) & 0xFFFFFFF8;
          v1484 = v1273;
          v1558 = v1272;
          v1170 = RtlUIntAdd(v1274, v1271, &v1509);
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1558 = v1275;
          v1484 = v1276;
          if ( !*(_QWORD *)&v1533[1] )
            goto LABEL_1547;
          v1558 = v1275;
          v1484 = v1276;
          if ( v1532 <= 1 )
            goto LABEL_1547;
          v1277 = *(_DWORD **)&v1533[1];
          v1475 = *(_QWORD *)&v1533[1];
          v1556 = v1229;
          do
          {
            LODWORD(v1465) = *v1277;
            v1170 = RtlULongLongAdd((unsigned __int64)v1277, 4LL, &v1475);
            if ( v1170 < 0 )
              goto LABEL_1571;
            v1170 = RtlULongLongAdd(v1475, (unsigned int)v1465, &v1475);
            if ( v1170 < 0 )
              goto LABEL_1571;
            v1277 = (_DWORD *)v1475;
          }
          while ( v1278 == -1 );
          LODWORD(v1465) = *(_DWORD *)v1475;
          v1170 = RtlULongLongAdd(v1475, 4LL, &v1475);
          if ( v1170 < 0 )
            goto LABEL_1571;
          if ( !*(_QWORD *)&v1533[1] || v1532 <= 2 )
          {
LABEL_1547:
            v1170 = -1073741811;
            goto LABEL_1571;
          }
          v1279 = *(_DWORD **)&v1533[1];
          v1475 = *(_QWORD *)&v1533[1];
          do
          {
            LODWORD(v1468) = *v1279;
            v1170 = RtlULongLongAdd((unsigned __int64)v1279, 4LL, &v1475);
            if ( v1170 < 0 )
              goto LABEL_1571;
            v1170 = RtlULongLongAdd(v1475, (unsigned int)v1468, &v1475);
            if ( v1170 < 0 )
              goto LABEL_1571;
            v1279 = (_DWORD *)v1475;
          }
          while ( (unsigned int)(v1280 + 1) < 2 );
          v1170 = RtlULongLongAdd(v1475, 4LL, &v1475);
          if ( v1170 < 0 )
            goto LABEL_1571;
          LODWORD(v1468) = 4;
          v1170 = RtlUIntAdd(4u, v1509, (unsigned int *)&v1468);
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1170 = RtlUIntAdd(v1468, v1281, (unsigned int *)&v1468);
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1170 = RtlUIntAdd(v1468, v1465, (unsigned int *)&v1468);
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1170 = RtlUIntAdd(v1468, 4, (unsigned int *)&v1468);
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1170 = RtlUIntAdd(v1468, v1282, (unsigned int *)&v1468);
          if ( v1170 < 0 )
            goto LABEL_1571;
          v1285 = v1468;
          LODWORD(v1473) = v1468;
          if ( (unsigned int)v1468 > 0x400000 )
          {
            v1170 = -2147418113;
            goto LABEL_1571;
          }
          v1475 = v1284;
          v1464 = (DirectUI *)v1229;
          v1477 = (SIZE_T)v1116;
          v1555 = (size_t)v1118;
          v1553 = v1283;
          v1286 = GetProcessHeap();
          v1287 = HeapAlloc(v1286, 8u, v1285);
          if ( !v1287 )
            goto LABEL_1569;
          v1314 = v1287;
          lpMem = v1287;
          v1315 = v1475;
          if ( !v1475 )
          {
            v1170 = -2147024809;
            lpMem = v1314;
            v1558 = v1553;
            v1229 = v1464;
LABEL_1647:
            v1484 = v1315;
            goto LABEL_1571;
          }
          v1547[0] = v1475;
          v1548 = v1467;
          v1547[1] = v1314;
          v1549 = v1285;
          v1550 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", v1522)
            && (v1320 = GetProcAddress(v1522[0], "NtQuerySystemInformation")) != 0LL )
          {
            v1321 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1320)(134LL, v1547);
            v1170 = v1321 | 0x10000000;
            v1317 = v1473;
            if ( v1321 >= 0 )
            {
              v1317 = v1549;
              v1322 = v1475;
              v1323 = v1464;
              v1324 = v1116;
              v1325 = v1118;
              v1326 = v1553;
              goto LABEL_1620;
            }
          }
          else
          {
            v1316 = GetLastError();
            v1170 = v1316;
            if ( v1316 > 0 )
              v1170 = (unsigned __int16)v1316 | 0x80070000;
            if ( v1170 >= 0 )
              v1170 = -2147467259;
            v1317 = v1473;
          }
          if ( v1170 == -805306333 )
          {
            v1170 = -2147024774;
            v1318 = v1553;
            v1229 = v1464;
            v1319 = v1475;
LABEL_1615:
            v1558 = v1318;
            v1484 = v1319;
            goto LABEL_1571;
          }
          v1326 = v1553;
          v1558 = v1553;
          v1325 = v1118;
          v1324 = v1116;
          v1323 = v1464;
          v1229 = v1464;
          v1322 = v1475;
          v1484 = v1475;
          if ( v1170 < 0 )
            goto LABEL_1571;
LABEL_1620:
          v1552 = 0LL;
          v1116 = v1324;
          if ( v1317 < 4 )
          {
            v1170 = -805306306;
            v1558 = v1326;
            v1229 = v1323;
LABEL_1622:
            v1118 = (void *)v1555;
LABEL_1623:
            v1484 = v1322;
            goto LABEL_1571;
          }
          v1327 = *(unsigned int *)lpMem;
          LODWORD(v1465) = *(_DWORD *)lpMem;
          v1472 = (SIZE_T)lpMem + 4;
          v1118 = v1325;
          v1229 = v1323;
          if ( (char *)lpMem + 4 < lpMem )
          {
            v1170 = -805306219;
            v1558 = v1326;
            goto LABEL_1623;
          }
          v1319 = v1322;
          v1484 = v1322;
          v1318 = v1553;
          v1558 = v1553;
          if ( v1317 - 4 < (unsigned int)v1327 )
          {
            v1170 = -805306306;
LABEL_1627:
            v1558 = v1553;
            v1116 = (DirectUI *)v1477;
            goto LABEL_1622;
          }
          v1554 = v1327;
          v1551 = v1472 + v1327;
          if ( v1472 + v1327 < v1472 )
          {
            v1170 = -805306219;
            goto LABEL_1627;
          }
          if ( (unsigned int)v1327 < 0xFFFFFFFC )
          {
            if ( v1317 - ((_DWORD)v1327 + 4) < 4 )
            {
LABEL_1631:
              v1170 = -805306306;
              goto LABEL_1571;
            }
            v1328 = *(unsigned int *)v1551;
            LODWORD(v1468) = *(_DWORD *)v1551;
            v1329 = v1551 + 4;
            if ( v1551 + 4 >= v1551 )
            {
              v1484 = v1319;
              v1558 = v1553;
              v1330 = v1327 + 8;
              LODWORD(v1467) = v1327 + 8;
              if ( (int)v1327 + 8 < (unsigned int)(v1327 + 4) )
                goto LABEL_1752;
              if ( v1317 - v1330 < (unsigned int)v1328 )
                goto LABEL_1631;
              v1478 = v1328;
              if ( v1329 + (unsigned int)v1328 >= v1329 )
              {
                v1484 = v1319;
                v1558 = v1553;
                v1331 = v1330 + v1328;
                LODWORD(v1467) = v1331;
                if ( v1331 < v1330 )
                  goto LABEL_1752;
                if ( v1317 - v1331 < 4 )
                  goto LABEL_1631;
                v1332 = v1329 + v1478;
                v1333 = *(_DWORD *)(v1329 + v1478);
                LODWORD(v1473) = v1333;
                v1483 = v1332 + 4;
                if ( v1332 + 4 >= v1332 )
                {
                  v1484 = v1319;
                  v1558 = v1553;
                  v1334 = v1467;
                  LODWORD(v1467) = v1467 + 4;
                  if ( (unsigned int)v1467 >= v1334 )
                  {
                    v1322 = v1319;
                    v1477 = v1319;
                    v1489 = v1553;
                    v1474 = lpMem;
                    if ( v1317 - (unsigned int)v1467 < v1333 )
                      goto LABEL_1631;
                    v1335 = v1467;
                    LODWORD(v1467) = v1467 + v1333;
                    if ( (unsigned int)v1467 >= v1335 )
                    {
                      v1484 = v1319;
                      v1556 = v1229;
                      v1464 = v1116;
                      v1475 = (size_t)v1118;
                      v1558 = v1489;
                      lpMem = v1474;
                      if ( v1317 != (_DWORD)v1467 )
                      {
                        v1170 = -805306306;
                        lpMem = v1474;
                        v1558 = v1489;
                        goto LABEL_1623;
                      }
                      if ( v1333 + (_DWORD)v1327 + (_DWORD)v1468 + 12LL != v1317 )
                      {
                        v1170 = -805306306;
LABEL_1646:
                        lpMem = v1474;
                        v1558 = v1489;
                        v1315 = v1477;
                        goto LABEL_1647;
                      }
                      v1336 = GetProcessHeap();
                      v1337 = HeapAlloc(v1336, 8u, 0x30uLL);
                      v1467 = (SIZE_T)v1337;
                      if ( !v1337 )
                      {
                        v1170 = -805306345;
                        goto LABEL_1646;
                      }
                      v1338 = 0;
                      if ( v1472 )
                      {
                        *v1337 = v1465;
                        v1339 = GetProcessHeap();
                        v1340 = HeapAlloc(v1339, 8u, v1554);
                        if ( !v1340 )
                          goto LABEL_1660;
                        *(_QWORD *)(v1467 + 8) = v1340;
                        memcpy_0(v1340, (const void *)v1472, v1554);
                        v1337 = (_DWORD *)v1467;
                        v1341 = v1483;
                      }
                      else
                      {
                        *v1337 = 0;
                        *((_QWORD *)v1337 + 1) = 0LL;
                        v1341 = v1483;
                      }
                      v1556 = v1229;
                      v1464 = v1116;
                      v1475 = (size_t)v1118;
                      v1467 = (SIZE_T)v1337;
                      if ( v1551 == -4LL )
                      {
                        v1337[4] = 0;
                        *((_QWORD *)v1337 + 3) = 0LL;
                        v1345 = v1558;
                        v1346 = v1484;
                        v1344 = lpMem;
LABEL_1658:
                        if ( v1341 )
                        {
                          v1347 = (unsigned int)v1473;
                          v1337[8] = v1473;
                          v1348 = v1347;
                          v1486 = v1347;
                          v1349 = GetProcessHeap();
                          v1350 = HeapAlloc(v1349, 8u, v1348);
                          if ( !v1350 )
                            goto LABEL_1660;
                          *(_QWORD *)(v1467 + 40) = v1350;
                          v1338 = 0;
                          memcpy_0(v1350, (const void *)v1483, v1486);
                          v1337 = (_DWORD *)v1467;
                          v1344 = lpMem;
                          v1345 = v1558;
                          v1475 = (size_t)v1118;
                          v1464 = v1116;
                          v1556 = v1229;
                          v1346 = v1484;
                        }
                        else
                        {
                          v1337[8] = 0;
                          *((_QWORD *)v1337 + 5) = 0LL;
                        }
                        v1552 = v1337;
                        goto LABEL_1670;
                      }
                      v1337[4] = v1468;
                      v1342 = GetProcessHeap();
                      v1343 = HeapAlloc(v1342, 8u, v1478);
                      if ( v1343 )
                      {
                        *(_QWORD *)(v1467 + 24) = v1343;
                        v1338 = 0;
                        memcpy_0(v1343, (const void *)(v1551 + 4), v1478);
                        v1337 = (_DWORD *)v1467;
                        v1341 = v1483;
                        v1344 = lpMem;
                        v1345 = v1558;
                        v1475 = (size_t)v1118;
                        v1464 = v1116;
                        v1556 = v1229;
                        v1346 = v1484;
                        goto LABEL_1658;
                      }
LABEL_1660:
                      v1338 = -1073741801;
                      v1351 = v1467;
                      v1486 = *(_QWORD *)(v1467 + 8);
                      if ( v1486 )
                      {
                        v1352 = GetProcessHeap();
                        HeapFree(v1352, 0, (LPVOID)v1486);
                        v1351 = v1467;
                        *(_QWORD *)(v1467 + 8) = 0LL;
                      }
                      v1486 = *(_QWORD *)(v1351 + 24);
                      if ( v1486 )
                      {
                        v1353 = GetProcessHeap();
                        HeapFree(v1353, 0, (LPVOID)v1486);
                        v1351 = v1467;
                        *(_QWORD *)(v1467 + 24) = 0LL;
                      }
                      v1486 = *(_QWORD *)(v1351 + 40);
                      if ( v1486 )
                      {
                        v1354 = GetProcessHeap();
                        HeapFree(v1354, 0, (LPVOID)v1486);
                        *(_QWORD *)(v1467 + 40) = 0LL;
                      }
                      v1355 = GetProcessHeap();
                      HeapFree(v1355, 0, (LPVOID)v1467);
                      v1345 = v1558;
                      v1346 = v1484;
                      v1344 = lpMem;
                      v1337 = v1552;
LABEL_1670:
                      v1477 = v1346;
                      v1555 = (size_t)v1229;
                      v1553 = v1116;
                      v1554 = (SIZE_T)v1345;
                      v1551 = (SIZE_T)v1344;
                      LODWORD(v1465) = v1338;
                      v1356 = 0LL;
                      if ( v1338 < 0 )
                      {
                        v1486 = 0LL;
                        lpMem = v1344;
                        v1558 = v1345;
                        v1475 = (size_t)v1118;
                        v1464 = v1116;
                        v1556 = v1229;
                        v1484 = v1346;
                        if ( v1337 )
                        {
                          v1357 = v1552;
                          v1358 = (void *)*((_QWORD *)v1552 + 1);
                          if ( v1358 )
                          {
                            v1359 = GetProcessHeap();
                            HeapFree(v1359, 0, v1358);
                            v1357[1] = 0LL;
                          }
                          v1360 = (void *)v1357[3];
                          if ( v1360 )
                          {
                            v1361 = GetProcessHeap();
                            HeapFree(v1361, 0, v1360);
                            v1357[3] = 0LL;
                          }
                          v1362 = (void *)v1357[5];
                          if ( v1362 )
                          {
                            v1363 = GetProcessHeap();
                            HeapFree(v1363, 0, v1362);
                            v1357[5] = 0LL;
                          }
                          v1364 = GetProcessHeap();
                          HeapFree(v1364, 0, v1357);
                          v1356 = 0LL;
                          v1486 = 0LL;
                          lpMem = (LPVOID)v1551;
                          v1558 = (LPVOID)v1554;
                          v1475 = (size_t)v1118;
                          v1116 = v1553;
                          v1464 = v1553;
                          v1229 = (void *)v1555;
                          v1556 = (LPVOID)v1555;
                          v1338 = v1465;
                          v1484 = v1477;
                        }
                      }
                      else
                      {
                        v1356 = v1337;
                        v1486 = (SIZE_T)v1337;
                      }
                      v1170 = v1338 | 0x10000000;
                      if ( v1170 >= 0 )
                      {
                        if ( !v1356 || (v1477 = *((_QWORD *)v1356 + 1)) == 0 || !*v1356 )
                        {
                          v1170 = -805306355;
                          goto LABEL_1571;
                        }
                        v1365 = *v1356 - 8LL;
                        v1555 = v1365;
                        v1366 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1365);
                        v1482 = v1366;
                        if ( !v1366 )
                          goto LABEL_1708;
                        v1367 = 0;
                        LOBYTE(v1466) = 0;
                        v1553 = (DirectUI *)0x7F1137FAB69605ELL;
                        v1368 = v1477;
                        v1552 = (LPVOID)v1477;
                        v1472 = (SIZE_T)v1366;
                        v1554 = v1365 & 7;
                        v1369 = v1486;
                        if ( (v1365 & 7) != 0 )
                        {
                          LODWORD(v1465) = 0;
                          v1370 = (unsigned __int8 *)v1552;
                          v1371 = 0;
                          v1372 = 0;
                          v1373 = 0;
                          do
                          {
                            LODWORD(v1465) = *v1370++;
                            v1374 = v1493;
                            if ( (unsigned int)v1372 >= 4 )
                            {
                              LODWORD(v1465) = (_DWORD)v1465 << v1493;
                              v1373 |= v1465;
                            }
                            else
                            {
                              LODWORD(v1465) = (_DWORD)v1465 << (v1493 - 32);
                              v1371 |= v1465;
                              v1374 = v1493;
                            }
                            ++v1372;
                            v1493 = v1374 - 8;
                          }
                          while ( v1372 < (int)v1554 );
                          v1515 = v1373;
                          LODWORD(v1465) = v1371;
                          v1552 = v1370;
                          v1375 = v1371 ^ 0x92F65A5;
                          v1376 = v1373 ^ 0x699A899C;
                          LODWORD(v1468) = v1373 ^ 0x699A899C;
                          v1377 = v1371 ^ 0x92F65A5;
                          LODWORD(v1467) = 0;
                          v1475 = (size_t)v1118;
                          v1464 = v1116;
                          v1556 = v1229;
                          v4 = (const WCHAR *)v1510;
                          v18 = pcchLength;
                          v1366 = v1482;
                          v1378 = v1554;
                          v1379 = v1482;
                          v1380 = 0;
                          do
                          {
                            v1472 = (SIZE_T)(v1379 + 1);
                            if ( v1380 >= 4 )
                            {
                              v1376 = __ROL4__(v1376, 8);
                              v1381 = v1376;
                            }
                            else
                            {
                              v1377 = __ROL4__(v1377, 8);
                              v1381 = v1377;
                            }
                            *v1379 = v1381;
                            ++v1380;
                            v1379 = (_BYTE *)v1472;
                          }
                          while ( v1380 < (int)v1378 );
                          v1382 = v1472;
                          v1367 = v1466;
                          v1369 = v1486;
                          if ( v1378 > 4 )
                          {
                            LODWORD(v1468) = (unsigned int)v1468 >> (8 * (8 - v1378)) << (8 * (8 - v1378));
                            v1382 = v1472;
LABEL_1699:
                            v1368 = (SIZE_T)v1552;
                            goto LABEL_1700;
                          }
                          LODWORD(v1468) = 0;
                          if ( v1378 >= 4 )
                            goto LABEL_1699;
                          v1368 = (SIZE_T)v1552;
                          v1375 = v1375 >> (8 * (4 - v1378)) << (8 * (4 - v1378));
                          v1382 = v1472;
                        }
                        else
                        {
                          v1375 = 0;
                          LODWORD(v1465) = 0;
                          LODWORD(v1468) = 0;
                          v1382 = (SIZE_T)v1366;
                        }
LABEL_1700:
                        if ( v1555 >> 3 )
                        {
                          v1383 = HIDWORD(v1553);
                          v1384 = HIDWORD(v1553) ^ 0xAB69605E;
                          v1385 = WORD2(v1553);
                          LODWORD(v1467) = WORD2(v1553);
                          LODWORD(v1473) = WORD1(v1553);
                          LODWORD(v1474) = 24670;
                          v1386 = (_BYTE *)(v1382 + 7);
                          v1387 = (unsigned __int8 *)(v1368 + 2);
                          v1388 = v1468;
                          v1389 = v1465;
                          v1390 = v1555 >> 3;
                          do
                          {
                            v1391 = v1387[1] | ((*v1387 | ((*(v1387 - 1) | (*(v1387 - 2) << 8)) << 8)) << 8);
                            v1392 = v1387[5] | ((v1387[4] | ((v1387[3] | (v1387[2] << 8)) << 8)) << 8);
                            v1393 = v1391 ^ v1375;
                            v1387 += 8;
                            v1394 = v1384 ^ v1393 ^ v1392 ^ v1388;
                            v1395 = (v1385 * __ROL4__(v1394 + 1419157410, 5) + __ROL4__(v1394, 10)) ^ v1393;
                            v1396 = (v1473 * __ROR4__(v1395 + v1383, 9) - __ROL4__(v1395, 2)) ^ v1394;
                            v1397 = ((_DWORD)v1474 * (v1396 - v1385) - (v1396 >> 13)) ^ v1395;
                            v1398 = (__ROL4__(WORD1(v1553) ^ v1397, 6) * HIWORD(v1553) - __ROL4__(v1397, 2)) ^ v1396;
                            v1399 = (v1383 - (v1398 ^ 0xAB69605E)) ^ v1397;
                            v1400 = (WORD1(v1553) * (v1467 ^ v1399)) ^ __ROR4__(v1399, 6) ^ v1398;
                            v1401 = (__ROR4__(v1400 + v1383, 15) * (_DWORD)v1474 + __ROL4__(v1400, 2)) ^ v1399;
                            v1402 = (__ROR4__(v1401 + 1419157410, 14) * HIWORD(v1553) - __ROL4__(v1401, 8)) ^ v1400;
                            v1403 = (__ROR4__(v1402 ^ 0xAB69605E, 12) * v1467) ^ __ROR4__(v1402, 10) ^ v1401;
                            v1404 = (v1403 >> 10) ^ (WORD1(v1553) * (v1403 ^ HIWORD(v1553))) ^ v1402;
                            v1405 = (HIWORD(v1553) * ((_DWORD)v1474 + __ROR4__(~v1404, 5))) ^ v1403;
                            v1406 = (v1405 - HIWORD(v1553)) ^ 0xAB69605E ^ v1404;
                            v1407 = ((v1406 >> 2) + __ROL4__(HIWORD(v1553) ^ v1406, 2) * v1467) ^ v1405;
                            v1408 = (__ROR4__(v1407 - v1383, 6) * WORD1(v1553) + __ROL4__(v1407, 7)) ^ v1406;
                            v1409 = ((_DWORD)v1474 * (v1467 ^ v1408) + __ROR4__(v1408, 9)) ^ v1407;
                            v1410 = (__ROL4__(WORD1(v1553) ^ v1409, 5) * HIWORD(v1553) + __ROL4__(v1409, 7)) ^ v1408;
                            v1411 = v1383 ^ v1410 ^ 0xAB69605E ^ v1409;
                            v1412 = (v1467 * (__ROR4__(v1411, 3) - WORD1(v1553))) ^ v1410;
                            v1413 = (__ROR4__(v1412 - v1383, 1) * (_DWORD)v1474 - __ROR4__(v1412, 6)) ^ v1411;
                            v1414 = (__ROL4__(v1413 - 1419157410, 3) * HIWORD(v1553) + __ROL4__(v1413, 14)) ^ v1412;
                            v1415 = (__ROL4__(v1414 - 1419157410, 15) * v1467 - __ROR4__(v1414, 14)) ^ v1413;
                            v1416 = (v1415 >> 3) ^ (WORD1(v1553) * ((unsigned int)v1474 ^ v1415)) ^ v1414;
                            v1417 = v1389 ^ (__ROL4__(v1383 ^ v1416, 4) * (_DWORD)v1474) ^ __ROL4__(v1416, 2) ^ v1415;
                            v1418 = v1515 ^ v1416;
                            *(v1386 - 4) = v1417;
                            v1419 = __ROR4__(v1417, 8);
                            *v1386 = v1418;
                            v1420 = __ROR4__(v1418, 8);
                            *(v1386 - 5) = v1419;
                            v1421 = __ROR4__(v1419, 8);
                            *(v1386 - 1) = v1420;
                            v1422 = __ROR4__(v1420, 8);
                            *(v1386 - 6) = v1421;
                            v1423 = __ROR4__(v1421, 8);
                            *(v1386 - 2) = v1422;
                            v1424 = __ROR4__(v1422, 8);
                            *(v1386 - 7) = v1423;
                            *(v1386 - 3) = v1424;
                            v1375 = __ROR4__(v1423, 8);
                            v1388 = __ROR4__(v1424, 8);
                            v1389 = v1391;
                            v1515 = v1392;
                            v1386 += 8;
                            --v1390;
                            v1385 = v1467;
                          }
                          while ( v1390 );
                          v1367 = v1466;
                          v4 = (const WCHAR *)v1510;
                          v18 = pcchLength;
                          v1116 = v1464;
                          v1118 = (void *)v1475;
                          v1229 = v1556;
                          v1369 = v1486;
                          v1366 = v1482;
                        }
                        for ( m = 0LL; m < v1555; ++m )
                          v1367 ^= *((_BYTE *)v1366 + m);
                        v1475 = v1484;
                        v1464 = (DirectUI *)v1229;
                        v1472 = (SIZE_T)v1558;
                        v1426 = lpMem;
                        v1554 = (SIZE_T)lpMem;
                        v1486 = v1369;
                        if ( v1367 != *(_QWORD *)(v1555 + v1477) )
                        {
                          DirectUI::HFree(v1366, (void *)v1484);
LABEL_1708:
                          v1170 = -805306367;
                          v1482 = 0LL;
                          goto LABEL_1571;
                        }
                        LODWORD(v1465) = 0;
                        v1477 = (SIZE_T)v1366;
                        if ( (unsigned int)v1555 < 4 )
                        {
                          v1427 = -1073741762;
                          v1482 = v1366;
                          v1486 = v1369;
                          v1558 = (LPVOID)v1472;
LABEL_1751:
                          v1170 = v1427 | 0x10000000;
                          goto LABEL_1571;
                        }
                        LODWORD(pcchLength) = *(_DWORD *)v1366;
                        v1427 = RtlULongLongAdd((unsigned __int64)v1366, 4LL, &v1477);
                        v1482 = v1428;
                        v1486 = v1429;
                        lpMem = v1426;
                        v1558 = (LPVOID)v1472;
                        v1484 = v1475;
                        if ( v1427 < 0 )
                          goto LABEL_1751;
                        v1427 = RtlUIntAdd(0, 4, (unsigned int *)&v1465);
                        v1482 = v1431;
                        v1486 = v1430;
                        lpMem = v1426;
                        v1558 = v1432;
                        v1484 = v1475;
                        if ( v1427 < 0 )
                          goto LABEL_1751;
                        if ( (unsigned int)(v1555 - v1465) < 4 )
                          goto LABEL_1717;
                        LODWORD(v1468) = *(_DWORD *)v1477;
                        v1427 = RtlULongLongAdd(v1477, 4LL, &v1477);
                        v1482 = v1433;
                        v1486 = v1434;
                        lpMem = v1426;
                        v1558 = v1435;
                        v1484 = v1475;
                        if ( v1427 < 0 )
                          goto LABEL_1751;
                        v1427 = RtlUIntAdd(v1465, 4, (unsigned int *)&v1465);
                        v1482 = v1431;
                        v1486 = v1430;
                        lpMem = v1426;
                        v1558 = v1432;
                        v1484 = v1475;
                        if ( v1427 < 0 )
                          goto LABEL_1751;
                        if ( (int)v1555 - (int)v1465 < (unsigned int)v1468 )
                        {
LABEL_1717:
                          v1558 = v1432;
                        }
                        else
                        {
                          v1427 = RtlUIntAdd(v1465, v1468, (unsigned int *)&v1465);
                          v1482 = v1431;
                          v1486 = v1430;
                          lpMem = v1426;
                          v1558 = v1436;
                          v1229 = v1464;
                          v1484 = v1475;
                          if ( v1427 < 0 )
                            goto LABEL_1751;
                          v1551 = (unsigned int)v1468;
                          if ( (unsigned __int64)v1431 + (unsigned int)v1555 >= (unsigned int)v1468 + v1477
                            && (unsigned __int64)v1431
                             + (unsigned int)v1555
                             - (unsigned __int64)(unsigned int)v1468
                             - v1477 < 8 )
                          {
                            v1555 = 0LL;
                            v1427 = 0;
                            LODWORD(v1465) = 0;
                            v1482 = v1431;
                            v1486 = v1430;
                            lpMem = v1426;
                            v1558 = v1436;
                            v1229 = v1464;
                            v1556 = v1464;
                            v1484 = v1475;
                            if ( v1477 )
                            {
                              v1478 = v1477;
                              v1427 = RtlULongLongAdd(v1477, v1551, &v1483);
                              v1482 = v1438;
                              v1486 = v1437;
                              lpMem = v1426;
                              v1558 = (LPVOID)v1472;
                              v1556 = v1229;
                              v1484 = v1475;
                              if ( v1427 < 0 )
                              {
LABEL_1750:
                                v1229 = v1556;
                                goto LABEL_1751;
                              }
                              v1482 = v1438;
                              v1486 = v1437;
                              lpMem = v1426;
                              v1558 = (LPVOID)v1472;
                              v1556 = v1229;
                              v1484 = v1475;
                              if ( v1478 < v1483 )
                              {
                                v1482 = v1438;
                                v1439 = v1437;
                                v1486 = v1437;
                                v1440 = v1554;
                                lpMem = (LPVOID)v1554;
                                v1441 = (void *)v1472;
                                v1558 = (LPVOID)v1472;
                                v1556 = v1229;
                                v1484 = v1475;
                                v1442 = v1478;
                                while ( 1 )
                                {
                                  v1464 = (DirectUI *)v1229;
                                  v1472 = (SIZE_T)v1441;
                                  v1554 = v1440;
                                  v1489 = v1482;
                                  v1427 = RtlULongLongAdd(v1442, 4LL, &v1510);
                                  if ( v1427 < 0 )
                                    goto LABEL_1750;
                                  if ( v1510 > v1483 )
                                    goto LABEL_1737;
                                  v1427 = RtlUIntAdd(4u, *v1443, (unsigned int *)&v1467);
                                  if ( v1427 < 0 )
                                    goto LABEL_1751;
                                  v1427 = RtlULongLongAdd(v1478, (unsigned int)v1467, &v1473);
                                  v1482 = v1445;
                                  v1486 = v1439;
                                  v1440 = v1554;
                                  lpMem = (LPVOID)v1554;
                                  v1558 = v1441;
                                  v1556 = v1464;
                                  v1484 = v1444;
                                  if ( v1427 < 0 )
                                    goto LABEL_1750;
                                  v1442 = v1473;
                                  v1478 = v1473;
                                  v1446 = v1483;
                                  v1486 = v1439;
                                  v1558 = v1441;
                                  v1229 = v1464;
                                  v1484 = v1444;
                                  if ( v1473 > v1483 )
                                  {
                                    v1427 = -1073741811;
                                    v1482 = (DirectUI *)v1489;
                                    lpMem = (LPVOID)v1554;
                                    goto LABEL_1751;
                                  }
                                  LODWORD(v1465) = v1465 + 1;
                                  v1482 = (DirectUI *)v1489;
                                  lpMem = (LPVOID)v1554;
                                  v1556 = v1464;
                                  if ( v1473 >= v1483 )
                                  {
                                    v1482 = (DirectUI *)v1489;
                                    v1486 = v1439;
                                    lpMem = (LPVOID)v1554;
                                    v1558 = (LPVOID)v1472;
                                    v1556 = v1464;
                                    v1484 = v1444;
                                    goto LABEL_1739;
                                  }
                                }
                              }
                              v1442 = v1478;
                              v1446 = v1483;
LABEL_1739:
                              if ( v1442 != v1446 )
                              {
LABEL_1737:
                                v1427 = -1073741811;
                                goto LABEL_1751;
                              }
                            }
                            if ( (_DWORD)v1468 )
                            {
                              v1447 = GetProcessHeap();
                              v1448 = v1551;
                              v1449 = HeapAlloc(v1447, 8u, v1551);
                              v1555 = (size_t)v1449;
                              if ( !v1449 )
                              {
                                v1427 = -1073741801;
                                goto LABEL_1751;
                              }
                              v1427 = 0;
                            }
                            else
                            {
                              v1448 = v1551;
                              v1449 = (void *)v1555;
                            }
                            if ( v1477 )
                              memcpy_0(v1449, (const void *)v1477, v1448);
                            v1534[1] = (LPVOID)v1555;
                            LODWORD(v1534[0]) = v1465;
                            v1229 = v1556;
                            if ( (_DWORD)pcchLength != (_DWORD)v1465 )
                              v1427 = -1073741762;
                            goto LABEL_1751;
                          }
                          v1558 = v1436;
                          v1229 = v1464;
                        }
                        v1427 = -1073741762;
                        v1482 = v1431;
                        v1486 = v1430;
                        lpMem = v1426;
                        v1484 = v1475;
                        goto LABEL_1751;
                      }
LABEL_1571:
                      if ( !v1229 )
                        goto LABEL_1573;
                      goto LABEL_1572;
                    }
                    goto LABEL_1753;
                  }
LABEL_1752:
                  v1170 = -805306219;
                  v1558 = v1553;
                  v1315 = v1319;
                  goto LABEL_1647;
                }
              }
            }
          }
LABEL_1753:
          v1170 = -805306219;
          goto LABEL_1615;
        }
        v1472 = (SIZE_T)(v1232 + 2);
        *v1232 = v1555;
        v1242 = GetProcessHeap();
        v1243 = HeapAlloc(v1242, 8u, (unsigned int)v1555);
        if ( v1243 )
        {
          *(_QWORD *)v1472 = v1243;
          v1552 = v1232;
          memcpy_0(v1243, v1553, (unsigned int)v1555);
          v1475 = (size_t)v1229;
          v1232[4] = 160;
          v1244 = GetProcessHeap();
          v1245 = HeapAlloc(v1244, 8u, 0xA0uLL);
          if ( v1245 )
          {
            *((_QWORD *)v1232 + 3) = v1245;
            *v1245 = xmmword_180824A80[0];
            v1245[1] = xmmword_180824A80[1];
            v1245[2] = xmmword_180824A80[2];
            v1245[3] = xmmword_180824A80[3];
            v1245[4] = xmmword_180824A80[4];
            v1245[5] = xmmword_180824A80[5];
            v1245[6] = xmmword_180824A80[6];
            v1245[7] = xmmword_180824A80[7];
            v1245[8] = xmmword_180824A80[8];
            v1245[9] = xmmword_180824A80[9];
            v1232[8] = 8;
            v1246 = GetProcessHeap();
            v1247 = HeapAlloc(v1246, 8u, 8uLL);
            if ( v1247 )
            {
              *((_QWORD *)v1232 + 5) = v1247;
              v1234 = 0;
              v1253 = v1552;
              **((_QWORD **)v1552 + 5) = qword_180824B28;
              v1233 = v1253;
              v1477 = 0LL;
              goto LABEL_1503;
            }
            v1552 = v1232;
            v1229 = (void *)v1475;
          }
        }
        v1234 = -1073741801;
        v1248 = v1552;
        v1475 = *((_QWORD *)v1552 + 1);
        if ( v1475 )
        {
          v1249 = GetProcessHeap();
          HeapFree(v1249, 0, (LPVOID)v1475);
          v1248 = v1552;
          *((_QWORD *)v1552 + 1) = 0LL;
        }
        v1475 = v1248[3];
        if ( v1475 )
        {
          v1250 = GetProcessHeap();
          HeapFree(v1250, 0, (LPVOID)v1475);
          v1248 = v1552;
          *((_QWORD *)v1552 + 3) = 0LL;
        }
        v1475 = v1248[5];
        if ( v1475 )
        {
          v1251 = GetProcessHeap();
          HeapFree(v1251, 0, (LPVOID)v1475);
          *((_QWORD *)v1552 + 5) = 0LL;
        }
        v1252 = GetProcessHeap();
        HeapFree(v1252, 0, v1552);
        v1233 = (void *)v1477;
        goto LABEL_1503;
      }
    }
LABEL_1418:
    LODWORD(v1121) = 0;
LABEL_1419:
    v1533[0] = v1121;
    v1532 = v1121;
    v1129 = *(void **)&v1533[1];
    if ( *(_QWORD *)&v1533[1] )
    {
      v1130 = GetProcessHeap();
      HeapFree(v1130, 0, v1129);
      v1129 = 0LL;
      *(_QWORD *)&v1533[1] = 0LL;
    }
    HIDWORD(v1534[0]) = (_DWORD)v1129;
    LODWORD(v1534[0]) = (_DWORD)v1129;
    v1131 = v1534[1];
    if ( v1534[1] )
    {
      v1132 = GetProcessHeap();
      HeapFree(v1132, 0, v1131);
      v1534[1] = v1129;
    }
    if ( v1116 )
    {
      v1133 = GetProcessHeap();
      HeapFree(v1133, 0, v1116);
    }
    if ( v1118 )
    {
      v1134 = GetProcessHeap();
      HeapFree(v1134, 0, v1118);
    }
  }
  v1475 = 0LL;
  v1518[0] = v1470;
  v1135 = (int)Src;
  LODWORD(v16) = v1496;
LABEL_1766:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1475);
  if ( v18 >= 0 && v1135 == 4 )
    v1453 = *(_DWORD *)v1518[0];
  else
    v1453 = v1497;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1518);
  v1454 = v1495;
  if ( (v1495 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1455 = v1516;
    if ( (_DWORD)v16 )
      *((_BYTE *)v1516 + 40) = 1;
    if ( v1453 )
      *((_BYTE *)v1455 + 41) = 1;
  }
  v1456 = v1516;
  if ( (v1454 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1516 + 161) + 660LL) = 1;
  *((_BYTE *)v1456 + 42) = 0;
  if ( *((_BYTE *)v1456 + 40) || *((_BYTE *)v1456 + 41) || *(_DWORD *)(*((_QWORD *)v1456 + 161) + 660LL) )
    *((_BYTE *)v1456 + 42) = 1;
  if ( *((_DWORD *)v1456 + 331) && v1564 && (int)EdpCheckAccess(v1564, 0LL, &v1560) >= 0 && v1560 == 2 )
  {
    *((_BYTE *)v1456 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1456 + 161) + 660LL) = 0;
  }
  if ( v1512 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1566, 128);
    StringCchPrintfW(Buffer, 384LL, v1566, v1567);
  }
  SetDlgItemTextW(*((HWND *)v1456 + 2), 13059, Buffer);
  if ( v1513 )
  {
    LoadStringW(g_hinst, 0x2202u, v1566, 128);
    v1457 = &pszStart;
    v1458 = &pszStart;
    if ( v4 )
      v1458 = v4;
    StringCchPrintfW(Buffer, 384LL, v1566, v1458);
    if ( v4 )
      v1457 = v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)v1456 + 3,
      (__int64)v1457);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1456 + 2));
  if ( *((_DWORD *)v1456 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1456 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1456 + 2), 13075, *((_DWORD *)v1456 + 333));
  if ( *((_DWORD *)v1456 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1456 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1456 + 2), 13076, *((_DWORD *)v1456 + 334));
  if ( (v1514 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1456 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1460 = (HWND)*((_QWORD *)v1456 + 2);
  if ( *((_BYTE *)v1456 + 42) )
  {
    v1461 = GetDlgItem(v1460, 13077);
    DestroyWindow(v1461);
  }
  else
  {
    v1462 = GetDlgItem(v1460, 13154);
    DestroyWindow(v1462);
    if ( *((_DWORD *)v1456 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1456 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1456 + 2), 13077, *((_DWORD *)v1456 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1456, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v1564);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v1562);
  return 1LL;
}
