/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18024E760
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18001DC10 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032AA0 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     RtlULongLongAdd @ 0x180068808 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18024BCA0 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802A4400 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803FCB5C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803FCB8C (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803FCBAC (StringCchLengthW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r12d
  __int64 v3; // rsi
  void *v4; // r13
  HLOCAL v5; // rbx
  int v6; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  DirectUI *v10; // rax
  DirectUI *v11; // r13
  int v12; // r9d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // r10d
  int v21; // eax
  size_t v22; // rdx
  int v23; // r10d
  HRESULT v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r10d
  int v31; // eax
  int v32; // r10d
  unsigned int v33; // esi
  HANDLE v34; // rax
  void *v35; // rax
  void *v36; // r10
  _DWORD *v37; // r9
  int v38; // r11d
  int v39; // r11d
  __int64 v40; // rsi
  int v41; // r11d
  int v42; // r11d
  unsigned int *v43; // r9
  unsigned __int64 v44; // r9
  int v45; // r10d
  unsigned int v46; // r11d
  _DWORD *v47; // r9
  _OWORD *v48; // rax
  int v49; // r11d
  unsigned int *v50; // r9
  unsigned __int64 v51; // r9
  int v52; // r10d
  unsigned int v53; // r11d
  _DWORD *v54; // r9
  size_t v55; // rdx
  int v56; // r11d
  unsigned int *v57; // r9
  unsigned __int64 v58; // r9
  int v59; // r10d
  unsigned int v60; // r11d
  _DWORD *v61; // r9
  unsigned int v62; // r11d
  unsigned int *v63; // r9
  unsigned int v64; // esi
  __int64 v65; // rcx
  unsigned __int64 v66; // r9
  _DWORD *v67; // r9
  __int64 v68; // r10
  int v69; // r11d
  int v70; // r11d
  unsigned int *v71; // r9
  unsigned __int64 v72; // r9
  int v73; // r10d
  unsigned int v74; // r11d
  _DWORD *v75; // r9
  unsigned int v76; // r11d
  unsigned int *v77; // r9
  unsigned __int64 v78; // r9
  int v79; // r10d
  unsigned int v80; // r11d
  unsigned int *v81; // r9
  __int64 v82; // rcx
  unsigned int v83; // r9d
  unsigned int v84; // r11d
  unsigned int v85; // r11d
  unsigned int v86; // r11d
  unsigned int v87; // r11d
  unsigned __int8 *v88; // r12
  _DWORD *v89; // r15
  unsigned __int64 v90; // rdx
  unsigned int v91; // r9d
  int v92; // r14d
  unsigned int v93; // ecx
  unsigned int v94; // esi
  HANDLE v95; // rax
  char *v96; // rax
  char *v97; // rsi
  unsigned int v98; // r9d
  size_t v99; // rcx
  HANDLE v100; // rax
  unsigned __int64 v101; // rsi
  void *v102; // rdx
  unsigned __int8 v103; // al
  unsigned __int64 v104; // rcx
  unsigned __int8 *v105; // r8
  size_t v106; // rcx
  unsigned int v107; // esi
  int v108; // r14d
  unsigned int v109; // edx
  unsigned int v110; // r14d
  unsigned int v111; // ecx
  char v112; // di
  int v113; // r10d
  unsigned int v114; // r14d
  unsigned int v115; // ecx
  unsigned int v116; // r10d
  _BYTE *v117; // r9
  unsigned int v118; // ebx
  char v119; // r13
  int v120; // r12d
  unsigned __int8 *v121; // rdx
  size_t v122; // rdi
  unsigned int v123; // r13d
  int v124; // r15d
  int v125; // r8d
  int v126; // r10d
  int v127; // r9d
  int v128; // r14d
  int v129; // esi
  int v130; // r14d
  int v131; // esi
  int v132; // r14d
  unsigned int v133; // esi
  int v134; // r14d
  int v135; // esi
  int v136; // r14d
  int v137; // esi
  int v138; // r14d
  int v139; // esi
  unsigned int v140; // r14d
  unsigned int v141; // esi
  int v142; // r14d
  int v143; // esi
  int v144; // r14d
  int v145; // esi
  int v146; // r14d
  int v147; // esi
  int v148; // r14d
  int v149; // esi
  unsigned int v150; // r14d
  int v151; // esi
  unsigned int v152; // r14d
  int v153; // esi
  int v154; // r14d
  _BYTE *v155; // rcx
  int v156; // esi
  int v157; // r14d
  int v158; // esi
  int v159; // r14d
  int v160; // esi
  int v161; // r14d
  void *v162; // r14
  HANDLE v163; // rax
  _QWORD *v164; // rsi
  int v165; // r14d
  HANDLE v166; // rax
  void *v167; // rax
  HANDLE v168; // rax
  _OWORD *v169; // rax
  HANDLE v170; // rax
  _QWORD *v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  unsigned int v177; // r10d
  int v178; // r14d
  int v179; // esi
  unsigned int v180; // r10d
  unsigned int v181; // esi
  HANDLE v182; // rax
  _DWORD *v183; // rax
  void *v184; // rsi
  void *v185; // rcx
  void *v186; // rcx
  HANDLE v187; // rax
  int v188; // eax
  unsigned int v189; // ecx
  int v190; // r10d
  unsigned int v191; // eax
  unsigned int v192; // r10d
  int v193; // r9d
  unsigned int *v194; // rcx
  unsigned int v195; // esi
  int v196; // r9d
  int v197; // r10d
  unsigned int v198; // r10d
  unsigned int v199; // r11d
  unsigned int v200; // r10d
  unsigned int v201; // eax
  unsigned int v202; // r10d
  unsigned int v203; // r9d
  HANDLE v204; // rax
  void *v205; // rsi
  HANDLE v206; // rax
  void *v207; // rsi
  HANDLE v208; // rax
  void *v209; // rsi
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  void *v213; // rsi
  HANDLE v214; // rax
  _QWORD *v215; // rsi
  void *v216; // r15
  HANDLE v217; // rax
  void *v218; // r15
  HANDLE v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  HANDLE v222; // rax
  void *v223; // rsi
  HANDLE v224; // rax
  void *v225; // rsi
  HANDLE v226; // rax
  void *v227; // rsi
  HANDLE v228; // rax
  void *v229; // rsi
  HANDLE v230; // rax
  DirectUI *v231; // rsi
  HANDLE v232; // rax
  void *v233; // rsi
  void *v234; // r13
  HANDLE v235; // rax
  _OWORD *v236; // rax
  _OWORD *v237; // r12
  HANDLE v238; // rax
  _QWORD *v239; // rax
  _QWORD *v240; // r13
  unsigned int v241; // r10d
  int v242; // eax
  int v243; // r9d
  unsigned int v244; // r10d
  int v245; // r11d
  int v246; // eax
  int v247; // r9d
  unsigned int v248; // r10d
  int v249; // r11d
  int v250; // eax
  int v251; // r11d
  unsigned int v252; // esi
  HANDLE v253; // rax
  void *v254; // rax
  unsigned int *v255; // r9
  unsigned int v256; // r10d
  int v257; // r11d
  unsigned int v258; // r10d
  void *v259; // rbx
  HANDLE v260; // rax
  void *v261; // rbx
  HANDLE v262; // rax
  HANDLE v263; // rax
  HANDLE v264; // rax
  unsigned int v265; // esi
  HANDLE v266; // rax
  _DWORD *v267; // rax
  _DWORD *v268; // rsi
  signed int v269; // eax
  unsigned int v270; // ecx
  FARPROC v271; // rax
  signed int v272; // eax
  int v273; // eax
  _DWORD *v274; // r9
  void *v275; // r10
  unsigned __int8 *v276; // r11
  SIZE_T v277; // rax
  unsigned __int64 v278; // rdx
  int v279; // r14d
  void *v280; // r9
  void *v281; // rsi
  SIZE_T v282; // r10
  unsigned __int8 *v283; // r11
  SIZE_T v284; // r10
  void *v285; // r11
  void *v286; // r9
  SIZE_T v287; // r10
  void *v288; // r11
  SIZE_T v289; // r10
  void *v290; // r11
  void *v291; // r9
  SIZE_T v292; // r10
  void *v293; // r11
  SIZE_T v294; // r10
  void *v295; // r11
  void *v296; // r9
  SIZE_T v297; // r10
  void *v298; // r11
  SIZE_T v299; // r10
  void *v300; // r11
  void *v301; // r9
  SIZE_T v302; // r10
  void *v303; // r11
  SIZE_T v304; // r10
  void *v305; // r11
  SIZE_T v306; // r10
  SIZE_T v307; // r14
  SIZE_T v308; // r15
  int v309; // r12d
  HANDLE v310; // rax
  _QWORD *v311; // rax
  _QWORD *v312; // rsi
  const void *v313; // r13
  HANDLE v314; // rax
  SIZE_T v315; // r12
  void *v316; // rax
  const void *v317; // r12
  HANDLE v318; // rax
  void *v319; // rax
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // rax
  size_t v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned int *v328; // r9
  SIZE_T v329; // r14
  DirectUI *v330; // r11
  unsigned __int8 v331; // dl
  unsigned __int8 *v332; // r10
  size_t v333; // rcx
  unsigned int v334; // r9d
  unsigned int v335; // r14d
  char v336; // di
  unsigned int j; // r11d
  int v338; // r8d
  int v339; // ecx
  unsigned int v340; // r14d
  unsigned int v341; // r8d
  unsigned int v342; // edx
  unsigned int v343; // ecx
  unsigned int v344; // ebx
  _BYTE *v345; // rax
  char v346; // si
  int v347; // r13d
  unsigned int v348; // r15d
  int v349; // r8d
  _BYTE *v350; // r12
  unsigned __int8 *v351; // rcx
  int v352; // ebx
  unsigned int v353; // edx
  int v354; // esi
  size_t v355; // r11
  int v356; // r10d
  int v357; // r9d
  int v358; // r14d
  int v359; // ebx
  int v360; // r14d
  unsigned int v361; // ebx
  int v362; // r14d
  int v363; // ebx
  unsigned int v364; // r14d
  int v365; // ebx
  int v366; // r14d
  int v367; // ebx
  unsigned int v368; // r14d
  int v369; // ebx
  int v370; // r14d
  unsigned int v371; // ebx
  int v372; // r14d
  int v373; // ebx
  int v374; // r14d
  int v375; // ebx
  unsigned int v376; // r14d
  int v377; // ebx
  int v378; // r14d
  int v379; // ebx
  unsigned int v380; // r14d
  int v381; // ebx
  int v382; // r14d
  int v383; // ebx
  int v384; // r14d
  int v385; // ebx
  int v386; // r14d
  int v387; // ebx
  int v388; // r14d
  int v389; // ebx
  SIZE_T k; // rax
  void *v391; // r10
  void *v392; // r9
  void *v393; // rsi
  int v394; // r14d
  void *v395; // r11
  void *v396; // r9
  void *v397; // r10
  void *v398; // r11
  void *v399; // r9
  void *v400; // r10
  void *v401; // r9
  void *v402; // r10
  void *v403; // r11
  void *v404; // rsi
  unsigned __int64 v405; // r10
  unsigned int *v406; // r10
  unsigned __int64 v407; // r10
  void *v408; // r11
  SIZE_T v409; // rax
  HANDLE v410; // rax
  SIZE_T v411; // rsi
  void *v412; // rcx
  HANDLE v413; // rax
  _DWORD *v414; // rsi
  __int64 v415; // r11
  int *v416; // rax
  int v417; // esi
  unsigned int v418; // r9d
  __int64 v419; // r11
  int v420; // r9d
  __int64 v421; // r11
  size_t *v422; // rax
  void *v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  __int64 v427; // r11
  _DWORD *v428; // rax
  void *v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  unsigned int *v432; // rcx
  unsigned int v433; // r12d
  int v434; // r9d
  int v435; // r9d
  unsigned int *v436; // rax
  unsigned int *v437; // rcx
  unsigned int v438; // r13d
  unsigned int v439; // r12d
  int v440; // r9d
  int v441; // eax
  int v442; // r9d
  size_t v443; // r10
  const void *v444; // r11
  unsigned int *v445; // rax
  unsigned int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  unsigned int v449; // r11d
  _DWORD *v450; // r9
  unsigned int *v451; // rax
  __int64 v452; // rcx
  int v453; // r9d
  unsigned int v454; // r10d
  unsigned int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  int v458; // r11d
  _DWORD *v459; // r10
  int v460; // r9d
  unsigned int v461; // r10d
  unsigned int *v462; // r10
  unsigned __int64 v463; // r10
  unsigned int v464; // r9d
  int v465; // r11d
  _DWORD *v466; // r10
  __int64 v467; // rcx
  unsigned int v468; // r9d
  unsigned __int8 *v469; // r12
  const void **v470; // r15
  void *v471; // r13
  unsigned __int64 v472; // rdx
  int v473; // esi
  unsigned int v474; // r9d
  unsigned int v475; // ecx
  unsigned int v476; // esi
  HANDLE v477; // rax
  DirectUI *v478; // rax
  unsigned int v479; // r11d
  void *v480; // rcx
  __int64 v481; // r9
  HANDLE v482; // rax
  int v483; // esi
  unsigned __int64 v484; // rsi
  DirectUI *v485; // rdx
  unsigned __int8 v486; // al
  unsigned __int64 v487; // rcx
  unsigned __int8 *v488; // r9
  SIZE_T v489; // rcx
  unsigned int v490; // esi
  int v491; // r8d
  unsigned __int64 v492; // r10
  int v493; // edx
  int v494; // r8d
  char v495; // r13
  unsigned int v496; // r12d
  unsigned int v497; // r8d
  unsigned int v498; // ecx
  unsigned int v499; // ebx
  _BYTE *v500; // r10
  char v501; // r12
  int v502; // r12d
  _BYTE *v503; // r14
  unsigned __int8 *v504; // rdx
  SIZE_T v505; // rdi
  int v506; // r13d
  int v507; // r15d
  int v508; // r10d
  int v509; // r9d
  int v510; // esi
  int v511; // esi
  int v512; // r8d
  unsigned int v513; // esi
  int v514; // r8d
  int v515; // esi
  int v516; // r8d
  int v517; // esi
  int v518; // esi
  unsigned int v519; // r8d
  unsigned int v520; // esi
  int v521; // esi
  int v522; // esi
  int v523; // esi
  int v524; // r8d
  int v525; // esi
  unsigned int v526; // r8d
  int v527; // esi
  unsigned int v528; // ecx
  int v529; // esi
  int v530; // r8d
  int v531; // esi
  int v532; // r8d
  int v533; // esi
  int v534; // r8d
  int v535; // esi
  int v536; // r8d
  DirectUI *v537; // rsi
  HANDLE v538; // rax
  _QWORD *v539; // rbx
  int v540; // esi
  DirectUI **v541; // rbx
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  int v547; // esi
  unsigned int v548; // r9d
  unsigned int v549; // r9d
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  unsigned int v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  void *v563; // rbx
  SIZE_T v564; // rcx
  SIZE_T v565; // rcx
  HANDLE v566; // rax
  int v567; // eax
  unsigned int v568; // ecx
  int v569; // r9d
  unsigned int v570; // eax
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  _QWORD *v582; // rbx
  void *v583; // rdi
  HANDLE v584; // rax
  void *v585; // rdi
  HANDLE v586; // rax
  void *v587; // rdi
  HANDLE v588; // rax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  unsigned int v592; // r9d
  unsigned int v593; // ebx
  int v594; // r11d
  unsigned __int64 v595; // rcx
  unsigned int v596; // r11d
  int v597; // r9d
  unsigned int v598; // r10d
  unsigned int v599; // r11d
  unsigned int v600; // r11d
  unsigned int v601; // r11d
  unsigned int v602; // r9d
  unsigned int v603; // eax
  unsigned int v604; // ebx
  HANDLE v605; // rax
  _DWORD *v606; // rax
  _DWORD *v607; // rbx
  signed int v608; // eax
  unsigned int v609; // ecx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v612; // eax
  _DWORD *v613; // r9
  void *v614; // r10
  unsigned __int8 *v615; // r11
  SIZE_T v616; // rax
  unsigned __int64 v617; // rdx
  int v618; // esi
  void *v619; // r9
  void *v620; // rbx
  SIZE_T v621; // r10
  unsigned __int8 *v622; // r11
  SIZE_T v623; // r10
  void *v624; // r11
  SIZE_T v625; // r10
  void *v626; // r11
  SIZE_T v627; // r10
  void *v628; // r11
  SIZE_T v629; // r10
  void *v630; // r11
  SIZE_T v631; // r10
  void *v632; // r11
  SIZE_T v633; // r10
  void *v634; // r11
  SIZE_T v635; // r10
  void *v636; // r11
  SIZE_T v637; // r10
  void *v638; // r11
  SIZE_T v639; // r10
  void *v640; // r11
  SIZE_T v641; // r10
  SIZE_T v642; // rsi
  int v643; // r12d
  SIZE_T v644; // r15
  HANDLE v645; // rax
  _QWORD *v646; // rax
  _QWORD *v647; // rbx
  DirectUI *v648; // r13
  HANDLE v649; // rax
  SIZE_T v650; // r12
  void *v651; // rax
  void *v652; // r12
  HANDLE v653; // rax
  void *v654; // rax
  void *v655; // rsi
  HANDLE v656; // rax
  void *v657; // rax
  SIZE_T v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  unsigned int *v663; // r9
  SIZE_T v664; // rsi
  DirectUI *v665; // r11
  unsigned __int8 v666; // dl
  unsigned __int8 *v667; // r10
  SIZE_T v668; // rcx
  unsigned int v669; // r9d
  unsigned int v670; // ecx
  int v671; // esi
  int v672; // r11d
  char v673; // r14
  int v674; // r8d
  unsigned int v675; // esi
  unsigned int v676; // r8d
  unsigned int v677; // edx
  unsigned int v678; // ecx
  int v679; // edi
  _BYTE *v680; // rax
  char v681; // bl
  int v682; // r13d
  _BYTE *v683; // r15
  unsigned __int8 *v684; // r12
  int v685; // edx
  int v686; // r11d
  char *v687; // rbx
  int v688; // r14d
  int v689; // r10d
  int v690; // r9d
  int v691; // esi
  unsigned int v692; // edx
  int v693; // esi
  unsigned int v694; // edx
  int v695; // esi
  int v696; // edx
  unsigned int v697; // esi
  int v698; // edx
  int v699; // esi
  int v700; // edx
  unsigned int v701; // esi
  int v702; // edx
  int v703; // esi
  unsigned int v704; // edx
  int v705; // esi
  int v706; // edx
  int v707; // esi
  int v708; // edx
  unsigned int v709; // esi
  int v710; // edx
  int v711; // esi
  int v712; // edx
  unsigned int v713; // esi
  int v714; // edx
  int v715; // esi
  int v716; // edx
  int v717; // esi
  int v718; // edx
  int v719; // esi
  int v720; // edx
  int v721; // esi
  int v722; // edx
  SIZE_T i; // rax
  void *v724; // r9
  void *v725; // rbx
  int v726; // esi
  void *v727; // r11
  void *v728; // r9
  void *v729; // r11
  void *v730; // r9
  void *v731; // r9
  void *v732; // r11
  SIZE_T v733; // r11
  DirectUI *v734; // rdi
  unsigned int *v735; // r11
  unsigned __int64 v736; // r11
  void *v737; // r9
  void *v738; // r10
  HANDLE v739; // rax
  SIZE_T v740; // rbx
  void *v741; // rdi
  HANDLE v742; // rax
  int v743; // ebx
  int v744; // ebx
  __int64 *v745; // rdi
  unsigned __int32 v746; // ebx
  void *v747; // rbx
  __int64 (__fastcall *v748)(void *, __int64, _QWORD); // rsi
  int v749; // eax
  __int64 v750; // rdx
  __int64 v752; // rcx
  int v753; // eax
  unsigned int v754; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v755; // [rsp+34h] [rbp-CCh] BYREF
  SIZE_T dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v757; // [rsp+40h] [rbp-C0h] BYREF
  size_t v758; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v759; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v760; // [rsp+58h] [rbp-A8h]
  LPVOID v761; // [rsp+60h] [rbp-A0h]
  void *v762; // [rsp+68h] [rbp-98h] BYREF
  SIZE_T Size; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v764; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T v765; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T v766; // [rsp+88h] [rbp-78h]
  void *lpMem; // [rsp+90h] [rbp-70h]
  void *v768; // [rsp+98h] [rbp-68h]
  SIZE_T v769; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v770; // [rsp+A8h] [rbp-58h]
  void *Src[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *v772; // [rsp+C0h] [rbp-40h] BYREF
  DirectUI *v773; // [rsp+C8h] [rbp-38h] BYREF
  void *v774; // [rsp+D0h] [rbp-30h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-28h] BYREF
  void *v776; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v777; // [rsp+E8h] [rbp-18h] BYREF
  size_t v778; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v779; // [rsp+F8h] [rbp-8h]
  SIZE_T v780; // [rsp+100h] [rbp+0h]
  unsigned int *v781; // [rsp+108h] [rbp+8h] BYREF
  char *v782; // [rsp+110h] [rbp+10h]
  void *v783; // [rsp+118h] [rbp+18h]
  unsigned int v784; // [rsp+120h] [rbp+20h] BYREF
  int v785; // [rsp+124h] [rbp+24h]
  unsigned int v786; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v787[2]; // [rsp+130h] [rbp+30h]
  int v788; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v789; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v790; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v791; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v792; // [rsp+150h] [rbp+50h] BYREF
  int v793; // [rsp+154h] [rbp+54h]
  __int64 (__fastcall ***v794)(_QWORD, GUID *, __int64 *); // [rsp+158h] [rbp+58h] BYREF
  void *ppvOut; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v796; // [rsp+168h] [rbp+68h]
  LPVOID v797[2]; // [rsp+170h] [rbp+70h]
  int *v798; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v799; // [rsp+190h] [rbp+90h] BYREF
  void *v800; // [rsp+198h] [rbp+98h]
  IUnknown *punk; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v802; // [rsp+1A8h] [rbp+A8h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C8h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v805[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v806; // [rsp+1F8h] [rbp+F8h]
  unsigned int v807; // [rsp+1FCh] [rbp+FCh]
  int v808; // [rsp+200h] [rbp+100h]
  _QWORD v809[2]; // [rsp+208h] [rbp+108h] BYREF
  int v810; // [rsp+218h] [rbp+118h]
  unsigned int v811; // [rsp+21Ch] [rbp+11Ch]
  int v812; // [rsp+220h] [rbp+120h]
  __int64 v813; // [rsp+228h] [rbp+128h]
  __int64 v814; // [rsp+230h] [rbp+130h]
  __int64 v815; // [rsp+250h] [rbp+150h]
  void *v816; // [rsp+270h] [rbp+170h] BYREF
  SIZE_T v817; // [rsp+278h] [rbp+178h]
  HSTRING_HEADER hstringHeader; // [rsp+280h] [rbp+180h] BYREF
  __int64 v819; // [rsp+298h] [rbp+198h]
  char v820[32]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int *v821; // [rsp+2C0h] [rbp+1C0h]
  __int64 v822; // [rsp+2C8h] [rbp+1C8h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v2 = a2;
  v796 = a2;
  v3 = a1;
  v802 = a1;
  v798 = 0LL;
  LODWORD(v782) = 0;
  v793 = 0;
  v774 = 0LL;
  LODWORD(v4) = 0;
  v755 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  v800 = v5;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v774);
  if ( v5 )
  {
    v774 = v5;
    v780 = 0LL;
    v773 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v787 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v785 = -1;
    if ( !v8 )
    {
      v6 = -1073741801;
LABEL_5:
      v754 = v6;
LABEL_248:
      Src[0] = 0LL;
      v225 = Src[1];
      if ( Src[1] )
      {
        v226 = GetProcessHeap();
        HeapFree(v226, 0, v225);
        Src[1] = 0LL;
      }
      v787[0] = 0LL;
      v227 = v787[1];
      if ( v787[1] )
      {
        v228 = GetProcessHeap();
        HeapFree(v228, 0, v227);
        v787[1] = 0LL;
      }
      v229 = (void *)v780;
      if ( v780 )
      {
        v230 = GetProcessHeap();
        HeapFree(v230, 0, v229);
      }
      v231 = v773;
      if ( v773 )
      {
        v232 = GetProcessHeap();
        HeapFree(v232, 0, v231);
      }
      v233 = 0LL;
      if ( v6 < 0 )
      {
        v3 = v802;
        v2 = v796;
        goto LABEL_794;
      }
      if ( !(_DWORD)v4 )
      {
LABEL_792:
        v774 = 0LL;
        v798 = (int *)v800;
        v743 = v793;
        v3 = v802;
        v2 = v796;
        goto LABEL_795;
      }
      v234 = 0LL;
      v779 = 0LL;
      *(_OWORD *)v797 = 0LL;
      v235 = GetProcessHeap();
      v236 = HeapAlloc(v235, 8u, 0xA0uLL);
      v237 = v236;
      if ( !v236 )
      {
LABEL_276:
        v778 = 0LL;
        v259 = v779;
        if ( v779 )
        {
          v260 = GetProcessHeap();
          HeapFree(v260, 0, v259);
          v779 = 0LL;
        }
        v797[0] = 0LL;
        v261 = v797[1];
        if ( v797[1] )
        {
          v262 = GetProcessHeap();
          HeapFree(v262, 0, v261);
          v797[1] = 0LL;
        }
        if ( v234 )
        {
          v263 = GetProcessHeap();
          HeapFree(v263, 0, v234);
        }
        if ( v233 )
        {
          v264 = GetProcessHeap();
          HeapFree(v264, 0, v233);
        }
        goto LABEL_792;
      }
      *v236 = xmmword_18054ECF0[0];
      v236[1] = xmmword_18054ECF0[1];
      v236[2] = xmmword_18054ECF0[2];
      v236[3] = xmmword_18054ECF0[3];
      v236[4] = xmmword_18054ECF0[4];
      v236[5] = xmmword_18054ECF0[5];
      v236[6] = xmmword_18054ECF0[6];
      v236[7] = xmmword_18054ECF0[7];
      v236[8] = xmmword_18054ECF0[8];
      v236[9] = xmmword_18054ECF0[9];
      lpMem = v236;
      v238 = GetProcessHeap();
      v239 = HeapAlloc(v238, 8u, 8uLL);
      v240 = v239;
      if ( !v239 )
        goto LABEL_275;
      *v239 = qword_18054EC48;
      v233 = v239;
      v770 = v239;
      v773 = (DirectUI *)__rdtsc();
      LODWORD(v765) = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v757) < 0
        || (int)RtlUIntAdd(0LL, (unsigned int)v757, &v765) < 0
        || (int)RtlUIntAdd(v241, 160LL, &v757) < 0
        || (v242 = RtlUIntAdd((unsigned int)v765, (unsigned int)v757, &v765), (v245 | v242) < 0)
        || (int)RtlUIntAdd(v244, (unsigned int)(v243 + 8), &v757) < 0
        || (v246 = RtlUIntAdd((unsigned int)v765, (unsigned int)v757, &v765), (v249 | v246) < 0)
        || (int)RtlUIntAdd(v248, (unsigned int)(v247 + 8), &v757) < 0
        || (v250 = RtlUIntAdd((unsigned int)v765, (unsigned int)v757, &v765), (v251 | v250) < 0) )
      {
LABEL_275:
        v234 = v237;
        goto LABEL_276;
      }
      HIDWORD(v778) = v765;
      v252 = v765;
      v253 = GetProcessHeap();
      v254 = HeapAlloc(v253, 8u, v252);
      if ( !v254 )
        goto LABEL_274;
      v779 = v254;
      LODWORD(v778) = 0;
      if ( (int)RtlULongLongAdd((unsigned __int64)v254, 4LL, (__int64 *)&v781) < 0
        || v255 + 2 > (unsigned int *)((char *)v255 + HIDWORD(v778)) )
      {
        goto LABEL_274;
      }
      *v255 = v256;
      *v781 = v256;
      v257 = v778 + 1;
      LODWORD(v778) = v778 + 1;
      if ( v779 )
      {
        v446 = (unsigned int *)v779;
        v774 = v779;
        if ( v257 )
        {
          while ( (int)RtlUIntAdd(4LL, *v446, &v757) >= 0
               && (int)RtlULongLongAdd(v447, (unsigned int)v757, (__int64 *)&v774) >= 0 )
          {
            v446 = (unsigned int *)v774;
            if ( v448 + 1 >= v449 )
              goto LABEL_492;
          }
          goto LABEL_274;
        }
LABEL_492:
        if ( (int)RtlULongLongAdd((unsigned __int64)v446, 4LL, (__int64 *)&v781) < 0
          || v450 + 41 > (_DWORD *)((char *)v779 + HIDWORD(v778)) )
        {
          goto LABEL_274;
        }
        *v450 = 160;
        v451 = v781;
        *(_OWORD *)v781 = *v237;
        *((_OWORD *)v451 + 1) = v237[1];
        *((_OWORD *)v451 + 2) = v237[2];
        *((_OWORD *)v451 + 3) = v237[3];
        *((_OWORD *)v451 + 4) = v237[4];
        *((_OWORD *)v451 + 5) = v237[5];
        *((_OWORD *)v451 + 6) = v237[6];
        v452 = v258 + 124;
        *(_OWORD *)((char *)v451 + v452 - 16) = v237[7];
        *(_OWORD *)((char *)v451 + v452) = *(_OWORD *)((char *)v237 + v452);
        *(_OWORD *)((char *)v451 + v452 + 16) = *(_OWORD *)((char *)v237 + v452 + 16);
      }
      else if ( (int)RtlUIntAdd(v256, 160LL, &v757) < 0
             || (int)RtlUIntAdd(HIDWORD(v778), (unsigned int)v757, (char *)&v778 + 4) < 0 )
      {
        goto LABEL_274;
      }
      v453 = v778 + 1;
      LODWORD(v778) = v778 + 1;
      if ( v779 )
      {
        v455 = (unsigned int *)v779;
        v774 = v779;
        if ( v453 )
        {
          while ( (int)RtlUIntAdd(4LL, *v455, &v757) >= 0
               && (int)RtlULongLongAdd(v456, (unsigned int)v757, (__int64 *)&v774) >= 0 )
          {
            v455 = (unsigned int *)v774;
            if ( v458 + 1 >= v457 )
              goto LABEL_503;
          }
          goto LABEL_274;
        }
LABEL_503:
        if ( (int)RtlULongLongAdd((unsigned __int64)v455, 4LL, (__int64 *)&v781) < 0
          || v459 + 3 > (_DWORD *)((char *)v779 + HIDWORD(v778)) )
        {
          goto LABEL_274;
        }
        *v459 = 8;
        *(_QWORD *)v781 = *v240;
        v454 = 4;
      }
      else if ( (int)RtlUIntAdd(v258, 8LL, &v757) < 0
             || (int)RtlUIntAdd(HIDWORD(v778), (unsigned int)v757, (char *)&v778 + 4) < 0 )
      {
        goto LABEL_274;
      }
      v460 = v778 + 1;
      LODWORD(v778) = v778 + 1;
      if ( v779 )
      {
        v462 = (unsigned int *)v779;
        v774 = v779;
        if ( v460 )
        {
          while ( (int)RtlUIntAdd(4LL, *v462, &v757) >= 0
               && (int)RtlULongLongAdd(v463, (unsigned int)v757, (__int64 *)&v774) >= 0 )
          {
            v462 = (unsigned int *)v774;
            if ( v465 + 1 >= v464 )
              goto LABEL_514;
          }
          goto LABEL_274;
        }
LABEL_514:
        if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, (__int64 *)&v781) < 0
          || v466 + 3 > (_DWORD *)((char *)v779 + HIDWORD(v778)) )
        {
          goto LABEL_274;
        }
        *v466 = 8;
        *(_QWORD *)v781 = v773;
        v461 = 4;
      }
      else if ( (int)RtlUIntAdd(v454, 8LL, &v757) < 0
             || (int)RtlUIntAdd(HIDWORD(v778), (unsigned int)v757, (char *)&v778 + 4) < 0 )
      {
        goto LABEL_274;
      }
      LODWORD(v778) = v778 + 1;
      if ( (int)RtlUIntAdd(v461, v461, &v757) >= 0
        && (int)RtlUIntAdd(v467, 8LL, &v764) >= 0
        && (int)RtlUIntAdd(v468, (unsigned int)v764, &v757) >= 0 )
      {
        v755 = v757;
        v469 = 0LL;
        v768 = 0LL;
        v470 = 0LL;
        v769 = 0LL;
        v471 = 0LL;
        LODWORD(v772) = 0;
        v759 = 0LL;
        v761 = 0LL;
        v816 = 0LL;
        v780 = __rdtsc();
        v786 = 8;
        v473 = RtlUIntAdd(8LL, HIDWORD(v778), &v786);
        if ( v473 >= 0 )
        {
          v475 = (v786 + 7) & 0xFFFFFFF8;
          if ( v475 < v786 )
            goto LABEL_625;
          v786 = (v786 + 7) & 0xFFFFFFF8;
          v476 = v475;
          v477 = GetProcessHeap();
          v478 = (DirectUI *)HeapAlloc(v477, 8u, v476);
          v773 = v478;
          if ( !v478 )
            goto LABEL_625;
          v774 = v478;
          *(_DWORD *)v478 = v778;
          v473 = RtlULongLongAdd((unsigned __int64)v478, 4LL, (__int64 *)&v774);
          if ( v473 < 0
            || (v480 = v774,
                *(_DWORD *)v774 = HIDWORD(v778),
                v473 = RtlULongLongAdd((unsigned __int64)v480, v479, (__int64 *)&v774),
                v473 < 0) )
          {
            v482 = GetProcessHeap();
            HeapFree(v482, 0, v773);
            v474 = 0;
          }
          else
          {
            *(_QWORD *)(v786 + v481 - 8) = v780;
            memcpy_0(v774, v779, HIDWORD(v778));
            v469 = (unsigned __int8 *)v773;
            v768 = v773;
            v474 = v786;
          }
        }
        v483 = v473 | 0x10000000;
        if ( v483 < 0 )
          goto LABEL_597;
        v758 = 0LL;
        if ( v469 )
        {
          v484 = v474;
          v762 = (void *)v474;
          if ( !v474
            || (v777 = v474 + 8LL, v485 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v777, v472), (v773 = v485) == 0LL) )
          {
            v483 = -805306367;
            goto LABEL_598;
          }
          v486 = 0;
          v760 = 0;
          v487 = 0LL;
          if ( v484 )
          {
            do
              v486 ^= v469[v487++];
            while ( v487 < v484 );
            v760 = v486;
          }
          v817 = 0xC81ECB17B1B54A58uLL;
          v488 = v469;
          v489 = (SIZE_T)v485;
          v774 = v485;
          v490 = 0;
          v491 = -1;
          LODWORD(v764) = 0;
          LODWORD(v766) = 0;
          v492 = (unsigned __int64)v762;
          v493 = (unsigned __int8)v762 & 7;
          if ( ((unsigned __int8)v762 & 7) != 0 )
          {
            v494 = 0;
            v495 = 56;
            v496 = 0;
            do
            {
              LODWORD(v765) = *v488++;
              if ( v496 >= 4 )
              {
                LODWORD(v765) = (_DWORD)v765 << v495;
                v494 |= v765;
              }
              else
              {
                LODWORD(v765) = (_DWORD)v765 << (v495 - 32);
                v490 |= v765;
              }
              LODWORD(v764) = v494;
              LODWORD(v766) = v490;
              ++v496;
              v495 -= 8;
            }
            while ( (int)v496 < v493 );
            v490 ^= 0xB17A307A;
            v497 = v494 ^ 0x42F6B18D;
            v498 = v490;
            v471 = 0LL;
            v499 = v497;
            v500 = v774;
            do
            {
              v780 = (SIZE_T)(v500 + 1);
              if ( (unsigned int)v470 >= 4 )
              {
                v499 = __ROL4__(v499, 8);
                v501 = v499;
              }
              else
              {
                v498 = __ROL4__(v498, 8);
                v501 = v498;
              }
              *v500 = v501;
              LODWORD(v470) = (_DWORD)v470 + 1;
              v500 = (_BYTE *)v780;
            }
            while ( (int)v470 < v493 );
            v489 = v780;
            v774 = (void *)v780;
            v470 = 0LL;
            v469 = (unsigned __int8 *)v768;
            v492 = (unsigned __int64)v762;
            if ( (unsigned int)v493 <= 4 )
            {
              v491 = 0;
              if ( (unsigned int)v493 >= 4 )
                goto LABEL_550;
              v490 = v490 >> (8 * (4 - v493)) << (8 * (4 - v493));
            }
            else
            {
              v491 = v497 >> (8 * (8 - v493)) << (8 * (8 - v493));
            }
            v489 = (SIZE_T)v774;
          }
LABEL_550:
          v780 = v492 >> 3;
          if ( v492 >> 3 )
          {
            LODWORD(v757) = WORD1(v817);
            v502 = WORD2(v817);
            v503 = (_BYTE *)(v489 + 7);
            v504 = v488 + 2;
            v505 = v780;
            v506 = v764;
            v507 = v766;
            do
            {
              v508 = v504[1] | ((*v504 | ((*(v504 - 1) | (*(v504 - 2) << 8)) << 8)) << 8);
              v509 = v504[5] | ((v504[4] | ((v504[3] | (v504[2] << 8)) << 8)) << 8);
              v780 = (SIZE_T)(v504 + 8);
              v510 = v508 ^ HIDWORD(v817) ^ ((v509 ^ v491) - 19032) ^ v490;
              LODWORD(dwBytes) = (__ROR4__(v510 ^ HIDWORD(v817), 15) * WORD1(v817) + __ROR4__(v510, 7)) ^ v509 ^ v491;
              v511 = (__ROR4__(dwBytes - 1313519016, 9) * v502 - __ROR4__(dwBytes, 10)) ^ v510;
              v512 = (__ROL4__(v511 ^ v502, 4) * HIWORD(v817) + __ROL4__(v511, 5)) ^ dwBytes;
              v513 = (HIDWORD(v817) - (v512 ^ 0xB1B54A58)) ^ v511;
              v514 = (WORD1(v817) * (v513 - 19032) - (v513 >> 6)) ^ v512;
              v515 = (19032 * (v502 ^ __ROR4__(v514, 15))) ^ v513;
              v516 = (v502 * (HIWORD(v817) + __ROR4__(~v515, 3))) ^ v514;
              v517 = (v516 - HIDWORD(v817) - 19032) ^ v515;
              LODWORD(dwBytes) = (v757 * (v517 ^ HIWORD(v817))) ^ __ROR4__(v517, 10) ^ v516;
              v518 = (__ROL4__(dwBytes ^ 0x4A58, 6) * v502) ^ __ROR4__(dwBytes, 3) ^ v517;
              v519 = (19032 * (__ROR4__(v518, 15) - HIWORD(v817))) ^ dwBytes;
              v520 = (v519 >> 15) ^ (19032 * __ROL4__(v519 - v502, 3)) ^ (v519 >> 1) ^ (19032 * (v519 ^ HIWORD(v817))) ^ v518;
              LODWORD(dwBytes) = (WORD1(v817) * (v520 - v502) - (v520 >> 13)) ^ v519;
              v521 = (__ROR4__(-1313519016 - dwBytes, 9) * v502) ^ __ROR4__(dwBytes, 11) ^ v520;
              LODWORD(dwBytes) = (v521 - HIWORD(v817) + 1313519016) ^ dwBytes;
              v522 = (19032 * (dwBytes ^ WORD1(v817)) - __ROR4__(dwBytes, 7)) ^ v521;
              LODWORD(dwBytes) = (__ROL4__(v522 ^ HIWORD(v817), 4) * WORD1(v817) - __ROR4__(v522, 16)) ^ dwBytes;
              v523 = (__ROR4__(-1313519016 - dwBytes, 10) * v502 + __ROR4__(dwBytes, 4)) ^ v522;
              v524 = (__ROR4__(v523 + 1313519016, 4) * HIWORD(v817)) ^ __ROR4__(v523, 9) ^ dwBytes;
              v525 = (19032 * __ROL4__(v524 ^ HIDWORD(v817), 8) - __ROL4__(v524, 2)) ^ v523;
              v526 = (v757 * __ROR4__(HIDWORD(v817) - v525, 11) - __ROR4__(v525, 12)) ^ v524;
              v527 = (v526 >> 8) ^ (v502 * (v526 ^ WORD1(v817))) ^ v525;
              v528 = v527 ^ HIDWORD(v817) ^ 0xB1B54A58;
              v529 = v507 ^ v527;
              v530 = v506 ^ v528 ^ v526;
              *(v503 - 4) = v529;
              v531 = __ROR4__(v529, 8);
              *v503 = v530;
              v532 = __ROR4__(v530, 8);
              *(v503 - 5) = v531;
              v533 = __ROR4__(v531, 8);
              *(v503 - 1) = v532;
              v534 = __ROR4__(v532, 8);
              *(v503 - 6) = v533;
              v535 = __ROR4__(v533, 8);
              *(v503 - 2) = v534;
              v536 = __ROR4__(v534, 8);
              *(v503 - 7) = v535;
              *(v503 - 3) = v536;
              v490 = __ROR4__(v535, 8);
              v491 = __ROR4__(v536, 8);
              v507 = v508;
              v506 = v509;
              v503 += 8;
              --v505;
              v504 = (unsigned __int8 *)v780;
            }
            while ( v505 );
            v486 = v760;
            v6 = v754;
            v470 = (const void **)v769;
            v469 = (unsigned __int8 *)v768;
            v471 = (void *)v769;
            v492 = (unsigned __int64)v762;
          }
          v537 = v773;
          *(_QWORD *)((char *)v773 + v492) = v486;
          v815 = 160LL;
          v538 = GetProcessHeap();
          v539 = HeapAlloc(v538, 8u, 0x30uLL);
          if ( v539 )
          {
            *(_DWORD *)v539 = v777;
            v550 = GetProcessHeap();
            v551 = HeapAlloc(v550, 8u, (unsigned int)v777);
            if ( v551 )
            {
              v539[1] = v551;
              memcpy_0(v551, v537, (unsigned int)v777);
              *((_DWORD *)v539 + 4) = 160;
              v552 = GetProcessHeap();
              v553 = HeapAlloc(v552, 8u, 0xA0uLL);
              v540 = 0;
              if ( v553 )
              {
                v539[3] = v553;
                *v553 = xmmword_18054EC50[0];
                v553[1] = xmmword_18054EC50[1];
                v553[2] = xmmword_18054EC50[2];
                v553[3] = xmmword_18054EC50[3];
                v553[4] = xmmword_18054EC50[4];
                v553[5] = xmmword_18054EC50[5];
                v553[6] = xmmword_18054EC50[6];
                v553[7] = xmmword_18054EC50[7];
                v553[8] = xmmword_18054EC50[8];
                v553[9] = xmmword_18054EC50[9];
                *((_DWORD *)v539 + 8) = 8;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, 8uLL);
                if ( v555 )
                {
                  v539[5] = v555;
                  *v555 = qword_18054ED90;
                  v470 = (const void **)v539;
                  v541 = 0LL;
LABEL_557:
                  v542 = GetProcessHeap();
                  HeapFree(v542, 0, v773);
                  if ( v541 )
                  {
                    v773 = v541[1];
                    if ( v773 )
                    {
                      v543 = GetProcessHeap();
                      HeapFree(v543, 0, v773);
                      v541[1] = 0LL;
                    }
                    v773 = v541[3];
                    if ( v773 )
                    {
                      v544 = GetProcessHeap();
                      HeapFree(v544, 0, v773);
                      v541[3] = 0LL;
                    }
                    v773 = v541[5];
                    if ( v773 )
                    {
                      v545 = GetProcessHeap();
                      HeapFree(v545, 0, v773);
                      v541[5] = 0LL;
                    }
                    v546 = GetProcessHeap();
                    HeapFree(v546, 0, v541);
                  }
                  v483 = v540 | 0x10000000;
                  if ( v483 < 0 )
                    goto LABEL_597;
                  LODWORD(dwBytes) = 4;
                  v547 = RtlUIntAdd(4LL, *(unsigned int *)v470, &dwBytes);
                  if ( v547 >= 0 )
                  {
                    v547 = RtlUIntAdd((unsigned int)dwBytes, v548, &dwBytes);
                    if ( v547 >= 0 )
                    {
                      v547 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v470 + 4), &dwBytes);
                      if ( v547 >= 0 )
                      {
                        v547 = RtlUIntAdd((unsigned int)dwBytes, v549, &dwBytes);
                        if ( v547 >= 0 )
                        {
                          v547 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v470 + 8), &dwBytes);
                          if ( v547 >= 0 )
                          {
                            LODWORD(v757) = dwBytes;
                            v560 = dwBytes;
                            v561 = GetProcessHeap();
                            v562 = HeapAlloc(v561, 8u, v560);
                            v563 = v562;
                            if ( !v562 )
                              goto LABEL_650;
                            Size = (SIZE_T)v562;
                            *v562 = *(_DWORD *)v470;
                            v547 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&Size);
                            if ( v547 < 0 )
                              goto LABEL_592;
                            memcpy_0((void *)Size, v470[1], *(unsigned int *)v470);
                            v547 = RtlULongLongAdd(Size, *(unsigned int *)v470, (__int64 *)&Size);
                            if ( v547 < 0 )
                              goto LABEL_592;
                            v564 = Size;
                            *(_DWORD *)Size = *((_DWORD *)v470 + 4);
                            v547 = RtlULongLongAdd(v564, 4LL, (__int64 *)&Size);
                            if ( v547 < 0
                              || (memcpy_0((void *)Size, v470[3], *((unsigned int *)v470 + 4)),
                                  v547 = RtlULongLongAdd(Size, *((unsigned int *)v470 + 4), (__int64 *)&Size),
                                  v547 < 0)
                              || (v565 = Size,
                                  *(_DWORD *)Size = *((_DWORD *)v470 + 8),
                                  v547 = RtlULongLongAdd(v565, 4LL, (__int64 *)&Size),
                                  v547 < 0)
                              || (memcpy_0((void *)Size, v470[5], *((unsigned int *)v470 + 8)),
                                  v547 = RtlULongLongAdd(Size, *((unsigned int *)v470 + 8), (__int64 *)&Size),
                                  v547 < 0) )
                            {
LABEL_592:
                              v566 = GetProcessHeap();
                              HeapFree(v566, 0, v563);
                            }
                            else
                            {
                              v471 = v563;
                              LODWORD(v772) = v757;
                            }
                          }
                        }
                      }
                    }
                  }
                  v483 = v547 | 0x10000000;
                  if ( v483 < 0 )
                    goto LABEL_597;
                  v789 = 8;
                  v567 = RtlUIntAdd(8LL, v755, &v789);
                  v483 = v569 | v567;
                  if ( (v569 | v567) >= 0 )
                  {
                    v570 = (v789 + 7) & 0xFFFFFFF8;
                    if ( v570 < v789 )
                    {
                      v483 = -1073741675;
                      goto LABEL_597;
                    }
                    v792 = (v789 + 7) & 0xFFFFFFF8;
                    v483 = RtlUIntAdd(v570, v568, &v792);
                    if ( v483 >= 0 )
                    {
                      if ( !v779 || (unsigned int)v778 <= 1 )
                        goto LABEL_628;
                      v758 = (size_t)v779;
                      v483 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v758);
                      if ( v483 < 0 )
                        goto LABEL_597;
                      v483 = RtlULongLongAdd(v758, v592, (__int64 *)&v758);
                      if ( v483 < 0 )
                        goto LABEL_597;
                      v593 = *(_DWORD *)v758;
                      v483 = RtlULongLongAdd(v758, 4LL, (__int64 *)&v758);
                      if ( v483 < 0 )
                        goto LABEL_597;
                      if ( (unsigned int)v778 <= 2 )
                      {
LABEL_628:
                        v483 = -1073741811;
                        goto LABEL_597;
                      }
                      v595 = (unsigned __int64)v779;
                      v758 = (size_t)v779;
                      LODWORD(v772) = v594;
                      while ( 1 )
                      {
                        v483 = RtlULongLongAdd(v595, 4LL, (__int64 *)&v758);
                        if ( v483 < 0 )
                          break;
                        v483 = RtlULongLongAdd(v758, v596, (__int64 *)&v758);
                        if ( v483 < 0 )
                          break;
                        v595 = v758;
                        if ( (unsigned int)(v597 + 1) >= 2 )
                        {
                          v483 = RtlULongLongAdd(v758, 4LL, (__int64 *)&v758);
                          if ( v483 < 0 )
                            break;
                          LODWORD(dwBytes) = v599;
                          v483 = RtlUIntAdd(v599, v598, &dwBytes);
                          if ( v483 < 0 )
                            goto LABEL_648;
                          v483 = RtlUIntAdd((unsigned int)dwBytes, v600, &dwBytes);
                          if ( v483 < 0 )
                            goto LABEL_648;
                          v483 = RtlUIntAdd((unsigned int)dwBytes, v593, &dwBytes);
                          if ( v483 < 0 )
                            goto LABEL_648;
                          v483 = RtlUIntAdd((unsigned int)dwBytes, v601, &dwBytes);
                          if ( v483 < 0 )
                            goto LABEL_648;
                          v483 = RtlUIntAdd((unsigned int)dwBytes, v602, &dwBytes);
                          if ( v483 < 0 )
                            goto LABEL_648;
                          v603 = dwBytes;
                          if ( (unsigned int)dwBytes > 0x400000 )
                          {
                            v483 = -2147418113;
                            break;
                          }
                          goto LABEL_649;
                        }
                      }
                    }
