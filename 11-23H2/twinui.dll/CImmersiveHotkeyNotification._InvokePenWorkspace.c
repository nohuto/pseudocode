/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r12d
  __int64 v3; // r15
  UINT v4; // r13d
  HLOCAL v5; // rbx
  signed int v6; // r14d
  void *v7; // r15
  void *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // rax
  HANDLE v11; // rax
  _QWORD *v12; // rax
  SIZE_T v13; // r13
  UINT v14; // r9d
  NTSTATUS v15; // eax
  UINT v16; // r10d
  NTSTATUS v17; // eax
  UINT v18; // r10d
  NTSTATUS v19; // eax
  UINT v20; // r10d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  HRESULT v23; // eax
  NTSTATUS v24; // eax
  UINT v25; // r10d
  NTSTATUS v26; // eax
  UINT v27; // r10d
  NTSTATUS v28; // eax
  UINT v29; // esi
  HANDLE v30; // rax
  void *v31; // rax
  void *v32; // r13
  UINT v33; // r10d
  UINT v34; // r11d
  UINT v35; // r11d
  UINT v36; // r10d
  UINT v37; // r11d
  UINT *v38; // rax
  UINT v39; // r9d
  UINT v40; // r11d
  unsigned int v41; // r10d
  UINT v42; // r11d
  UINT *v43; // r10
  ULONGLONG v44; // r10
  UINT v45; // r11d
  unsigned int v46; // r9d
  unsigned int *v47; // r10
  size_t v48; // rdx
  UINT v49; // r11d
  UINT *v50; // r9
  ULONGLONG v51; // r9
  UINT v52; // r11d
  _DWORD *v53; // r9
  HRESULT v54; // eax
  UINT v55; // r11d
  signed int v56; // r10d
  UINT *v57; // r9
  ULONGLONG v58; // r9
  UINT v59; // r11d
  _DWORD *v60; // r9
  __int64 v61; // r10
  UINT v62; // r11d
  UINT *v63; // r9
  ULONGLONG v64; // r9
  UINT v65; // r11d
  _DWORD *v66; // r9
  UINT v67; // r10d
  char *v68; // rsi
  UINT *v69; // r9
  ULONGLONG v70; // r9
  UINT v71; // r11d
  UINT *v72; // r9
  UINT v73; // ecx
  UINT v74; // r9d
  UINT v75; // r10d
  UINT v76; // r10d
  UINT v77; // r10d
  UINT v78; // r10d
  UINT v79; // r9d
  NTSTATUS v80; // r14d
  UINT v81; // ecx
  UINT v82; // esi
  HANDLE v83; // rax
  char *v84; // rax
  ULONGLONG v85; // rcx
  UINT v86; // r11d
  HANDLE v87; // rax
  unsigned __int64 v88; // r14
  void *v89; // rdx
  unsigned __int8 v90; // al
  unsigned __int64 v91; // rcx
  unsigned __int8 *v92; // r10
  size_t v93; // rcx
  UINT v94; // r14d
  int v95; // r8d
  UINT v96; // r9d
  int v97; // r8d
  char v98; // bl
  UINT v99; // edx
  unsigned int v100; // eax
  unsigned int v101; // r8d
  UINT v102; // ecx
  unsigned int v103; // edi
  _BYTE *v104; // rdx
  int v105; // esi
  char v106; // r10
  _BYTE *v107; // r15
  unsigned __int8 *v108; // rdx
  size_t v109; // rdi
  int v110; // eax
  UINT v111; // esi
  int v112; // r12d
  int v113; // r10d
  int v114; // r9d
  int v115; // r8d
  int v116; // r14d
  int v117; // r8d
  int v118; // r14d
  UINT v119; // r8d
  unsigned int v120; // r14d
  int v121; // r8d
  int v122; // r14d
  int v123; // r8d
  int v124; // r14d
  int v125; // r8d
  int v126; // r14d
  unsigned int v127; // r8d
  unsigned int v128; // r14d
  int v129; // r8d
  int v130; // r14d
  int v131; // r8d
  int v132; // r14d
  int v133; // r8d
  int v134; // r14d
  int v135; // r14d
  UINT v136; // r8d
  int v137; // r14d
  unsigned int v138; // ecx
  int v139; // r14d
  int v140; // r8d
  int v141; // r14d
  int v142; // r8d
  int v143; // r14d
  int v144; // r8d
  int v145; // r14d
  int v146; // r8d
  HANDLE v147; // rax
  _DWORD *v148; // rax
  int v149; // r14d
  void *v150; // rax
  UINT v151; // r14d
  HANDLE v152; // rax
  LPVOID v153; // rax
  UINT v154; // eax
  void **v155; // rcx
  _QWORD *v156; // r14
  HANDLE v157; // rax
  LPVOID v158; // rax
  _OWORD *v159; // rcx
  HANDLE v160; // rax
  LPVOID v161; // rax
  _QWORD *v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  LPVOID v167; // rdx
  HANDLE v168; // rax
  ULONGLONG v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  _DWORD *v174; // r9
  UINT v175; // ecx
  UINT v176; // r11d
  NTSTATUS v177; // r14d
  UINT v178; // r10d
  UINT v179; // esi
  HANDLE v180; // rax
  _DWORD *v181; // rax
  const void **v182; // r9
  SIZE_T v183; // rcx
  LPVOID v184; // rcx
  SIZE_T v185; // r9
  unsigned int *v186; // rsi
  LPVOID v187; // rcx
  SIZE_T v188; // r9
  SIZE_T v189; // r10
  unsigned int *v190; // rsi
  HANDLE v191; // rax
  NTSTATUS v192; // eax
  UINT v193; // ecx
  void *v194; // r9
  void *v195; // r10
  UINT v196; // eax
  void *v197; // r9
  void *v198; // r10
  UINT *v199; // rcx
  UINT v200; // r11d
  UINT *v201; // rcx
  int v202; // r11d
  UINT v203; // ecx
  UINT v204; // r11d
  __int64 v205; // r9
  void *v206; // r10
  void *v207; // r14
  UINT v208; // esi
  HANDLE v209; // rax
  _DWORD *v210; // rax
  _DWORD *v211; // rsi
  HANDLE v212; // rax
  _QWORD *v213; // rsi
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  void *v218; // rsi
  HANDLE v219; // rax
  void *v220; // rsi
  HANDLE v221; // rax
  _QWORD *v222; // rsi
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  void *v227; // rsi
  HANDLE v228; // rax
  UINT v229; // r15d
  signed int v230; // eax
  FARPROC v231; // rax
  signed int v232; // eax
  int v233; // eax
  _DWORD *v234; // r9
  void *v235; // r10
  ULONGLONG v236; // r11
  void *v237; // rax
  LPVOID v238; // rcx
  LPVOID v239; // rdx
  void *v240; // r8
  signed int v241; // r14d
  void *v242; // r9
  char *v243; // r11
  void *v244; // r10
  void *v245; // r9
  char *v246; // r11
  void *v247; // r10
  SIZE_T v248; // r11
  void *v249; // r9
  SIZE_T v250; // r11
  void *v251; // r10
  void *v252; // r9
  char *v253; // r11
  void *v254; // r10
  SIZE_T v255; // r11
  void *v256; // r9
  SIZE_T v257; // r11
  void *v258; // r10
  HANDLE v259; // rax
  _QWORD *v260; // rdx
  void *v261; // rcx
  ULONGLONG v262; // r8
  void *v263; // rax
  HANDLE v264; // rax
  void *v265; // rcx
  HANDLE v266; // rax
  void *v267; // rcx
  size_t v268; // rax
  unsigned int v269; // r14d
  HANDLE v270; // rax
  void *v271; // rcx
  __int64 v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  unsigned int *v277; // rcx
  unsigned int *v278; // r9
  _QWORD *v279; // rsi
  void *v280; // r14
  HANDLE v281; // rax
  void *v282; // r14
  HANDLE v283; // rax
  void *v284; // r14
  HANDLE v285; // rax
  HANDLE v286; // rax
  ULONGLONG v287; // r14
  void *v288; // rdx
  UINT *v289; // r10
  ULONGLONG v290; // r9
  size_t v291; // rcx
  void *v292; // r11
  unsigned __int8 *v293; // rbx
  UINT v294; // edx
  int v295; // r10d
  int v296; // ecx
  unsigned int v297; // r14d
  int v298; // ecx
  int v299; // edi
  unsigned int v300; // r8d
  _BYTE *v301; // rax
  int v302; // r9d
  char v303; // r11
  int v304; // r13d
  unsigned int v305; // r12d
  int v306; // r8d
  _BYTE *v307; // r15
  unsigned __int8 *v308; // rcx
  UINT v309; // ebx
  int v310; // r11d
  size_t v311; // rsi
  unsigned int v312; // r10d
  int v313; // r9d
  int v314; // r14d
  int v315; // ebx
  int v316; // r14d
  UINT v317; // ebx
  UINT v318; // r14d
  UINT v319; // ebx
  unsigned int v320; // r14d
  UINT v321; // ebx
  UINT v322; // r14d
  UINT v323; // ebx
  unsigned int v324; // r14d
  int v325; // ebx
  UINT v326; // r14d
  unsigned int v327; // ebx
  int v328; // r14d
  int v329; // ebx
  int v330; // r14d
  int v331; // ebx
  unsigned int v332; // r14d
  int v333; // ebx
  UINT v334; // r14d
  int v335; // ebx
  unsigned int v336; // r14d
  UINT v337; // ebx
  UINT v338; // r14d
  int v339; // ebx
  int v340; // r14d
  int v341; // ebx
  int v342; // r14d
  int v343; // ebx
  int v344; // r14d
  int v345; // ebx
  ULONGLONG j; // rax
  NTSTATUS v347; // r14d
  ULONGLONG v348; // r10
  void *v349; // r9
  void *v350; // r9
  ULONGLONG v351; // r10
  void *v352; // r11
  ULONGLONG v353; // r10
  void *v354; // r9
  void *v355; // r11
  void *v356; // r11
  void *v357; // r11
  void *v358; // r9
  ULONGLONG v359; // r10
  void *v360; // rax
  void *v361; // r11
  SIZE_T v362; // r9
  ULONGLONG v363; // rcx
  UINT *v364; // rcx
  void *v365; // r10
  void *v366; // r11
  void *v367; // r9
  ULONGLONG v368; // rdx
  UINT v369; // edx
  HANDLE v370; // rax
  void *v371; // rcx
  int v372; // r9d
  int v373; // r10d
  signed int *v374; // rax
  void *v375; // rcx
  unsigned int v376; // r10d
  int v377; // r9d
  int v378; // r9d
  size_t *v379; // rax
  void *v380; // rcx
  unsigned int v381; // r10d
  int v382; // r9d
  int v383; // r9d
  int v384; // r10d
  UINT *v385; // rax
  void *v386; // rcx
  unsigned int v387; // r10d
  int v388; // r9d
  int v389; // r9d
  void *v390; // rax
  void *v391; // rcx
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  ULONGLONG v395; // r10
  _DWORD *v396; // rax
  UINT *v397; // rcx
  int v398; // r11d
  NTSTATUS v399; // eax
  unsigned int v400; // r10d
  int v401; // r11d
  UINT *v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  void *v405; // rsi
  HANDLE v406; // rax
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // r15
  void *v410; // r12
  HANDLE v411; // rax
  _OWORD *v412; // rax
  HANDLE v413; // rax
  _QWORD *v414; // rax
  SIZE_T v415; // r13
  UINT v416; // r11d
  UINT v417; // r11d
  UINT v418; // r11d
  UINT v419; // esi
  HANDLE v420; // rax
  LPVOID v421; // rsi
  UINT v422; // r10d
  _DWORD *v423; // r11
  UINT v424; // r11d
  __int64 v425; // r11
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  HANDLE v430; // rax
  HANDLE v431; // rax
  UINT *v432; // r9
  ULONGLONG v433; // r9
  UINT v434; // r11d
  unsigned int *v435; // r9
  unsigned int v436; // r10d
  UINT v437; // r9d
  unsigned __int8 *v438; // r13
  ULONGLONG v439; // r11
  UINT *v440; // r10
  ULONGLONG v441; // r10
  UINT v442; // r9d
  _DWORD *v443; // r10
  UINT v444; // r9d
  UINT v445; // r11d
  UINT *v446; // r10
  ULONGLONG v447; // r10
  UINT v448; // r9d
  _DWORD *v449; // r10
  UINT v450; // ecx
  UINT v451; // r9d
  NTSTATUS v452; // esi
  UINT v453; // r9d
  ULONGLONG v454; // r10
  UINT v455; // ecx
  UINT v456; // esi
  HANDLE v457; // rax
  _DWORD *v458; // rax
  SIZE_T v459; // r9
  ULONGLONG v460; // rcx
  SIZE_T v461; // r9
  HANDLE v462; // rax
  int v463; // esi
  unsigned __int64 v464; // rsi
  LPVOID v465; // rdx
  unsigned __int8 v466; // al
  unsigned __int64 v467; // rcx
  unsigned __int8 *v468; // r9
  ULONGLONG v469; // rcx
  UINT v470; // esi
  int v471; // r8d
  ULONGLONG v472; // r10
  unsigned int v473; // edx
  UINT v474; // r8d
  char v475; // al
  unsigned int v476; // r14d
  unsigned int v477; // r8d
  UINT v478; // ecx
  unsigned int v479; // ebx
  _BYTE *v480; // r10
  int v481; // r9d
  char v482; // r13
  _BYTE *v483; // r15
  unsigned __int8 *v484; // rdx
  ULONGLONG v485; // rdi
  UINT v486; // eax
  UINT v487; // r13d
  int v488; // r12d
  int v489; // r10d
  int v490; // r9d
  int v491; // esi
  int v492; // esi
  UINT v493; // r8d
  unsigned int v494; // esi
  int v495; // r8d
  int v496; // esi
  int v497; // r8d
  int v498; // esi
  int v499; // esi
  UINT v500; // r8d
  unsigned int v501; // esi
  int v502; // esi
  UINT v503; // esi
  int v504; // esi
  UINT v505; // r8d
  int v506; // esi
  unsigned int v507; // r8d
  int v508; // esi
  unsigned int v509; // ecx
  int v510; // esi
  int v511; // r8d
  int v512; // esi
  int v513; // r8d
  int v514; // esi
  int v515; // r8d
  int v516; // esi
  int v517; // r8d
  const void *v518; // rsi
  HANDLE v519; // rax
  unsigned int *v520; // rbx
  int v521; // esi
  HANDLE v522; // rax
  void *v523; // rax
  HANDLE v524; // rax
  _OWORD *v525; // rax
  HANDLE v526; // rax
  _QWORD *v527; // rax
  HANDLE v528; // rax
  HANDLE v529; // rax
  HANDLE v530; // rax
  HANDLE v531; // rax
  HANDLE v532; // rax
  ULONGLONG v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  HANDLE v537; // rax
  UINT v538; // ecx
  NTSTATUS v539; // esi
  UINT v540; // r9d
  UINT v541; // r10d
  UINT v542; // ebx
  HANDLE v543; // rax
  _DWORD *v544; // rax
  const void **v545; // r9
  void *v546; // rcx
  ULONGLONG v547; // rcx
  void *v548; // r9
  unsigned int *v549; // rbx
  ULONGLONG v550; // rcx
  void *v551; // r9
  unsigned int *v552; // rbx
  HANDLE v553; // rax
  NTSTATUS v554; // eax
  UINT v555; // ecx
  void *v556; // r10
  UINT v557; // eax
  HANDLE v558; // rax
  _QWORD *v559; // rbx
  void *v560; // rdi
  HANDLE v561; // rax
  void *v562; // rdi
  HANDLE v563; // rax
  void *v564; // rdi
  HANDLE v565; // rax
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  _QWORD *v571; // rbx
  void *v572; // rdi
  HANDLE v573; // rax
  void *v574; // rdi
  HANDLE v575; // rax
  void *v576; // rdi
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  _DWORD *v581; // rbx
  void *v582; // rcx
  unsigned int v583; // r9d
  int *v584; // rax
  unsigned int v585; // ebx
  ULONGLONG v586; // r11
  unsigned int v587; // r10d
  unsigned int v588; // r9d
  void *v589; // r10
  UINT *v590; // rcx
  unsigned int v591; // r10d
  int v592; // r11d
  UINT *v593; // rcx
  int v594; // r10d
  int v595; // r11d
  UINT v596; // ecx
  UINT v597; // r10d
  ULONGLONG v598; // r9
  ULONGLONG v599; // rsi
  UINT v600; // ebx
  HANDLE v601; // rax
  _DWORD *v602; // rax
  _DWORD *v603; // rbx
  signed int v604; // eax
  unsigned int v605; // edx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v608; // eax
  _DWORD *v609; // r9
  void *v610; // r10
  unsigned __int8 *v611; // r11
  LPVOID v612; // rax
  void *v613; // rcx
  void *v614; // rbx
  signed int v615; // esi
  void *v616; // r9
  unsigned __int8 *v617; // r11
  void *v618; // r10
  unsigned int *v619; // rax
  void *v620; // r8
  SIZE_T v621; // r11
  void *v622; // r9
  SIZE_T v623; // r11
  void *v624; // r10
  SIZE_T v625; // r11
  void *v626; // r9
  SIZE_T v627; // r11
  void *v628; // r10
  SIZE_T v629; // r11
  void *v630; // r9
  SIZE_T v631; // r11
  void *v632; // r10
  SIZE_T v633; // r11
  void *v634; // r9
  SIZE_T v635; // r11
  void *v636; // r10
  SIZE_T v637; // r11
  SIZE_T v638; // r11
  HANDLE v639; // rax
  _QWORD *v640; // rdx
  void *v641; // rcx
  void *v642; // r11
  void *v643; // rax
  HANDLE v644; // rax
  void *v645; // rcx
  HANDLE v646; // rax
  void *v647; // rcx
  ULONGLONG v648; // rax
  unsigned int v649; // esi
  HANDLE v650; // rax
  void *v651; // rcx
  unsigned int *v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  unsigned int *v657; // r11
  _QWORD *v658; // rbx
  void *v659; // rsi
  HANDLE v660; // rax
  void *v661; // rsi
  HANDLE v662; // rax
  void *v663; // rsi
  HANDLE v664; // rax
  HANDLE v665; // rax
  ULONGLONG v666; // rsi
  DirectUI *v667; // r9
  unsigned __int8 v668; // dl
  SIZE_T v669; // r8
  void *v670; // r11
  unsigned __int8 *v671; // rdi
  int v672; // r9d
  int v673; // r14d
  int v674; // esi
  UINT v675; // ecx
  unsigned int v676; // esi
  unsigned int v677; // r10d
  int v678; // ecx
  int v679; // edx
  unsigned int v680; // eax
  _BYTE *v681; // r8
  int v682; // ebx
  char v683; // r11
  ULONGLONG v684; // rcx
  int v685; // r14d
  _BYTE *v686; // r13
  unsigned __int8 *v687; // r12
  int v688; // edx
  UINT v689; // ebx
  ULONGLONG v690; // r11
  int v691; // r15d
  int v692; // r10d
  int v693; // r9d
  int v694; // esi
  unsigned int v695; // edx
  int v696; // esi
  unsigned int v697; // edx
  UINT v698; // esi
  int v699; // edx
  unsigned int v700; // esi
  int v701; // edx
  UINT v702; // esi
  int v703; // edx
  unsigned int v704; // esi
  int v705; // edx
  UINT v706; // esi
  unsigned int v707; // edx
  int v708; // esi
  int v709; // edx
  UINT v710; // esi
  int v711; // edx
  unsigned int v712; // esi
  int v713; // edx
  UINT v714; // esi
  int v715; // edx
  unsigned int v716; // esi
  UINT v717; // edx
  UINT v718; // esi
  int v719; // edx
  int v720; // esi
  int v721; // edx
  int v722; // esi
  int v723; // edx
  int v724; // esi
  int v725; // edx
  ULONGLONG i; // rax
  void *v727; // r8
  void *v728; // r10
  void *v729; // rbx
  NTSTATUS v730; // esi
  void *v731; // r9
  void *v732; // r10
  void *v733; // rdi
  void *v734; // r8
  void *v735; // r9
  void *v736; // r10
  void *v737; // r9
  void *v738; // r10
  ULONGLONG v739; // rcx
  void *v740; // rdi
  ULONGLONG v741; // r10
  void *v742; // rbx
  UINT *v743; // rcx
  void *v744; // r9
  void *v745; // r11
  void *v746; // r10
  HANDLE v747; // rax
  SIZE_T v748; // rbx
  void *v749; // rdi
  UINT v750; // ebx
  int v751; // ebx
  unsigned __int32 v752; // ebx
  void *v753; // rbx
  __int64 (__fastcall *v754)(void *, __int64, _QWORD); // rsi
  int v755; // eax
  __int64 v756; // rdx
  __int64 v758; // rcx
  __int64 v759; // r9
  int v760; // eax
  UINT puResult; // [rsp+30h] [rbp-D0h] BYREF
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  UINT v763; // [rsp+38h] [rbp-C8h]
  ULONGLONG v764; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v766; // [rsp+50h] [rbp-B0h]
  UINT v767[2]; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v768; // [rsp+60h] [rbp-A0h]
  ULONGLONG v769; // [rsp+68h] [rbp-98h] BYREF
  UINT v770[2]; // [rsp+70h] [rbp-90h] BYREF
  UINT v771; // [rsp+78h] [rbp-88h]
  LPVOID v772; // [rsp+80h] [rbp-80h]
  LPVOID v773; // [rsp+88h] [rbp-78h]
  unsigned __int8 v774; // [rsp+90h] [rbp-70h]
  SIZE_T v775; // [rsp+98h] [rbp-68h]
  ULONGLONG dwBytes; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG v777; // [rsp+A8h] [rbp-58h] BYREF
  UINT uAddend[2]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v779; // [rsp+B8h] [rbp-48h]
  SIZE_T v780; // [rsp+C0h] [rbp-40h]
  ULONGLONG v781; // [rsp+C8h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG v784; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v785; // [rsp+E8h] [rbp-18h] BYREF
  UINT v786[2]; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG ullAugend; // [rsp+F8h] [rbp-8h]
  SIZE_T v788; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v789; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v790; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG ullAddend; // [rsp+118h] [rbp+18h] BYREF
  UINT v792[2]; // [rsp+120h] [rbp+20h] BYREF
  ULONGLONG v793; // [rsp+128h] [rbp+28h]
  ULONGLONG v794; // [rsp+130h] [rbp+30h] BYREF
  int v795; // [rsp+138h] [rbp+38h]
  SIZE_T Size; // [rsp+140h] [rbp+40h] BYREF
  int v797; // [rsp+148h] [rbp+48h]
  UINT v798; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v799; // [rsp+150h] [rbp+50h]
  UINT v800; // [rsp+154h] [rbp+54h] BYREF
  ULONGLONG v801[2]; // [rsp+158h] [rbp+58h]
  UINT v802; // [rsp+168h] [rbp+68h] BYREF
  UINT v803; // [rsp+16Ch] [rbp+6Ch] BYREF
  __int64 (__fastcall ***v804)(_QWORD, GUID *, __int64 *); // [rsp+170h] [rbp+70h] BYREF
  ULONGLONG v805[2]; // [rsp+178h] [rbp+78h]
  UINT v806; // [rsp+188h] [rbp+88h]
  unsigned int v807; // [rsp+18Ch] [rbp+8Ch]
  int v808; // [rsp+190h] [rbp+90h] BYREF
  int v809; // [rsp+194h] [rbp+94h] BYREF
  void *ppvOut; // [rsp+198h] [rbp+98h] BYREF
  UINT v811; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v812; // [rsp+1A4h] [rbp+A4h] BYREF
  void *v813; // [rsp+1A8h] [rbp+A8h]
  int *v814; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v815; // [rsp+1B8h] [rbp+B8h]
  IUnknown *punk; // [rsp+1C0h] [rbp+C0h] BYREF
  HMODULE phModule; // [rsp+1D8h] [rbp+D8h] BYREF
  HMODULE hModule; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v819; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v820[2]; // [rsp+200h] [rbp+100h] BYREF
  int v821; // [rsp+210h] [rbp+110h]
  UINT v822; // [rsp+214h] [rbp+114h]
  int v823; // [rsp+218h] [rbp+118h]
  _QWORD v824[2]; // [rsp+220h] [rbp+120h] BYREF
  int v825; // [rsp+230h] [rbp+130h]
  UINT v826; // [rsp+234h] [rbp+134h]
  int v827; // [rsp+238h] [rbp+138h]
  __int64 v828; // [rsp+250h] [rbp+150h]
  __int64 v829; // [rsp+258h] [rbp+158h]
  __int64 v830; // [rsp+278h] [rbp+178h]
  LPVOID lpMem; // [rsp+288h] [rbp+188h] BYREF
  SIZE_T v832; // [rsp+290h] [rbp+190h]
  HSTRING_HEADER hstringHeader; // [rsp+298h] [rbp+198h] BYREF
  __int64 v834; // [rsp+2B0h] [rbp+1B0h]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v2 = a2;
  v807 = a2;
  v3 = a1;
  v815 = a1;
  v814 = 0LL;
  v797 = 0;
  v806 = 0;
  v784 = 0LL;
  v4 = 0;
  v763 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  v813 = v5;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v784);
  if ( v5 )
  {
    v784 = (ULONGLONG)v5;
    v7 = 0LL;
    v8 = 0LL;
    ullAugend = 0LL;
    *(_OWORD *)v801 = 0LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v799 = -1;
    v795 = 56;
    if ( !v10 )
    {
      v6 = -1073741801;
      LODWORD(v764) = -1073741801;
      goto LABEL_502;
    }
    v7 = v10;
    *v10 = xmmword_180549C80[0];
    v10[1] = *((_OWORD *)&_ImageBase + 346569);
    v10[2] = *((_OWORD *)&_ImageBase + 346570);
    v10[3] = *((_OWORD *)&_ImageBase + 346571);
    v10[4] = *((_OWORD *)&_ImageBase + 346572);
    v10[5] = *((_OWORD *)&_ImageBase + 346573);
    v10[6] = *((_OWORD *)&_ImageBase + 346574);
    v10[7] = *((_OWORD *)&_ImageBase + 346575);
    v10[8] = *((_OWORD *)&_ImageBase + 346576);
    v10[9] = *((_OWORD *)&_ImageBase + 346577);
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = (SIZE_T)v12;
    if ( !v12 )
    {
      v6 = -1073741801;
      LODWORD(v764) = -1073741801;
      v4 = 0;
      goto LABEL_502;
    }
    *v12 = qword_180549BD8;
    v789 = __rdtsc();
    uAugend = 0;
    v6 = RtlUIntAdd(4u, 4u, &puResult);
    LODWORD(v764) = v6;
    v14 = 0;
    if ( v6 < 0 )
    {
      v8 = (void *)v13;
      goto LABEL_17;
    }
    v15 = RtlUIntAdd(0, puResult, &uAugend);
    v6 = v15 | 0x10000000;
    LODWORD(v764) = v15 | 0x10000000;
    v8 = (void *)v13;
    if ( v15 < 0 )
    {
      goto LABEL_274;
    }
    v6 = RtlUIntAdd(v16, 0xA0u, &puResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_17;
    }
    v17 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v6 = v17 | 0x10000000;
    LODWORD(v764) = v17 | 0x10000000;
    if ( v17 < 0 )
    {
      goto LABEL_274;
    }
    v6 = RtlUIntAdd(v18, v18 + 4, &puResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_17;
    }
    v19 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v6 = v19 | 0x10000000;
    LODWORD(v764) = v19 | 0x10000000;
    if ( v19 < 0 )
    {
      goto LABEL_274;
    }
    v6 = RtlUIntAdd(v20, v20 + 4, &puResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_17;
    }
    v21 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v6 = v21 | 0x10000000;
    LODWORD(v764) = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_274;
    }
    v23 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v22, &pcchLength);
    v14 = 0;
    if ( v23 < 0 )
    {
      v6 = -1073741762;
      LODWORD(v764) = -1073741762;
LABEL_17:
      v4 = v14;
      goto LABEL_502;
    }
    v6 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_274;
    }
    v24 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
    v6 = v24 | 0x10000000;
    LODWORD(v764) = v24 | 0x10000000;
    if ( v24 < 0 )
    {
      goto LABEL_274;
    }
    v6 = RtlUIntAdd(v25, v25, &puResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_17;
    }
    v26 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v6 = v26 | 0x10000000;
    LODWORD(v764) = v26 | 0x10000000;
    if ( v26 < 0 )
    {
      goto LABEL_274;
    }
    v6 = RtlUIntAdd(v27, v27, &puResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_17;
    }
    v28 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v6 = v28 | 0x10000000;
    LODWORD(v764) = v28 | 0x10000000;
    if ( v28 < 0 )
    {
      goto LABEL_274;
    }
    v786[1] = uAugend;
    v29 = uAugend;
    v30 = GetProcessHeap();
    v31 = HeapAlloc(v30, 8u, v29);
    if ( !v31 )
    {
      v6 = -1073741801;
LABEL_273:
      LODWORD(v764) = v6;
      goto LABEL_274;
    }
    ullAugend = (ULONGLONG)v31;
    v786[0] = 0;
    dwBytes = (ULONGLONG)v31;
    Src = v31;
    v775 = v13;
    v767[0] = 8;
    v780 = (SIZE_T)v7;
    v32 = v813;
    v772 = v813;
    v6 = RtlULongLongAdd((ULONGLONG)v31, 4uLL, &pullResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_274;
    }
    if ( dwBytes + 8 > ullAugend + v786[1] )
    {
      goto LABEL_477;
    }
    *(_DWORD *)dwBytes = 4;
    *(_DWORD *)pullResult = 0;
    v35 = ++v786[0];
    if ( !v33 )
    {
      goto LABEL_29;
    }
    if ( ullAugend )
    {
      v38 = (UINT *)ullAugend;
      v769 = ullAugend;
      dwBytes = ullAugend;
      puResult = 0;
      if ( v35 )
      {
        while ( 1 )
        {
          v777 = (ULONGLONG)v7;
          v6 = RtlUIntAdd(4u, *v38, uAddend);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_501;
          }
          v6 = RtlULongLongAdd(v769, uAddend[0], &dwBytes);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            v7 = (void *)v777;
            goto LABEL_274;
          }
          if ( ++puResult >= v40 )
          {
            break;
          }
          v38 = (UINT *)dwBytes;
          v769 = dwBytes;
        }
        v775 = (SIZE_T)v8;
        v767[0] = v39;
        v780 = (SIZE_T)v7;
        v772 = v32;
        v38 = (UINT *)dwBytes;
        v769 = dwBytes;
      }
      v6 = RtlULongLongAdd((ULONGLONG)v38, 4uLL, &pullResult);
      LODWORD(v764) = v6;
      if ( v6 < 0 )
      {
        goto LABEL_274;
      }
      if ( v41 + v769 + 4 > ullAugend + v786[1] )
      {
        goto LABEL_435;
      }
      *(_DWORD *)v769 = v41;
      memcpy_0((void *)pullResult, v7, v41);
      v37 = ++v786[0];
    }
    else
    {
      v6 = RtlUIntAdd(4u, v33, &puResult);
      LODWORD(v764) = v6;
      v36 = 0;
      if ( v6 < 0 )
      {
        goto LABEL_111;
      }
      v6 = RtlUIntAdd(v786[1], puResult, &v786[1]);
      LODWORD(v764) = v6;
      if ( v6 < 0 )
      {
        goto LABEL_274;
      }
      v37 = ++v786[0];
    }
    if ( v8 )
    {
      if ( !v767[0] )
      {
        goto LABEL_29;
      }
    }
    else if ( v767[0] )
    {
      goto LABEL_29;
    }
    if ( !ullAugend )
    {
      v6 = RtlUIntAdd(4u, v767[0], &puResult);
      LODWORD(v764) = v6;
      v36 = 0;
      if ( v6 < 0 )
      {
        goto LABEL_111;
      }
      v6 = RtlUIntAdd(v786[1], puResult, &v786[1]);
      LODWORD(v764) = v6;
      if ( v6 >= 0 )
      {
        v42 = ++v786[0];
        goto LABEL_66;
      }
      goto LABEL_274;
    }
    v43 = (UINT *)ullAugend;
    v769 = ullAugend;
    puResult = 0;
    if ( !v37 )
    {
      goto LABEL_59;
    }
    do
    {
      v6 = RtlUIntAdd(4u, *v43, uAddend);
      LODWORD(v764) = v6;
      if ( v6 < 0 )
      {
        goto LABEL_501;
      }
      v6 = RtlULongLongAdd(v44, uAddend[0], &v769);
      LODWORD(v764) = v6;
      if ( v6 < 0 )
      {
        v4 = 0;
        goto LABEL_502;
      }
      ++puResult;
      v43 = (UINT *)v769;
    }
    while ( puResult < v45 );
    v775 = (SIZE_T)v8;
    v780 = (SIZE_T)v7;
    v772 = v32;