LABEL_597:
                    if ( !v469 )
                    {
LABEL_599:
                      if ( v470 )
                      {
                        v572 = (void *)v470[1];
                        if ( v572 )
                        {
                          v573 = GetProcessHeap();
                          HeapFree(v573, 0, v572);
                          v470[1] = 0LL;
                        }
                        v574 = (void *)v470[3];
                        if ( v574 )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v574);
                          v470[3] = 0LL;
                        }
                        v576 = (void *)v470[5];
                        if ( v576 )
                        {
                          v577 = GetProcessHeap();
                          HeapFree(v577, 0, v576);
                          v470[5] = 0LL;
                        }
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v470);
                      }
                      if ( v471 )
                      {
                        v579 = GetProcessHeap();
                        HeapFree(v579, 0, v471);
                      }
                      v580 = v759;
                      if ( v759 )
                      {
                        v581 = GetProcessHeap();
                        HeapFree(v581, 0, v580);
                      }
                      v582 = v761;
                      if ( v761 )
                      {
                        v583 = (void *)*((_QWORD *)v761 + 1);
                        if ( v583 )
                        {
                          v584 = GetProcessHeap();
                          HeapFree(v584, 0, v583);
                          v582[1] = 0LL;
                        }
                        v585 = (void *)v582[3];
                        if ( v585 )
                        {
                          v586 = GetProcessHeap();
                          HeapFree(v586, 0, v585);
                          v582[3] = 0LL;
                        }
                        v587 = (void *)v582[5];
                        if ( v587 )
                        {
                          v588 = GetProcessHeap();
                          HeapFree(v588, 0, v587);
                          v582[5] = 0LL;
                        }
                        v589 = GetProcessHeap();
                        HeapFree(v589, 0, v582);
                      }
                      v590 = v816;
                      if ( v816 )
                      {
                        v591 = GetProcessHeap();
                        HeapFree(v591, 0, v590);
                      }
                      if ( v483 >= 0 && LODWORD(v797[0]) && v797[1] )
                        RtlULongLongAdd((unsigned __int64)v797[1], 4LL, (__int64 *)&v773);
                      goto LABEL_625;
                    }
LABEL_598:
                    v571 = GetProcessHeap();
                    HeapFree(v571, 0, v469);
                    goto LABEL_599;
                  }
LABEL_648:
                  v603 = 0;
                  LODWORD(dwBytes) = 0;
                  if ( v483 < 0 )
                    goto LABEL_597;
LABEL_649:
                  v762 = v469;
                  v817 = (SIZE_T)v470;
                  v765 = (SIZE_T)v471;
                  v604 = v603;
                  v605 = GetProcessHeap();
                  v606 = HeapAlloc(v605, 8u, v604);
                  v607 = v606;
                  v758 = (size_t)v606;
                  if ( !v606 )
                  {
LABEL_650:
                    v483 = -805306345;
                    goto LABEL_597;
                  }
                  if ( !v471 )
                  {
                    v483 = -2147024809;
                    v759 = v606;
LABEL_661:
                    v470 = (const void **)v817;
                    goto LABEL_597;
                  }
                  v809[0] = v471;
                  v810 = (int)v772;
                  v809[1] = v606;
                  v811 = dwBytes;
                  v812 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                  {
                    ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                    if ( ProcAddress )
                    {
                      v612 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v809);
                      v483 = v612 | 0x10000000;
                      v609 = dwBytes;
                      if ( v612 >= 0 )
                      {
                        v609 = v811;
                        LODWORD(dwBytes) = v811;
                        v613 = v607;
                        v614 = v471;
                        v615 = v469;
                        v616 = v817;
LABEL_671:
                        v755 = 0;
                        v772 = v613;
                        if ( v609 < 4 )
                        {
                          v471 = v614;
                          v470 = (const void **)v616;
LABEL_673:
                          v759 = v613;
                          v483 = -805306306;
                          v469 = v615;
                          goto LABEL_597;
                        }
                        LODWORD(v766) = *v613;
                        v618 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v772);
                        v620 = v619;
                        v759 = v619;
                        v471 = (void *)v621;
                        Size = v621;
                        v470 = (const void **)v817;
                        v769 = v817;
                        v469 = v622;
                        v768 = v622;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        v618 = RtlUIntAdd(0LL, 4LL, &v755);
                        v759 = v620;
                        Size = v623;
                        v769 = (SIZE_T)v470;
                        v768 = v624;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        if ( (unsigned int)dwBytes - v755 < (unsigned int)v766 )
                        {
LABEL_677:
                          v483 = -805306306;
                          v759 = v613;
                          goto LABEL_597;
                        }
                        v773 = (DirectUI *)v772;
                        v780 = (unsigned int)v766;
                        v618 = RtlULongLongAdd((unsigned __int64)v772, (unsigned int)v766, (__int64 *)&v772);
                        v759 = v620;
                        Size = v625;
                        v769 = (SIZE_T)v470;
                        v768 = v626;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        v618 = RtlUIntAdd(v755, (unsigned int)v766, &v755);
                        v759 = v620;
                        Size = v627;
                        v769 = (SIZE_T)v470;
                        v768 = v628;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        if ( (unsigned int)dwBytes - v755 < 4 )
                          goto LABEL_677;
                        LODWORD(v764) = *(_DWORD *)v772;
                        v618 = RtlULongLongAdd((unsigned __int64)v772, 4LL, (__int64 *)&v772);
                        v759 = v620;
                        Size = v629;
                        v769 = (SIZE_T)v470;
                        v768 = v630;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        v618 = RtlUIntAdd(v755, 4LL, &v755);
                        v759 = v620;
                        Size = v631;
                        v769 = (SIZE_T)v470;
                        v768 = v632;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        if ( (unsigned int)dwBytes - v755 < (unsigned int)v764 )
                          goto LABEL_677;
                        v783 = v772;
                        v618 = RtlULongLongAdd((unsigned __int64)v772, (unsigned int)v764, (__int64 *)&v772);
                        v759 = v620;
                        Size = v633;
                        v769 = (SIZE_T)v470;
                        v768 = v634;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        v618 = RtlUIntAdd(v755, (unsigned int)v764, &v755);
                        v759 = v620;
                        Size = v635;
                        v769 = (SIZE_T)v470;
                        v768 = v636;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        if ( (unsigned int)dwBytes - v755 < 4 )
                          goto LABEL_677;
                        LODWORD(v757) = *(_DWORD *)v772;
                        v618 = RtlULongLongAdd((unsigned __int64)v772, 4LL, (__int64 *)&v772);
                        v759 = v620;
                        Size = v637;
                        v769 = (SIZE_T)v470;
                        v768 = v638;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        v618 = RtlUIntAdd(v755, 4LL, &v755);
                        v759 = v620;
                        Size = v639;
                        v769 = (SIZE_T)v470;
                        v768 = v640;
                        if ( v618 < 0 )
                          goto LABEL_716;
                        if ( (unsigned int)dwBytes - v755 < (unsigned int)v757 )
                          goto LABEL_677;
                        v618 = RtlUIntAdd(v755, (unsigned int)v757, &v755);
                        v759 = v620;
                        Size = v641;
                        v617 = (unsigned __int64)v470;
                        v769 = (SIZE_T)v470;
                        v768 = v615;
                        if ( v618 < 0 )
                        {
LABEL_716:
                          v663 = 0LL;
                          goto LABEL_717;
                        }
                        if ( (_DWORD)dwBytes != v755 )
                          goto LABEL_677;
                        v642 = (unsigned int)v764;
                        v643 = v766;
                        v644 = (unsigned int)v757;
                        if ( (unsigned int)(v757 + v764 + v766) + 12LL != (unsigned int)dwBytes )
                        {
                          v470 = (const void **)v617;
                          goto LABEL_673;
                        }
                        v645 = GetProcessHeap();
                        v646 = HeapAlloc(v645, 8u, 0x30uLL);
                        v647 = v646;
                        v757 = (SIZE_T)v646;
                        if ( !v646 )
                        {
                          v483 = -805306345;
                          v759 = (LPVOID)v758;
                          v471 = (void *)v765;
                          v470 = (const void **)v817;
                          v469 = (unsigned __int8 *)v762;
                          goto LABEL_597;
                        }
                        v648 = v773;
                        if ( v773 )
                        {
                          *(_DWORD *)v646 = v643;
                          v649 = GetProcessHeap();
                          v650 = v780;
                          v651 = HeapAlloc(v649, 8u, v780);
                          if ( !v651 )
                            goto LABEL_706;
                          v647[1] = v651;
                          memcpy_0(v651, v648, v650);
                        }
                        else
                        {
                          *(_DWORD *)v646 = 0;
                          v646[1] = 0LL;
                        }
                        v652 = v783;
                        if ( !v783 )
                        {
                          *((_DWORD *)v647 + 4) = 0;
                          v647[3] = 0LL;
LABEL_704:
                          v655 = v772;
                          if ( v772 )
                          {
                            *((_DWORD *)v647 + 8) = v644;
                            v656 = GetProcessHeap();
                            v657 = HeapAlloc(v656, 8u, v644);
                            if ( !v657 )
                              goto LABEL_706;
                            v647[5] = v657;
                            memcpy_0(v657, v655, v644);
                          }
                          else
                          {
                            *((_DWORD *)v647 + 8) = 0;
                            v647[5] = 0LL;
                          }
                          v761 = v647;
                          v618 = 0;
                          v620 = (void *)v758;
                          v759 = (LPVOID)v758;
                          v471 = (void *)v765;
                          Size = v765;
                          v470 = (const void **)v817;
                          v769 = v817;
                          v469 = (unsigned __int8 *)v762;
                          v768 = v762;
                          v663 = (unsigned int *)v761;
                          goto LABEL_717;
                        }
                        *((_DWORD *)v647 + 4) = v642;
                        v653 = GetProcessHeap();
                        v654 = HeapAlloc(v653, 8u, v642);
                        if ( v654 )
                        {
                          v647[3] = v654;
                          memcpy_0(v654, v652, v642);
                          goto LABEL_704;
                        }
LABEL_706:
                        v620 = (void *)v758;
                        v471 = (void *)v765;
                        v470 = (const void **)v817;
                        v469 = (unsigned __int8 *)v762;
                        v618 = -1073741801;
                        v759 = (LPVOID)v758;
                        Size = v765;
                        v769 = v817;
                        v768 = v762;
                        v761 = 0LL;
                        v658 = v757;
                        v773 = *(DirectUI **)(v757 + 8);
                        if ( v773 )
                        {
                          v659 = GetProcessHeap();
                          HeapFree(v659, 0, v773);
                          v658 = v757;
                          *(_QWORD *)(v757 + 8) = 0LL;
                        }
                        v773 = *(DirectUI **)(v658 + 24);
                        if ( v773 )
                        {
                          v660 = GetProcessHeap();
                          HeapFree(v660, 0, v773);
                          v658 = v757;
                          *(_QWORD *)(v757 + 24) = 0LL;
                        }
                        v773 = *(DirectUI **)(v658 + 40);
                        if ( v773 )
                        {
                          v661 = GetProcessHeap();
                          HeapFree(v661, 0, v773);
                          *(_QWORD *)(v757 + 40) = 0LL;
                        }
                        v662 = GetProcessHeap();
                        HeapFree(v662, 0, (LPVOID)v757);
                        v617 = (unsigned __int64)v470;
                        v663 = 0LL;
                        v761 = 0LL;
                        v759 = v620;
                        Size = (SIZE_T)v471;
                        v769 = (SIZE_T)v470;
                        v768 = v469;
LABEL_717:
                        v483 = v618 | 0x10000000;
                        if ( v483 < 0 )
                          goto LABEL_597;
                        pcchLength = 0LL;
                        if ( !v663 || (v780 = *((_QWORD *)v663 + 1)) == 0 || !*v663 )
                        {
                          v483 = -805306355;
                          goto LABEL_597;
                        }
                        v664 = *v663 - 8LL;
                        v817 = v664;
                        v665 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v664, v617);
                        v773 = v665;
                        if ( !v665 )
                        {
                          v725 = 0LL;
                          goto LABEL_788;
                        }
                        v666 = 0;
                        v760 = 0;
                        v816 = (void *)0x7F1137FAB69605ELL;
                        v667 = (unsigned __int8 *)v780;
                        v668 = (SIZE_T)v665;
                        v777 = (SIZE_T)v665;
                        v669 = v664 & 7;
                        if ( (v664 & 7) != 0 )
                        {
                          v670 = 0;
                          v671 = 0;
                          LODWORD(v757) = 0;
                          if ( !v669 )
                          {
                            v675 = 154101157;
                            LODWORD(dwBytes) = 0;
                            v785 = 0;
                            LODWORD(v772) = 0;
LABEL_740:
                            v675 = v675 >> (8 * (4 - v669)) << (8 * (4 - v669));
                            v668 = v777;
                            goto LABEL_742;
                          }
                          v672 = 0;
                          v673 = 56;
                          do
                          {
                            v674 = *v667++;
                            if ( v670 >= 4 )
                              v672 |= v674 << v673;
                            else
                              v671 |= v674 << (v673 - 32);
                            v670 = v757 + 1;
                            LODWORD(v757) = v670;
                            v673 -= 8;
                          }
                          while ( (int)v670 < (int)v669 );
                          v785 = v672;
                          LODWORD(dwBytes) = v671;
                          v675 = v671 ^ 0x92F65A5;
                          v676 = v672 ^ 0x699A899C;
                          v677 = 0;
                          v678 = v675;
                          v679 = v672 ^ 0x699A899C;
                          v759 = v620;
                          Size = (SIZE_T)v471;
                          v769 = (SIZE_T)v470;
                          v768 = v469;
                          v665 = v773;
                          v6 = v754;
                          v680 = v773;
                          do
                          {
                            v783 = v680 + 1;
                            if ( v677 >= 4 )
                            {
                              v679 = __ROL4__(v679, 8);
                              v681 = v679;
                            }
                            else
                            {
                              v678 = __ROL4__(v678, 8);
                              v681 = v678;
                            }
                            *v680 = v681;
                            ++v677;
                            v680 = v783;
                          }
                          while ( (int)v677 < (int)v669 );
                          v668 = (SIZE_T)v783;
                          v777 = (SIZE_T)v783;
                          v666 = v760;
                          v620 = v759;
                          if ( v669 > 4 )
                          {
                            LODWORD(v772) = v676 >> (8 * (8 - v669)) << (8 * (8 - v669));
                            v668 = (SIZE_T)v783;
                            goto LABEL_742;
                          }
                          LODWORD(v772) = 0;
                          if ( v669 < 4 )
                            goto LABEL_740;
                        }
                        else
                        {
                          v675 = 0;
                          LODWORD(dwBytes) = 0;
                          LODWORD(v772) = 0;
                        }