LABEL_59:
    v6 = RtlULongLongAdd((ULONGLONG)v43, 4uLL, &pullResult);
    LODWORD(v764) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_274;
    }
    if ( (unsigned __int64)v47 + v46 + 4 > ullAugend + v786[1] )
    {
LABEL_435:
      v6 = -1073741789;
      goto LABEL_273;
    }
    *v47 = v46;
    if ( v8 )
    {
      memcpy_0((void *)pullResult, v8, v46);
    }
    v42 = ++v786[0];
LABEL_66:
    if ( ullAugend )
    {
      v50 = (UINT *)ullAugend;
      v769 = ullAugend;
      puResult = 0;
      if ( v42 )
      {
        do
        {
          v6 = RtlUIntAdd(4u, *v50, uAddend);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_501;
          }
          v6 = RtlULongLongAdd(v51, uAddend[0], &v769);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_274;
          }
          ++puResult;
          v50 = (UINT *)v769;
        }
        while ( puResult < v52 );
        v775 = (SIZE_T)v8;
        v780 = (SIZE_T)v7;
        v772 = v32;
      }
      v6 = RtlULongLongAdd((ULONGLONG)v50, 4uLL, &pullResult);
      LODWORD(v764) = v6;
      v36 = 0;
      if ( v6 < 0 )
      {
LABEL_274:
        v4 = v763;
        goto LABEL_502;
      }
      if ( (unsigned __int64)(v53 + 3) <= ullAugend + v786[1] )
      {
        *v53 = 8;
        *(_QWORD *)pullResult = v789;
        v49 = v786[0];
        goto LABEL_69;
      }
    }
    else
    {
      v6 = RtlUIntAdd(4u, 8u, &puResult);
      LODWORD(v764) = v6;
      v36 = 0;
      if ( v6 < 0 )
      {
        goto LABEL_111;
      }
      v6 = RtlUIntAdd(v786[1], puResult, &v786[1]);
      LODWORD(v764) = v6;
      v49 = v786[0];
      if ( v6 < 0 )
      {
        goto LABEL_274;
      }
LABEL_69:
      v786[0] = v49 + 1;
      v54 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v48, &v769);
      v36 = 0;
      if ( v54 < 0 )
      {
        v6 = -1073741762;
        goto LABEL_110;
      }
      v6 = RtlULongLongAdd(v769, 1uLL, &v769);
      LODWORD(v764) = v6;
      if ( v6 >= 0 )
      {
        if ( 2 * (_DWORD)v769 )
        {
          if ( !ullAugend )
          {
            v6 = RtlUIntAdd(4u, 2 * v769, &puResult);
            LODWORD(v764) = v6;
            if ( v6 >= 0 )
            {
              v6 = RtlUIntAdd(v786[1], puResult, &v786[1]);
              LODWORD(v764) = v6;
              v55 = v786[0];
              if ( v6 >= 0 )
              {
                v55 = ++v786[0];
                v6 = v56;
                LODWORD(v764) = v56;
              }
            }
            goto LABEL_97;
          }
          v57 = (UINT *)ullAugend;
          v769 = ullAugend;
          puResult = 0;
          if ( v55 )
          {
            do
            {
              v6 = RtlUIntAdd(4u, *v57, uAddend);
              LODWORD(v764) = v6;
              if ( v6 < 0 )
              {
                goto LABEL_274;
              }
              v6 = RtlULongLongAdd(v58, uAddend[0], &v769);
              LODWORD(v764) = v6;
              if ( v6 < 0 )
              {
                goto LABEL_274;
              }
              ++puResult;
              v57 = (UINT *)v769;
            }
            while ( puResult < v59 );
          }
          v6 = RtlULongLongAdd((ULONGLONG)v57, 4uLL, &pullResult);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_274;
          }
          if ( (unsigned __int64)v60 + v61 + 4 <= ullAugend + v786[1] )
          {
            *v60 = v61;
            memcpy_0((void *)pullResult, L"WindowsInkWorkspace-Enabled", (unsigned int)v61);
            v55 = ++v786[0];
            goto LABEL_97;
          }
          v6 = -1073741789;
        }
        else
        {
          v6 = -1073741811;
        }
        LODWORD(v764) = v6;
      }
LABEL_97:
      if ( v6 < 0 )
      {
        goto LABEL_274;
      }
      if ( !ullAugend )
      {
        v6 = RtlUIntAdd(4u, 4u, &puResult);
        LODWORD(v764) = v6;
        v36 = 0;
        if ( v6 < 0 )
        {
          goto LABEL_111;
        }
        v6 = RtlUIntAdd(v786[1], puResult, &v786[1]);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v62 = ++v786[0];
LABEL_114:
        if ( ullAugend )
        {
          v69 = (UINT *)ullAugend;
          v769 = ullAugend;
          puResult = 0;
          if ( v62 )
          {
            do
            {
              v6 = RtlUIntAdd(4u, *v69, uAddend);
              LODWORD(v764) = v6;
              if ( v6 < 0 )
              {
                goto LABEL_501;
              }
              v6 = RtlULongLongAdd(v70, uAddend[0], &v769);
              LODWORD(v764) = v6;
              if ( v6 < 0 )
              {
                goto LABEL_274;
              }
              ++puResult;
              v69 = (UINT *)v769;
            }
            while ( puResult < v71 );
            v775 = (SIZE_T)v8;
            v780 = (SIZE_T)v7;
            v772 = v32;
          }
          v6 = RtlULongLongAdd((ULONGLONG)v69, 4uLL, &pullResult);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_274;
          }
          if ( (unsigned __int64)(v72 + 2) <= ullAugend + v786[1] )
          {
            *v72 = v67;
            *(_DWORD *)pullResult = v67;
            goto LABEL_117;
          }
          goto LABEL_435;
        }
        v6 = RtlUIntAdd(4u, 4u, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_501;
        }
        v6 = RtlUIntAdd(v786[1], puResult, &v786[1]);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