LABEL_742:
                        v783 = (void *)(v817 >> 3);
                        if ( v817 >> 3 )
                        {
                          v682 = HIDWORD(v816);
                          LODWORD(v757) = WORD2(v816);
                          LODWORD(v765) = 24670;
                          v683 = (_BYTE *)(v668 + 7);
                          v684 = v667 + 2;
                          v685 = (int)v772;
                          v686 = dwBytes;
                          v687 = (char *)v783;
                          v688 = WORD2(v816);
                          do
                          {
                            v689 = v684[1] | ((*v684 | ((*(v684 - 1) | (*(v684 - 2) << 8)) << 8)) << 8);
                            v690 = v684[5] | ((v684[4] | ((v684[3] | (v684[2] << 8)) << 8)) << 8);
                            v691 = v689 ^ v675;
                            v684 += 8;
                            v692 = v691 ^ v682 ^ 0xAB69605E ^ v690 ^ v685;
                            v693 = (__ROL4__(v692 + 1419157410, 5) * v688 + __ROL4__(v692, 10)) ^ v691;
                            v694 = (__ROR4__(v693 + v682, 9) * WORD1(v816) - __ROL4__(v693, 2)) ^ v692;
                            v695 = (v765 * (v694 - v688) - (v694 >> 13)) ^ v693;
                            v696 = (__ROL4__(v695 ^ WORD1(v816), 6) * HIWORD(v816) - __ROL4__(v695, 2)) ^ v694;
                            v697 = (v682 - (v696 ^ 0xAB69605E)) ^ v695;
                            v698 = (WORD1(v816) * (v697 ^ v688)) ^ __ROR4__(v697, 6) ^ v696;
                            v699 = (__ROR4__(v698 + v682, 15) * v765 + __ROL4__(v698, 2)) ^ v697;
                            v700 = (__ROR4__(v699 + 1419157410, 14) * HIWORD(v816) - __ROL4__(v699, 8)) ^ v698;
                            v701 = (__ROR4__(v700 ^ 0xAB69605E, 12) * v688) ^ __ROR4__(v700, 10) ^ v699;
                            v702 = (v701 >> 10) ^ (WORD1(v816) * (v701 ^ HIWORD(v816))) ^ v700;
                            v703 = (HIWORD(v816) * (v765 + __ROR4__(~v702, 5))) ^ v701;
                            v704 = (v703 - HIWORD(v816)) ^ 0xAB69605E ^ v702;
                            v705 = ((v704 >> 2) + __ROL4__(v704 ^ HIWORD(v816), 2) * v688) ^ v703;
                            v706 = (__ROR4__(v705 - v682, 6) * WORD1(v816) + __ROL4__(v705, 7)) ^ v704;
                            v707 = (v765 * (v706 ^ v688) + __ROR4__(v706, 9)) ^ v705;
                            v708 = (__ROL4__(v707 ^ WORD1(v816), 5) * HIWORD(v816) + __ROL4__(v707, 7)) ^ v706;
                            v709 = v682 ^ v708 ^ 0xAB69605E ^ v707;
                            v710 = (v688 * (__ROR4__(v709, 3) - WORD1(v816))) ^ v708;
                            v711 = (__ROR4__(v710 - v682, 1) * v765 - __ROR4__(v710, 6)) ^ v709;
                            v712 = (__ROL4__(v711 - 1419157410, 3) * HIWORD(v816) + __ROL4__(v711, 14)) ^ v710;
                            v713 = (__ROL4__(v712 - 1419157410, 15) * v688 - __ROR4__(v712, 14)) ^ v711;
                            v714 = (v713 >> 3) ^ (WORD1(v816) * (v713 ^ v765)) ^ v712;
                            v715 = v686 ^ (__ROL4__(v714 ^ v682, 4) * v765) ^ __ROL4__(v714, 2) ^ v713;
                            v716 = v785 ^ v714;
                            *(v683 - 4) = v715;
                            v717 = __ROR4__(v715, 8);
                            *v683 = v716;
                            v718 = __ROR4__(v716, 8);
                            *(v683 - 5) = v717;
                            v719 = __ROR4__(v717, 8);
                            *(v683 - 1) = v718;
                            v720 = __ROR4__(v718, 8);
                            *(v683 - 6) = v719;
                            v721 = __ROR4__(v719, 8);
                            *(v683 - 2) = v720;
                            v722 = __ROR4__(v720, 8);
                            *(v683 - 7) = v721;
                            *(v683 - 3) = v722;
                            v675 = __ROR4__(v721, 8);
                            v685 = __ROR4__(v722, 8);
                            v686 = v689;
                            v785 = v690;
                            v683 += 8;
                            --v687;
                          }
                          while ( v687 );
                          v666 = v760;
                          v6 = v754;
                          v470 = (const void **)v769;
                          v469 = (unsigned __int8 *)v768;
                          v471 = (void *)Size;
                          v620 = v759;
                          v665 = v773;
                        }
                        for ( i = 0LL; i < v817; ++i )
                          v666 ^= *((_BYTE *)v665 + i);
                        v724 = v761;
                        v759 = v620;
                        if ( v666 != *(_QWORD *)(v817 + v780) )
                        {
                          DirectUI::HFree(v665, (void *)v780);
                          v725 = (void *)pcchLength;
LABEL_788:
                          if ( v725 )
                          {
                            v742 = GetProcessHeap();
                            HeapFree(v742, 0, v725);
                          }
                          v483 = -805306367;
                          v816 = 0LL;
                          goto LABEL_597;
                        }
                        LODWORD(v765) = 0;
                        v762 = v665;
                        if ( (unsigned int)v817 >= 4 )
                        {
                          LODWORD(v772) = *(_DWORD *)v665;
                          v726 = RtlULongLongAdd((unsigned __int64)v665, 4LL, (__int64 *)&v762);
                          v816 = v727;
                          v761 = v728;
                          v759 = v620;
                          if ( v726 < 0 )
                            goto LABEL_786;
                          v726 = RtlUIntAdd(0LL, 4LL, &v765);
                          v816 = v665;
                          v761 = v724;
                          v759 = v620;
                          if ( v726 < 0 )
                            goto LABEL_786;
                          if ( (unsigned int)(v817 - v765) >= 4 )
                          {
                            LODWORD(v764) = *(_DWORD *)v762;
                            v726 = RtlULongLongAdd((unsigned __int64)v762, 4LL, (__int64 *)&v762);
                            v816 = v729;
                            v761 = v730;
                            v759 = v620;
                            if ( v726 < 0 )
                              goto LABEL_786;
                            v726 = RtlUIntAdd((unsigned int)v765, 4LL, &v765);
                            v816 = v665;
                            v761 = v724;
                            v759 = v620;
                            if ( v726 < 0 )
                              goto LABEL_786;
                            if ( (int)v817 - (int)v765 >= (unsigned int)v764 )
                            {
                              v726 = RtlUIntAdd((unsigned int)v765, (unsigned int)v764, &v765);
                              v816 = v665;
                              v761 = v724;
                              v759 = v620;
                              if ( v726 < 0 )
                                goto LABEL_786;
                              Size = (unsigned int)v764;
                              if ( (char *)v665 + (unsigned int)v817 >= (char *)v762 + (unsigned int)v764
                                && (unsigned int)v817 + v665 - (DirectUI *)v762 - (unsigned __int64)(unsigned int)v764 < 8 )
                              {
                                v817 = 0LL;
                                v726 = 0;
                                LODWORD(v766) = 0;
                                v816 = v665;
                                v761 = v724;
                                v759 = v620;
                                if ( !v762 )
                                  goto LABEL_774;
                                v777 = (SIZE_T)v762;
                                v726 = RtlULongLongAdd((unsigned __int64)v762, Size, (__int64 *)&v774);
                                v816 = v732;
                                v761 = v731;
                                v759 = v620;
                                if ( v726 >= 0 )
                                {
                                  v816 = v732;
                                  v761 = v731;
                                  v759 = v620;
                                  if ( v777 < (unsigned __int64)v774 )
                                  {
                                    v816 = v732;
                                    v761 = v731;
                                    v759 = v620;
                                    v733 = v777;
                                    v734 = (DirectUI *)v774;
                                    while ( 1 )
                                    {
                                      v726 = RtlULongLongAdd(v733, 4LL, (__int64 *)&v773);
                                      if ( v726 < 0 )
                                        break;
                                      if ( v773 > v734 )
                                        goto LABEL_771;
                                      v726 = RtlUIntAdd(4LL, *v735, &v757);
                                      if ( v726 < 0 )
                                        goto LABEL_786;
                                      v726 = RtlULongLongAdd(v736, (unsigned int)v757, (__int64 *)&v777);
                                      v816 = v738;
                                      v761 = v737;
                                      v759 = v620;
                                      if ( v726 < 0 )
                                        goto LABEL_786;
                                      v733 = v777;
                                      v816 = v738;
                                      v761 = v737;
                                      v759 = v620;
                                      if ( v777 > (unsigned __int64)v734 )
                                        goto LABEL_771;
                                      LODWORD(v766) = v766 + 1;
                                      if ( v777 >= (unsigned __int64)v734 )
                                      {
                                        v816 = v738;
                                        v761 = v737;
                                        v759 = v620;
                                        goto LABEL_773;
                                      }
                                    }
LABEL_781:
                                    if ( v726 < 0 || (_DWORD)v772 == LODWORD(v797[0]) )
                                      goto LABEL_786;
                                    goto LABEL_785;
                                  }
                                  v733 = v777;
                                  v734 = (DirectUI *)v774;
LABEL_773:
                                  if ( (DirectUI *)v733 == v734 )
                                  {
LABEL_774:
                                    if ( (_DWORD)v764 )
                                    {
                                      v739 = GetProcessHeap();
                                      v740 = Size;
                                      v741 = HeapAlloc(v739, 8u, Size);
                                      v726 = 0;
                                      if ( !v741 )
                                      {
                                        v726 = -1073741801;
                                        goto LABEL_786;
                                      }
                                    }
                                    else
                                    {
                                      v740 = Size;
                                      v741 = (void *)v817;
                                    }
                                    if ( v762 )
                                      memcpy_0(v741, v762, v740);
                                    v797[1] = v741;
                                    LODWORD(v797[0]) = v766;
                                    goto LABEL_781;
                                  }
LABEL_771:
                                  v726 = -1073741811;
                                }
LABEL_786:
                                v483 = v726 | 0x10000000;
                                goto LABEL_597;
                              }
                            }
                          }
                        }
                        v759 = v620;
                        v761 = v724;
                        v816 = v665;
LABEL_785:
                        v726 = -1073741762;
                        goto LABEL_786;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v483 = LastError;
                      if ( LastError > 0 )
                        v483 = (unsigned __int16)LastError | 0x80070000;
                      if ( v483 >= 0 )
                        v483 = -2147467259;
                      v609 = dwBytes;
                    }
                  }
                  else
                  {
                    v608 = GetLastError();
                    v483 = v608;
                    if ( v608 > 0 )
                      v483 = (unsigned __int16)v608 | 0x80070000;
                    if ( v483 >= 0 )
                      v483 = -2147467259;
                    v609 = dwBytes;
                  }
                  v759 = v607;
                  if ( v483 == -805306333 )
                  {
                    v483 = -2147024774;
                    goto LABEL_661;
                  }
                  v613 = v607;
                  v614 = v471;
                  v616 = v817;
                  v470 = (const void **)v817;
                  v615 = v469;
                  if ( v483 < 0 )
                    goto LABEL_597;
                  goto LABEL_671;
                }
              }
            }
            v540 = -1073741801;
            v780 = v539[1];
            if ( v780 )
            {
              v556 = GetProcessHeap();
              HeapFree(v556, 0, (LPVOID)v780);
              v539[1] = 0LL;
            }
            v780 = v539[3];
            if ( v780 )
            {
              v557 = GetProcessHeap();
              HeapFree(v557, 0, (LPVOID)v780);
              v539[3] = 0LL;
            }
            v780 = v539[5];
            if ( v780 )
            {
              v558 = GetProcessHeap();
              HeapFree(v558, 0, (LPVOID)v780);
              v539[5] = 0LL;
            }
            v559 = GetProcessHeap();
            HeapFree(v559, 0, v539);
          }
          else
          {
            v540 = -1073741801;
          }
          v541 = (DirectUI **)v758;
          goto LABEL_557;
        }
LABEL_625:
        v233 = v770;
        v234 = lpMem;
        goto LABEL_276;
      }
LABEL_274:
      v233 = v240;
      goto LABEL_275;
    }
    *v8 = xmmword_18054ECF0[0];
    v8[1] = xmmword_18054ECF0[1];
    v8[2] = xmmword_18054ECF0[2];
    v8[3] = xmmword_18054ECF0[3];
    v8[4] = xmmword_18054ECF0[4];
    v8[5] = xmmword_18054ECF0[5];
    v8[6] = xmmword_18054ECF0[6];
    v8[7] = xmmword_18054ECF0[7];
    v8[8] = xmmword_18054ECF0[8];
    v8[9] = xmmword_18054ECF0[9];
    v780 = (SIZE_T)v8;
    v9 = GetProcessHeap();
    v10 = (DirectUI *)HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v6 = -1073741801;