LABEL_117:
        ++v786[0];
        v68 = 0LL;
        v6 = RtlUIntAdd(v67, v67, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v767[0] = puResult;
        v6 = RtlUIntAdd(v73, 8u, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v74, puResult, v767);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v75, v75, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v767[0], puResult, v767);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v76, v76, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v767[0], puResult, v767);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v77, v77, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v767[0], puResult, v767);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v78, v78, &puResult);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        v6 = RtlUIntAdd(v767[0], puResult, v767);
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_274;
        }
        uAugend = v767[0];
        v832 = 0LL;
        v771 = 0;
        v766 = 0LL;
        v768 = 0LL;
        LODWORD(ullAddend) = 0;
        v773 = 0LL;
        v767[0] = 0;
        v779 = 0LL;
        v781 = 0LL;
        pcchLength = __rdtsc();
        v798 = 8;
        v80 = RtlUIntAdd(8u, v786[1], &v798);
        if ( v80 >= 0 )
        {
          v81 = (v798 + 7) & 0xFFFFFFF8;
          if ( v81 < v798 )
          {
            v6 = -805306219;
LABEL_110:
            LODWORD(v764) = v6;
LABEL_111:
            v4 = v36;
            goto LABEL_502;
          }
          v798 = (v798 + 7) & 0xFFFFFFF8;
          puResult = v79;
          v82 = v81;
          v83 = GetProcessHeap();
          v84 = (char *)HeapAlloc(v83, 8u, v82);
          v68 = v84;
          if ( !v84 )
          {
            v6 = -805306345;
            goto LABEL_273;
          }
          v769 = (ULONGLONG)v84;
          *(_DWORD *)v84 = v786[0];
          v80 = RtlULongLongAdd((ULONGLONG)v84, 4uLL, &v769);
          lpMem = v68;
          uAugend = puResult;
          v775 = (SIZE_T)v8;
          v780 = (SIZE_T)v7;
          v772 = v32;
          if ( v80 < 0 )
          {
            goto LABEL_147;
          }
          v85 = v769;
          *(_DWORD *)v769 = v786[1];
          v80 = RtlULongLongAdd(v85, 4uLL, &v769);
          lpMem = v68;
          uAugend = v86;
          v775 = (SIZE_T)v8;
          v780 = (SIZE_T)v7;
          v772 = v32;
          if ( v80 < 0 )
          {
LABEL_147:
            v87 = GetProcessHeap();
            HeapFree(v87, 0, lpMem);
            v68 = (char *)v832;
            v36 = v771;
          }
          else
          {
            *(_QWORD *)&v68[v798 - 8] = pcchLength;
            memcpy_0((void *)v769, (const void *)ullAugend, v786[1]);
            v832 = (SIZE_T)v68;
            v36 = v798;
            v771 = v798;
            uAugend = puResult;
            v775 = (SIZE_T)v8;
            v780 = (SIZE_T)v7;
            v772 = v32;
          }
        }
        v6 = v80 | 0x10000000;
        LODWORD(v764) = v6;
        if ( v6 < 0 )
        {
          goto LABEL_246;
        }
        v777 = 0LL;
        if ( !v68 )
        {
          v6 = -805306355;
          goto LABEL_273;
        }
        v88 = v36;
        if ( !v36 || (dwBytes = v36 + 8LL, v89 = DirectUI::HAlloc((DirectUI *)dwBytes), (Src = v89) == 0LL) )
        {
          v6 = -805306367;
          LODWORD(v764) = -805306367;
LABEL_247:
          v212 = GetProcessHeap();
          HeapFree(v212, 0, v68);
LABEL_248:
          v213 = v766;
          if ( v766 )
          {
            pcchLength = *((_QWORD *)v766 + 1);
            if ( pcchLength )
            {
              v214 = GetProcessHeap();
              HeapFree(v214, 0, (LPVOID)pcchLength);
              v213[1] = 0LL;
            }
            pcchLength = v213[3];
            if ( pcchLength )
            {
              v215 = GetProcessHeap();
              HeapFree(v215, 0, (LPVOID)pcchLength);
              v213[3] = 0LL;
            }
            pcchLength = v213[5];
            if ( pcchLength )
            {
              v216 = GetProcessHeap();
              HeapFree(v216, 0, (LPVOID)pcchLength);
              v213[5] = 0LL;
            }
            v217 = GetProcessHeap();
            HeapFree(v217, 0, v213);
          }
          v218 = v768;
          if ( v768 )
          {
            v219 = GetProcessHeap();
            HeapFree(v219, 0, v218);
          }
          v220 = v773;
          if ( v773 )
          {
            v221 = GetProcessHeap();
            HeapFree(v221, 0, v220);
          }
          v222 = v779;
          if ( v779 )
          {
            pcchLength = *((_QWORD *)v779 + 1);
            if ( pcchLength )
            {
              v223 = GetProcessHeap();
              HeapFree(v223, 0, (LPVOID)pcchLength);
              v222[1] = 0LL;
            }
            pcchLength = v222[3];
            if ( pcchLength )
            {
              v224 = GetProcessHeap();
              HeapFree(v224, 0, (LPVOID)pcchLength);
              v222[3] = 0LL;
            }
            pcchLength = v222[5];
            if ( pcchLength )
            {
              v225 = GetProcessHeap();
              HeapFree(v225, 0, (LPVOID)pcchLength);
              v222[5] = 0LL;
            }
            v226 = GetProcessHeap();
            HeapFree(v226, 0, v222);
          }
          v227 = (void *)v781;
          if ( v781 )
          {
            v228 = GetProcessHeap();
            HeapFree(v228, 0, v227);
          }
          if ( v6 < 0 )
          {
            goto LABEL_274;
          }
          if ( !LODWORD(v801[0]) )
          {
            goto LABEL_272;
          }
          if ( !v801[1] )
          {
            goto LABEL_29;
          }
          pcchLength = v801[1];
          v6 = RtlULongLongAdd(v801[1], 4uLL, &pcchLength);
          LODWORD(v764) = v6;
          if ( v6 >= 0 )
          {
            v374 = (signed int *)pcchLength;
            if ( !v372 )
            {
              v374 = 0LL;
            }
            if ( v372 != v373 )
            {
              goto LABEL_435;
            }
            v6 = *v374;
            LODWORD(v764) = v6;
            if ( v6 == -805306333 )
            {
              puResult = -2147024774;
              goto LABEL_440;
            }
            puResult = v6;
            if ( v6 == -2147024774 || (puResult = v6, v6 >= 0) )
            {
LABEL_440:
              if ( LODWORD(v801[0]) != 6 )
              {
LABEL_272:
                v6 = -1073425151;
                goto LABEL_273;
              }
              if ( v801[1] )
              {
                v375 = (void *)v801[1];
                Src = (void *)v801[1];
                do
                {
                  v6 = RtlULongLongAdd((ULONGLONG)v375, 4uLL, (ULONGLONG *)&Src);
                  LODWORD(v764) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_479;
                  }
                  v6 = RtlULongLongAdd((ULONGLONG)Src, v376, (ULONGLONG *)&Src);
                  LODWORD(v764) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_479;
                  }
                  v375 = Src;
                }
                while ( v377 == -1 );
                v6 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                LODWORD(v764) = v6;
                if ( v6 < 0 )
                {
                  goto LABEL_479;
                }
                v379 = (size_t *)Src;
                if ( !v378 )
                {
                  v379 = 0LL;
                }
                if ( v378 == 8 )
                {
                  pcchLength = *v379;
                  if ( !v801[1] )
                  {
                    goto LABEL_460;
                  }
                  v380 = (void *)v801[1];
                  Src = (void *)v801[1];
                  do
                  {
                    v6 = RtlULongLongAdd((ULONGLONG)v380, 4uLL, (ULONGLONG *)&Src);
                    LODWORD(v764) = v6;
                    if ( v6 < 0 )
                    {
                      goto LABEL_479;
                    }
                    v6 = RtlULongLongAdd((ULONGLONG)Src, v381, (ULONGLONG *)&Src);
                    LODWORD(v764) = v6;
                    if ( v6 < 0 )
                    {
                      goto LABEL_479;
                    }
                    v380 = Src;
                  }
                  while ( (unsigned int)(v382 + 1) < 2 );
                  v6 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                  LODWORD(v764) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_479;
                  }
                  v385 = (UINT *)Src;
                  if ( !v383 )
                  {
                    v385 = 0LL;
                  }
                  if ( v383 == v384 )
                  {
                    uAddend[0] = *v385;
                    if ( v801[1] )
                    {
                      v386 = (void *)v801[1];
                      Src = (void *)v801[1];
                      do
                      {
                        v6 = RtlULongLongAdd((ULONGLONG)v386, 4uLL, (ULONGLONG *)&Src);
                        LODWORD(v764) = v6;
                        if ( v6 < 0 )
                        {
                          goto LABEL_479;
                        }
                        v6 = RtlULongLongAdd((ULONGLONG)Src, v387, (ULONGLONG *)&Src);
                        LODWORD(v764) = v6;
                        if ( v6 < 0 )
                        {
                          goto LABEL_479;
                        }
                        v386 = Src;
                      }
                      while ( (unsigned int)(v388 + 1) < 3 );
                      LODWORD(ullAddend) = *(_DWORD *)Src;
                      v6 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                      LODWORD(v764) = v6;
                      if ( v6 < 0 )
                      {
                        goto LABEL_479;
                      }
                      v390 = Src;
                      if ( !v389 )
                      {
                        v390 = 0LL;
                      }
                      v788 = (SIZE_T)v390;
                      if ( v801[1] )
                      {
                        v391 = (void *)v801[1];
                        Src = (void *)v801[1];
                        do
                        {
                          v6 = RtlULongLongAdd((ULONGLONG)v391, 4uLL, (ULONGLONG *)&Src);
                          LODWORD(v764) = v6;
                          if ( v6 < 0 )
                          {
                            goto LABEL_479;
                          }
                          v6 = RtlULongLongAdd((ULONGLONG)Src, v392, (ULONGLONG *)&Src);
                          LODWORD(v764) = v6;
                          if ( v6 < 0 )
                          {
                            goto LABEL_479;
                          }
                          v391 = Src;
                        }
                        while ( (unsigned int)(v393 + 1) < 4 );
                        v6 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                        LODWORD(v764) = v6;
                        if ( v6 < 0 )
                        {
                          goto LABEL_479;
                        }
                        v396 = Src;
                        if ( !v394 )
                        {
                          v396 = 0LL;
                        }
                        if ( v394 != (_DWORD)v395 )
                        {
                          goto LABEL_477;
                        }
                        LODWORD(v785) = *v396;
                        if ( v801[1] )
                        {
                          v397 = (UINT *)v801[1];
                          Src = (void *)v801[1];
                          do
                          {
                            v770[0] = *v397;
                            v6 = RtlULongLongAdd((ULONGLONG)v397, v395, (ULONGLONG *)&Src);
                            LODWORD(v764) = v6;
                            if ( v6 < 0 )
                            {
                              goto LABEL_501;
                            }
                            v6 = RtlULongLongAdd((ULONGLONG)Src, v770[0], (ULONGLONG *)&Src);
                            LODWORD(v764) = v6;
                            if ( v6 < 0 )
                            {
                              goto LABEL_501;
                            }
                            v397 = (UINT *)Src;
                          }
                          while ( (unsigned int)(v398 + 1) < 5 );
                          v399 = RtlULongLongAdd((ULONGLONG)Src, v395, (ULONGLONG *)&Src);
                          v6 = v399;
                          LODWORD(v764) = v399;
                          if ( v399 < 0 )
                          {
                            LODWORD(v764) = v399;
                          }
                          else
                          {
                            v402 = (UINT *)Src;
                            if ( !v401 )
                            {
                              v402 = 0LL;
                            }
                            if ( v401 == v400 )
                            {
                              if ( v789 == pcchLength )
                              {
                                v763 = *v402;
                                v806 = uAddend[0];
                                if ( (unsigned int)v785 > v400 || (unsigned int)ullAddend > v400 )
                                {
                                  v6 = -2147024774;
                                  goto LABEL_273;
                                }
                                memcpy_0(v32, (const void *)v788, (unsigned int)ullAddend);
                                v4 = v763;
                                if ( puResult )
                                {
                                  v6 = puResult;
                                  LODWORD(v764) = puResult;
                                }
LABEL_502:
                                *(_QWORD *)v786 = 0LL;
                                v403 = (void *)ullAugend;
                                if ( ullAugend )
                                {
                                  v404 = GetProcessHeap();
                                  HeapFree(v404, 0, v403);
                                  ullAugend = 0LL;
                                }
                                v801[0] = 0LL;
                                v405 = (void *)v801[1];
                                if ( v801[1] )
                                {
                                  v406 = GetProcessHeap();
                                  HeapFree(v406, 0, v405);
                                  v801[1] = 0LL;
                                }
                                if ( v7 )
                                {
                                  v407 = GetProcessHeap();
                                  HeapFree(v407, 0, v7);
                                }
                                if ( v8 )
                                {
                                  v408 = GetProcessHeap();
                                  HeapFree(v408, 0, v8);
                                }
                                if ( v6 < 0 )
                                {
                                  v3 = v815;
                                  v2 = v807;
                                  goto LABEL_867;
                                }
                                if ( !v4 )
                                {
LABEL_865:
                                  v784 = 0LL;
                                  v814 = (int *)v813;
                                  v750 = v806;
                                  v3 = v815;
                                  v2 = v807;
                                  goto LABEL_868;
                                }
                                v409 = 0LL;
                                v410 = 0LL;
                                v793 = 0LL;
                                *(_OWORD *)v805 = 0LL;
                                v411 = GetProcessHeap();
                                v412 = HeapAlloc(v411, 8u, 0xA0uLL);
                                if ( !v412 )
                                {
                                  goto LABEL_528;
                                }
                                v409 = v412;
                                *v412 = xmmword_180549C80[0];
                                v412[1] = xmmword_180549C80[1];
                                v412[2] = xmmword_180549C80[2];
                                v412[3] = xmmword_180549C80[3];
                                v412[4] = xmmword_180549C80[4];
                                v412[5] = xmmword_180549C80[5];
                                v412[6] = xmmword_180549C80[6];
                                v412[7] = xmmword_180549C80[7];
                                v412[8] = xmmword_180549C80[8];
                                v412[9] = xmmword_180549C80[9];
                                v413 = GetProcessHeap();
                                v414 = HeapAlloc(v413, 8u, 8uLL);
                                v415 = (SIZE_T)v414;
                                if ( !v414 )
                                {
                                  goto LABEL_528;
                                }
                                *v414 = qword_180549BD8;
                                v788 = __rdtsc();
                                v767[0] = 0;
                                v410 = (void *)v415;
                                if ( RtlUIntAdd(4u, 4u, v770) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(0, v770[0], v767) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(v416, 0xA0u, v770) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(v767[0], v770[0], v767) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(v417, 8u, v770) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(v767[0], v770[0], v767) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(v418, 8u, v770) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                if ( RtlUIntAdd(v767[0], v770[0], v767) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                v792[1] = v767[0];
                                v419 = v767[0];
                                v420 = GetProcessHeap();
                                v421 = HeapAlloc(v420, 8u, v419);
                                if ( !v421 )
                                {
                                  goto LABEL_528;
                                }
                                v793 = (ULONGLONG)v421;
                                v792[0] = 0;
                                v769 = (ULONGLONG)v421;
                                v775 = v415;
                                v770[0] = 8;
                                v772 = v409;
                                if ( RtlULongLongAdd((ULONGLONG)v421, 4uLL, &v790) < 0
                                  || v423 + 2 > (_DWORD *)((char *)v423 + v792[1]) )
                                {
                                  goto LABEL_528;
                                }
                                *v423 = 4;
                                *(_DWORD *)v790 = 4;
                                v424 = ++v792[0];
                                if ( v793 )
                                {
                                  v432 = (UINT *)v793;
                                  v769 = v793;
                                  puResult = 0;
                                  if ( v424 )
                                  {
                                    while ( RtlUIntAdd(4u, *v432, v770) >= 0
                                         && RtlULongLongAdd(v433, v770[0], &v769) >= 0 )
                                    {
                                      ++puResult;
                                      v775 = v415;
                                      v772 = v409;
                                      v432 = (UINT *)v769;
                                      if ( puResult >= v434 )
                                      {
                                        goto LABEL_540;
                                      }
                                    }
                                    goto LABEL_528;
                                  }
LABEL_540:
                                  if ( RtlULongLongAdd((ULONGLONG)v432, 4uLL, &v790) < 0
                                    || (unsigned __int64)v435 + v436 + 4 > v793 + v792[1] )
                                  {
                                    goto LABEL_528;
                                  }
                                  *v435 = v436;
                                  memcpy_0((void *)v790, v409, v436);
                                  v425 = 0LL;
                                }
                                else if ( RtlUIntAdd(4u, v422, v770) < 0 || RtlUIntAdd(v792[1], v770[0], &v792[1]) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                v437 = ++v792[0];
                                if ( !v415 )
                                {
                                  goto LABEL_528;
                                }
                                if ( v793 == v425 )
                                {
                                  v438 = 0LL;
                                  if ( RtlUIntAdd(4u, 8u, v770) < 0 || RtlUIntAdd(v792[1], v770[0], &v792[1]) < 0 )
                                  {
                                    goto LABEL_528;
                                  }
                                }
                                else
                                {
                                  v440 = (UINT *)v793;
                                  v769 = v793;
                                  puResult = v425;
                                  if ( v437 )
                                  {
                                    while ( RtlUIntAdd(4u, *v440, v770) >= 0
                                         && RtlULongLongAdd(v441, v770[0], &v769) >= 0 )
                                    {
                                      ++puResult;
                                      v775 = v415;
                                      v772 = v409;
                                      v440 = (UINT *)v769;
                                      if ( puResult >= v442 )
                                      {
                                        goto LABEL_552;
                                      }
                                    }
                                    goto LABEL_528;
                                  }
LABEL_552:
                                  if ( RtlULongLongAdd((ULONGLONG)v440, 4uLL, &v790) < 0
                                    || (unsigned __int64)(v443 + 3) > v793 + v792[1] )
                                  {
                                    goto LABEL_528;
                                  }
                                  *v443 = 8;
                                  v438 = 0LL;
                                  memcpy_0((void *)v790, v410, 8uLL);
                                  v439 = 4LL;
                                }
                                v444 = ++v792[0];
                                if ( v793 )
                                {
                                  v446 = (UINT *)v793;
                                  v769 = v793;
                                  puResult = 0;
                                  if ( v444 )
                                  {
                                    do
                                    {
                                      if ( RtlUIntAdd(4u, *v446, v770) < 0 || RtlULongLongAdd(v447, v770[0], &v769) < 0 )
                                      {
                                        goto LABEL_528;
                                      }
                                      ++puResult;
                                      v775 = (SIZE_T)v410;
                                      v772 = v409;
                                      v446 = (UINT *)v769;
                                    }
                                    while ( puResult < v448 );
                                    v438 = 0LL;
                                    v439 = 4LL;
                                  }
                                  if ( RtlULongLongAdd((ULONGLONG)v446, v439, &v790) < 0
                                    || (unsigned __int64)(v449 + 3) > v793 + v792[1] )
                                  {
                                    goto LABEL_528;
                                  }
                                  *v449 = 8;
                                  *(_QWORD *)v790 = v788;
                                }
                                else if ( RtlUIntAdd(v439, 8u, v770) < 0 || RtlUIntAdd(v792[1], v770[0], &v792[1]) < 0 )
                                {
                                  goto LABEL_528;
                                }
                                ++v792[0];
                                if ( RtlUIntAdd(v445, v445, v770) >= 0 )
                                {
                                  puResult = v770[0];
                                  if ( RtlUIntAdd(v450, 8u, v770) >= 0 && RtlUIntAdd(v451, v770[0], &puResult) >= 0 )
                                  {
                                    uAugend = puResult;
                                    v780 = 0LL;
                                    v770[0] = 0;
                                    v766 = 0LL;
                                    v768 = 0LL;
                                    LODWORD(ullAddend) = 0;
                                    v773 = 0LL;
                                    v763 = 0;
                                    v779 = 0LL;
                                    lpMem = 0LL;
                                    v794 = __rdtsc();
                                    v800 = 8;
                                    v452 = RtlUIntAdd(8u, v792[1], &v800);
                                    if ( v452 >= 0 )
                                    {
                                      v455 = (v800 + 7) & 0xFFFFFFF8;
                                      if ( v455 < v800 )
                                      {
                                        goto LABEL_528;
                                      }
                                      v800 = (v800 + 7) & 0xFFFFFFF8;
                                      v456 = v455;
                                      v457 = GetProcessHeap();
                                      v458 = HeapAlloc(v457, 8u, v456);
                                      Size = (SIZE_T)v458;
                                      if ( !v458 )
                                      {
                                        goto LABEL_528;
                                      }
                                      v784 = (ULONGLONG)v458;
                                      *v458 = v792[0];
                                      v452 = RtlULongLongAdd((ULONGLONG)v458, 4uLL, &v784);
                                      v788 = v459;
                                      v775 = (SIZE_T)v410;
                                      v772 = v409;
                                      if ( v452 < 0
                                        || (v460 = v784,
                                            *(_DWORD *)v784 = v792[1],
                                            v452 = RtlULongLongAdd(v460, 4uLL, &v784),
                                            v788 = v461,
                                            v775 = (SIZE_T)v410,
                                            v772 = v409,
                                            v452 < 0) )
                                      {
                                        v462 = GetProcessHeap();
                                        HeapFree(v462, 0, (LPVOID)v788);
                                        v453 = v770[0];
                                      }
                                      else
                                      {
                                        *(_QWORD *)(v800 + v461 - 8) = v794;
                                        memcpy_0((void *)v784, (const void *)v793, v792[1]);
                                        v438 = (unsigned __int8 *)Size;
                                        v780 = Size;
                                        v453 = v800;
                                        v775 = (SIZE_T)v410;
                                        v772 = v409;
                                      }
                                      v454 = 0LL;
                                    }
                                    v463 = v452 | 0x10000000;
                                    if ( v463 < 0 )
                                    {
                                      goto LABEL_647;
                                    }
                                    v777 = v454;
                                    if ( v438 )
                                    {
                                      v464 = v453;
                                      v769 = v453;
                                      if ( !v453
                                        || (dwBytes = v453 + 8LL,
                                            v465 = DirectUI::HAlloc((DirectUI *)dwBytes),
                                            (v794 = (ULONGLONG)v465) == 0) )
                                      {
                                        v463 = -805306367;
LABEL_648:
                                        v558 = GetProcessHeap();
                                        HeapFree(v558, 0, v438);
LABEL_649:
                                        v559 = v766;
                                        if ( v766 )
                                        {
                                          v560 = (void *)*((_QWORD *)v766 + 1);
                                          if ( v560 )
                                          {
                                            v561 = GetProcessHeap();
                                            HeapFree(v561, 0, v560);
                                            v559[1] = 0LL;
                                          }
                                          v562 = (void *)v559[3];
                                          if ( v562 )
                                          {
                                            v563 = GetProcessHeap();
                                            HeapFree(v563, 0, v562);
                                            v559[3] = 0LL;
                                          }
                                          v564 = (void *)v559[5];
                                          if ( v564 )
                                          {
                                            v565 = GetProcessHeap();
                                            HeapFree(v565, 0, v564);
                                            v559[5] = 0LL;
                                          }
                                          v566 = GetProcessHeap();
                                          HeapFree(v566, 0, v559);
                                        }
                                        v567 = v768;
                                        if ( v768 )
                                        {
                                          v568 = GetProcessHeap();
                                          HeapFree(v568, 0, v567);
                                        }
                                        v569 = v773;
                                        if ( v773 )
                                        {
                                          v570 = GetProcessHeap();
                                          HeapFree(v570, 0, v569);
                                        }
                                        v571 = v779;
                                        if ( v779 )
                                        {
                                          v572 = (void *)*((_QWORD *)v779 + 1);
                                          if ( v572 )
                                          {
                                            v573 = GetProcessHeap();
                                            HeapFree(v573, 0, v572);
                                            v571[1] = 0LL;
                                          }
                                          v574 = (void *)v571[3];
                                          if ( v574 )
                                          {
                                            v575 = GetProcessHeap();
                                            HeapFree(v575, 0, v574);
                                            v571[3] = 0LL;
                                          }
                                          v576 = (void *)v571[5];
                                          if ( v576 )
                                          {
                                            v577 = GetProcessHeap();
                                            HeapFree(v577, 0, v576);
                                            v571[5] = 0LL;
                                          }
                                          v578 = GetProcessHeap();
                                          HeapFree(v578, 0, v571);
                                        }
                                        v579 = lpMem;
                                        if ( lpMem )
                                        {
                                          v580 = GetProcessHeap();
                                          HeapFree(v580, 0, v579);
                                        }
                                        if ( v463 >= 0 )
                                        {
                                          if ( LODWORD(v805[0]) )
                                          {
                                            v581 = (_DWORD *)v805[1];
                                            if ( v805[1] )
                                            {
                                              v789 = v805[1];
                                              if ( RtlULongLongAdd(v805[1], 4uLL, &v789) >= 0 )
                                              {
                                                v584 = (int *)v789;
                                                if ( !*v581 )
                                                {
                                                  v584 = 0LL;
                                                }
                                                if ( *v581 == 4 && *v584 >= 0 && v581 && LODWORD(v805[0]) > v583 )
                                                {
                                                  Src = v581;
                                                  v585 = 0;
                                                  v586 = v583 + 3;
                                                  while ( RtlULongLongAdd((ULONGLONG)v582, v586, (ULONGLONG *)&Src) >= 0
                                                       && RtlULongLongAdd((ULONGLONG)Src, v587, (ULONGLONG *)&Src) >= 0 )
                                                  {
                                                    v585 += v588;
                                                    v582 = Src;
                                                    if ( v585 >= v588 )
                                                    {
                                                      RtlULongLongAdd((ULONGLONG)Src, v586, (ULONGLONG *)&Src);
                                                      goto LABEL_528;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_528;
                                      }
                                      v466 = 0;
                                      v774 = 0;
                                      v467 = 0LL;
                                      if ( v464 )
                                      {
                                        do
                                        {
                                          v466 ^= v438[v467++];
                                        }
                                        while ( v467 < v464 );
                                        v774 = v466;
                                      }
                                      v832 = 0xC81ECB17B1B54A58uLL;
                                      v468 = v438;
                                      v469 = (ULONGLONG)v465;
                                      v784 = (ULONGLONG)v465;
                                      v470 = 0;
                                      v471 = -1;
                                      puResult = 0;
                                      uAddend[0] = 0;
                                      v472 = v769;
                                      v473 = v769 & 7;
                                      if ( (v769 & 7) != 0 )
                                      {
                                        v474 = 0;
                                        v475 = 56;
                                        v476 = 0;
                                        do
                                        {
                                          v771 = *v468++;
                                          if ( v476 >= 4 )
                                          {
                                            v771 <<= v475;
                                            v474 |= v771;
                                          }
                                          else
                                          {
                                            v771 <<= v475 - 32;
                                            v470 |= v771;
                                          }
                                          puResult = v474;
                                          uAddend[0] = v470;
                                          ++v476;
                                          v475 -= 8;
                                        }
                                        while ( (int)v476 < (int)v473 );
                                        pcchLength = (size_t)v468;
                                        v470 ^= 0xB17A307A;
                                        v477 = v474 ^ 0x42F6B18D;
                                        v478 = v470;
                                        v770[0] = 0;
                                        v775 = (SIZE_T)v410;
                                        v772 = v409;
                                        v780 = (SIZE_T)v438;
                                        v466 = v774;
                                        v6 = v764;
                                        v479 = v477;
                                        v480 = (_BYTE *)v784;
                                        v481 = 0;
                                        do
                                        {
                                          v789 = (ULONGLONG)(v480 + 1);
                                          if ( v481 >= 4 )
                                          {
                                            v479 = __ROL4__(v479, 8);
                                            v482 = v479;
                                          }
                                          else
                                          {
                                            v478 = __ROL4__(v478, 8);
                                            v482 = v478;
                                          }
                                          *v480 = v482;
                                          ++v481;
                                          v480 = (_BYTE *)v789;
                                        }
                                        while ( v481 < (int)v473 );
                                        v469 = v789;
                                        v784 = v789;
                                        v438 = (unsigned __int8 *)v780;
                                        v468 = (unsigned __int8 *)pcchLength;
                                        v472 = v769;
                                        if ( v473 <= 4 )
                                        {
                                          v471 = 0;
                                          if ( v473 >= 4 )
                                          {
                                            goto LABEL_601;
                                          }
                                          v470 = v470 >> (8 * (4 - v473)) << (8 * (4 - v473));
                                        }
                                        else
                                        {
                                          v471 = v477 >> (8 * (8 - v473)) << (8 * (8 - v473));
                                        }
                                        v469 = v784;
                                      }
LABEL_601:
                                      v789 = v472 >> 3;
                                      if ( v472 >> 3 )
                                      {
                                        LODWORD(v785) = WORD1(v832);
                                        v483 = (_BYTE *)(v469 + 7);
                                        v484 = v468 + 2;
                                        v485 = v789;
                                        v486 = puResult;
                                        v487 = uAddend[0];
                                        v488 = WORD2(v832);
                                        do
                                        {
                                          v489 = v484[1] | ((*v484 | ((*(v484 - 1) | (*(v484 - 2) << 8)) << 8)) << 8);
                                          v490 = v484[5] | ((v484[4] | ((v484[3] | (v484[2] << 8)) << 8)) << 8);
                                          v789 = (ULONGLONG)(v484 + 8);
                                          v491 = v489 ^ HIDWORD(v832) ^ ((v490 ^ v471) - 19032) ^ v470;
                                          v767[0] = (__ROR4__(v491 ^ HIDWORD(v832), 15) * WORD1(v832) + __ROR4__(v491, 7)) ^ v490 ^ v471;
                                          v492 = (__ROR4__(v767[0] - 1313519016, 9) * v488 - __ROR4__(v767[0], 10)) ^ v491;
                                          v493 = (__ROL4__(v492 ^ v488, 4) * HIWORD(v832) + __ROL4__(v492, 5)) ^ v767[0];
                                          v494 = (HIDWORD(v832) - (v493 ^ 0xB1B54A58)) ^ v492;
                                          v495 = (WORD1(v832) * (v494 - 19032) - (v494 >> 6)) ^ v493;
                                          v496 = (19032 * (v488 ^ __ROR4__(v495, 15))) ^ v494;
                                          v497 = (v488 * (HIWORD(v832) + __ROR4__(~v496, 3))) ^ v495;
                                          v498 = (v497 - HIDWORD(v832) - 19032) ^ v496;
                                          v767[0] = (v785 * (v498 ^ HIWORD(v832))) ^ __ROR4__(v498, 10) ^ v497;
                                          v499 = (__ROL4__(v767[0] ^ 0x4A58, 6) * v488) ^ __ROR4__(v767[0], 3) ^ v498;
                                          v500 = (19032 * (__ROR4__(v499, 15) - HIWORD(v832))) ^ v767[0];
                                          v501 = (v500 >> 15) ^ (19032 * __ROL4__(v500 - v488, 3)) ^ (v500 >> 1) ^ (19032 * (v500 ^ HIWORD(v832))) ^ v499;
                                          v767[0] = (WORD1(v832) * (v501 - v488) - (v501 >> 13)) ^ v500;
                                          v502 = (__ROR4__(-1313519016 - v767[0], 9) * v488) ^ __ROR4__(v767[0], 11) ^ v501;
                                          v767[0] ^= v502 - HIWORD(v832) + 1313519016;
                                          v503 = (19032 * (v767[0] ^ WORD1(v832)) - __ROR4__(v767[0], 7)) ^ v502;
                                          v767[0] ^= __ROL4__(v503 ^ HIWORD(v832), 4) * WORD1(v832) - __ROR4__(v503, 16);
                                          v504 = (__ROR4__(-1313519016 - v767[0], 10) * v488 + __ROR4__(v767[0], 4)) ^ v503;
                                          v505 = (__ROR4__(v504 + 1313519016, 4) * HIWORD(v832)) ^ __ROR4__(v504, 9) ^ v767[0];
                                          v506 = (19032 * __ROL4__(v505 ^ HIDWORD(v832), 8) - __ROL4__(v505, 2)) ^ v504;
                                          v507 = (v785 * __ROR4__(HIDWORD(v832) - v506, 11) - __ROR4__(v506, 12)) ^ v505;
                                          v508 = (v507 >> 8) ^ (v488 * (v507 ^ WORD1(v832))) ^ v506;
                                          v509 = v508 ^ HIDWORD(v832) ^ 0xB1B54A58;
                                          v510 = v487 ^ v508;
                                          v511 = v486 ^ v509 ^ v507;
                                          *(v483 - 4) = v510;
                                          v512 = __ROR4__(v510, 8);
                                          *v483 = v511;
                                          v513 = __ROR4__(v511, 8);
                                          *(v483 - 5) = v512;
                                          v514 = __ROR4__(v512, 8);
                                          *(v483 - 1) = v513;
                                          v515 = __ROR4__(v513, 8);
                                          *(v483 - 6) = v514;
                                          v516 = __ROR4__(v514, 8);
                                          *(v483 - 2) = v515;
                                          v517 = __ROR4__(v515, 8);
                                          *(v483 - 7) = v516;
                                          *(v483 - 3) = v517;
                                          v470 = __ROR4__(v516, 8);
                                          v471 = __ROR4__(v517, 8);
                                          v487 = v489;
                                          v486 = v490;
                                          v483 += 8;
                                          --v485;
                                          v484 = (unsigned __int8 *)v789;
                                        }
                                        while ( v485 );
                                        v466 = v774;
                                        v6 = v764;
                                        v409 = v772;
                                        v410 = (void *)v775;
                                        v438 = (unsigned __int8 *)v780;
                                        v472 = v769;
                                      }
                                      v518 = (const void *)v794;
                                      *(_QWORD *)(v794 + v472) = v466;
                                      v830 = 160LL;
                                      v519 = GetProcessHeap();
                                      v520 = (unsigned int *)HeapAlloc(v519, 8u, 0x30uLL);
                                      if ( v520 )
                                      {
                                        Size = (SIZE_T)(v520 + 2);
                                        *v520 = dwBytes;
                                        v522 = GetProcessHeap();
                                        v523 = HeapAlloc(v522, 8u, (unsigned int)dwBytes);
                                        if ( !v523 )
                                        {
                                          goto LABEL_610;
                                        }
                                        *(_QWORD *)Size = v523;
                                        memcpy_0(v523, v518, (unsigned int)dwBytes);
                                        v520[4] = 160;
                                        v524 = GetProcessHeap();
                                        v525 = HeapAlloc(v524, 8u, 0xA0uLL);
                                        if ( !v525 )
                                        {
                                          goto LABEL_610;
                                        }
                                        *((_QWORD *)v520 + 3) = v525;
                                        *v525 = xmmword_180549BE0[0];
                                        v525[1] = xmmword_180549BE0[1];
                                        v525[2] = xmmword_180549BE0[2];
                                        v525[3] = xmmword_180549BE0[3];
                                        v525[4] = xmmword_180549BE0[4];
                                        v525[5] = xmmword_180549BE0[5];
                                        v525[6] = xmmword_180549BE0[6];
                                        v525[7] = xmmword_180549BE0[7];
                                        v525[8] = xmmword_180549BE0[8];
                                        v525[9] = xmmword_180549BE0[9];
                                        v520[8] = 8;
                                        v526 = GetProcessHeap();
                                        v527 = HeapAlloc(v526, 8u, 8uLL);
                                        v521 = 0;
                                        if ( v527 )
                                        {
                                          *((_QWORD *)v520 + 5) = v527;
                                          *v527 = qword_180549BD0;
                                          v777 = 0LL;
                                        }
                                        else
                                        {
LABEL_610:
                                          v521 = -1073741801;
                                          v789 = *((_QWORD *)v520 + 1);
                                          if ( v789 )
                                          {
                                            v528 = GetProcessHeap();
                                            HeapFree(v528, 0, (LPVOID)v789);
                                            *((_QWORD *)v520 + 1) = 0LL;
                                          }
                                          v789 = *((_QWORD *)v520 + 3);
                                          if ( v789 )
                                          {
                                            v529 = GetProcessHeap();
                                            HeapFree(v529, 0, (LPVOID)v789);
                                            *((_QWORD *)v520 + 3) = 0LL;
                                          }
                                          v789 = *((_QWORD *)v520 + 5);
                                          if ( v789 )
                                          {
                                            v530 = GetProcessHeap();
                                            HeapFree(v530, 0, (LPVOID)v789);
                                            *((_QWORD *)v520 + 5) = 0LL;
                                          }
                                          v531 = GetProcessHeap();
                                          HeapFree(v531, 0, v520);
                                          v520 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v521 = -1073741801;
                                        v520 = 0LL;
                                      }
                                      v766 = v520;
                                      v532 = GetProcessHeap();
                                      HeapFree(v532, 0, (LPVOID)v794);
                                      v533 = v777;
                                      if ( v777 )
                                      {
                                        v789 = *(_QWORD *)(v777 + 8);
                                        if ( v789 )
                                        {
                                          v534 = GetProcessHeap();
                                          HeapFree(v534, 0, (LPVOID)v789);
                                          v533 = v777;
                                          *(_QWORD *)(v777 + 8) = 0LL;
                                        }
                                        v789 = *(_QWORD *)(v533 + 24);
                                        if ( v789 )
                                        {
                                          v535 = GetProcessHeap();
                                          HeapFree(v535, 0, (LPVOID)v789);
                                          v533 = v777;
                                          *(_QWORD *)(v777 + 24) = 0LL;
                                        }
                                        v789 = *(_QWORD *)(v533 + 40);
                                        if ( v789 )
                                        {
                                          v536 = GetProcessHeap();
                                          HeapFree(v536, 0, (LPVOID)v789);
                                          *(_QWORD *)(v777 + 40) = 0LL;
                                        }
                                        v537 = GetProcessHeap();
                                        HeapFree(v537, 0, (LPVOID)v777);
                                        v766 = v520;
                                      }
                                      Src = v520;
                                      v463 = v521 | 0x10000000;
                                      if ( v463 < 0 )
                                      {
                                        goto LABEL_647;
                                      }
                                      v784 = (ULONGLONG)v520;
                                      pcchLength = (size_t)(v520 + 8);
                                      v789 = (ULONGLONG)(v520 + 4);
                                      v767[0] = 4;
                                      v539 = RtlUIntAdd(4u, *v520, v767);
                                      if ( v539 >= 0 )
                                      {
                                        v539 = RtlUIntAdd(v767[0], v538, v767);
                                        if ( v539 >= 0 )
                                        {
                                          v539 = RtlUIntAdd(v767[0], v540, v767);
                                          if ( v539 >= 0 )
                                          {
                                            v539 = RtlUIntAdd(v767[0], 4u, v767);
                                            if ( v539 >= 0 )
                                            {
                                              v539 = RtlUIntAdd(v767[0], v541, v767);
                                              if ( v539 >= 0 )
                                              {
                                                puResult = v767[0];
                                                v542 = v767[0];
                                                v543 = GetProcessHeap();
                                                v544 = HeapAlloc(v543, 8u, v542);
                                                v775 = (SIZE_T)v544;
                                                if ( !v544 )
                                                {
                                                  goto LABEL_712;
                                                }
                                                v781 = (ULONGLONG)v544;
                                                *v544 = *(_DWORD *)v784;
                                                v539 = RtlULongLongAdd((ULONGLONG)v544, 4uLL, &v781);
                                                v772 = v546;
                                                v520 = (unsigned int *)v545;
                                                v766 = v545;
                                                if ( v539 < 0 )
                                                {
                                                  goto LABEL_642;
                                                }
                                                memcpy_0((void *)v781, v545[1], *(unsigned int *)v545);
                                                v539 = RtlULongLongAdd(v781, *v520, &v781);
                                                v772 = (LPVOID)v775;
                                                v766 = v520;
                                                if ( v539 < 0 )
                                                {
                                                  goto LABEL_642;
                                                }
                                                v547 = v781;
                                                *(_DWORD *)v781 = *(_DWORD *)v789;
                                                v539 = RtlULongLongAdd(v547, 4uLL, &v781);
                                                v772 = v548;
                                                v766 = v520;
                                                if ( v539 < 0 )
                                                {
                                                  goto LABEL_642;
                                                }
                                                v549 = (unsigned int *)v789;
                                                memcpy_0(
                                                  (void *)v781,
                                                  *(const void **)(v784 + 24),
                                                  *(unsigned int *)v789);
                                                v539 = RtlULongLongAdd(v781, *v549, &v781);
                                                v772 = (LPVOID)v775;
                                                v520 = (unsigned int *)Src;
                                                v766 = Src;
                                                if ( v539 < 0 )
                                                {
                                                  goto LABEL_642;
                                                }
                                                v550 = v781;
                                                *(_DWORD *)v781 = *(_DWORD *)pcchLength;
                                                v539 = RtlULongLongAdd(v550, 4uLL, &v781);
                                                v772 = v551;
                                                v766 = v520;
                                                if ( v539 < 0
                                                  || (v552 = (unsigned int *)pcchLength,
                                                      memcpy_0(
                                                        (void *)v781,
                                                        *(const void **)(v784 + 40),
                                                        *(unsigned int *)pcchLength),
                                                      v539 = RtlULongLongAdd(v781, *v552, &v781),
                                                      v772 = (LPVOID)v775,
                                                      v520 = (unsigned int *)Src,
                                                      v766 = Src,
                                                      v539 < 0) )
                                                {
LABEL_642:
                                                  v553 = GetProcessHeap();
                                                  HeapFree(v553, 0, v772);
                                                }
                                                else
                                                {
                                                  v768 = (LPVOID)v775;
                                                  LODWORD(ullAddend) = puResult;
                                                  v766 = Src;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v463 = v539 | 0x10000000;
                                      if ( v463 < 0 )
                                      {
                                        goto LABEL_647;
                                      }
                                      v802 = 8;
                                      v554 = RtlUIntAdd(8u, uAugend, &v802);
                                      v463 = v554 | 0x10000000;
                                      if ( v554 < 0 )
                                      {
                                        goto LABEL_647;
                                      }
                                      v557 = (v802 + 7) & 0xFFFFFFF8;
                                      if ( v557 < v802 )
                                      {
                                        v463 = -1073741675;
                                        goto LABEL_647;
                                      }
                                      v812 = (v802 + 7) & 0xFFFFFFF8;
                                      v768 = v556;
                                      v766 = v520;
                                      v463 = RtlUIntAdd(v557, v555, &v812);
                                      if ( v463 < 0 )
                                      {
                                        goto LABEL_647;
                                      }
                                      v766 = v520;
                                      v768 = v589;
                                      if ( !v793 )
                                      {
                                        goto LABEL_689;
                                      }
                                      v766 = v520;
                                      v768 = v589;
                                      if ( v792[0] <= 1 )
                                      {
                                        goto LABEL_689;
                                      }
                                      v590 = (UINT *)v793;
                                      Src = (void *)v793;
                                      do
                                      {
                                        v770[0] = *v590;
                                        v463 = RtlULongLongAdd((ULONGLONG)v590, 4uLL, (ULONGLONG *)&Src);
                                        if ( v463 < 0 )
                                        {
                                          goto LABEL_647;
                                        }
                                        v463 = RtlULongLongAdd((ULONGLONG)Src, v770[0], (ULONGLONG *)&Src);
                                        if ( v463 < 0 )
                                        {
                                          goto LABEL_647;
                                        }
                                        v590 = (UINT *)Src;
                                      }
                                      while ( v591 + v592 < v591 );
                                      puResult = *(_DWORD *)Src;
                                      v463 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                      if ( v463 < 0 )
                                      {
                                        goto LABEL_647;
                                      }
                                      if ( !v793 || v792[0] <= 2 )
                                      {
LABEL_689:
                                        v463 = -1073741811;
                                        goto LABEL_647;
                                      }
                                      v593 = (UINT *)v793;
                                      Src = (void *)v793;
                                      do
                                      {
                                        v770[0] = *v593;
                                        v463 = RtlULongLongAdd((ULONGLONG)v593, 4uLL, (ULONGLONG *)&Src);
                                        if ( v463 < 0 )
                                        {
                                          goto LABEL_647;
                                        }
                                        v463 = RtlULongLongAdd((ULONGLONG)Src, v770[0], (ULONGLONG *)&Src);
                                        if ( v463 < 0 )
                                        {
                                          goto LABEL_647;
                                        }
                                        v593 = (UINT *)Src;
                                      }
                                      while ( (unsigned int)(v594 + v595) < 2 );
                                      v463 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                      if ( v463 < 0
                                        || (v767[0] = 4, v463 = RtlUIntAdd(4u, v812, v767), v463 < 0)
                                        || (v463 = RtlUIntAdd(v767[0], v596, v767), v463 < 0)
                                        || (v463 = RtlUIntAdd(v767[0], puResult, v767), v463 < 0)
                                        || (v463 = RtlUIntAdd(v767[0], 4u, v767), v463 < 0)
                                        || (v463 = RtlUIntAdd(v767[0], v597, v767), v463 < 0) )
                                      {
LABEL_647:
                                        if ( !v438 )
                                        {
                                          goto LABEL_649;
                                        }
                                        goto LABEL_648;
                                      }
                                      v763 = v767[0];
                                      if ( v767[0] > 0x400000 )
                                      {
                                        v463 = -2147418113;
                                        goto LABEL_647;
                                      }
                                      v599 = v598;
                                      v777 = v598;
                                      Src = v438;
                                      *(_QWORD *)v770 = v409;
                                      v832 = (SIZE_T)v410;
                                      v781 = (ULONGLONG)v520;
                                      v600 = v767[0];
                                      v601 = GetProcessHeap();
                                      v602 = HeapAlloc(v601, 8u, v600);
                                      v603 = v602;
                                      v769 = (ULONGLONG)v602;
                                      if ( !v602 )
                                      {
LABEL_712:
                                        v463 = -805306345;
                                        goto LABEL_647;
                                      }
                                      if ( !v599 )
                                      {
                                        v463 = -2147024809;
                                        v773 = v602;
LABEL_723:
                                        v409 = *(void **)v770;
LABEL_724:
                                        v766 = (LPVOID)v781;
                                        v768 = (LPVOID)v777;
                                        goto LABEL_647;
                                      }
                                      v824[0] = v599;
                                      v825 = ullAddend;
                                      v824[1] = v602;
                                      v826 = v763;
                                      v827 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                      {
                                        ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                                        if ( ProcAddress )
                                        {
                                          v608 = ProcAddress(134LL, v824);
                                          v463 = v608 | 0x10000000;
                                          v605 = v763;
                                          if ( v608 >= 0 )
                                          {
                                            v605 = v826;
                                            v763 = v826;
                                            v609 = v603;
                                            v610 = (void *)v777;
                                            v611 = v438;
                                            v612 = *(LPVOID *)v770;
                                            v613 = v410;
                                            v614 = (void *)v781;
LABEL_734:
                                            v784 = 0LL;
                                            uAugend = 0;
                                            v785 = (ULONGLONG)v609;
                                            if ( v605 < 4 )
                                            {
                                              v410 = v613;
                                              v409 = v612;
                                              v438 = v611;
LABEL_736:
                                              v766 = v614;
LABEL_737:
                                              v773 = v609;
                                              v463 = -805306306;
                                              v768 = v610;
                                              goto LABEL_647;
                                            }
                                            LODWORD(ullAddend) = *v609;
                                            v615 = RtlULongLongAdd((ULONGLONG)v609, 4uLL, &v785);
                                            v773 = v616;
                                            v766 = v614;
                                            v410 = (void *)v832;
                                            v775 = v832;
                                            v409 = *(void **)v770;
                                            v772 = *(LPVOID *)v770;
                                            v438 = v617;
                                            v780 = (SIZE_T)v617;
                                            v768 = v618;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            v615 = RtlUIntAdd(0, 4u, &uAugend);
                                            v773 = v609;
                                            v620 = (void *)v781;
                                            v614 = (void *)v781;
                                            v766 = (LPVOID)v781;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v621;
                                            v768 = v610;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            if ( v763 - uAugend < (unsigned int)ullAddend )
                                            {
LABEL_741:
                                              v766 = v620;
                                              goto LABEL_737;
                                            }
                                            pcchLength = v785;
                                            v789 = (unsigned int)ullAddend;
                                            v615 = RtlULongLongAdd(v785, (unsigned int)ullAddend, &v785);
                                            v773 = v622;
                                            v614 = (void *)v781;
                                            v766 = (LPVOID)v781;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v623;
                                            v768 = v624;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            v615 = RtlUIntAdd(uAugend, ullAddend, &uAugend);
                                            v773 = v609;
                                            v620 = v614;
                                            v766 = v614;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v625;
                                            v768 = v610;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            if ( v763 - uAugend < 4 )
                                            {
                                              goto LABEL_741;
                                            }
                                            v771 = *(_DWORD *)v785;
                                            v615 = RtlULongLongAdd(v785, 4uLL, &v785);
                                            v773 = v626;
                                            v766 = v614;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v627;
                                            v768 = v628;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            v615 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                            v773 = v609;
                                            v620 = v614;
                                            v766 = v614;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v629;
                                            v768 = v610;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            if ( v763 - uAugend < v771 )
                                            {
                                              goto LABEL_741;
                                            }
                                            v794 = v785;
                                            v788 = v771;
                                            v615 = RtlULongLongAdd(v785, v771, &v785);
                                            v773 = v630;
                                            v614 = (void *)v781;
                                            v766 = (LPVOID)v781;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v631;
                                            v768 = v632;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            v615 = RtlUIntAdd(uAugend, v771, &uAugend);
                                            v773 = v609;
                                            v620 = v614;
                                            v766 = v614;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v633;
                                            v768 = v610;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            if ( v763 - uAugend < 4 )
                                            {
                                              goto LABEL_741;
                                            }
                                            puResult = *(_DWORD *)v785;
                                            v615 = RtlULongLongAdd(v785, 4uLL, &v785);
                                            v773 = v634;
                                            v766 = v614;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v635;
                                            v768 = v636;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            v615 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                            v773 = v609;
                                            v620 = v614;
                                            v766 = v614;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v637;
                                            v768 = v610;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            if ( v763 - uAugend < puResult )
                                            {
                                              goto LABEL_741;
                                            }
                                            v615 = RtlUIntAdd(uAugend, puResult, &uAugend);
                                            v773 = v609;
                                            v614 = (void *)v781;
                                            v766 = (LPVOID)v781;
                                            v775 = (SIZE_T)v410;
                                            v772 = v409;
                                            v780 = v638;
                                            v768 = v610;
                                            v619 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              goto LABEL_784;
                                            }
                                            if ( v763 != uAugend )
                                            {
                                              v766 = (LPVOID)v781;
                                              goto LABEL_737;
                                            }
                                            if ( puResult + v771 + (_DWORD)ullAddend + 12LL != v763 )
                                            {
                                              v614 = (void *)v781;
                                              goto LABEL_736;
                                            }
                                            v639 = GetProcessHeap();
                                            v640 = HeapAlloc(v639, 8u, 0x30uLL);
                                            *(_QWORD *)uAddend = v640;
                                            if ( !v640 )
                                            {
                                              v463 = -805306345;
                                              v773 = (LPVOID)v769;
                                              v438 = (unsigned __int8 *)Src;
                                              goto LABEL_724;
                                            }
                                            v615 = 0;
                                            v641 = (void *)v777;
                                            v768 = (LPVOID)v777;
                                            v438 = (unsigned __int8 *)Src;
                                            v780 = (SIZE_T)Src;
                                            v772 = v409;
                                            v775 = (SIZE_T)v410;
                                            v642 = (void *)v781;
                                            v614 = (void *)v781;
                                            v766 = (LPVOID)v781;
                                            v643 = (void *)v769;
                                            v773 = (LPVOID)v769;
                                            if ( pcchLength )
                                            {
                                              *(_DWORD *)v640 = ullAddend;
                                              v644 = GetProcessHeap();
                                              v645 = HeapAlloc(v644, 8u, v789);
                                              if ( !v645 )
                                              {
                                                v773 = (LPVOID)v769;
                                                v766 = v614;
                                                v775 = (SIZE_T)v410;
                                                v772 = v409;
                                                v780 = (SIZE_T)v438;
                                                v768 = (LPVOID)v777;
LABEL_772:
                                                v615 = -1073741801;
                                                v652 = *(unsigned int **)uAddend;
                                                v789 = *(_QWORD *)(*(_QWORD *)uAddend + 8LL);
                                                if ( v789 )
                                                {
                                                  v653 = GetProcessHeap();
                                                  HeapFree(v653, 0, (LPVOID)v789);
                                                  v652 = *(unsigned int **)uAddend;
                                                  *(_QWORD *)(*(_QWORD *)uAddend + 8LL) = 0LL;
                                                }
                                                v789 = *((_QWORD *)v652 + 3);
                                                if ( v789 )
                                                {
                                                  v654 = GetProcessHeap();
                                                  HeapFree(v654, 0, (LPVOID)v789);
                                                  v652 = *(unsigned int **)uAddend;
                                                  *(_QWORD *)(*(_QWORD *)uAddend + 24LL) = 0LL;
                                                }
                                                v789 = *((_QWORD *)v652 + 5);
                                                if ( v789 )
                                                {
                                                  v655 = GetProcessHeap();
                                                  HeapFree(v655, 0, (LPVOID)v789);
                                                  *(_QWORD *)(*(_QWORD *)uAddend + 40LL) = 0LL;
                                                }
                                                v656 = GetProcessHeap();
                                                HeapFree(v656, 0, *(LPVOID *)uAddend);
                                                v619 = (unsigned int *)v784;
                                                goto LABEL_782;
                                              }
                                              *(_QWORD *)(*(_QWORD *)uAddend + 8LL) = v645;
                                              memcpy_0(v645, (const void *)pcchLength, v789);
                                              v640 = *(_QWORD **)uAddend;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v640 = 0;
                                              v640[1] = 0LL;
                                              v773 = v643;
                                              v614 = v642;
                                              v766 = v642;
                                              v775 = (SIZE_T)v410;
                                              v772 = v409;
                                              v780 = (SIZE_T)v438;
                                              v768 = v641;
                                            }
                                            *(_QWORD *)uAddend = v640;
                                            if ( v794 )
                                            {
                                              *((_DWORD *)v640 + 4) = v771;
                                              v646 = GetProcessHeap();
                                              v647 = HeapAlloc(v646, 8u, v788);
                                              if ( !v647 )
                                              {
                                                goto LABEL_772;
                                              }
                                              *(_QWORD *)(*(_QWORD *)uAddend + 24LL) = v647;
                                              v615 = 0;
                                              memcpy_0(v647, (const void *)v794, v788);
                                              v640 = *(_QWORD **)uAddend;
                                              v766 = v614;
                                              v775 = (SIZE_T)v410;
                                              v772 = v409;
                                              v780 = (SIZE_T)v438;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v640 + 4) = 0;
                                              v640[3] = 0LL;
                                            }
                                            if ( v785 )
                                            {
                                              v648 = puResult;
                                              *((_DWORD *)v640 + 8) = puResult;
                                              v649 = v648;
                                              v789 = v648;
                                              v650 = GetProcessHeap();
                                              v651 = HeapAlloc(v650, 8u, v649);
                                              if ( !v651 )
                                              {
                                                goto LABEL_772;
                                              }
                                              *(_QWORD *)(*(_QWORD *)uAddend + 40LL) = v651;
                                              v615 = 0;
                                              memcpy_0(v651, (const void *)v785, v789);
                                              v640 = *(_QWORD **)uAddend;
                                              v766 = v614;
                                              v775 = (SIZE_T)v410;
                                              v772 = v409;
                                              v780 = (SIZE_T)v438;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v640 + 8) = 0;
                                              v640[5] = 0LL;
                                            }
                                            v619 = (unsigned int *)v640;
                                            v784 = (ULONGLONG)v640;
LABEL_782:
                                            v769 = (ULONGLONG)v768;
                                            v794 = (ULONGLONG)v409;
                                            pcchLength = (size_t)v614;
                                            v789 = (ULONGLONG)v773;
                                            puResult = v615;
                                            v657 = 0LL;
                                            if ( v615 < 0 )
                                            {
                                              v779 = 0LL;
                                              v773 = (LPVOID)v789;
                                              v766 = v614;
                                              v775 = (SIZE_T)v410;
                                              v772 = v409;
                                              v780 = (SIZE_T)v438;
                                              if ( v619 )
                                              {
                                                v658 = (_QWORD *)v784;
                                                v659 = *(void **)(v784 + 8);
                                                if ( v659 )
                                                {
                                                  v660 = GetProcessHeap();
                                                  HeapFree(v660, 0, v659);
                                                  v658[1] = 0LL;
                                                }
                                                v661 = (void *)v658[3];
                                                if ( v661 )
                                                {
                                                  v662 = GetProcessHeap();
                                                  HeapFree(v662, 0, v661);
                                                  v658[3] = 0LL;
                                                }
                                                v663 = (void *)v658[5];
                                                if ( v663 )
                                                {
                                                  v664 = GetProcessHeap();
                                                  HeapFree(v664, 0, v663);
                                                  v658[5] = 0LL;
                                                }
                                                v665 = GetProcessHeap();
                                                HeapFree(v665, 0, v658);
                                                v657 = 0LL;
                                                v779 = 0LL;
                                                v773 = (LPVOID)v789;
                                                v614 = (void *)pcchLength;
                                                v766 = (LPVOID)pcchLength;
                                                v775 = (SIZE_T)v410;
                                                v409 = (void *)v794;
                                                v772 = (LPVOID)v794;
                                                v780 = (SIZE_T)v438;
                                                v615 = puResult;
                                                v768 = (LPVOID)v769;
                                              }
LABEL_785:
                                              v463 = v615 | 0x10000000;
                                              if ( v463 < 0 )
                                              {
                                                goto LABEL_647;
                                              }
                                              if ( !v657 || (v788 = *((_QWORD *)v657 + 1)) == 0 || !*v657 )
                                              {
                                                v463 = -805306355;
                                                goto LABEL_647;
                                              }
                                              v666 = *v657 - 8LL;
                                              dwBytes = v666;
                                              v667 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v666);
                                              pcchLength = (size_t)v667;
                                              if ( !v667 )
                                              {
                                                goto LABEL_821;
                                              }
                                              v668 = 0;
                                              v774 = 0;
                                              lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                              v669 = v788;
                                              v769 = v788;
                                              v784 = (ULONGLONG)v667;
                                              v789 = v666 & 7;
                                              v670 = v779;
                                              if ( (v666 & 7) != 0 )
                                              {
                                                v771 = 0;
                                                v671 = (unsigned __int8 *)v769;
                                                v672 = 0;
                                                v673 = 0;
                                                do
                                                {
                                                  v674 = *v671++;
                                                  if ( (unsigned int)v672 >= 4 )
                                                  {
                                                    v673 |= v674 << v795;
                                                    v675 = v771;
                                                  }
                                                  else
                                                  {
                                                    v675 = (v674 << (v795 - 32)) | v771;
                                                    v771 = v675;
                                                  }
                                                  ++v672;
                                                  v795 -= 8;
                                                }
                                                while ( v672 < (int)v789 );
                                                v799 = v673;
                                                v769 = (ULONGLONG)v671;
                                                v676 = v675 ^ 0x92F65A5;
                                                v677 = v673 ^ 0x699A899C;
                                                v678 = v675 ^ 0x92F65A5;
                                                v679 = v673 ^ 0x699A899C;
                                                v770[0] = 0;
                                                v766 = v614;
                                                v775 = (SIZE_T)v410;
                                                v772 = v409;
                                                v780 = (SIZE_T)v438;
                                                v667 = (DirectUI *)pcchLength;
                                                v6 = v764;
                                                v680 = v789;
                                                v681 = (_BYTE *)pcchLength;
                                                v682 = 0;
                                                do
                                                {
                                                  v789 = (ULONGLONG)(v681 + 1);
                                                  if ( v682 >= 4 )
                                                  {
                                                    v679 = __ROL4__(v679, 8);
                                                    v683 = v679;
                                                  }
                                                  else
                                                  {
                                                    v678 = __ROL4__(v678, 8);
                                                    v683 = v678;
                                                  }
                                                  *v681 = v683;
                                                  ++v682;
                                                  v681 = (_BYTE *)v789;
                                                }
                                                while ( v682 < (int)v680 );
                                                v684 = v789;
                                                v784 = v789;
                                                v668 = v774;
                                                v614 = v766;
                                                v670 = v779;
                                                if ( v680 > 4 )
                                                {
                                                  v795 = v677 >> (8 * (8 - v680)) << (8 * (8 - v680));
                                                  v684 = v789;
LABEL_812:
                                                  v669 = v769;
                                                  goto LABEL_813;
                                                }
                                                v795 = 0;
                                                if ( v680 >= 4 )
                                                {
                                                  goto LABEL_812;
                                                }
                                                v669 = v769;
                                                v676 = v676 >> (8 * (4 - v680)) << (8 * (4 - v680));
                                                v684 = v784;
                                              }
                                              else
                                              {
                                                v771 = 0;
                                                v795 = 0;
                                                v676 = 0;
                                                v684 = (ULONGLONG)v667;
                                              }
LABEL_813:
                                              v789 = dwBytes >> 3;
                                              if ( dwBytes >> 3 )
                                              {
                                                v685 = HIDWORD(lpMem);
                                                v770[0] = WORD2(lpMem);
                                                v767[0] = 24670;
                                                v686 = (_BYTE *)(v684 + 7);
                                                v687 = (unsigned __int8 *)(v669 + 2);
                                                v688 = v795;
                                                v689 = v771;
                                                v690 = v789;
                                                v691 = WORD2(lpMem);
                                                do
                                                {
                                                  v692 = v687[1] | ((*v687 | ((*(v687 - 1) | (*(v687 - 2) << 8)) << 8)) << 8);
                                                  v693 = v687[5] | ((v687[4] | ((v687[3] | (v687[2] << 8)) << 8)) << 8);
                                                  v694 = v692 ^ v676;
                                                  v687 += 8;
                                                  v695 = v694 ^ v685 ^ 0xAB69605E ^ v693 ^ v688;
                                                  v696 = (__ROL4__(v695 + 1419157410, 5) * v691 + __ROL4__(v695, 10)) ^ v694;
                                                  v697 = (__ROR4__(v696 + v685, 9) * WORD1(lpMem) - __ROL4__(v696, 2)) ^ v695;
                                                  v698 = (v767[0] * (v697 - v691) - (v697 >> 13)) ^ v696;
                                                  v699 = (__ROL4__(v698 ^ WORD1(lpMem), 6) * HIWORD(lpMem)
                                                        - __ROL4__(v698, 2)) ^ v697;
                                                  v700 = (v685 - (v699 ^ 0xAB69605E)) ^ v698;
                                                  v701 = (WORD1(lpMem) * (v700 ^ v691)) ^ __ROR4__(v700, 6) ^ v699;
                                                  v702 = (__ROR4__(v685 + v701, 15) * v767[0] + __ROL4__(v701, 2)) ^ v700;
                                                  v703 = (__ROR4__(v702 + 1419157410, 14) * HIWORD(lpMem)
                                                        - __ROL4__(v702, 8)) ^ v701;
                                                  v704 = (__ROR4__(v703 ^ 0xAB69605E, 12) * v691) ^ __ROR4__(v703, 10) ^ v702;
                                                  v705 = (v704 >> 10) ^ (WORD1(lpMem) * (v704 ^ HIWORD(lpMem))) ^ v703;
                                                  v706 = (HIWORD(lpMem) * (v767[0] + __ROR4__(~v705, 5))) ^ v704;
                                                  v707 = (v706 - HIWORD(lpMem)) ^ 0xAB69605E ^ v705;
                                                  v708 = ((v707 >> 2) + __ROL4__(v707 ^ HIWORD(lpMem), 2) * v691) ^ v706;
                                                  v709 = (__ROR4__(v708 - v685, 6) * WORD1(lpMem) + __ROL4__(v708, 7)) ^ v707;
                                                  v710 = (v767[0] * (v709 ^ v691) + __ROR4__(v709, 9)) ^ v708;
                                                  v711 = (__ROL4__(v710 ^ WORD1(lpMem), 5) * HIWORD(lpMem)
                                                        + __ROL4__(v710, 7)) ^ v709;
                                                  v712 = v685 ^ v711 ^ 0xAB69605E ^ v710;
                                                  v713 = (v691 * (__ROR4__(v712, 3) - WORD1(lpMem))) ^ v711;
                                                  v714 = (__ROR4__(v713 - v685, 1) * v767[0] - __ROR4__(v713, 6)) ^ v712;
                                                  v715 = (__ROL4__(v714 - 1419157410, 3) * HIWORD(lpMem)
                                                        + __ROL4__(v714, 14)) ^ v713;
                                                  v716 = (__ROL4__(v715 - 1419157410, 15) * v691 - __ROR4__(v715, 14)) ^ v714;
                                                  v717 = (v716 >> 3) ^ (WORD1(lpMem) * (v716 ^ v767[0])) ^ v715;
                                                  v718 = v689 ^ (__ROL4__(v717 ^ v685, 4) * v767[0]) ^ __ROL4__(v717, 2) ^ v716;
                                                  v719 = v799 ^ v717;
                                                  *(v686 - 4) = v718;
                                                  v720 = __ROR4__(v718, 8);
                                                  *v686 = v719;
                                                  v721 = __ROR4__(v719, 8);
                                                  *(v686 - 5) = v720;
                                                  v722 = __ROR4__(v720, 8);
                                                  *(v686 - 1) = v721;
                                                  v723 = __ROR4__(v721, 8);
                                                  *(v686 - 6) = v722;
                                                  v724 = __ROR4__(v722, 8);
                                                  *(v686 - 2) = v723;
                                                  v725 = __ROR4__(v723, 8);
                                                  *(v686 - 7) = v724;
                                                  *(v686 - 3) = v725;
                                                  v676 = __ROR4__(v724, 8);
                                                  v688 = __ROR4__(v725, 8);
                                                  v689 = v692;
                                                  v799 = v693;
                                                  v686 += 8;
                                                  --v690;
                                                }
                                                while ( v690 );
                                                v668 = v774;
                                                v6 = v764;
                                                v409 = v772;
                                                v410 = (void *)v775;
                                                v438 = (unsigned __int8 *)v780;
                                                v614 = v766;
                                                v670 = v779;
                                                v667 = (DirectUI *)pcchLength;
                                              }
                                              for ( i = 0LL; i < dwBytes; ++i )
                                              {
                                                v668 ^= *((_BYTE *)v667 + i);
                                              }
                                              v772 = v768;
                                              v727 = v614;
                                              v789 = (ULONGLONG)v614;
                                              v728 = v670;
                                              v766 = v614;
                                              v729 = v773;
                                              v779 = v670;
                                              if ( v668 != *(_QWORD *)(dwBytes + v788) )
                                              {
                                                DirectUI::HFree(v667, (void *)v788);
LABEL_821:
                                                lpMem = 0LL;
                                                v463 = -805306367;
                                                goto LABEL_647;
                                              }
                                              v767[0] = 0;
                                              v777 = (ULONGLONG)v667;
                                              if ( (unsigned int)dwBytes < 4 )
                                              {
                                                v766 = v727;
LABEL_861:
                                                v779 = v728;
                                                lpMem = v667;
LABEL_862:
                                                v730 = STATUS_DATA_ERROR;
                                                goto LABEL_863;
                                              }
                                              LODWORD(v785) = *(_DWORD *)v667;
                                              v730 = RtlULongLongAdd((ULONGLONG)v667, 4uLL, &v777);
                                              lpMem = v731;
                                              v779 = v732;
                                              v773 = v729;
                                              v733 = (void *)v789;
                                              v766 = (LPVOID)v789;
                                              v768 = v772;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_863;
                                              }
                                              v730 = RtlUIntAdd(0, 4u, v767);
                                              lpMem = v667;
                                              v779 = v728;
                                              v773 = v729;
                                              v766 = v733;
                                              v734 = v772;
                                              v768 = v772;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_863;
                                              }
                                              if ( (unsigned int)(dwBytes - v767[0]) < 4 )
                                              {
                                                goto LABEL_830;
                                              }
                                              puResult = *(_DWORD *)v777;
                                              v730 = RtlULongLongAdd(v777, 4uLL, &v777);
                                              lpMem = v735;
                                              v779 = v736;
                                              v773 = v729;
                                              v766 = v733;
                                              v768 = v772;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_863;
                                              }
                                              v730 = RtlUIntAdd(v767[0], 4u, v767);
                                              lpMem = v667;
                                              v779 = v728;
                                              v773 = v729;
                                              v766 = v733;
                                              v734 = v772;
                                              v768 = v772;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_863;
                                              }
                                              if ( (int)dwBytes - v767[0] < puResult )
                                              {
LABEL_830:
                                                v768 = v734;
                                              }
                                              else
                                              {
                                                v730 = RtlUIntAdd(v767[0], puResult, v767);
                                                lpMem = v667;
                                                v779 = v728;
                                                v773 = v729;
                                                v766 = v733;
                                                v768 = v772;
                                                if ( v730 < 0 )
                                                {
                                                  goto LABEL_863;
                                                }
                                                v775 = puResult;
                                                if ( (unsigned __int64)v667 + (unsigned int)dwBytes >= puResult + v777
                                                  && (unsigned __int64)v667 + (unsigned int)dwBytes - v777 - puResult < 8 )
                                                {
                                                  v832 = 0LL;
                                                  v730 = 0;
                                                  uAddend[0] = 0;
                                                  lpMem = v667;
                                                  v779 = v728;
                                                  v773 = v729;
                                                  v766 = v733;
                                                  v768 = v772;
                                                  if ( !v777 )
                                                  {
                                                    goto LABEL_849;
                                                  }
                                                  v769 = v777;
                                                  v730 = RtlULongLongAdd(v777, puResult, &dwBytes);
                                                  lpMem = v737;
                                                  v779 = v738;
                                                  v773 = v729;
                                                  v766 = v733;
                                                  v768 = v772;
                                                  if ( v730 >= 0 )
                                                  {
                                                    lpMem = v737;
                                                    v779 = v738;
                                                    v773 = v729;
                                                    v766 = v733;
                                                    v768 = v772;
                                                    v739 = v769;
                                                    if ( v769 < dwBytes )
                                                    {
                                                      v740 = v737;
                                                      lpMem = v737;
                                                      v779 = v738;
                                                      v741 = (ULONGLONG)v729;
                                                      v773 = v729;
                                                      v742 = (void *)v789;
                                                      v766 = (LPVOID)v789;
                                                      v768 = v772;
                                                      while ( 1 )
                                                      {
                                                        v781 = v741;
                                                        v730 = RtlULongLongAdd(v739, 4uLL, &v789);
                                                        if ( v730 < 0 )
                                                        {
                                                          goto LABEL_863;
                                                        }
                                                        if ( v789 > dwBytes )
                                                        {
                                                          goto LABEL_853;
                                                        }
                                                        v730 = RtlUIntAdd(4u, *v743, v770);
                                                        if ( v730 < 0 )
                                                        {
                                                          goto LABEL_863;
                                                        }
                                                        v730 = RtlULongLongAdd(v769, v770[0], &v794);
                                                        lpMem = v740;
                                                        v779 = v745;
                                                        v773 = v746;
                                                        v766 = v742;
                                                        v768 = v744;
                                                        if ( v730 < 0 )
                                                        {
                                                          goto LABEL_863;
                                                        }
                                                        v739 = v794;
                                                        v769 = v794;
                                                        lpMem = v740;
                                                        v779 = v745;
                                                        v766 = v742;
                                                        v768 = v744;
                                                        if ( v794 > dwBytes )
                                                        {
                                                          v730 = STATUS_INVALID_PARAMETER;
                                                          v773 = (LPVOID)v781;
                                                          goto LABEL_863;
                                                        }
                                                        ++uAddend[0];
                                                        v741 = v781;
                                                        v773 = (LPVOID)v781;
                                                        if ( v794 >= dwBytes )
                                                        {
                                                          lpMem = v740;
                                                          v779 = v745;
                                                          v773 = (LPVOID)v781;
                                                          v766 = v742;
                                                          v768 = v744;
                                                          break;
                                                        }
                                                      }
                                                    }
                                                    if ( v739 != dwBytes )
                                                    {
LABEL_853:
                                                      v730 = STATUS_INVALID_PARAMETER;
                                                      goto LABEL_863;
                                                    }
LABEL_849:
                                                    if ( puResult )
                                                    {
                                                      v747 = GetProcessHeap();
                                                      v748 = v775;
                                                      v749 = HeapAlloc(v747, 8u, v775);
                                                      v730 = 0;
                                                      if ( !v749 )
                                                      {
                                                        v730 = STATUS_NO_MEMORY;
                                                        goto LABEL_863;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v748 = v775;
                                                      v749 = (void *)v832;
                                                    }
                                                    if ( v777 )
                                                    {
                                                      memcpy_0(v749, (const void *)v777, v748);
                                                    }
                                                    v805[1] = (ULONGLONG)v749;
                                                    LODWORD(v805[0]) = uAddend[0];
                                                    if ( (_DWORD)v785 == uAddend[0] )
                                                    {
                                                      goto LABEL_863;
                                                    }
                                                    goto LABEL_862;
                                                  }
LABEL_863:
                                                  v463 = v730 | 0x10000000;
                                                  goto LABEL_647;
                                                }
                                                v768 = v772;
                                              }
                                              v773 = v729;
                                              v766 = v733;
                                              goto LABEL_861;
                                            }
                                            v779 = v619;
LABEL_784:
                                            v657 = v619;
                                            goto LABEL_785;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v463 = LastError;
                                          if ( LastError > 0 )
                                          {
                                            v463 = (unsigned __int16)LastError | 0x80070000;
                                          }
                                          if ( v463 >= 0 )
                                          {
                                            v463 = -2147467259;
                                          }
                                          v605 = v763;
                                        }
                                      }
                                      else
                                      {
                                        v604 = GetLastError();
                                        v463 = v604;
                                        if ( v604 > 0 )
                                        {
                                          v463 = (unsigned __int16)v604 | 0x80070000;
                                        }
                                        if ( v463 >= 0 )
                                        {
                                          v463 = -2147467259;
                                        }
                                        v605 = v763;
                                      }
                                      v773 = v603;
                                      if ( v463 == -805306333 )
                                      {
                                        v463 = -2147024774;
                                        goto LABEL_723;
                                      }
                                      v609 = v603;
                                      v614 = (void *)v781;
                                      v766 = (LPVOID)v781;
                                      v613 = v410;
                                      v612 = *(LPVOID *)v770;
                                      v409 = *(void **)v770;
                                      v611 = v438;
                                      v610 = (void *)v777;
                                      v768 = (LPVOID)v777;
                                      if ( v463 < 0 )
                                      {
                                        goto LABEL_647;
                                      }
                                      goto LABEL_734;
                                    }
                                  }
                                }
LABEL_528:
                                *(_QWORD *)v792 = 0LL;
                                v426 = (void *)v793;
                                if ( v793 )
                                {
                                  v427 = GetProcessHeap();
                                  HeapFree(v427, 0, v426);
                                  v793 = 0LL;
                                }
                                v805[0] = 0LL;
                                v428 = (void *)v805[1];
                                if ( v805[1] )
                                {
                                  v429 = GetProcessHeap();
                                  HeapFree(v429, 0, v428);
                                  v805[1] = 0LL;
                                }
                                if ( v409 )
                                {
                                  v430 = GetProcessHeap();
                                  HeapFree(v430, 0, v409);
                                }
                                if ( v410 )
                                {
                                  v431 = GetProcessHeap();
                                  HeapFree(v431, 0, v410);
                                }
                                goto LABEL_865;
                              }
                              v6 = -1073425151;
                            }
                            else
                            {
                              v6 = -1073741789;
                            }
                            LODWORD(v764) = v6;
                          }
                          v4 = 0;
                          goto LABEL_502;
                        }
                      }
                    }
LABEL_460:
                    v6 = -1073741811;
LABEL_478:
                    LODWORD(v764) = v6;
LABEL_479:
                    v4 = v34;
                    goto LABEL_502;
                  }
                }
LABEL_477:
                v6 = -1073741789;
                goto LABEL_478;
              }
LABEL_29:
              v6 = -1073741811;
              goto LABEL_273;
            }
          }
LABEL_501:
          v4 = 0;
          goto LABEL_502;
        }
        v90 = 0;
        v774 = 0;
        v91 = 0LL;
        if ( v88 )
        {
          do
          {
            v90 ^= v68[v91++];
          }
          while ( v91 < v88 );
          v774 = v90;
        }
        lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
        v92 = (unsigned __int8 *)v68;
        v93 = (size_t)v89;
        v769 = (ULONGLONG)v89;
        v94 = 0;
        v95 = -1;
        LODWORD(v785) = 0;
        uAddend[0] = 0;
        v96 = v771 & 7;
        if ( (v771 & 7) != 0 )
        {
          v97 = 0;
          v98 = 56;
          v99 = uAugend;
          v100 = 0;
          do
          {
            uAugend = *v92++;
            if ( v100 >= 4 )
            {
              uAugend <<= v98;
              v97 |= uAugend;
            }
            else
            {
              uAugend <<= v98 - 32;
              v94 |= uAugend;
            }
            LODWORD(v785) = v97;
            uAddend[0] = v94;
            ++v100;
            v98 -= 8;
          }
          while ( (int)v100 < (int)v96 );
          v788 = (SIZE_T)v92;
          v94 ^= 0xB17A307A;
          v101 = v97 ^ 0x42F6B18D;
          v102 = v94;
          v103 = v101;
          puResult = 0;
          uAugend = v99;
          v775 = (SIZE_T)v8;
          v780 = (SIZE_T)v7;
          v772 = v32;
          v832 = (SIZE_T)v68;
          v90 = v774;
          v104 = (_BYTE *)v769;
          v105 = 0;
          do
          {
            pcchLength = (size_t)(v104 + 1);
            if ( v105 >= 4 )
            {
              v103 = __ROL4__(v103, 8);
              v106 = v103;
            }
            else
            {
              v102 = __ROL4__(v102, 8);
              v106 = v102;
            }
            *v104 = v106;
            ++v105;
            v104 = (_BYTE *)pcchLength;
          }
          while ( v105 < (int)v96 );
          v93 = pcchLength;
          v769 = pcchLength;
          v68 = (char *)v832;
          v92 = (unsigned __int8 *)v788;
          if ( v96 <= 4 )
          {
            v95 = 0;
            if ( v96 < 4 )
            {
              v94 = v94 >> (8 * (4 - v96)) << (8 * (4 - v96));
              v93 = v769;
            }
          }
          else
          {
            v95 = v101 >> (8 * (8 - v96)) << (8 * (8 - v96));
            v93 = pcchLength;
          }
        }
        pcchLength = (unsigned __int64)v771 >> 3;
        if ( pcchLength )
        {
          v770[0] = 19032;
          LODWORD(v764) = WORD1(lpMem);
          puResult = HIWORD(lpMem);
          v107 = (_BYTE *)(v93 + 7);
          v108 = v92 + 2;
          v109 = pcchLength;
          v110 = v785;
          v111 = uAddend[0];
          v112 = WORD2(lpMem);
          do
          {
            v113 = v108[1] | ((*v108 | ((*(v108 - 1) | (*(v108 - 2) << 8)) << 8)) << 8);
            v114 = v108[5] | ((v108[4] | ((v108[3] | (v108[2] << 8)) << 8)) << 8);
            v115 = v114 ^ v95;
            pcchLength = (size_t)(v108 + 8);
            v116 = HIDWORD(lpMem) ^ (v115 - 19032) ^ v113 ^ v94;
            v117 = (v764 * __ROR4__(HIDWORD(lpMem) ^ v116, 15) + __ROR4__(v116, 7)) ^ v115;
            v118 = (v112 * __ROR4__(v117 - 1313519016, 9) - __ROR4__(v117, 10)) ^ v116;
            v119 = (puResult * __ROL4__(v112 ^ v118, 4) + __ROL4__(v118, 5)) ^ v117;
            v120 = (HIDWORD(lpMem) - (v119 ^ 0xB1B54A58)) ^ v118;
            v121 = (WORD1(lpMem) * (v120 - 19032) - (v120 >> 6)) ^ v119;
            v122 = (19032 * (v112 ^ __ROR4__(v121, 15))) ^ v120;
            v123 = (v112 * (HIWORD(lpMem) + __ROR4__(~v122, 3))) ^ v121;
            v124 = (v123 - 19032 - HIDWORD(lpMem)) ^ v122;
            v125 = (v764 * (puResult ^ v124)) ^ __ROR4__(v124, 10) ^ v123;
            v126 = (v112 * __ROL4__(v125 ^ 0x4A58, 6)) ^ __ROR4__(v125, 3) ^ v124;
            v127 = (19032 * (__ROR4__(v126, 15) - HIWORD(lpMem))) ^ v125;
            v128 = (v127 >> 15) ^ (19032 * __ROL4__(v127 - v112, 3)) ^ (v127 >> 1) ^ (19032 * (HIWORD(lpMem) ^ v127)) ^ v126;
            v129 = (WORD1(lpMem) * (v128 - v112) - (v128 >> 13)) ^ v127;
            v130 = (v112 * __ROR4__(-1313519016 - v129, 9)) ^ __ROR4__(v129, 11) ^ v128;
            v131 = (v130 - HIWORD(lpMem) + 1313519016) ^ v129;
            v132 = (19032 * (v764 ^ v131) - __ROR4__(v131, 7)) ^ v130;
            v133 = (v764 * __ROL4__(HIWORD(lpMem) ^ v132, 4) - __ROR4__(v132, 16)) ^ v131;
            v134 = (v112 * __ROR4__(-1313519016 - v133, 10) + __ROR4__(v133, 4)) ^ v132;
            uAddend[0] = (puResult * __ROR4__(v134 + 1313519016, 4)) ^ __ROR4__(v134, 9) ^ v133;
            v135 = (19032 * __ROL4__(HIDWORD(lpMem) ^ uAddend[0], 8) - __ROL4__(uAddend[0], 2)) ^ v134;
            v136 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v135, 11) - __ROR4__(v135, 12)) ^ uAddend[0];
            v137 = (v136 >> 8) ^ (v112 * (WORD1(lpMem) ^ v136)) ^ v135;
            v138 = HIDWORD(lpMem) ^ v137 ^ 0xB1B54A58;
            v139 = v111 ^ v137;
            v140 = v110 ^ v138 ^ v136;
            *(v107 - 4) = v139;
            v141 = __ROR4__(v139, 8);
            *v107 = v140;
            v142 = __ROR4__(v140, 8);
            *(v107 - 5) = v141;
            v143 = __ROR4__(v141, 8);
            *(v107 - 1) = v142;
            v144 = __ROR4__(v142, 8);
            *(v107 - 6) = v143;
            v145 = __ROR4__(v143, 8);
            *(v107 - 2) = v144;
            v146 = __ROR4__(v144, 8);
            *(v107 - 7) = v145;
            *(v107 - 3) = v146;
            v94 = __ROR4__(v145, 8);
            v95 = __ROR4__(v146, 8);
            v111 = v113;
            v110 = v114;
            v107 += 8;
            --v109;
            v108 = (unsigned __int8 *)pcchLength;
          }
          while ( v109 );
          v90 = v774;
          v7 = (void *)v780;
          v8 = (void *)v775;
          v32 = v772;
          v68 = (char *)v832;
        }
        puResult = uAugend;
        *(_QWORD *)((char *)Src + v771) = v90;
        v828 = 8LL;
        v829 = 160LL;
        v147 = GetProcessHeap();
        v148 = HeapAlloc(v147, 8u, 0x30uLL);
        lpMem = v148;
        if ( !v148 )
        {
          v149 = -1073741801;
          v150 = 0LL;
LABEL_191:
          v832 = (SIZE_T)v68;
          v766 = v150;
          v168 = GetProcessHeap();
          HeapFree(v168, 0, Src);
          v169 = v777;
          if ( v777 )
          {
            pcchLength = *(_QWORD *)(v777 + 8);
            if ( pcchLength )
            {
              v170 = GetProcessHeap();
              HeapFree(v170, 0, (LPVOID)pcchLength);
              v169 = v777;
              *(_QWORD *)(v777 + 8) = 0LL;
            }
            pcchLength = *(_QWORD *)(v169 + 24);
            if ( pcchLength )
            {
              v171 = GetProcessHeap();
              HeapFree(v171, 0, (LPVOID)pcchLength);
              v169 = v777;
              *(_QWORD *)(v777 + 24) = 0LL;
            }
            pcchLength = *(_QWORD *)(v169 + 40);
            if ( pcchLength )
            {
              v172 = GetProcessHeap();
              HeapFree(v172, 0, (LPVOID)pcchLength);
              *(_QWORD *)(v777 + 40) = 0LL;
            }
            v173 = GetProcessHeap();
            HeapFree(v173, 0, (LPVOID)v777);
            v174 = v766;
            v832 = (SIZE_T)v68;
          }
          else
          {
            v174 = v766;
          }
          v780 = (SIZE_T)v68;
          v771 = uAugend;
          Src = v174;
          v6 = v149 | 0x10000000;
          LODWORD(v764) = v6;
          if ( v6 >= 0 )
          {
            v769 = (ULONGLONG)v174;
            v785 = (ULONGLONG)(v174 + 8);
            v770[0] = v174[8];
            *(_QWORD *)uAddend = v174 + 4;
            uAugend = 4;
            v177 = RtlUIntAdd(4u, *v174, &uAugend);
            if ( v177 >= 0 )
            {
              v177 = RtlUIntAdd(uAugend, v175, &uAugend);
              if ( v177 >= 0 )
              {
                v177 = RtlUIntAdd(uAugend, v178, &uAugend);
                if ( v177 >= 0 )
                {
                  v177 = RtlUIntAdd(uAugend, 4u, &uAugend);
                  if ( v177 >= 0 )
                  {
                    v177 = RtlUIntAdd(uAugend, v770[0], &uAugend);
                    if ( v177 >= 0 )
                    {
                      puResult = uAugend;
                      v179 = uAugend;
                      v180 = GetProcessHeap();
                      v181 = HeapAlloc(v180, 8u, v179);
                      *(_QWORD *)v770 = v181;
                      if ( !v181 )
                      {
LABEL_245:
                        v6 = -805306345;
                        LODWORD(v764) = -805306345;
                        v68 = (char *)v832;
                        goto LABEL_246;
                      }
                      lpMem = v181;
                      *v181 = *(_DWORD *)v769;
                      v177 = RtlULongLongAdd((ULONGLONG)v181, 4uLL, (ULONGLONG *)&lpMem);
                      v775 = v183;
                      v766 = v182;
                      uAugend = v771;
                      v68 = (char *)v780;
                      v832 = v780;
                      if ( v177 < 0 )
                      {
                        goto LABEL_215;
                      }
                      memcpy_0(lpMem, v182[1], *(unsigned int *)v182);
                      v177 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)v769, (ULONGLONG *)&lpMem);
                      v775 = *(_QWORD *)v770;
                      v766 = Src;
                      uAugend = v771;
                      v832 = (SIZE_T)v68;
                      if ( v177 < 0 )
                      {
                        goto LABEL_215;
                      }
                      v184 = lpMem;
                      *(_DWORD *)lpMem = **(_DWORD **)uAddend;
                      v177 = RtlULongLongAdd((ULONGLONG)v184, 4uLL, (ULONGLONG *)&lpMem);
                      v775 = v185;
                      v766 = Src;
                      uAugend = v771;
                      v832 = (SIZE_T)v68;
                      if ( v177 < 0 )
                      {
                        goto LABEL_215;
                      }
                      v186 = *(unsigned int **)uAddend;
                      memcpy_0(lpMem, *(const void **)(v769 + 24), (unsigned int)**(_DWORD **)uAddend);
                      v177 = RtlULongLongAdd((ULONGLONG)lpMem, *v186, (ULONGLONG *)&lpMem);
                      v775 = *(_QWORD *)v770;
                      v766 = Src;
                      uAugend = v771;
                      v68 = (char *)v780;
                      v832 = v780;
                      if ( v177 < 0 )
                      {
                        goto LABEL_215;
                      }
                      v187 = lpMem;
                      *(_DWORD *)lpMem = *(_DWORD *)v785;
                      v177 = RtlULongLongAdd((ULONGLONG)v187, 4uLL, (ULONGLONG *)&lpMem);
                      v775 = v188;
                      v766 = Src;
                      uAugend = v771;
                      v832 = v189;
                      if ( v177 < 0 )
                      {
                        goto LABEL_215;
                      }
                      v190 = (unsigned int *)v785;
                      memcpy_0(lpMem, *(const void **)(v769 + 40), *(unsigned int *)v785);
                      v177 = RtlULongLongAdd((ULONGLONG)lpMem, *v190, (ULONGLONG *)&lpMem);
                      v775 = *(_QWORD *)v770;
                      v766 = Src;
                      v176 = v771;
                      uAugend = v771;
                      v68 = (char *)v780;
                      v832 = v780;
                      if ( v177 < 0 )
                      {
LABEL_215:
                        v191 = GetProcessHeap();
                        HeapFree(v191, 0, (LPVOID)v775);
                        v176 = uAugend;
                      }
                      else
                      {
                        v768 = *(LPVOID *)v770;
                        LODWORD(ullAddend) = puResult;
                        v766 = Src;
                        v832 = v780;
                      }
                    }
                  }
                }
              }
            }
            v6 = v177 | 0x10000000;
            LODWORD(v764) = v6;
            if ( v6 >= 0 )
            {
              v803 = 8;
              v192 = RtlUIntAdd(8u, v176, &v803);
              v6 = v192 | 0x10000000;
              LODWORD(v764) = v192 | 0x10000000;
              if ( v192 >= 0 )
              {
                v196 = (v803 + 7) & 0xFFFFFFF8;
                if ( v196 < v803 )
                {
                  v6 = -1073741675;
LABEL_357:
                  LODWORD(v764) = v6;
                  goto LABEL_246;
                }
                v811 = (v803 + 7) & 0xFFFFFFF8;
                v768 = v195;
                v766 = v194;
                v6 = RtlUIntAdd(v196, v193, &v811);
                LODWORD(v764) = v6;
                if ( v6 < 0 )
                {
                  goto LABEL_246;
                }
                v766 = v197;
                v768 = v198;
                if ( !ullAugend || (v766 = v197, v768 = v198, v786[0] <= 1) )
                {
LABEL_223:
                  v6 = -1073741811;
                  goto LABEL_357;
                }
                v199 = (UINT *)ullAugend;
                Src = (void *)ullAugend;
                puResult = 0;
                v832 = (SIZE_T)v68;
                do
                {
                  v770[0] = *v199;
                  v6 = RtlULongLongAdd((ULONGLONG)v199, 4uLL, (ULONGLONG *)&Src);
                  LODWORD(v764) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_246;
                  }
                  v6 = RtlULongLongAdd((ULONGLONG)Src, v770[0], (ULONGLONG *)&Src);
                  LODWORD(v764) = v6;
                  if ( v6 < 0 )
                  {
                    goto LABEL_246;
                  }
                  puResult += v200;
                  v199 = (UINT *)Src;
                }
                while ( puResult < v200 );
                uAddend[0] = *(_DWORD *)Src;
                v6 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                LODWORD(v764) = v6;
                if ( v6 >= 0 )
                {
                  if ( !ullAugend || v786[0] <= 2 )
                  {
                    goto LABEL_223;
                  }
                  v201 = (UINT *)ullAugend;
                  Src = (void *)ullAugend;
                  puResult = 0;
                  do
                  {
                    v770[0] = *v201;
                    v6 = RtlULongLongAdd((ULONGLONG)v201, 4uLL, (ULONGLONG *)&Src);
                    LODWORD(v764) = v6;
                    if ( v6 < 0 )
                    {
                      goto LABEL_246;
                    }
                    v6 = RtlULongLongAdd((ULONGLONG)Src, v770[0], (ULONGLONG *)&Src);
                    LODWORD(v764) = v6;
                    if ( v6 < 0 )
                    {
                      goto LABEL_246;
                    }
                    puResult += v202;
                    v201 = (UINT *)Src;
                  }
                  while ( puResult < 2 );
                  v6 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                  LODWORD(v764) = v6;
                  if ( v6 >= 0 )
                  {
                    uAugend = 4;
                    v6 = RtlUIntAdd(4u, v811, &uAugend);
                    LODWORD(v764) = v6;
                    if ( v6 >= 0 )
                    {
                      v6 = RtlUIntAdd(uAugend, v203, &uAugend);
                      LODWORD(v764) = v6;
                      if ( v6 >= 0 )
                      {
                        v6 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
                        LODWORD(v764) = v6;
                        if ( v6 >= 0 )
                        {
                          v6 = RtlUIntAdd(uAugend, 4u, &uAugend);
                          LODWORD(v764) = v6;
                          if ( v6 >= 0 )
                          {
                            v6 = RtlUIntAdd(uAugend, v204, &uAugend);
                            LODWORD(v764) = v6;
                            if ( v6 >= 0 )
                            {
                              v767[0] = uAugend;
                              if ( uAugend > 0x400000 )
                              {
                                v6 = -2147418113;
                                goto LABEL_357;
                              }
                              v207 = v206;
                              Src = v206;
                              v777 = (ULONGLONG)v68;
                              v785 = (ULONGLONG)v32;
                              *(_QWORD *)uAddend = v7;
                              lpMem = v8;
                              *(_QWORD *)v770 = v205;
                              v208 = uAugend;
                              v209 = GetProcessHeap();
                              v210 = HeapAlloc(v209, 8u, v208);
                              v211 = v210;
                              dwBytes = (ULONGLONG)v210;
                              if ( !v210 )
                              {
                                goto LABEL_245;
                              }
                              if ( !v207 )
                              {
                                v6 = -2147024809;
                                v773 = v210;
LABEL_285:
                                v8 = lpMem;
LABEL_286:
                                LODWORD(v764) = v6;
                                v766 = *(LPVOID *)v770;
                                v68 = (char *)v777;
                                v768 = Src;
                                goto LABEL_246;
                              }
                              v820[0] = v207;
                              v821 = ullAddend;
                              v820[1] = v210;
                              v229 = v767[0];
                              v822 = v767[0];
                              v823 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                              {
                                v231 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                if ( v231 )
                                {
                                  v233 = v231(134LL, v820);
                                  v6 = v233 | 0x10000000;
                                  LODWORD(v764) = v233 | 0x10000000;
                                  v767[0] = v229;
                                  if ( v233 >= 0 )
                                  {
                                    v767[0] = v822;
                                    v234 = v211;
                                    v235 = Src;
                                    v236 = v777;
                                    v237 = v32;
                                    v238 = *(LPVOID *)uAddend;
                                    v239 = lpMem;
                                    v240 = *(void **)v770;
                                    goto LABEL_296;
                                  }
                                }
                                else
                                {
                                  v232 = GetLastError();
                                  v6 = v232;
                                  if ( v232 > 0 )
                                  {
                                    v6 = (unsigned __int16)v232 | 0x80070000;
                                  }
                                  if ( v6 >= 0 )
                                  {
                                    v6 = -2147467259;
                                  }
                                  LODWORD(v764) = v6;
                                  v767[0] = v229;
                                }
                              }
                              else
                              {
                                v230 = GetLastError();
                                v6 = v230;
                                if ( v230 > 0 )
                                {
                                  v6 = (unsigned __int16)v230 | 0x80070000;
                                }
                                if ( v6 >= 0 )
                                {
                                  v6 = -2147467259;
                                }
                                LODWORD(v764) = v6;
                              }
                              v773 = v211;
                              if ( v6 == -805306333 )
                              {
                                v6 = -2147024774;
                                v7 = *(void **)uAddend;
                                goto LABEL_285;
                              }
                              v234 = v211;
                              v240 = *(void **)v770;
                              v766 = *(LPVOID *)v770;
                              v239 = lpMem;
                              v8 = lpMem;
                              v238 = *(LPVOID *)uAddend;
                              v7 = *(void **)uAddend;
                              v237 = v32;
                              v236 = v777;
                              v68 = (char *)v777;
                              v235 = Src;
                              v768 = Src;
                              if ( v6 < 0 )
                              {
                                goto LABEL_246;
                              }
LABEL_296:
                              v769 = 0LL;
                              uAugend = 0;
                              v764 = (ULONGLONG)v234;
                              if ( v767[0] < 4 )
                              {
                                v766 = v240;
                                v8 = v239;
                                v7 = v238;
                                v32 = v237;
LABEL_298:
                                v68 = (char *)v236;
LABEL_299:
                                v6 = -805306306;
                                LODWORD(v764) = -805306306;
                                v773 = v234;
                                v768 = v235;
                                goto LABEL_246;
                              }
                              LODWORD(ullAddend) = *v234;
                              v241 = RtlULongLongAdd((ULONGLONG)v234, 4uLL, &v764);
                              v773 = v242;
                              v766 = *(LPVOID *)v770;
                              v8 = lpMem;
                              v775 = (SIZE_T)lpMem;
                              v7 = *(void **)uAddend;
                              v780 = *(_QWORD *)uAddend;
                              v32 = (void *)v785;
                              v772 = (LPVOID)v785;
                              v68 = v243;
                              v832 = (SIZE_T)v243;
                              v768 = v244;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              v241 = RtlUIntAdd(0, 4u, &uAugend);
                              v773 = v234;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v236;
                              v768 = v235;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              if ( v767[0] - uAugend < (unsigned int)ullAddend )
                              {
LABEL_303:
                                v766 = *(LPVOID *)v770;
                                goto LABEL_298;
                              }
                              v794 = v764;
                              Size = (unsigned int)ullAddend;
                              v241 = RtlULongLongAdd(v764, (unsigned int)ullAddend, &v764);
                              v773 = v245;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v68 = v246;
                              v832 = (SIZE_T)v246;
                              v768 = v247;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              v241 = RtlUIntAdd(uAugend, ullAddend, &uAugend);
                              v773 = v234;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v248;
                              v768 = v235;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              if ( v767[0] - uAugend < 4 )
                              {
LABEL_307:
                                v766 = *(LPVOID *)v770;
                                goto LABEL_299;
                              }
                              v771 = *(_DWORD *)v764;
                              v241 = RtlULongLongAdd(v764, 4uLL, &v764);
                              v773 = v249;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v250;
                              v768 = v251;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              v241 = RtlUIntAdd(uAugend, 4u, &uAugend);
                              v773 = v234;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v236;
                              v768 = v235;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              if ( v767[0] - uAugend < v771 )
                              {
                                goto LABEL_303;
                              }
                              pcchLength = v764;
                              v788 = v771;
                              v241 = RtlULongLongAdd(v764, v771, &v764);
                              v773 = v252;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v68 = v253;
                              v832 = (SIZE_T)v253;
                              v768 = v254;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              v241 = RtlUIntAdd(uAugend, v771, &uAugend);
                              v773 = v234;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v255;
                              v768 = v235;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              if ( v767[0] - uAugend < 4 )
                              {
                                goto LABEL_307;
                              }
                              puResult = *(_DWORD *)v764;
                              v241 = RtlULongLongAdd(v764, 4uLL, &v764);
                              v773 = v256;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v257;
                              v768 = v258;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              v241 = RtlUIntAdd(uAugend, 4u, &uAugend);
                              v773 = v234;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v832 = v236;
                              v768 = v235;
                              if ( v241 < 0 )
                              {
                                goto LABEL_353;
                              }
                              if ( v767[0] - uAugend < puResult )
                              {
                                goto LABEL_303;
                              }
                              v241 = RtlUIntAdd(uAugend, puResult, &uAugend);
                              v773 = v234;
                              v766 = *(LPVOID *)v770;
                              v775 = (SIZE_T)v8;
                              v780 = (SIZE_T)v7;
                              v772 = v32;
                              v68 = (char *)v236;
                              v832 = v236;
                              v768 = v235;
                              if ( v241 < 0 )
                              {
LABEL_353:
                                v278 = 0LL;
                                goto LABEL_354;
                              }
                              if ( v767[0] != uAugend || (unsigned int)ullAddend + puResult + v771 + 12LL != v767[0] )
                              {
                                goto LABEL_303;
                              }
                              v259 = GetProcessHeap();
                              v260 = HeapAlloc(v259, 8u, 0x30uLL);
                              *(_QWORD *)v767 = v260;
                              if ( !v260 )
                              {
                                v6 = -805306345;
                                v773 = (LPVOID)dwBytes;
                                goto LABEL_286;
                              }
                              v241 = 0;
                              v261 = Src;
                              v768 = Src;
                              v262 = v777;
                              v68 = (char *)v777;
                              v832 = v777;
                              v772 = v32;
                              v780 = (SIZE_T)v7;
                              v775 = (SIZE_T)v8;
                              v766 = *(LPVOID *)v770;
                              v263 = (void *)dwBytes;
                              v773 = (LPVOID)dwBytes;
                              if ( v794 )
                              {
                                *(_DWORD *)v260 = ullAddend;
                                v264 = GetProcessHeap();
                                v265 = HeapAlloc(v264, 8u, Size);
                                if ( !v265 )
                                {
                                  v773 = (LPVOID)dwBytes;
                                  v766 = *(LPVOID *)v770;
                                  v775 = (SIZE_T)v8;
                                  v780 = (SIZE_T)v7;
                                  v772 = v32;
                                  v832 = (SIZE_T)v68;
                                  v768 = Src;
LABEL_333:
                                  v241 = -1073741801;
                                  v272 = *(_QWORD *)v767;
                                  pcchLength = *(_QWORD *)(*(_QWORD *)v767 + 8LL);
                                  if ( pcchLength )
                                  {
                                    v273 = GetProcessHeap();
                                    HeapFree(v273, 0, (LPVOID)pcchLength);
                                    v272 = *(_QWORD *)v767;
                                    *(_QWORD *)(*(_QWORD *)v767 + 8LL) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v272 + 24);
                                  if ( pcchLength )
                                  {
                                    v274 = GetProcessHeap();
                                    HeapFree(v274, 0, (LPVOID)pcchLength);
                                    v272 = *(_QWORD *)v767;
                                    *(_QWORD *)(*(_QWORD *)v767 + 24LL) = 0LL;
                                  }
                                  pcchLength = *(_QWORD *)(v272 + 40);
                                  if ( pcchLength )
                                  {
                                    v275 = GetProcessHeap();
                                    HeapFree(v275, 0, (LPVOID)pcchLength);
                                    *(_QWORD *)(*(_QWORD *)v767 + 40LL) = 0LL;
                                  }
                                  v276 = GetProcessHeap();
                                  HeapFree(v276, 0, *(LPVOID *)v767);
                                  v277 = (unsigned int *)v769;
                                  goto LABEL_343;
                                }
                                *(_QWORD *)(*(_QWORD *)v767 + 8LL) = v265;
                                memcpy_0(v265, (const void *)v794, Size);
                                v260 = *(_QWORD **)v767;
                              }
                              else
                              {
                                *(_DWORD *)v260 = 0;
                                v260[1] = 0LL;
                                v773 = v263;
                                v766 = *(LPVOID *)v770;
                                v775 = (SIZE_T)v8;
                                v780 = (SIZE_T)v7;
                                v772 = v32;
                                v68 = (char *)v262;
                                v832 = v262;
                                v768 = v261;
                              }
                              *(_QWORD *)v767 = v260;
                              if ( pcchLength )
                              {
                                *((_DWORD *)v260 + 4) = v771;
                                v266 = GetProcessHeap();
                                v267 = HeapAlloc(v266, 8u, v788);
                                if ( !v267 )
                                {
                                  goto LABEL_333;
                                }
                                *(_QWORD *)(*(_QWORD *)v767 + 24LL) = v267;
                                v241 = 0;
                                memcpy_0(v267, (const void *)pcchLength, v788);
                                v260 = *(_QWORD **)v767;
                                v775 = (SIZE_T)v8;
                                v780 = (SIZE_T)v7;
                                v772 = v32;
                                v832 = (SIZE_T)v68;
                              }
                              else
                              {
                                *((_DWORD *)v260 + 4) = 0;
                                v260[3] = 0LL;
                              }
                              if ( v764 )
                              {
                                v268 = puResult;
                                *((_DWORD *)v260 + 8) = puResult;
                                v269 = v268;
                                pcchLength = v268;
                                v270 = GetProcessHeap();
                                v271 = HeapAlloc(v270, 8u, v269);
                                if ( !v271 )
                                {
                                  goto LABEL_333;
                                }
                                *(_QWORD *)(*(_QWORD *)v767 + 40LL) = v271;
                                v241 = 0;
                                memcpy_0(v271, (const void *)v764, pcchLength);
                                v260 = *(_QWORD **)v767;
                                v775 = (SIZE_T)v8;
                                v780 = (SIZE_T)v7;
                                v772 = v32;
                                v832 = (SIZE_T)v68;
                              }
                              else
                              {
                                *((_DWORD *)v260 + 8) = 0;
                                v260[5] = 0LL;
                              }
                              v277 = (unsigned int *)v260;
                              v769 = (ULONGLONG)v260;
LABEL_343:
                              v777 = (ULONGLONG)v768;
                              Src = v68;
                              Size = (SIZE_T)v7;
                              v794 = (ULONGLONG)v766;
                              pcchLength = (size_t)v773;
                              puResult = v241;
                              v278 = 0LL;
                              if ( v241 < 0 )
                              {
                                v779 = 0LL;
                                v773 = (LPVOID)pcchLength;
                                v775 = (SIZE_T)v8;
                                v780 = (SIZE_T)v7;
                                v772 = v32;
                                v832 = (SIZE_T)v68;
                                if ( v277 )
                                {
                                  v279 = (_QWORD *)v769;
                                  v280 = *(void **)(v769 + 8);
                                  if ( v280 )
                                  {
                                    v281 = GetProcessHeap();
                                    HeapFree(v281, 0, v280);
                                    v279[1] = 0LL;
                                  }
                                  v282 = (void *)v279[3];
                                  if ( v282 )
                                  {
                                    v283 = GetProcessHeap();
                                    HeapFree(v283, 0, v282);
                                    v279[3] = 0LL;
                                  }
                                  v284 = (void *)v279[5];
                                  if ( v284 )
                                  {
                                    v285 = GetProcessHeap();
                                    HeapFree(v285, 0, v284);
                                    v279[5] = 0LL;
                                  }
                                  v286 = GetProcessHeap();
                                  HeapFree(v286, 0, v279);
                                  v278 = 0LL;
                                  v779 = 0LL;
                                  v773 = (LPVOID)pcchLength;
                                  v766 = (LPVOID)v794;
                                  v775 = (SIZE_T)v8;
                                  v7 = (void *)Size;
                                  v780 = Size;
                                  v772 = v32;
                                  v68 = (char *)Src;
                                  v832 = (SIZE_T)Src;
                                  v241 = puResult;
                                  v768 = (LPVOID)v777;
                                }
                              }
                              else
                              {
                                v278 = v277;
                                v779 = v277;
                              }
LABEL_354:
                              v6 = v241 | 0x10000000;
                              LODWORD(v764) = v6;
                              if ( v6 < 0 )
                              {
                                goto LABEL_246;
                              }
                              if ( !v278 || (v794 = *((_QWORD *)v278 + 1)) == 0 || !*v278 )
                              {
                                v6 = -805306355;
                                goto LABEL_357;
                              }
                              v287 = *v278 - 8LL;
                              v769 = v287;
                              v289 = (UINT *)DirectUI::HAlloc((DirectUI *)v287);
                              v788 = (SIZE_T)v289;
                              if ( !v289 )
                              {
LABEL_383:
                                v781 = 0LL;
                                v6 = -805306367;
                                goto LABEL_357;
                              }
                              LOBYTE(v288) = 0;
                              v774 = 0;
                              lpMem = (LPVOID)0x7F1137FAB69605ELL;
                              v290 = v794;
                              dwBytes = v794;
                              v291 = (size_t)v289;
                              Src = v289;
                              pcchLength = v287 & 7;
                              v292 = v779;
                              if ( (v287 & 7) != 0 )
                              {
                                v767[0] = 0;
                                LODWORD(ullAddend) = 56;
                                v293 = (unsigned __int8 *)dwBytes;
                                v294 = 0;
                                v295 = 0;
                                do
                                {
                                  v771 = *v293++;
                                  v296 = ullAddend;
                                  if ( v767[0] >= 4 )
                                  {
                                    v771 <<= ullAddend;
                                    v295 |= v771;
                                  }
                                  else
                                  {
                                    v771 <<= ullAddend - 32;
                                    v294 |= v771;
                                    v296 = ullAddend;
                                  }
                                  ++v767[0];
                                  LODWORD(ullAddend) = v296 - 8;
                                }
                                while ( (int)v767[0] < (int)pcchLength );
                                LODWORD(v764) = v295;
                                uAugend = v294;
                                dwBytes = (ULONGLONG)v293;
                                v297 = v294 ^ 0x92F65A5;
                                v298 = v295 ^ 0x699A899C;
                                v771 = v295 ^ 0x699A899C;
                                v299 = v294 ^ 0x92F65A5;
                                v288 = 0LL;
                                v770[0] = 0;
                                v775 = (SIZE_T)v8;
                                v780 = (SIZE_T)v7;
                                v772 = v32;
                                v832 = (SIZE_T)v68;
                                v289 = (UINT *)v788;
                                v300 = pcchLength;
                                v301 = (_BYTE *)v788;
                                v302 = 0;
                                do
                                {
                                  pcchLength = (size_t)(v301 + 1);
                                  if ( v302 >= 4 )
                                  {
                                    v298 = __ROL4__(v298, 8);
                                    v303 = v298;
                                  }
                                  else
                                  {
                                    v299 = __ROL4__(v299, 8);
                                    v303 = v299;
                                  }
                                  *v301 = v303;
                                  ++v302;
                                  v301 = (_BYTE *)pcchLength;
                                }
                                while ( v302 < (int)v300 );
                                v291 = pcchLength;
                                Src = (void *)pcchLength;
                                v292 = v779;
                                if ( v300 > 4 )
                                {
                                  v771 = v771 >> (8 * (8 - v300)) << (8 * (8 - v300));
                                  v291 = (size_t)Src;
LABEL_374:
                                  v290 = dwBytes;
                                  goto LABEL_375;
                                }
                                v771 = 0;
                                if ( v300 >= 4 )
                                {
                                  goto LABEL_374;
                                }
                                v290 = dwBytes;
                                v297 = v297 >> (8 * (4 - v300)) << (8 * (4 - v300));
                                v291 = (size_t)Src;
                              }
                              else
                              {
                                v297 = 0;
                                uAugend = 0;
                                LODWORD(v764) = -1;
                                v771 = 0;
                              }
LABEL_375:
                              pcchLength = v769 >> 3;
                              if ( v769 >> 3 )
                              {
                                v304 = HIDWORD(lpMem);
                                v305 = HIDWORD(lpMem) ^ 0xAB69605E;
                                v306 = WORD2(lpMem);
                                LODWORD(ullAddend) = WORD2(lpMem);
                                puResult = WORD1(lpMem);
                                v767[0] = 24670;
                                uAddend[0] = HIWORD(lpMem);
                                v307 = (_BYTE *)(v291 + 7);
                                v308 = (unsigned __int8 *)(v290 + 2);
                                v309 = v771;
                                LODWORD(v288) = uAugend;
                                v310 = v764;
                                v311 = pcchLength;
                                do
                                {
                                  v312 = v308[1] | ((*v308 | ((*(v308 - 1) | (*(v308 - 2) << 8)) << 8)) << 8);
                                  v313 = v308[5] | ((v308[4] | ((v308[3] | (v308[2] << 8)) << 8)) << 8);
                                  v314 = v312 ^ v297;
                                  pcchLength = (size_t)(v308 + 8);
                                  v315 = v305 ^ v314 ^ v313 ^ v309;
                                  v316 = (v306 * __ROL4__(v315 + 1419157410, 5) + __ROL4__(v315, 10)) ^ v314;
                                  v317 = (puResult * __ROR4__(v316 + v304, 9) - __ROL4__(v316, 2)) ^ v315;
                                  v318 = (v767[0] * (v317 - v306) - (v317 >> 13)) ^ v316;
                                  v319 = (uAddend[0] * __ROL4__(WORD1(lpMem) ^ v318, 6) - __ROL4__(v318, 2)) ^ v317;
                                  v320 = (v304 - (v319 ^ 0xAB69605E)) ^ v318;
                                  v321 = (puResult * (v306 ^ v320)) ^ __ROR4__(v320, 6) ^ v319;
                                  v322 = (v767[0] * __ROR4__(v321 + v304, 15) + __ROL4__(v321, 2)) ^ v320;
                                  v323 = (uAddend[0] * __ROR4__(v322 + 1419157410, 14) - __ROL4__(v322, 8)) ^ v321;
                                  v324 = (v306 * __ROR4__(v323 ^ 0xAB69605E, 12)) ^ __ROR4__(v323, 10) ^ v322;
                                  v325 = (v324 >> 10) ^ (WORD1(lpMem) * (HIWORD(lpMem) ^ v324)) ^ v323;
                                  v326 = (HIWORD(lpMem) * (v767[0] + __ROR4__(~v325, 5))) ^ v324;
                                  v327 = (v326 - HIWORD(lpMem)) ^ 0xAB69605E ^ v325;
                                  v328 = ((v327 >> 2) + v306 * __ROL4__(HIWORD(lpMem) ^ v327, 2)) ^ v326;
                                  v329 = (__ROR4__(v328 - v304, 6) * WORD1(lpMem) + __ROL4__(v328, 7)) ^ v327;
                                  v330 = (v767[0] * (ullAddend ^ v329) + __ROR4__(v329, 9)) ^ v328;
                                  v331 = (__ROL4__(WORD1(lpMem) ^ v330, 5) * HIWORD(lpMem) + __ROL4__(v330, 7)) ^ v329;
                                  v332 = v304 ^ v331 ^ 0xAB69605E ^ v330;
                                  v333 = (ullAddend * (__ROR4__(v332, 3) - WORD1(lpMem))) ^ v331;
                                  v334 = (__ROR4__(v333 - v304, 1) * v767[0] - __ROR4__(v333, 6)) ^ v332;
                                  v335 = (__ROL4__(v334 - 1419157410, 3) * HIWORD(lpMem) + __ROL4__(v334, 14)) ^ v333;
                                  v336 = (__ROL4__(v335 - 1419157410, 15) * ullAddend - __ROR4__(v335, 14)) ^ v334;
                                  v337 = (v336 >> 3) ^ (WORD1(lpMem) * (v767[0] ^ v336)) ^ v335;
                                  v338 = (__ROL4__(v304 ^ v337, 4) * v767[0]) ^ __ROL4__(v337, 2) ^ (unsigned int)v288 ^ v336;
                                  v339 = v310 ^ v337;
                                  *(v307 - 4) = v338;
                                  v340 = __ROR4__(v338, 8);
                                  *v307 = v339;
                                  v341 = __ROR4__(v339, 8);
                                  *(v307 - 5) = v340;
                                  v342 = __ROR4__(v340, 8);
                                  *(v307 - 1) = v341;
                                  v343 = __ROR4__(v341, 8);
                                  *(v307 - 6) = v342;
                                  v344 = __ROR4__(v342, 8);
                                  *(v307 - 2) = v343;
                                  v345 = __ROR4__(v343, 8);
                                  *(v307 - 7) = v344;
                                  *(v307 - 3) = v345;
                                  v297 = __ROR4__(v344, 8);
                                  v309 = __ROR4__(v345, 8);
                                  v288 = (void *)v312;
                                  v310 = v313;
                                  v307 += 8;
                                  --v311;
                                  v308 = (unsigned __int8 *)pcchLength;
                                  v306 = ullAddend;
                                }
                                while ( v311 );
                                LOBYTE(v288) = v774;
                                v7 = (void *)v780;
                                v8 = (void *)v775;
                                v32 = v772;
                                v68 = (char *)v832;
                                v292 = v779;
                                v289 = (UINT *)v788;
                              }
                              for ( j = 0LL; j < v769; ++j )
                              {
                                LOBYTE(v288) = *((_BYTE *)v289 + j) ^ (unsigned __int8)v288;
                              }
                              v775 = (SIZE_T)v768;
                              v772 = v68;
                              Src = v766;
                              dwBytes = (ULONGLONG)v773;
                              v779 = v292;
                              if ( (unsigned __int8)v288 != *(_QWORD *)(v769 + v794) )
                              {
                                DirectUI::HFree((DirectUI *)v289, v288);
                                goto LABEL_383;
                              }
                              v767[0] = 0;
                              v785 = (ULONGLONG)v289;
                              if ( (unsigned int)v769 < 4 )
                              {
                                v347 = STATUS_DATA_ERROR;
                                v781 = (ULONGLONG)v289;
                                v779 = v292;
                                v766 = Src;
                                v768 = (LPVOID)v775;
LABEL_428:
                                v6 = v347 | 0x10000000;
                                goto LABEL_357;
                              }
                              uAddend[0] = *v289;
                              v347 = RtlULongLongAdd((ULONGLONG)v289, 4uLL, &v785);
                              v781 = v348;
                              v779 = v349;
                              v773 = (LPVOID)dwBytes;
                              v766 = Src;
                              v768 = (LPVOID)v775;
                              if ( v347 < 0 )
                              {
                                goto LABEL_428;
                              }
                              v347 = RtlUIntAdd(0, 4u, v767);
                              v781 = v351;
                              v779 = v350;
                              v773 = v352;
                              v766 = Src;
                              v768 = (LPVOID)v775;
                              if ( v347 < 0 )
                              {
                                goto LABEL_428;
                              }
                              if ( (unsigned int)(v769 - v767[0]) < 4 )
                              {
                                v773 = v352;
                                v766 = Src;
LABEL_393:
                                v779 = v350;
                                v781 = v351;
                                v347 = STATUS_DATA_ERROR;
                                v768 = (LPVOID)v775;
                                goto LABEL_428;
                              }
                              v771 = *(_DWORD *)v785;
                              v347 = RtlULongLongAdd(v785, 4uLL, &v785);
                              v781 = v353;
                              v779 = v354;
                              v773 = v355;
                              v766 = Src;
                              v768 = (LPVOID)v775;
                              if ( v347 < 0 )
                              {
                                goto LABEL_428;
                              }
                              v347 = RtlUIntAdd(v767[0], 4u, v767);
                              v781 = v351;
                              v779 = v350;
                              v773 = v356;
                              v766 = Src;
                              v768 = (LPVOID)v775;
                              if ( v347 < 0 )
                              {
                                goto LABEL_428;
                              }
                              if ( (int)v769 - v767[0] < v771 )
                              {
                                v773 = v356;
                                v766 = Src;
LABEL_398:
                                v68 = (char *)v772;
                                goto LABEL_393;
                              }
                              v347 = RtlUIntAdd(v767[0], v771, v767);
                              v781 = v351;
                              v779 = v350;
                              v773 = v357;
                              v766 = Src;
                              v68 = (char *)v772;
                              v768 = (LPVOID)v775;
                              if ( v347 < 0 )
                              {
                                goto LABEL_428;
                              }
                              if ( (unsigned int)v769 + v351 < v771 + v785
                                || v351 + (unsigned int)v769 - v785 - v771 >= 8 )
                              {
                                v773 = (LPVOID)dwBytes;
                                v766 = Src;
                                goto LABEL_398;
                              }
                              *(_QWORD *)v767 = 0LL;
                              v347 = 0;
                              puResult = 0;
                              v781 = v351;
                              v779 = v350;
                              v773 = (LPVOID)dwBytes;
                              v766 = Src;
                              v68 = (char *)v772;
                              v832 = (SIZE_T)v772;
                              v768 = (LPVOID)v775;
                              if ( v785 )
                              {
                                v769 = v785;
                                v347 = RtlULongLongAdd(v785, v771, &ullAddend);
                                v781 = v359;
                                v779 = v358;
                                v773 = (LPVOID)dwBytes;
                                v766 = Src;
                                v832 = (SIZE_T)v772;
                                v768 = (LPVOID)v775;
                                if ( v347 < 0 )
                                {
LABEL_427:
                                  v68 = (char *)v832;
                                  goto LABEL_428;
                                }
                                v781 = v359;
                                v779 = v358;
                                v773 = (LPVOID)dwBytes;
                                v766 = Src;
                                v68 = (char *)v772;
                                v832 = (SIZE_T)v772;
                                v768 = (LPVOID)v775;
                                if ( v769 < ullAddend )
                                {
                                  v781 = v359;
                                  v360 = v358;
                                  v779 = v358;
                                  v361 = (void *)dwBytes;
                                  v773 = (LPVOID)dwBytes;
                                  v362 = (SIZE_T)Src;
                                  v766 = Src;
                                  v832 = (SIZE_T)v772;
                                  v768 = (LPVOID)v775;
                                  v363 = v769;
                                  while ( 1 )
                                  {
                                    v794 = (ULONGLONG)v68;
                                    v775 = v362;
                                    v772 = v361;
                                    lpMem = v360;
                                    dwBytes = v781;
                                    v347 = RtlULongLongAdd(v363, 4uLL, &v788);
                                    if ( v347 < 0 )
                                    {
                                      goto LABEL_427;
                                    }
                                    if ( v788 > ullAddend )
                                    {
                                      goto LABEL_414;
                                    }
                                    v347 = RtlUIntAdd(4u, *v364, v770);
                                    if ( v347 < 0 )
                                    {
                                      goto LABEL_428;
                                    }
                                    v347 = RtlULongLongAdd(v769, v770[0], &Size);
                                    v781 = dwBytes;
                                    v779 = v366;
                                    v361 = v772;
                                    v773 = v772;
                                    v766 = v367;
                                    v832 = v794;
                                    v768 = v365;
                                    if ( v347 < 0 )
                                    {
                                      goto LABEL_427;
                                    }
                                    v363 = Size;
                                    v769 = Size;
                                    v368 = ullAddend;
                                    v68 = (char *)v794;
                                    v768 = v365;
                                    v781 = dwBytes;
                                    if ( Size > ullAddend )
                                    {
                                      v347 = STATUS_INVALID_PARAMETER;
                                      v779 = lpMem;
                                      v773 = v772;
                                      v766 = (LPVOID)v775;
                                      goto LABEL_428;
                                    }
                                    ++puResult;
                                    v360 = lpMem;
                                    v779 = lpMem;
                                    v773 = v772;
                                    v362 = v775;
                                    v766 = (LPVOID)v775;
                                    v832 = v794;
                                    if ( Size >= ullAddend )
                                    {
                                      v781 = dwBytes;
                                      v779 = lpMem;
                                      v773 = v772;
                                      v766 = (LPVOID)v775;
                                      v832 = v794;
                                      v768 = v365;
                                      goto LABEL_416;
                                    }
                                  }
                                }
                                v363 = v769;
                                v368 = ullAddend;
LABEL_416:
                                if ( v363 != v368 )
                                {
LABEL_414:
                                  v347 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_428;
                                }
                              }
                              v369 = v771;
                              if ( v771 )
                              {
                                v370 = GetProcessHeap();
                                v371 = HeapAlloc(v370, 8u, v771);
                                *(_QWORD *)v767 = v371;
                                v347 = 0;
                                if ( !v371 )
                                {
                                  v347 = STATUS_NO_MEMORY;
                                  goto LABEL_428;
                                }
                                v369 = v771;
                              }
                              else
                              {
                                v371 = *(void **)v767;
                              }
                              if ( v785 )
                              {
                                memcpy_0(v371, (const void *)v785, v369);
                              }
                              v801[1] = *(_QWORD *)v767;
                              LODWORD(v801[0]) = puResult;
                              v68 = (char *)v832;
                              if ( uAddend[0] != puResult )
                              {
                                v347 = STATUS_DATA_ERROR;
                              }
                              goto LABEL_428;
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
LABEL_246:
          if ( !v68 )
          {
            goto LABEL_248;
          }
          goto LABEL_247;
        }
        v788 = (SIZE_T)(v148 + 2);
        v151 = puResult;
        uAugend = puResult;
        *v148 = dwBytes;
        v152 = GetProcessHeap();
        v153 = HeapAlloc(v152, 8u, (unsigned int)dwBytes);
        if ( v153 )
        {
          v155 = (void **)v788;
          *(_QWORD *)v788 = v153;
          memcpy_0(*v155, Src, (unsigned int)dwBytes);
          v775 = (SIZE_T)v68;
          puResult = v151;
          v156 = lpMem;
          *((_DWORD *)lpMem + 4) = 160;
          v157 = GetProcessHeap();
          v158 = HeapAlloc(v157, 8u, 0xA0uLL);
          if ( !v158 )
          {
LABEL_183:
            v149 = -1073741801;
            v162 = lpMem;
            pcchLength = *((_QWORD *)lpMem + 1);
            if ( pcchLength )
            {
              v163 = GetProcessHeap();
              HeapFree(v163, 0, (LPVOID)pcchLength);
              v162 = lpMem;
              *((_QWORD *)lpMem + 1) = 0LL;
            }
            pcchLength = v162[3];
            if ( pcchLength )
            {
              v164 = GetProcessHeap();
              HeapFree(v164, 0, (LPVOID)pcchLength);
              v162 = lpMem;
              *((_QWORD *)lpMem + 3) = 0LL;
            }
            pcchLength = v162[5];
            if ( pcchLength )
            {
              v165 = GetProcessHeap();
              HeapFree(v165, 0, (LPVOID)pcchLength);
              *((_QWORD *)lpMem + 5) = 0LL;
            }
            v166 = GetProcessHeap();
            HeapFree(v166, 0, lpMem);
            v150 = (void *)v777;
            goto LABEL_191;
          }
          v156[3] = v158;
          uAugend = puResult;
          v159 = (_OWORD *)v156[3];
          *v159 = xmmword_180549BE0[0];
          v159[1] = xmmword_180549BE0[1];
          v159[2] = xmmword_180549BE0[2];
          v159[3] = xmmword_180549BE0[3];
          v159[4] = xmmword_180549BE0[4];
          v159[5] = xmmword_180549BE0[5];
          v159[6] = xmmword_180549BE0[6];
          v159[7] = xmmword_180549BE0[7];
          v159[8] = xmmword_180549BE0[8];
          v159[9] = xmmword_180549BE0[9];
          *((_DWORD *)v156 + 8) = 8;
          v160 = GetProcessHeap();
          v161 = HeapAlloc(v160, 8u, 8uLL);
          if ( v161 )
          {
            v156[5] = v161;
            v149 = 0;
            v167 = lpMem;
            **((_QWORD **)lpMem + 5) = qword_180549BD0;
            v150 = v167;
            v777 = 0LL;
            goto LABEL_191;
          }
          lpMem = v156;
          v154 = puResult;
          v68 = (char *)v775;
        }
        else
        {
          v154 = v151;
        }
        uAugend = v154;
        goto LABEL_183;
      }
      v63 = (UINT *)ullAugend;
      v769 = ullAugend;
      puResult = 0;
      if ( v55 )
      {
        do
        {
          v6 = RtlUIntAdd(4u, *v63, uAddend);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_501;
          }
          v6 = RtlULongLongAdd(v64, uAddend[0], &v769);
          LODWORD(v764) = v6;
          if ( v6 < 0 )
          {
            goto LABEL_274;
          }
          ++puResult;
          v63 = (UINT *)v769;
        }
        while ( puResult < v65 );
        v775 = (SIZE_T)v8;
        v780 = (SIZE_T)v7;
        v772 = v32;
      }
      v6 = RtlULongLongAdd((ULONGLONG)v63, 4uLL, &pullResult);
      LODWORD(v764) = v6;
      v36 = 0;
      if ( v6 < 0 )
      {
        goto LABEL_274;
      }
      if ( (unsigned __int64)(v66 + 2) <= ullAugend + v786[1] )
      {
        *v66 = 4;
        *(_DWORD *)pullResult = 0;
        v62 = ++v786[0];
        goto LABEL_114;
      }
    }
    v6 = -1073741789;
    goto LABEL_110;
  }
  v784 = 0LL;
  v6 = -2147024882;
LABEL_867:
  v750 = v770[0];
LABEL_868:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v784);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v797 = -1073418222;
LABEL_877:
        v751 = 1;
        goto LABEL_881;
      case -805306139:
      case -1073425151:
        v797 = -1073418201;
        goto LABEL_877;
      case -805306306:
        v797 = -1073418200;
        goto LABEL_877;
    }
    v797 = v6;
    if ( v6 != -2147024774 )
    {
      goto LABEL_877;
    }
LABEL_876:
    v797 = -1073418210;
    goto LABEL_877;
  }
  if ( v750 != 4 )
  {
    goto LABEL_876;
  }
  v751 = *v814;
LABEL_881:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v814);
  if ( v797 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1241LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v797);
  }
  if ( v751 )
  {
    v808 = 2;
    if ( (int)PolicyManager_GetPolicyInt(
                (__int64)L"WindowsInkWorkspace",
                (__int64)L"AllowWindowsInkWorkspace",
                (__int64)&v808) >= 0
      && v808 > 0 )
    {
      if ( !*(_QWORD *)(v3 + 216) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        CWRLObjectWithGITSite::Site<IUnknown>(v3, (__int64 *)&punk);
        v752 = IUnknown_QueryService(punk, &stru_1804D3310, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
        if ( (v752 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1251LL,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v752);
LABEL_894:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          return v752;
        }
        v804 = 0LL;
        v753 = ppvOut;
        v754 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v804);
        v834 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.PenWorkspace",
          0x2Eu,
          0x2Du);
        v755 = v754(v753, v834, &v804);
        v752 = v755;
        v834 = 0LL;
        if ( v755 < 0 )
        {
          v756 = 1256LL;
LABEL_893:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v756,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)(unsigned int)v755);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v804);
          goto LABEL_894;
        }
        v755 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                 &v804,
                 (__int64 *)(v3 + 216));
        v752 = v755;
        if ( v755 < 0 )
        {
          v756 = 1258LL;
          goto LABEL_893;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v804);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      if ( (unsigned int)dword_180547C38 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_180547C38, 0x400000000000LL) )
        {
          v819 = 0x2000000LL;
          v809 = v2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v758,
            byte_1804B38C1,
            0LL,
            v759,
            (__int64)&v809,
            (__int64)&v819);
        }
      }
      v760 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 216) + 48LL))(*(_QWORD *)(v3 + 216), v2);
      v752 = v760;
      if ( v760 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1266LL,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v760);
        return v752;
      }
    }
  }
  return 0LL;
}