LABEL_481:
      v754 = v6;
      goto LABEL_482;
    }
    *(_QWORD *)v10 = qword_18054EC48;
    v773 = v10;
    v783 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    v6 = RtlUIntAdd(4LL, 4LL, &v757);
    v754 = v6;
    v12 = 0;
    if ( v6 < 0 )
      goto LABEL_18;
    v13 = RtlUIntAdd(0LL, (unsigned int)v757, &dwBytes);
    v6 = v13 | 0x10000000;
    v754 = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_482;
    v6 = RtlUIntAdd(v14, 160LL, &v757);
    v754 = v6;
    if ( v6 < 0 )
      goto LABEL_18;
    v15 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    v6 = v17 | v15;
    v754 = v17 | v15;
    if ( (v17 | v15) < 0 )
      goto LABEL_482;
    v6 = RtlUIntAdd(v16, 8LL, &v757);
    v754 = v6;
    if ( v6 < 0 )
      goto LABEL_18;
    v18 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    v6 = v20 | v18;
    v754 = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_482;
    v6 = RtlUIntAdd(v19, 8LL, &v757);
    v754 = v6;
    if ( v6 < 0 )
    {
LABEL_18:
      LODWORD(v4) = v12;
      goto LABEL_248;
    }
    v21 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    v6 = v23 | v21;
    v754 = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_482;
    v24 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v22, &pcchLength);
    v12 = 0;
    if ( v24 < 0 )
    {
      v6 = -1073741762;
      v754 = -1073741762;
      goto LABEL_18;
    }
    v6 = RtlUIntAdd(v25, (unsigned int)(2 * (pcchLength + 1)), &v757);
    v754 = v6;
    if ( v6 < 0 )
      goto LABEL_18;
    v26 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    v6 = v26 | 0x10000000;
    v754 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_482;
    v6 = RtlUIntAdd(v27, v27, &v757);
    v754 = v6;
    if ( v6 < 0 )
      goto LABEL_18;
    v28 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    v6 = v30 | v28;
    v754 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_482;
    v6 = RtlUIntAdd(v29, v29, &v757);
    v754 = v6;
    if ( v6 < 0 )
      goto LABEL_18;
    v31 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    v6 = v32 | v31;
    v754 = v32 | v31;
    if ( (v32 | v31) < 0 )
      goto LABEL_482;
    HIDWORD(Src[0]) = dwBytes;
    v33 = dwBytes;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, v33);
    LODWORD(v36) = 0;
    if ( !v35 )
    {
      v6 = -1073741801;
LABEL_27:
      v754 = v6;
LABEL_28:
      LODWORD(v4) = (_DWORD)v36;
      goto LABEL_248;
    }
    Src[1] = v35;
    LODWORD(Src[0]) = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v35, 4LL, (__int64 *)&v776);
    v754 = v6;
    if ( v6 < 0 )
      goto LABEL_28;
    if ( v37 + 2 > (_DWORD *)((char *)v37 + HIDWORD(Src[0])) )
    {
LABEL_31:
      v6 = -1073741789;
      goto LABEL_27;
    }
    *v37 = v38;
    *(_DWORD *)v776 = (_DWORD)v36;
    v39 = ++LODWORD(Src[0]);
    if ( Src[1] == v36 )
    {
      v40 = 4LL;
      v6 = RtlUIntAdd(4LL, 160LL, &v757);
      v754 = v6;
      if ( v6 < 0 )
        goto LABEL_28;
      v6 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v757, (char *)Src + 4);
      v754 = v6;
      v41 = (int)Src[0];
      if ( v6 < 0 )
        goto LABEL_482;
    }
    else
    {
      v43 = (unsigned int *)Src[1];
      v758 = (size_t)Src[1];
      if ( v39 )
      {
        do
        {
          v6 = RtlUIntAdd(4LL, *v43, &v757);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_56;
          v6 = RtlULongLongAdd(v44, (unsigned int)v757, (__int64 *)&v758);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_56;
          v43 = (unsigned int *)v758;
        }
        while ( v45 + 1 < v46 );
      }
      v40 = 4LL;
      v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, (__int64 *)&v776);
      v754 = v6;
      v36 = 0LL;
      if ( v6 < 0 )
        goto LABEL_482;
      if ( v47 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_31;
      *v47 = 160;
      v48 = v776;
      *(_OWORD *)v776 = *v8;
      v48[1] = v8[1];
      v48[2] = v8[2];
      v48[3] = v8[3];
      v48[4] = v8[4];
      v48[5] = v8[5];
      v48[6] = v8[6];
      v48[7] = v8[7];
      v48[8] = v8[8];
      v48[9] = v8[9];
      v41 = (int)Src[0];
    }
    v42 = v41 + 1;
    LODWORD(Src[0]) = v42;
    if ( Src[1] == v36 )
    {
      v6 = RtlUIntAdd(4LL, 8LL, &v757);
      v754 = v6;
      v4 = 0LL;
      if ( v6 < 0 )
        goto LABEL_248;
      v6 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v757, (char *)Src + 4);
      v754 = v6;
      if ( v6 < 0 )
        goto LABEL_482;
      v49 = ++LODWORD(Src[0]);
      goto LABEL_59;
    }
    v50 = (unsigned int *)Src[1];
    v758 = (size_t)Src[1];
    if ( !v42 )
    {
LABEL_53:
      v6 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v776);
      v754 = v6;
      if ( v6 < 0 )
        goto LABEL_482;
      if ( v54 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_55;
      *v54 = 8;
      *(_QWORD *)v776 = *(_QWORD *)v11;
      v49 = ++LODWORD(Src[0]);
      v4 = 0LL;
LABEL_59:
      if ( !Src[1] )
      {
        v6 = RtlUIntAdd(4LL, 8LL, &v757);
        v754 = v6;
        if ( v6 < 0 )
          goto LABEL_482;
        v6 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v757, (char *)Src + 4);
        v754 = v6;
        v56 = (int)Src[0];
        if ( v6 < 0 )
          goto LABEL_482;
        goto LABEL_62;
      }
      v57 = (unsigned int *)Src[1];
      v758 = (size_t)Src[1];
      if ( v49 )
      {
        do
        {
          v6 = RtlUIntAdd(4LL, *v57, &v757);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_482;
          v6 = RtlULongLongAdd(v58, (unsigned int)v757, (__int64 *)&v758);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_482;
          v57 = (unsigned int *)v758;
        }
        while ( v59 + 1 < v60 );
      }
      v6 = RtlULongLongAdd((unsigned __int64)v57, 4LL, (__int64 *)&v776);
      v754 = v6;
      if ( v6 < 0 )
        goto LABEL_482;
      if ( v61 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      {
        *v61 = 8;
        *(_QWORD *)v776 = v783;
        v56 = (int)Src[0];
LABEL_62:
        LODWORD(Src[0]) = v56 + 1;
        if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v55, &v758) < 0 )
        {
          v6 = -1073741762;
          goto LABEL_481;
        }
        v6 = RtlULongLongAdd(v758, 1LL, (__int64 *)&v758);
        v754 = v6;
        if ( v6 >= 0 )
        {
          if ( 2 * (_DWORD)v758 )
          {
            if ( Src[1] )
            {
              v63 = (unsigned int *)Src[1];
              v758 = (size_t)Src[1];
              v64 = 0;
              if ( v62 )
              {
                while ( 1 )
                {
                  v6 = RtlUIntAdd(4LL, *v63, &v757);
                  v754 = v6;
                  if ( v6 < 0 )
                  {
                    v40 = v65;
                    goto LABEL_90;
                  }
                  v6 = RtlULongLongAdd(v66, (unsigned int)v757, (__int64 *)&v758);
                  v754 = v6;
                  if ( v6 < 0 )
                    break;
                  ++v64;
                  v63 = (unsigned int *)v758;
                  if ( v64 >= v62 )
                    goto LABEL_83;
                }
                v40 = 4LL;
              }
              else
              {
LABEL_83:
                v40 = 4LL;
                v6 = RtlULongLongAdd((unsigned __int64)v63, 4LL, (__int64 *)&v776);
                v754 = v6;
                if ( v6 >= 0 )
                {
                  if ( (char *)v67 + v68 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                  {
                    *v67 = v68;
                    memcpy_0(v776, L"WindowsInkWorkspace-Enabled", (unsigned int)v68);
                    v62 = ++LODWORD(Src[0]);
                  }
                  else
                  {
                    v6 = -1073741789;
                    v754 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v6 = RtlUIntAdd(4LL, (unsigned int)(2 * v758), &v757);
              v754 = v6;
              if ( v6 >= 0 )
              {
                v6 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v757, (char *)Src + 4);
                v754 = v6;
                v62 = (unsigned int)Src[0];
                if ( v6 >= 0 )
                {
                  v62 = ++LODWORD(Src[0]);
                  v6 = 0;
                  v754 = 0;
                }
              }
            }
          }
          else
          {
            v6 = -1073741811;
            v754 = -1073741811;
          }
        }
LABEL_90:
        if ( v6 < 0 )
          goto LABEL_482;
        if ( Src[1] )
        {
          v71 = (unsigned int *)Src[1];
          v758 = (size_t)Src[1];
          if ( v62 )
          {
            do
            {
              v6 = RtlUIntAdd((unsigned int)v40, *v71, &v757);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_482;
              v6 = RtlULongLongAdd(v72, (unsigned int)v757, (__int64 *)&v758);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_482;
              v71 = (unsigned int *)v758;
            }
            while ( v73 + 1 < v74 );
          }
          v6 = RtlULongLongAdd((unsigned __int64)v71, v40, (__int64 *)&v776);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_482;
          if ( v75 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          {
LABEL_101:
            v6 = -1073741789;
            v754 = -1073741789;
            goto LABEL_482;
          }
          *v75 = v40;
          *(_DWORD *)v776 = 0;
          v69 = (int)Src[0];
        }
        else
        {
          v6 = RtlUIntAdd((unsigned int)v40, (unsigned int)v40, &v757);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_482;
          v6 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v757, (char *)Src + 4);
          v754 = v6;
          v69 = (int)Src[0];
          if ( v6 < 0 )
            goto LABEL_482;
        }
        v70 = v69 + 1;
        LODWORD(Src[0]) = v70;
        if ( !Src[1] )
        {
          v6 = RtlUIntAdd(4LL, 4LL, &v757);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_482;
          v6 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v757, (char *)Src + 4);
          v754 = v6;
          if ( v6 < 0 )
            goto LABEL_482;
          goto LABEL_107;
        }
        v77 = (unsigned int *)Src[1];
        v758 = (size_t)Src[1];
        if ( v70 )
        {
          do
          {
            v6 = RtlUIntAdd((unsigned int)v40, *v77, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlULongLongAdd(v78, (unsigned int)v757, (__int64 *)&v758);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v77 = (unsigned int *)v758;
          }
          while ( v79 + 1 < v80 );
        }
        v6 = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&v776);
        v754 = v6;
        if ( v6 >= 0 )
        {
          if ( v81 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
          {
            *v81 = v76;
            *(_DWORD *)v776 = v76;
LABEL_107:
            ++LODWORD(Src[0]);
            v6 = RtlUIntAdd(v76, v76, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            LODWORD(dwBytes) = v757;
            v6 = RtlUIntAdd(v82, 8LL, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd(v83, (unsigned int)v757, &dwBytes);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd(v84, v84, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd(v85, v85, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd(v86, v86, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd(v87, v87, &v757);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            v6 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_482;
            LODWORD(v765) = dwBytes;
            v88 = 0LL;
            v768 = 0LL;
            LODWORD(dwBytes) = 0;
            v89 = 0LL;
            v769 = 0LL;
            LODWORD(v772) = 0;
            v759 = 0LL;
            v761 = 0LL;
            v770 = 0LL;
            pcchLength = __rdtsc();
            v784 = 8;
            v92 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v784);
            if ( v92 >= 0 )
            {
              v93 = (v784 + 7) & 0xFFFFFFF8;
              if ( v93 < v784 )
              {
                v6 = -805306219;
                goto LABEL_481;
              }
              v784 = (v784 + 7) & 0xFFFFFFF8;
              v94 = v93;
              v95 = GetProcessHeap();
              v96 = (char *)HeapAlloc(v95, 8u, v94);
              v97 = v96;
              if ( !v96 )
              {
                v6 = -805306345;
                goto LABEL_481;
              }
              v758 = (size_t)v96;
              *(_DWORD *)v96 = Src[0];
              v92 = RtlULongLongAdd((unsigned __int64)v96, 4LL, (__int64 *)&v758);
              if ( v92 < 0
                || (v99 = v758,
                    *(_DWORD *)v758 = HIDWORD(Src[0]),
                    v92 = RtlULongLongAdd(v99, v98, (__int64 *)&v758),
                    v92 < 0) )
              {
                v100 = GetProcessHeap();
                HeapFree(v100, 0, v97);
                v91 = 0;
              }
              else
              {
                *(_QWORD *)&v97[v784 - 8] = pcchLength;
                memcpy_0((void *)v758, Src[1], HIDWORD(Src[0]));
                v88 = (unsigned __int8 *)v97;
                v768 = v97;
                v91 = v784;
                LODWORD(dwBytes) = v784;
              }
            }
            v6 = v92 | 0x10000000;
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_219;
            if ( !v88 )
            {
              v6 = -805306355;
              goto LABEL_481;
            }
            v101 = v91;
            if ( !v91 || (Size = v91 + 8LL, v102 = DirectUI::HAlloc((DirectUI *)Size, v90), (lpMem = v102) == 0LL) )
            {
              v6 = -805306367;
              v754 = -805306367;
LABEL_220:
              v204 = GetProcessHeap();
              HeapFree(v204, 0, v88);
LABEL_221:
              if ( v89 )
              {
                v205 = (void *)*((_QWORD *)v89 + 1);
                if ( v205 )
                {
                  v206 = GetProcessHeap();
                  HeapFree(v206, 0, v205);
                  *((_QWORD *)v89 + 1) = 0LL;
                }
                v207 = (void *)*((_QWORD *)v89 + 3);
                if ( v207 )
                {
                  v208 = GetProcessHeap();
                  HeapFree(v208, 0, v207);
                  *((_QWORD *)v89 + 3) = 0LL;
                }
                v209 = (void *)*((_QWORD *)v89 + 5);
                if ( v209 )
                {
                  v210 = GetProcessHeap();
                  HeapFree(v210, 0, v209);
                  *((_QWORD *)v89 + 5) = 0LL;
                }
                v211 = GetProcessHeap();
                HeapFree(v211, 0, v89);
              }
              if ( v4 )
              {
                v212 = GetProcessHeap();
                HeapFree(v212, 0, v4);
              }
              v213 = v759;
              LODWORD(v4) = 0;
              if ( v759 )
              {
                v214 = GetProcessHeap();
                HeapFree(v214, 0, v213);
              }
              v215 = v761;
              if ( v761 )
              {
                v216 = (void *)*((_QWORD *)v761 + 1);
                if ( v216 )
                {
                  v217 = GetProcessHeap();
                  HeapFree(v217, 0, v216);
                  v215[1] = 0LL;
                }
                v218 = (void *)v215[3];
                if ( v218 )
                {
                  v219 = GetProcessHeap();
                  HeapFree(v219, 0, v218);
                  v215[3] = 0LL;
                }
                v220 = (void *)v215[5];
                if ( v220 )
                {
                  v221 = GetProcessHeap();
                  HeapFree(v221, 0, v220);
                  v215[5] = 0LL;
                }
                v222 = GetProcessHeap();
                HeapFree(v222, 0, v215);
              }
              v223 = v770;
              if ( v770 )
              {
                v224 = GetProcessHeap();
                HeapFree(v224, 0, v223);
              }
              if ( v6 < 0 )
                goto LABEL_247;
              if ( !LODWORD(v787[0]) )
              {
LABEL_245:
                v6 = -1073425151;
LABEL_246:
                v754 = v6;
LABEL_247:
                LODWORD(v4) = 0;
                goto LABEL_248;
              }
              if ( !v787[1] )
              {
LABEL_428:
                v6 = -1073741811;
                goto LABEL_246;
              }
              v414 = v787[1];
              pcchLength = (size_t)v787[1];
              v6 = RtlULongLongAdd((unsigned __int64)v787[1], 4LL, (__int64 *)&pcchLength);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_247;
              v416 = (int *)pcchLength;
              if ( !*v414 )
                v416 = 0LL;
              if ( *v414 == (_DWORD)v415 )
              {
                v6 = *v416;
                v754 = v6;
                if ( v6 == -805306333 )
                {
                  v417 = -2147024774;
                }
                else
                {
                  v417 = v6;
                  if ( v6 != -2147024774 && v6 < 0 )
                    goto LABEL_247;
                }
                if ( LODWORD(v787[0]) != 6 )
                  goto LABEL_245;
                if ( !v787[1] )
                  goto LABEL_428;
                v758 = (size_t)v787[1];
                v6 = RtlULongLongAdd((unsigned __int64)v787[1], v415, (__int64 *)&v758);
                v754 = v6;
                if ( v6 < 0 )
                  goto LABEL_247;
                v6 = RtlULongLongAdd(v758, v418, (__int64 *)&v758);
                v754 = v6;
                if ( v6 < 0 )
                  goto LABEL_247;
                v6 = RtlULongLongAdd(v758, v419, (__int64 *)&v758);
                v754 = v6;
                if ( v6 < 0 )
                  goto LABEL_247;
                v422 = (size_t *)v758;
                if ( !v420 )
                  v422 = 0LL;
                if ( v420 == 8 )
                {
                  pcchLength = *v422;
                  if ( v787[1] )
                  {
                    v423 = v787[1];
                    v762 = v787[1];
                    while ( 1 )
                    {
                      v6 = RtlULongLongAdd((unsigned __int64)v423, v421, (__int64 *)&v762);
                      v754 = v6;
                      if ( v6 < 0 )
                        goto LABEL_247;
                      v6 = RtlULongLongAdd((unsigned __int64)v762, v424, (__int64 *)&v762);
                      v754 = v6;
                      if ( v6 < 0 )
                        goto LABEL_247;
                      v423 = v762;
                      if ( (unsigned int)(v425 + 1) >= 2 )
                      {
                        v6 = RtlULongLongAdd((unsigned __int64)v762, v421, (__int64 *)&v762);
                        v754 = v6;
                        if ( v6 < 0 )
                          goto LABEL_247;
                        v428 = v762;
                        if ( !v426 )
                          v428 = 0LL;
                        if ( v426 != (_DWORD)v427 )
                          goto LABEL_433;
                        LODWORD(v757) = *v428;
                        if ( !v787[1] )
                          goto LABEL_428;
                        v429 = v787[1];
                        v762 = v787[1];
                        while ( 1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v429, v427, (__int64 *)&v762);
                          v754 = v6;
                          if ( v6 < 0 )
                            goto LABEL_247;
                          v6 = RtlULongLongAdd((unsigned __int64)v762, v430, (__int64 *)&v762);
                          v754 = v6;
                          if ( v6 < 0 )
                            goto LABEL_247;
                          v429 = v762;
                          if ( (unsigned int)(v431 + 1) >= 3 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v762, v427, (__int64 *)&v762);
                            v754 = v6;
                            if ( v6 < 0 )
                              goto LABEL_247;
                            v432 = (unsigned int *)v787[1];
                            v762 = v787[1];
                            while ( 1 )
                            {
                              v433 = *v432;
                              v6 = RtlULongLongAdd((unsigned __int64)v432, 4LL, (__int64 *)&v762);
                              v754 = v6;
                              if ( v6 < 0 )
                                goto LABEL_248;
                              v6 = RtlULongLongAdd((unsigned __int64)v762, v433, (__int64 *)&v762);
                              v754 = v6;
                              if ( v6 < 0 )
                                goto LABEL_248;
                              v432 = (unsigned int *)v762;
                              if ( (unsigned int)(v434 + 1) >= 4 )
                              {
                                v6 = RtlULongLongAdd((unsigned __int64)v762, 4LL, (__int64 *)&v762);
                                v754 = v6;
                                if ( v6 < 0 )
                                  goto LABEL_248;
                                v436 = (unsigned int *)v762;
                                if ( !v435 )
                                  v436 = 0LL;
                                if ( v435 != 4 )
                                {
                                  v6 = -1073741789;
                                  goto LABEL_5;
                                }
                                v437 = (unsigned int *)v787[1];
                                v762 = v787[1];
                                v438 = *v436;
                                do
                                {
                                  v439 = *v437;
                                  v6 = RtlULongLongAdd((unsigned __int64)v437, 4LL, (__int64 *)&v762);
                                  v754 = v6;
                                  if ( v6 < 0 )
                                  {
                                    LODWORD(v4) = 0;
                                    goto LABEL_248;
                                  }
                                  v6 = RtlULongLongAdd((unsigned __int64)v762, v439, (__int64 *)&v762);
                                  v754 = v6;
                                  if ( v6 < 0 )
                                    goto LABEL_247;
                                  v437 = (unsigned int *)v762;
                                }
                                while ( (unsigned int)(v440 + 1) < 5 );
                                v441 = RtlULongLongAdd((unsigned __int64)v762, 4LL, (__int64 *)&v762);
                                v6 = v441;
                                v754 = v441;
                                if ( v441 < 0 )
                                {
                                  v754 = v441;
                                  goto LABEL_247;
                                }
                                v445 = (unsigned int *)v762;
                                if ( !v442 )
                                  v445 = 0LL;
                                if ( v442 == 4 )
                                {
                                  if ( v783 != (void *)pcchLength )
                                    goto LABEL_245;
                                  v755 = *v445;
                                  v793 = v757;
                                  if ( v438 > 4 || (unsigned int)v443 > 4 )
                                  {
                                    v6 = -2147024774;
                                    goto LABEL_481;
                                  }
                                  memcpy_0(v800, v444, v443);
                                  LODWORD(v4) = v755;
                                  if ( v417 )
                                  {
                                    v6 = v417;
                                    v754 = v417;
                                  }
                                  goto LABEL_248;
                                }
                                goto LABEL_433;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_428;
                }
              }
LABEL_433:
              v6 = -1073741789;
              goto LABEL_246;
            }
            v103 = 0;
            v760 = 0;
            v104 = 0LL;
            if ( v101 )
            {
              do
                v103 ^= v88[v104++];
              while ( v104 < v101 );
              v760 = v103;
            }
            v816 = (void *)0xC81ECB17B1B54A58LL;
            v105 = v88;
            v106 = (size_t)v102;
            v762 = v102;
            v107 = 0;
            v108 = -1;
            v754 = 0;
            LODWORD(v766) = 0;
            v109 = dwBytes & 7;
            if ( (dwBytes & 7) != 0 )
            {
              v110 = 0;
              v111 = 0;
              LODWORD(v764) = 0;
              v112 = 56;
              do
              {
                v113 = *v105++;
                if ( v111 >= 4 )
                  v110 |= v113 << v112;
                else
                  v107 |= v113 << (v112 - 32);
                v754 = v110;
                LODWORD(v766) = v107;
                v111 = v764 + 1;
                LODWORD(v764) = v111;
                v112 -= 8;
              }
              while ( (int)v111 < (int)v109 );
              v107 ^= 0xB17A307A;
              v114 = v110 ^ 0x42F6B18D;
              LODWORD(v757) = 0;
              v115 = v107;
              v116 = v114;
              v768 = v88;
              v117 = v762;
              v118 = 0;
              do
              {
                pcchLength = (size_t)(v117 + 1);
                if ( v118 >= 4 )
                {
                  v116 = __ROL4__(v116, 8);
                  v119 = v116;
                }
                else
                {
                  v115 = __ROL4__(v115, 8);
                  v119 = v115;
                }
                *v117 = v119;
                ++v118;
                v117 = (_BYTE *)pcchLength;
              }
              while ( (int)v118 < (int)v109 );
              v106 = pcchLength;
              v762 = (void *)pcchLength;
              v4 = 0LL;
              if ( v109 <= 4 )
              {
                v108 = 0;
                if ( v109 < 4 )
                {
                  v107 = v107 >> (8 * (4 - v109)) << (8 * (4 - v109));
                  v106 = (size_t)v762;
                }
              }
              else
              {
                v108 = v114 >> (8 * (8 - v109)) << (8 * (8 - v109));
                v106 = pcchLength;
              }
            }
            pcchLength = (unsigned __int64)(unsigned int)dwBytes >> 3;
            if ( pcchLength )
            {
              LODWORD(v764) = WORD1(v816);
              v120 = WORD2(v816);
              LODWORD(v757) = HIWORD(v816);
              v777 = v106 + 7;
              v121 = v105 + 2;
              v122 = pcchLength;
              v123 = v754;
              v124 = v766;
              v125 = HIDWORD(v816);
              do
              {
                v126 = v121[1] | ((*v121 | ((*(v121 - 1) | (*(v121 - 2) << 8)) << 8)) << 8);
                v127 = v121[5] | ((v121[4] | ((v121[3] | (v121[2] << 8)) << 8)) << 8);
                v128 = v127 ^ v108;
                pcchLength = (size_t)(v121 + 8);
                v129 = v126 ^ v125 ^ (v128 - 19032) ^ v107;
                v130 = (v764 * __ROR4__(v125 ^ v129, 15) + __ROR4__(v129, 7)) ^ v128;
                v131 = (v120 * __ROR4__(v130 - 1313519016, 9) - __ROR4__(v130, 10)) ^ v129;
                v132 = (v757 * __ROL4__(v120 ^ v131, 4) + __ROL4__(v131, 5)) ^ v130;
                v133 = (v125 - (v132 ^ 0xB1B54A58)) ^ v131;
                v134 = (WORD1(v816) * (v133 - 19032) - (v133 >> 6)) ^ v132;
                v135 = (19032 * (v120 ^ __ROR4__(v134, 15))) ^ v133;
                v136 = (v120 * (HIWORD(v816) + __ROR4__(~v135, 3))) ^ v134;
                v137 = (v136 - 19032 - v125) ^ v135;
                v138 = (WORD1(v816) * (HIWORD(v816) ^ v137)) ^ __ROR4__(v137, 10) ^ v136;
                v139 = (v120 * __ROL4__(v138 ^ 0x4A58, 6)) ^ __ROR4__(v138, 3) ^ v137;
                v140 = (19032 * (__ROR4__(v139, 15) - HIWORD(v816))) ^ v138;
                v141 = (v140 >> 15) ^ (19032 * __ROL4__(v140 - v120, 3)) ^ (v140 >> 1) ^ (19032 * (HIWORD(v816) ^ v140)) ^ v139;
                v142 = (WORD1(v816) * (v141 - v120) - (v141 >> 13)) ^ v140;
                v143 = (v120 * __ROR4__(-1313519016 - v142, 9)) ^ __ROR4__(v142, 11) ^ v141;
                v144 = (v143 - HIWORD(v816) + 1313519016) ^ v142;
                v145 = (19032 * (WORD1(v816) ^ v144) - __ROR4__(v144, 7)) ^ v143;
                v146 = (WORD1(v816) * __ROL4__(HIWORD(v816) ^ v145, 4) - __ROR4__(v145, 16)) ^ v144;
                v147 = (v120 * __ROR4__(-1313519016 - v146, 10) + __ROR4__(v146, 4)) ^ v145;
                v148 = (HIWORD(v816) * __ROR4__(v147 + 1313519016, 4)) ^ __ROR4__(v147, 9) ^ v146;
                v149 = (19032 * __ROL4__(HIDWORD(v816) ^ v148, 8) - __ROL4__(v148, 2)) ^ v147;
                v125 = HIDWORD(v816);
                v150 = (v764 * __ROR4__(HIDWORD(v816) - v149, 11) - __ROR4__(v149, 12)) ^ v148;
                v151 = (v150 >> 8) ^ (v120 * (WORD1(v816) ^ v150)) ^ v149;
                v152 = HIDWORD(v816) ^ v151 ^ 0xB1B54A58 ^ v150;
                v153 = v124 ^ v151;
                v154 = v123 ^ v152;
                v155 = (_BYTE *)v777;
                *(_BYTE *)(v777 - 4) = v153;
                v156 = __ROR4__(v153, 8);
                *v155 = v154;
                v157 = __ROR4__(v154, 8);
                *(v155 - 5) = v156;
                v158 = __ROR4__(v156, 8);
                *(v155 - 1) = v157;
                v159 = __ROR4__(v157, 8);
                *(v155 - 6) = v158;
                v160 = __ROR4__(v158, 8);
                *(v155 - 2) = v159;
                v161 = __ROR4__(v159, 8);
                *(v155 - 7) = v160;
                *(v155 - 3) = v161;
                v107 = __ROR4__(v160, 8);
                v108 = __ROR4__(v161, 8);
                v124 = v126;
                v123 = v127;
                v777 = (SIZE_T)(v155 + 8);
                --v122;
                v121 = (unsigned __int8 *)pcchLength;
              }
              while ( v122 );
              v103 = v760;
              v89 = (_DWORD *)v769;
              v88 = (unsigned __int8 *)v768;
              v4 = (void *)v769;
            }
            v162 = lpMem;
            *(_QWORD *)((char *)lpMem + (unsigned int)dwBytes) = v103;
            v813 = 8LL;
            v814 = 160LL;
            v163 = GetProcessHeap();
            v164 = HeapAlloc(v163, 8u, 0x30uLL);
            if ( v164 )
            {
              *(_DWORD *)v164 = Size;
              v166 = GetProcessHeap();
              v167 = HeapAlloc(v166, 8u, (unsigned int)Size);
              if ( !v167 )
                goto LABEL_170;
              v164[1] = v167;
              memcpy_0(v167, v162, (unsigned int)Size);
              *((_DWORD *)v164 + 4) = 160;
              v168 = GetProcessHeap();
              v169 = HeapAlloc(v168, 8u, 0xA0uLL);
              v165 = 0;
              if ( !v169 )
                goto LABEL_170;
              v164[3] = v169;
              *v169 = xmmword_18054EC50[0];
              v169[1] = xmmword_18054EC50[1];
              v169[2] = xmmword_18054EC50[2];
              v169[3] = xmmword_18054EC50[3];
              v169[4] = xmmword_18054EC50[4];
              v169[5] = xmmword_18054EC50[5];
              v169[6] = xmmword_18054EC50[6];
              v169[7] = xmmword_18054EC50[7];
              v169[8] = xmmword_18054EC50[8];
              v169[9] = xmmword_18054EC50[9];
              *((_DWORD *)v164 + 8) = 8;
              v170 = GetProcessHeap();
              v171 = HeapAlloc(v170, 8u, 8uLL);
              if ( v171 )
              {
                v164[5] = v171;
                *v171 = qword_18054ED90;
                v89 = v164;
              }
              else
              {
LABEL_170:
                v165 = -1073741801;
                pcchLength = v164[1];
                if ( pcchLength )
                {
                  v172 = GetProcessHeap();
                  HeapFree(v172, 0, (LPVOID)pcchLength);
                  v164[1] = 0LL;
                }
                pcchLength = v164[3];
                if ( pcchLength )
                {
                  v173 = GetProcessHeap();
                  HeapFree(v173, 0, (LPVOID)pcchLength);
                  v164[3] = 0LL;
                }
                pcchLength = v164[5];
                if ( pcchLength )
                {
                  v174 = GetProcessHeap();
                  HeapFree(v174, 0, (LPVOID)pcchLength);
                  v164[5] = 0LL;
                }
                v175 = GetProcessHeap();
                HeapFree(v175, 0, v164);
              }
            }
            else
            {
              v165 = -1073741801;
            }
            v176 = GetProcessHeap();
            HeapFree(v176, 0, lpMem);
            v6 = v165 | 0x10000000;
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_219;
            LODWORD(dwBytes) = 4;
            v178 = RtlUIntAdd(4LL, (unsigned int)*v89, &dwBytes);
            v179 = 0;
            if ( v178 >= 0 )
            {
              v178 = RtlUIntAdd((unsigned int)dwBytes, v177, &dwBytes);
              if ( v178 >= 0 )
              {
                v178 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v89[4], &dwBytes);
                if ( v178 >= 0 )
                {
                  v178 = RtlUIntAdd((unsigned int)dwBytes, v180, &dwBytes);
                  if ( v178 >= 0 )
                  {
                    v178 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v89[8], &dwBytes);
                    if ( v178 >= 0 )
                    {
                      LODWORD(v764) = dwBytes;
                      v181 = dwBytes;
                      v182 = GetProcessHeap();
                      v183 = HeapAlloc(v182, 8u, v181);
                      v184 = v183;
                      if ( !v183 )
                        goto LABEL_287;
                      v816 = v183;
                      *v183 = *v89;
                      v178 = RtlULongLongAdd((unsigned __int64)v183, 4LL, (__int64 *)&v816);
                      if ( v178 < 0 )
                        goto LABEL_193;
                      memcpy_0(v816, *((const void **)v89 + 1), (unsigned int)*v89);
                      v178 = RtlULongLongAdd((unsigned __int64)v816, (unsigned int)*v89, (__int64 *)&v816);
                      if ( v178 < 0 )
                        goto LABEL_193;
                      v185 = v816;
                      *(_DWORD *)v816 = v89[4];
                      v178 = RtlULongLongAdd((unsigned __int64)v185, 4LL, (__int64 *)&v816);
                      if ( v178 < 0
                        || (memcpy_0(v816, *((const void **)v89 + 3), (unsigned int)v89[4]),
                            v178 = RtlULongLongAdd((unsigned __int64)v816, (unsigned int)v89[4], (__int64 *)&v816),
                            v178 < 0)
                        || (v186 = v816,
                            *(_DWORD *)v816 = v89[8],
                            v178 = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&v816),
                            v178 < 0)
                        || (memcpy_0(v816, *((const void **)v89 + 5), (unsigned int)v89[8]),
                            v178 = RtlULongLongAdd((unsigned __int64)v816, (unsigned int)v89[8], (__int64 *)&v816),
                            v178 < 0) )
                      {
LABEL_193:
                        v187 = GetProcessHeap();
                        HeapFree(v187, 0, v184);
                        v179 = (int)v772;
                      }
                      else
                      {
                        v4 = v184;
                        v179 = v764;
                        LODWORD(v772) = v764;
                      }
                    }
                  }
                }
              }
            }
            v6 = v178 | 0x10000000;
            v754 = v6;
            if ( v6 < 0 )
              goto LABEL_219;
            v790 = 8;
            v188 = RtlUIntAdd(8LL, (unsigned int)v765, &v790);
            v6 = v190 | v188;
            v754 = v190 | v188;
            if ( (v190 | v188) >= 0 )
            {
              v191 = (v790 + 7) & 0xFFFFFFF8;
              if ( v191 < v790 )
              {
                v6 = -1073741675;
LABEL_218:
                v754 = v6;
                goto LABEL_219;
              }
              v791 = (v790 + 7) & 0xFFFFFFF8;
              v6 = RtlUIntAdd(v191, v189, &v791);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_219;
              if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                goto LABEL_200;
              v758 = (size_t)Src[1];
              v6 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v758);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_219;
              v6 = RtlULongLongAdd(v758, v192, (__int64 *)&v758);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_219;
              LODWORD(v757) = *(_DWORD *)v758;
              v6 = RtlULongLongAdd(v758, (unsigned int)(v193 + 3), (__int64 *)&v758);
              v754 = v6;
              if ( v6 < 0 )
                goto LABEL_219;
              if ( LODWORD(Src[0]) <= 2 )
              {
LABEL_200:
                v6 = -1073741811;
                goto LABEL_218;
              }
              v194 = (unsigned int *)Src[1];
              v758 = (size_t)Src[1];
              LODWORD(v772) = v179;
              while ( 1 )
              {
                v195 = *v194;
                v6 = RtlULongLongAdd((unsigned __int64)v194, 4LL, (__int64 *)&v758);
                v754 = v6;
                if ( v6 < 0 )
                  break;
                v6 = RtlULongLongAdd(v758, v195, (__int64 *)&v758);
                v754 = v6;
                if ( v6 < 0 )
                  break;
                v194 = (unsigned int *)v758;
                if ( (unsigned int)(v196 + v197) >= 2 )
                {
                  v6 = RtlULongLongAdd(v758, 4LL, (__int64 *)&v758);
                  v754 = v6;
                  if ( v6 < 0 )
                    break;
                  LODWORD(dwBytes) = v198;
                  v6 = RtlUIntAdd(v198, v199, &dwBytes);
                  v754 = v6;
                  v201 = 0;
                  if ( v6 < 0 )
                    goto LABEL_285;
                  v6 = RtlUIntAdd((unsigned int)dwBytes, v200, &dwBytes);
                  v754 = v6;
                  v201 = 0;
                  if ( v6 < 0 )
                    goto LABEL_285;
                  v6 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
                  v754 = v6;
                  v201 = 0;
                  if ( v6 < 0 )
                    goto LABEL_285;
                  v6 = RtlUIntAdd((unsigned int)dwBytes, v202, &dwBytes);
                  v754 = v6;
                  v201 = 0;
                  if ( v6 < 0 )
                    goto LABEL_285;
                  v6 = RtlUIntAdd((unsigned int)dwBytes, v203, &dwBytes);
                  v754 = v6;
                  v201 = 0;
                  if ( v6 < 0 )
                    goto LABEL_285;
                  v201 = dwBytes;
                  if ( (unsigned int)dwBytes <= 0x400000 )
                    goto LABEL_286;
                  v6 = -2147418113;
                  goto LABEL_218;
                }
              }
LABEL_219:
              if ( !v88 )
                goto LABEL_221;
              goto LABEL_220;
            }
            v201 = 0;
LABEL_285:
            LODWORD(dwBytes) = 0;
            if ( v6 < 0 )
              goto LABEL_219;
LABEL_286:
            v757 = (SIZE_T)v88;
            Size = (SIZE_T)v89;
            lpMem = v4;
            v265 = v201;
            v266 = GetProcessHeap();
            v267 = HeapAlloc(v266, 8u, v265);
            v268 = v267;
            v762 = v267;
            if ( !v267 )
            {
LABEL_287:
              v6 = -805306345;
              goto LABEL_218;
            }
            if ( !v4 )
            {
              v6 = -2147024809;
              v759 = v267;
LABEL_298:
              v754 = v6;
              v89 = (_DWORD *)Size;
              goto LABEL_219;
            }
            v805[0] = v4;
            v806 = (int)v772;
            v805[1] = v267;
            v807 = dwBytes;
            v808 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
            {
              v271 = GetProcAddress(phModule, "NtQuerySystemInformation");
              if ( v271 )
              {
                v273 = ((__int64 (__fastcall *)(__int64, _QWORD *))v271)(134LL, v805);
                v6 = v273 | 0x10000000;
                v754 = v273 | 0x10000000;
                v270 = dwBytes;
                if ( v273 >= 0 )
                {
                  v270 = v807;
                  LODWORD(dwBytes) = v807;
                  v274 = v268;
                  v275 = v4;
                  v276 = v88;
                  v277 = Size;
LABEL_308:
                  v754 = 0;
                  v816 = v274;
                  if ( v270 < 4 )
                  {
                    v4 = v275;
                    v89 = (_DWORD *)v277;
LABEL_310:
                    v6 = -805306306;
                    v759 = v274;
                    v754 = -805306306;
                    v88 = v276;
                    goto LABEL_219;
                  }
                  LODWORD(v772) = *v274;
                  v279 = RtlULongLongAdd((unsigned __int64)v274, 4LL, (__int64 *)&v816);
                  v281 = v280;
                  v759 = v280;
                  v4 = (void *)v282;
                  v817 = v282;
                  v89 = (_DWORD *)Size;
                  v769 = Size;
                  v88 = v283;
                  v768 = v283;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  v279 = RtlUIntAdd(0LL, 4LL, &v754);
                  v759 = v274;
                  v817 = v284;
                  v769 = (SIZE_T)v89;
                  v768 = v285;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  if ( (unsigned int)dwBytes - v754 < (unsigned int)v772 )
                  {
LABEL_314:
                    v6 = -805306306;
                    v754 = -805306306;
                    v759 = v274;
                    goto LABEL_219;
                  }
                  pcchLength = (size_t)v816;
                  v777 = (unsigned int)v772;
                  v279 = RtlULongLongAdd((unsigned __int64)v816, (unsigned int)v772, (__int64 *)&v816);
                  v759 = v286;
                  v817 = v287;
                  v769 = (SIZE_T)v89;
                  v768 = v288;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  v279 = RtlUIntAdd(v754, (unsigned int)v772, &v754);
                  v759 = v274;
                  v817 = v289;
                  v769 = (SIZE_T)v89;
                  v768 = v290;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  if ( (unsigned int)dwBytes - v754 < 4 )
                    goto LABEL_314;
                  LODWORD(v766) = *(_DWORD *)v816;
                  v279 = RtlULongLongAdd((unsigned __int64)v816, 4LL, (__int64 *)&v816);
                  v759 = v291;
                  v817 = v292;
                  v769 = (SIZE_T)v89;
                  v768 = v293;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  v279 = RtlUIntAdd(v754, 4LL, &v754);
                  v759 = v274;
                  v817 = v294;
                  v769 = (SIZE_T)v89;
                  v768 = v295;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  if ( (unsigned int)dwBytes - v754 < (unsigned int)v766 )
                    goto LABEL_314;
                  v765 = (SIZE_T)v816;
                  v279 = RtlULongLongAdd((unsigned __int64)v816, (unsigned int)v766, (__int64 *)&v816);
                  v759 = v296;
                  v817 = v297;
                  v769 = (SIZE_T)v89;
                  v768 = v298;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  v279 = RtlUIntAdd(v754, (unsigned int)v766, &v754);
                  v759 = v274;
                  v817 = v299;
                  v769 = (SIZE_T)v89;
                  v768 = v300;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  if ( (unsigned int)dwBytes - v754 < 4 )
                    goto LABEL_314;
                  LODWORD(v764) = *(_DWORD *)v816;
                  v279 = RtlULongLongAdd((unsigned __int64)v816, 4LL, (__int64 *)&v816);
                  v759 = v301;
                  v817 = v302;
                  v769 = (SIZE_T)v89;
                  v768 = v303;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  v279 = RtlUIntAdd(v754, 4LL, &v754);
                  v759 = v274;
                  v817 = v304;
                  v769 = (SIZE_T)v89;
                  v768 = v305;
                  if ( v279 < 0 )
                    goto LABEL_353;
                  if ( (unsigned int)dwBytes - v754 < (unsigned int)v764 )
                    goto LABEL_314;
                  v279 = RtlUIntAdd(v754, (unsigned int)v764, &v754);
                  v759 = v274;
                  v817 = v306;
                  v278 = (unsigned __int64)v89;
                  v769 = (SIZE_T)v89;
                  v768 = v276;
                  if ( v279 < 0 )
                  {
LABEL_353:
                    v328 = 0LL;
                    goto LABEL_354;
                  }
                  if ( (_DWORD)dwBytes != v754 )
                    goto LABEL_314;
                  v307 = (unsigned int)v766;
                  v308 = (unsigned int)v764;
                  v309 = (int)v772;
                  if ( (unsigned int)((_DWORD)v772 + v764 + v766) + 12LL != (unsigned int)dwBytes )
                  {
                    v89 = (_DWORD *)v278;
                    goto LABEL_310;
                  }
                  v310 = GetProcessHeap();
                  v311 = HeapAlloc(v310, 8u, 0x30uLL);
                  v312 = v311;
                  v758 = (size_t)v311;
                  if ( !v311 )
                  {
                    v6 = -805306345;
                    v754 = -805306345;
                    v759 = v762;
                    v4 = lpMem;
                    v89 = (_DWORD *)Size;
                    v88 = (unsigned __int8 *)v757;
                    goto LABEL_219;
                  }
                  v313 = (const void *)pcchLength;
                  if ( pcchLength )
                  {
                    *(_DWORD *)v311 = v309;
                    v314 = GetProcessHeap();
                    v315 = v777;
                    v316 = HeapAlloc(v314, 8u, v777);
                    if ( !v316 )
                      goto LABEL_343;
                    v312[1] = v316;
                    memcpy_0(v316, v313, v315);
                  }
                  else
                  {
                    *(_DWORD *)v311 = 0;
                    v311[1] = 0LL;
                  }
                  v317 = (const void *)v765;
                  if ( !v765 )
                  {
                    *((_DWORD *)v312 + 4) = 0;
                    v312[3] = 0LL;
LABEL_341:
                    v320 = v816;
                    if ( v816 )
                    {
                      *((_DWORD *)v312 + 8) = v308;
                      v321 = GetProcessHeap();
                      v322 = HeapAlloc(v321, 8u, v308);
                      if ( !v322 )
                        goto LABEL_343;
                      v312[5] = v322;
                      memcpy_0(v322, v320, v308);
                    }
                    else
                    {
                      *((_DWORD *)v312 + 8) = 0;
                      v312[5] = 0LL;
                    }
                    v761 = v312;
                    v279 = 0;
                    v281 = v762;
                    v759 = v762;
                    v4 = lpMem;
                    v817 = (SIZE_T)lpMem;
                    v89 = (_DWORD *)Size;
                    v769 = Size;
                    v88 = (unsigned __int8 *)v757;
                    v768 = (void *)v757;
                    v328 = (unsigned int *)v761;
                    goto LABEL_354;
                  }
                  *((_DWORD *)v312 + 4) = v307;
                  v318 = GetProcessHeap();
                  v319 = HeapAlloc(v318, 8u, v307);
                  if ( v319 )
                  {
                    v312[3] = v319;
                    memcpy_0(v319, v317, v307);
                    goto LABEL_341;
                  }
LABEL_343:
                  v281 = v762;
                  v4 = lpMem;
                  v89 = (_DWORD *)Size;
                  v88 = (unsigned __int8 *)v757;
                  v279 = -1073741801;
                  v759 = v762;
                  v817 = (SIZE_T)lpMem;
                  v769 = Size;
                  v768 = (void *)v757;
                  v761 = 0LL;
                  v323 = v758;
                  pcchLength = *(_QWORD *)(v758 + 8);
                  if ( pcchLength )
                  {
                    v324 = GetProcessHeap();
                    HeapFree(v324, 0, (LPVOID)pcchLength);
                    v323 = v758;
                    *(_QWORD *)(v758 + 8) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v323 + 24);
                  if ( pcchLength )
                  {
                    v325 = GetProcessHeap();
                    HeapFree(v325, 0, (LPVOID)pcchLength);
                    v323 = v758;
                    *(_QWORD *)(v758 + 24) = 0LL;
                  }
                  pcchLength = *(_QWORD *)(v323 + 40);
                  if ( pcchLength )
                  {
                    v326 = GetProcessHeap();
                    HeapFree(v326, 0, (LPVOID)pcchLength);
                    *(_QWORD *)(v758 + 40) = 0LL;
                  }
                  v327 = GetProcessHeap();
                  HeapFree(v327, 0, (LPVOID)v758);
                  v278 = (unsigned __int64)v89;
                  v328 = 0LL;
                  v761 = 0LL;
                  v759 = v281;
                  v817 = (SIZE_T)v4;
                  v769 = (SIZE_T)v89;
                  v768 = v88;
LABEL_354:
                  v6 = v279 | 0x10000000;
                  v754 = v6;
                  if ( v6 < 0 )
                    goto LABEL_219;
                  pcchLength = 0LL;
                  if ( !v328 || (lpMem = (void *)*((_QWORD *)v328 + 1)) == 0LL || !*v328 )
                  {
                    v6 = -805306355;
                    goto LABEL_218;
                  }
                  v329 = *v328 - 8LL;
                  Size = v329;
                  v330 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v329, v278);
                  v777 = (SIZE_T)v330;
                  if ( !v330 )
                  {
                    v393 = 0LL;
                    goto LABEL_423;
                  }
                  v331 = 0;
                  v760 = 0;
                  v816 = (void *)0x7F1137FAB69605ELL;
                  v332 = (unsigned __int8 *)lpMem;
                  v333 = (size_t)v330;
                  v758 = (size_t)v330;
                  v334 = v329 & 7;
                  if ( (v329 & 7) != 0 )
                  {
                    LODWORD(dwBytes) = 0;
                    v335 = 0;
                    if ( !v334 )
                    {
                      v340 = 154101157;
                      v754 = 0;
                      LODWORD(dwBytes) = 0;
                      LODWORD(v772) = 0;
LABEL_377:
                      v340 = v340 >> (8 * (4 - v334)) << (8 * (4 - v334));
                      v333 = v758;
                      goto LABEL_379;
                    }
                    v336 = 56;
                    for ( j = 0; (int)j < (int)v334; ++j )
                    {
                      v338 = *v332++;
                      if ( j >= 4 )
                      {
                        v339 = (v338 << v336) | dwBytes;
                        LODWORD(dwBytes) = v339;
                      }
                      else
                      {
                        v335 |= v338 << (v336 - 32);
                        v339 = dwBytes;
                      }
                      v336 -= 8;
                    }
                    v754 = v335;
                    v340 = v335 ^ 0x92F65A5;
                    v341 = v339 ^ 0x699A899C;
                    v342 = 0;
                    v343 = v340;
                    v344 = v341;
                    v759 = v281;
                    v817 = (SIZE_T)v4;
                    v769 = (SIZE_T)v89;
                    v768 = v88;
                    v330 = (DirectUI *)v777;
                    v345 = (_BYTE *)v777;
                    do
                    {
                      v758 = (size_t)(v345 + 1);
                      if ( v342 >= 4 )
                      {
                        v344 = __ROL4__(v344, 8);
                        v346 = v344;
                      }
                      else
                      {
                        v343 = __ROL4__(v343, 8);
                        v346 = v343;
                      }
                      *v345 = v346;
                      ++v342;
                      v345 = (_BYTE *)v758;
                    }
                    while ( (int)v342 < (int)v334 );
                    v333 = v758;
                    v331 = v760;
                    v281 = v759;
                    if ( v334 > 4 )
                    {
                      LODWORD(v772) = v341 >> (8 * (8 - v334)) << (8 * (8 - v334));
                      v333 = v758;
                      goto LABEL_379;
                    }
                    LODWORD(v772) = 0;
                    if ( v334 < 4 )
                      goto LABEL_377;
                  }
                  else
                  {
                    v340 = 0;
                    v754 = 0;
                    LODWORD(dwBytes) = -1;
                    LODWORD(v772) = 0;
                  }
LABEL_379:
                  v758 = Size >> 3;
                  if ( Size >> 3 )
                  {
                    v347 = HIDWORD(v816);
                    v348 = HIDWORD(v816) ^ 0xAB69605E;
                    v349 = WORD2(v816);
                    LODWORD(v764) = WORD2(v816);
                    LODWORD(v766) = WORD1(v816);
                    LODWORD(v757) = HIWORD(v816);
                    LODWORD(v765) = 24670;
                    v350 = (_BYTE *)(v333 + 7);
                    v351 = v332 + 2;
                    v352 = (int)v772;
                    v353 = v754;
                    v354 = dwBytes;
                    v355 = v758;
                    do
                    {
                      v356 = v351[1] | ((*v351 | ((*(v351 - 1) | (*(v351 - 2) << 8)) << 8)) << 8);
                      v357 = v351[5] | ((v351[4] | ((v351[3] | (v351[2] << 8)) << 8)) << 8);
                      v358 = v356 ^ v340;
                      v758 = (size_t)(v351 + 8);
                      v359 = v348 ^ v358 ^ v357 ^ v352;
                      v360 = (v349 * __ROL4__(v359 + 1419157410, 5) + __ROL4__(v359, 10)) ^ v358;
                      v361 = (v766 * __ROR4__(v360 + v347, 9) - __ROL4__(v360, 2)) ^ v359;
                      v362 = (v765 * (v361 - v349) - (v361 >> 13)) ^ v360;
                      v363 = (v757 * __ROL4__(WORD1(v816) ^ v362, 6) - __ROL4__(v362, 2)) ^ v361;
                      v364 = (v347 - (v363 ^ 0xAB69605E)) ^ v362;
                      v365 = (v766 * (v349 ^ v364)) ^ __ROR4__(v364, 6) ^ v363;
                      v366 = (v765 * __ROR4__(v365 + v347, 15) + __ROL4__(v365, 2)) ^ v364;
                      v367 = (v757 * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
                      v368 = (v349 * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ __ROR4__(v367, 10) ^ v366;
                      v369 = (v368 >> 10) ^ (WORD1(v816) * (HIWORD(v816) ^ v368)) ^ v367;
                      v370 = (HIWORD(v816) * (v765 + __ROR4__(~v369, 5))) ^ v368;
                      v371 = (v370 - HIWORD(v816)) ^ 0xAB69605E ^ v369;
                      v372 = ((v371 >> 2) + v349 * __ROL4__(HIWORD(v816) ^ v371, 2)) ^ v370;
                      v373 = (v766 * __ROR4__(v372 - v347, 6) + __ROL4__(v372, 7)) ^ v371;
                      v374 = (v765 * (v349 ^ v373) + __ROR4__(v373, 9)) ^ v372;
                      v375 = (__ROL4__(WORD1(v816) ^ v374, 5) * HIWORD(v816) + __ROL4__(v374, 7)) ^ v373;
                      v376 = v347 ^ v375 ^ 0xAB69605E ^ v374;
                      v377 = (v764 * (__ROR4__(v376, 3) - WORD1(v816))) ^ v375;
                      v378 = (__ROR4__(v377 - v347, 1) * v765 - __ROR4__(v377, 6)) ^ v376;
                      v379 = (__ROL4__(v378 - 1419157410, 3) * HIWORD(v816) + __ROL4__(v378, 14)) ^ v377;
                      v380 = (__ROL4__(v379 - 1419157410, 15) * v764 - __ROR4__(v379, 14)) ^ v378;
                      v381 = (v380 >> 3) ^ (WORD1(v816) * (v765 ^ v380)) ^ v379;
                      v382 = (__ROL4__(v347 ^ v381, 4) * v765) ^ __ROL4__(v381, 2) ^ v353 ^ v380;
                      v383 = v354 ^ v381;
                      *(v350 - 4) = v382;
                      v384 = __ROR4__(v382, 8);
                      *v350 = v383;
                      v385 = __ROR4__(v383, 8);
                      *(v350 - 5) = v384;
                      v386 = __ROR4__(v384, 8);
                      *(v350 - 1) = v385;
                      v387 = __ROR4__(v385, 8);
                      *(v350 - 6) = v386;
                      v388 = __ROR4__(v386, 8);
                      *(v350 - 2) = v387;
                      v389 = __ROR4__(v387, 8);
                      *(v350 - 7) = v388;
                      *(v350 - 3) = v389;
                      v340 = __ROR4__(v388, 8);
                      v352 = __ROR4__(v389, 8);
                      v353 = v356;
                      v354 = v357;
                      v350 += 8;
                      --v355;
                      v351 = (unsigned __int8 *)v758;
                      v349 = v764;
                    }
                    while ( v355 );
                    v331 = v760;
                    v89 = (_DWORD *)v769;
                    v88 = (unsigned __int8 *)v768;
                    v4 = (void *)v817;
                    v281 = v759;
                    v330 = (DirectUI *)v777;
                  }
                  for ( k = 0LL; k < Size; ++k )
                    v331 ^= *((_BYTE *)v330 + k);
                  v758 = (size_t)v89;
                  v391 = v281;
                  v392 = v761;
                  v759 = v281;
                  if ( v331 != *(_QWORD *)((char *)lpMem + Size) )
                  {
                    DirectUI::HFree(v330, lpMem);
                    v393 = (void *)pcchLength;
LABEL_423:
                    if ( v393 )
                    {
                      v413 = GetProcessHeap();
                      HeapFree(v413, 0, v393);
                    }
                    v6 = -805306367;
                    v754 = -805306367;
                    v770 = 0LL;
                    goto LABEL_219;
                  }
                  LODWORD(v765) = 0;
                  v816 = v330;
                  if ( (unsigned int)Size >= 4 )
                  {
                    LODWORD(v772) = *(_DWORD *)v330;
                    v394 = RtlULongLongAdd((unsigned __int64)v330, 4LL, (__int64 *)&v816);
                    v770 = v395;
                    v761 = v396;
                    v759 = v397;
                    v89 = (_DWORD *)v758;
                    if ( v394 < 0 )
                      goto LABEL_421;
                    v394 = RtlUIntAdd(0LL, 4LL, &v765);
                    v770 = v330;
                    v761 = v392;
                    v759 = v391;
                    if ( v394 < 0 )
                      goto LABEL_421;
                    if ( (unsigned int)(Size - v765) >= 4 )
                    {
                      LODWORD(v764) = *(_DWORD *)v816;
                      v394 = RtlULongLongAdd((unsigned __int64)v816, 4LL, (__int64 *)&v816);
                      v770 = v398;
                      v761 = v399;
                      v759 = v400;
                      if ( v394 < 0 )
                        goto LABEL_421;
                      v394 = RtlUIntAdd((unsigned int)v765, 4LL, &v765);
                      v770 = v330;
                      v761 = v392;
                      v759 = v391;
                      if ( v394 < 0 )
                        goto LABEL_421;
                      if ( (int)Size - (int)v765 >= (unsigned int)v764 )
                      {
                        v394 = RtlUIntAdd((unsigned int)v765, (unsigned int)v764, &v765);
                        v770 = v330;
                        v761 = v392;
                        v759 = v391;
                        if ( v394 < 0 )
                          goto LABEL_421;
                        v817 = (unsigned int)v764;
                        if ( (char *)v330 + (unsigned int)Size >= (char *)v816 + (unsigned int)v764
                          && (unsigned int)Size + v330 - (DirectUI *)v816 - (unsigned __int64)(unsigned int)v764 < 8 )
                        {
                          v768 = 0LL;
                          v394 = 0;
                          LODWORD(v766) = 0;
                          v770 = v330;
                          v761 = v392;
                          v759 = v391;
                          if ( !v816 )
                          {
LABEL_411:
                            if ( (_DWORD)v764 )
                            {
                              v410 = GetProcessHeap();
                              v411 = v817;
                              v412 = HeapAlloc(v410, 8u, v817);
                              v768 = v412;
                              v394 = 0;
                              if ( !v412 )
                              {
                                v394 = -1073741801;
                                goto LABEL_421;
                              }
                            }
                            else
                            {
                              v411 = v817;
                              v412 = v768;
                            }
                            if ( v816 )
                              memcpy_0(v412, v816, v411);
                            v787[1] = v768;
                            LODWORD(v787[0]) = v766;
                            if ( (_DWORD)v772 == (_DWORD)v766 )
                              goto LABEL_421;
LABEL_420:
                            v394 = -1073741762;
                            goto LABEL_421;
                          }
                          v769 = (SIZE_T)v816;
                          v394 = RtlULongLongAdd((unsigned __int64)v816, v817, (__int64 *)&Size);
                          v770 = v403;
                          v761 = v401;
                          v759 = v402;
                          if ( v394 >= 0 )
                          {
                            v770 = v403;
                            v761 = v401;
                            v759 = v402;
                            if ( v769 < Size )
                            {
                              v770 = v403;
                              v761 = v401;
                              v404 = v402;
                              v759 = v402;
                              v405 = v769;
                              while ( 1 )
                              {
                                v765 = (SIZE_T)v401;
                                v394 = RtlULongLongAdd(v405, 4LL, (__int64 *)&pcchLength);
                                if ( v394 < 0 )
                                  goto LABEL_421;
                                if ( pcchLength > Size )
                                  goto LABEL_408;
                                v394 = RtlUIntAdd(4LL, *v406, &v757);
                                if ( v394 < 0 )
                                  goto LABEL_421;
                                v394 = RtlULongLongAdd(v407, (unsigned int)v757, (__int64 *)&v769);
                                v770 = v408;
                                v761 = v401;
                                v759 = v404;
                                if ( v394 < 0 )
                                  goto LABEL_421;
                                v405 = v769;
                                v409 = Size;
                                v770 = v408;
                                v761 = v401;
                                v759 = v404;
                                if ( v769 > Size )
                                  goto LABEL_408;
                                LODWORD(v766) = v766 + 1;
                                if ( v769 >= Size )
                                {
                                  v770 = v408;
                                  v761 = v401;
                                  v759 = v404;
                                  goto LABEL_410;
                                }
                              }
                            }
                            v405 = v769;
                            v409 = Size;
LABEL_410:
                            if ( v405 == v409 )
                              goto LABEL_411;
LABEL_408:
                            v394 = -1073741811;
                          }
LABEL_421:
                          v6 = v394 | 0x10000000;
                          goto LABEL_218;
                        }
                      }
                    }
                  }
                  v770 = v330;
                  v761 = v392;
                  v759 = v391;
                  goto LABEL_420;
                }
              }
              else
              {
                v272 = GetLastError();
                v6 = v272;
                if ( v272 > 0 )
                  v6 = (unsigned __int16)v272 | 0x80070000;
                if ( v6 >= 0 )
                  v6 = -2147467259;
                v754 = v6;
                v270 = dwBytes;
              }
            }
            else
            {
              v269 = GetLastError();
              v6 = v269;
              if ( v269 > 0 )
                v6 = (unsigned __int16)v269 | 0x80070000;
              if ( v6 >= 0 )
                v6 = -2147467259;
              v754 = v6;
              v270 = dwBytes;
            }
            v759 = v268;
            if ( v6 == -805306333 )
            {
              v6 = -2147024774;
              goto LABEL_298;
            }
            v274 = v268;
            v275 = v4;
            v277 = Size;
            v89 = (_DWORD *)Size;
            v276 = v88;
            if ( v6 < 0 )
              goto LABEL_219;
            goto LABEL_308;
          }
          goto LABEL_101;
        }
LABEL_482:
        LODWORD(v4) = v755;
        goto LABEL_248;
      }
LABEL_55:
      v6 = -1073741789;
      goto LABEL_481;
    }
    while ( 1 )
    {
      v6 = RtlUIntAdd(4LL, *v50, &v757);
      v754 = v6;
      if ( v6 < 0 )
        break;
      v6 = RtlULongLongAdd(v51, (unsigned int)v757, (__int64 *)&v758);
      v754 = v6;
      if ( v6 < 0 )
        break;
      v50 = (unsigned int *)v758;
      if ( v52 + 1 >= v53 )
      {
        v40 = 4LL;
        goto LABEL_53;
      }
    }
LABEL_56:
    LODWORD(v4) = 0;
    goto LABEL_248;
  }
  v774 = 0LL;
  v6 = -2147024882;
LABEL_794:
  v743 = v788;
LABEL_795:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v774);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        LODWORD(v782) = -1073418222;
LABEL_804:
        v744 = 1;
        goto LABEL_808;
      case -805306139:
      case -1073425151:
        LODWORD(v782) = -1073418201;
        goto LABEL_804;
      case -805306306:
        LODWORD(v782) = -1073418200;
        goto LABEL_804;
    }
    LODWORD(v782) = v6;
    if ( v6 != -2147024774 )
      goto LABEL_804;
LABEL_803:
    LODWORD(v782) = -1073418210;
    goto LABEL_804;
  }
  if ( v743 != 4 )
    goto LABEL_803;
  v744 = *v798;
LABEL_808:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( (int)v782 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x536,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v782);
  if ( v744 )
  {
    v788 = 2;
    if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v788) >= 0 && v788 > 0 )
    {
      v745 = (__int64 *)(v3 + 216);
      if ( !*(_QWORD *)(v3 + 216) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        CWRLObjectWithGITSite::Site<IUnknown>(v3, &punk);
        v746 = IUnknown_QueryService(punk, &stru_1804D8F20, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
        if ( (v746 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x540,
            (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v746);
LABEL_821:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          return v746;
        }
        v794 = 0LL;
        v747 = ppvOut;
        v748 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v794);
        v819 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.PenWorkspace",
          0x2Eu,
          0x2Du);
        v749 = v748(v747, v819, &v794);
        v746 = v749;
        v819 = 0LL;
        if ( v749 < 0 )
        {
          v750 = 1349LL;
LABEL_820:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v750,
            (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)(unsigned int)v749);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v794);
          goto LABEL_821;
        }
        v749 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                 &v794,
                 v745);
        v746 = v749;
        if ( v749 < 0 )
        {
          v750 = 1351LL;
          goto LABEL_820;
        }
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v794);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      if ( (unsigned int)dword_18054CC58 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_18054CC58, 0x400000000000LL) )
        {
          v799 = v2;
          v821 = (int *)&v799;
          v822 = 4LL;
          tlgWriteTransfer_EventWriteTransfer(
            v752,
            (unsigned __int8 *)dword_1804AE0D5,
            0LL,
            0LL,
            3u,
            (PEVENT_DATA_DESCRIPTOR)v820);
        }
      }
      v753 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v745 + 48LL))(*v745, v2);
      v746 = v753;
      if ( v753 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54E,
          (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v753);
        return v746;
      }
    }
  }
  return 0LL;
}
