/*
 * XREFs of xxxCreateWindowEx
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     NtUserCreateWindowEx
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowStation
 *     xxxCsDdeInitialize
 *     xxxMNOpenHierarchy
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$RedirectedFieldbottom@J@RedirectedRecttagWNDrcClient@tagWND@@QEAAAEBJAEBJ@Z
 *     ??4?$RedirectedFieldleft@J@RedirectedRecttagWNDrcClient@tagWND@@QEAAAEBJAEBJ@Z
 *     ??4?$RedirectedFieldright@J@RedirectedRecttagWNDrcClient@tagWND@@QEAAAEBJAEBJ@Z
 *     ??4?$RedirectedFieldtop@J@RedirectedRecttagWNDrcClient@tagWND@@QEAAAEBJAEBJ@Z
 *     ??4?$SmartObjStackRef@UtagMENU@@@@QEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ??9?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBAPEAUtagMENU@@XZ
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?CalcForegroundInsertAfterComponentUIAware@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YAKQEAUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@PEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?TraceLoggingCreateWindowFailed@@YAXI_K@Z
 *     ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxShowWindow@@YAHPEAUtagWND@@K@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     __security_check_cookie
 *     _DestroyMenu
 *     _GetDesktopWindow
 *     _GetProp
 *     _GetTopLevelWindow
 *     _InnerGetClassPtr
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     _W32ExceptionHandler
 *     CalcWindowFullScreen
 *     ClassUnlock
 *     ClrWF
 *     ConstrainWindowSIZERECT
 *     DereferenceClass
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     DwmAsyncOwnerChange
 *     DwmChildRectChange
 *     Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage
 *     GetAppCompatFlags
 *     GetInheritedMonitor
 *     GetMonitorRect
 *     GetNonChildAncestor
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GetThreadDesktopWindow
 *     GetTopMostInsertAfter
 *     HasMessageRootWindow
 *     IsTopLevelParent
 *     IsValidBand
 *     IsWindowBeingDestroyed
 *     LinkWindow
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MNLookUpItem
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PWInsertAfter
 *     RecreateRedirectionBitmap
 *     RECTFromSIZERECT
 *     ReferenceClass
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     RtlInitLargeAnsiString
 *     RtlInitUnicodeStringOrId
 *     SetMinimize
 *     SetOrClrWF
 *     SetRedirectedWindow
 *     SetTiledRect
 *     SetVisible
 *     SetWF
 *     UnlinkWindow
 *     UpdateTopLevelWindowDPITransform
 *     UserGetLastError
 *     UserSetLastError
 *     ValidateNewParent
 *     ValidateOwnerDepth
 *     W32GetThreadWin32Thread
 *     xxxAdjustSize
 *     xxxCheckFullScreen
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientLoadMenu
 *     xxxCreateClassSmIcon
 *     xxxDeleteMenu
 *     xxxDestroyWindow
 *     xxxFreeWindow
 *     xxxGetSystemMenu
 *     xxxInheritWindowMonitor
 *     xxxLoadHmodIndex
 *     xxxSendMessage
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessage
 *     xxxSetLayeredWindow
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxCreateWindowEx(
        int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int a5,
        __int32 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        struct tagWND *a10,
        __int64 a11,
        void *a12,
        __int64 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        __int64 a17)
{
  int v19; // r12d
  int v20; // edi
  PERESOURCE *v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rdx
  unsigned int v24; // ebx
  __int64 v25; // r13
  char v26; // al
  int v27; // ecx
  int v28; // r14d
  int v29; // eax
  struct tagWND *v30; // r8
  struct tagWND *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // ecx
  int v36; // ecx
  __int64 v38; // rdi
  BOOL v39; // eax
  struct tagWND *v40; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int v43; // eax
  struct tagWND *v44; // rax
  unsigned int v45; // r9d
  struct tagWND *v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r14
  __int64 v49; // rax
  _WORD *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  _WORD *v53; // rax
  int v54; // r11d
  __int64 v55; // r9
  __int16 v56; // r10
  __int16 Atom; // di
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v59; // rsi
  __int64 *ClassPtr; // r9
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rbx
  int v65; // edx
  int v66; // eax
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  struct tagWND *v69; // rax
  ULONG_PTR v70; // rsi
  __int64 v71; // rax
  ULONG_PTR v72; // r13
  struct tagWND *v73; // rbx
  struct tagTHREADINFO *v74; // rax
  __int64 v75; // rax
  struct tagWND *v76; // rbx
  int v77; // ebx
  __int64 v78; // rdx
  int v79; // ecx
  __int64 v80; // rdx
  wchar_t *v81; // rcx
  __int64 v82; // rbx
  __int64 v83; // rbx
  int v84; // edx
  int v85; // eax
  __int64 v86; // rcx
  int v87; // eax
  __int64 v88; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v90; // r9
  __int64 *v91; // rax
  __int64 v92; // rcx
  __int64 v93; // r8
  struct tagWND *v94; // r14
  int v95; // eax
  __int64 v96; // rdx
  __int16 v97; // bx
  _QWORD *v98; // rax
  LONG v99; // eax
  LONG v100; // ecx
  int v101; // edx
  int v102; // eax
  __int64 *InheritedMonitor; // r9
  __int64 v104; // rcx
  _DWORD *v105; // rax
  _DWORD *v106; // rax
  __int64 v107; // rdx
  _QWORD *v108; // r12
  __int64 v109; // rdx
  __int64 *v110; // rdi
  struct tagTHREADINFO *v111; // rax
  __int64 v112; // rax
  __int64 Prop; // rbx
  int v114; // eax
  __int64 v115; // r8
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int32 v119; // ecx
  unsigned __int32 v120; // ebx
  struct tagTHREADINFO *v121; // rax
  _KPROCESS *v122; // rbx
  int v123; // ebx
  __int64 v124; // rcx
  __int64 v125; // rax
  int v126; // eax
  __int64 v127; // rax
  int v128; // r12d
  int v129; // r13d
  __int64 v130; // rbx
  __int64 v131; // r14
  void *v132; // rdi
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rax
  int v138; // r13d
  int v139; // r12d
  int v140; // ebx
  _DWORD *v141; // rax
  int v142; // edx
  int v143; // r8d
  int v144; // r12d
  int v145; // r9d
  int v146; // eax
  int v147; // r13d
  int v148; // edi
  int v149; // r14d
  int v150; // ecx
  __int64 v151; // rbx
  __int64 v152; // rcx
  void *v153; // rax
  int IsEnabledDeviceUsage; // eax
  __int64 v155; // rdx
  __int64 v156; // r8
  __int64 v157; // r9
  _BOOL8 v158; // rcx
  __int64 v159; // rax
  char v160; // bl
  __int64 v161; // rax
  __int64 v162; // rax
  struct tagWND *v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // r8
  SIZE_T v166; // rcx
  volatile void *v167; // rdi
  int v168; // ecx
  __int64 v169; // rax
  __int64 v170; // rdx
  __int64 v171; // r8
  __int64 v172; // rdx
  int v173; // ebx
  int v174; // edi
  int v175; // r14d
  char v176; // dl
  int v177; // edx
  int v178; // r8d
  int v179; // r12d
  int v180; // r9d
  int v181; // ecx
  int v182; // r13d
  int v183; // edi
  int v184; // r14d
  int v185; // eax
  __int64 v186; // rbx
  __int64 v187; // rcx
  void *v188; // rax
  int AppCompatFlags; // eax
  char v190; // bl
  int v191; // ebx
  int v192; // edi
  int v193; // r14d
  int v194; // edx
  int v195; // r8d
  int v196; // r12d
  int v197; // r9d
  int v198; // ecx
  int v199; // r13d
  int v200; // edi
  int v201; // r14d
  int v202; // eax
  __int64 v203; // rbx
  __int64 v204; // rcx
  void *v205; // rax
  int v206; // ebx
  int v207; // r12d
  int v208; // edi
  int v209; // edx
  int v210; // r8d
  int v211; // r12d
  int v212; // r9d
  int v213; // ecx
  int v214; // r13d
  int v215; // edi
  int v216; // r14d
  int v217; // eax
  __int64 v218; // rbx
  __int64 v219; // rcx
  void *v220; // rax
  int v221; // ebx
  int v222; // r12d
  int v223; // edi
  int v224; // edx
  int v225; // r8d
  int v226; // r12d
  int v227; // r9d
  int v228; // ecx
  int v229; // r13d
  int v230; // edi
  int v231; // r14d
  int v232; // eax
  __int64 v233; // rbx
  __int64 v234; // rcx
  void *v235; // rax
  __int64 v236; // r12
  int v237; // eax
  __int64 v238; // rbx
  __int64 *v239; // rax
  __int64 v240; // rdx
  int v241; // eax
  __int64 CurrentProcess; // rax
  int v243; // ecx
  struct tagWND *v244; // r14
  __int64 v245; // rcx
  int v246; // r12d
  char v247; // di
  int v248; // r9d
  __int64 v249; // rcx
  int v250; // r12d
  int v251; // r13d
  int v252; // ebx
  _DWORD *v253; // rax
  int v254; // edx
  int v255; // r8d
  int v256; // r13d
  int v257; // r9d
  int v258; // ecx
  int v259; // r12d
  int v260; // edi
  int v261; // r14d
  int v262; // eax
  __int64 v263; // rbx
  __int64 v264; // rcx
  void *v265; // rax
  __int64 v266; // rcx
  int v267; // r13d
  int v268; // r12d
  int v269; // ebx
  _DWORD *v270; // rax
  int v271; // edx
  int v272; // r8d
  int v273; // r12d
  int v274; // r9d
  int v275; // ecx
  int v276; // r13d
  int v277; // edi
  int v278; // r14d
  int v279; // eax
  __int64 v280; // rbx
  __int64 v281; // rcx
  void *v282; // rax
  __int64 v283; // rax
  int v284; // r13d
  int v285; // r12d
  int v286; // ebx
  _DWORD *v287; // rax
  int v288; // edx
  int v289; // r8d
  int v290; // r12d
  int v291; // r9d
  int v292; // ecx
  int v293; // r13d
  int v294; // edi
  int v295; // r14d
  int v296; // eax
  __int64 v297; // rbx
  __int64 v298; // rcx
  void *v299; // rax
  int v300; // r12d
  int v301; // ecx
  BOOL v302; // edi
  __int64 v303; // rcx
  struct tagMONITOR *v304; // rbx
  __int64 v305; // rcx
  _DWORD *v306; // rax
  _DWORD *v307; // rcx
  _DWORD *v308; // rax
  __int16 v309; // ax
  __int64 *v310; // rdx
  int v311; // eax
  int v312; // edi
  unsigned __int64 v313; // xmm0_8
  int v314; // edx
  int v315; // ecx
  __int64 v316; // rcx
  int v317; // eax
  __int64 v318; // rcx
  int v319; // eax
  __int64 v320; // rcx
  char v321; // dl
  int v322; // r13d
  int v323; // r12d
  int v324; // ebx
  _DWORD *v325; // rax
  int v326; // edx
  int v327; // r8d
  int v328; // r12d
  int v329; // r9d
  int v330; // ecx
  int v331; // r13d
  int v332; // edi
  int v333; // r14d
  int v334; // eax
  __int64 v335; // rbx
  __int64 v336; // rcx
  void *v337; // rax
  __int64 v338; // rcx
  unsigned __int8 *Menu; // rax
  _QWORD *v340; // rbx
  __int64 v341; // rax
  _QWORD *v342; // rcx
  _QWORD *v343; // rdx
  struct tagWND *v344; // rdi
  _DWORD *v345; // r12
  __int64 v346; // rax
  int v347; // eax
  struct tagWND *NonChildAncestor; // rdi
  int v349; // eax
  __int64 *v350; // rbx
  __int64 v351; // rdx
  __int64 v352; // rdx
  int v353; // edi
  unsigned int v354; // eax
  int v355; // edx
  struct tagTHREADINFO *v356; // rax
  __int64 v357; // rax
  __int64 v358; // rbx
  _QWORD *v359; // rbx
  __int64 v360; // rcx
  __int64 KernelEvent; // rax
  __int64 v362; // rax
  int v363; // eax
  __int64 v364; // rbx
  __int64 v365; // r11
  _QWORD *v366; // rax
  struct tagWND *v367; // r10
  __int64 v368; // r8
  __int64 v369; // r9
  __int64 v370; // rax
  int v371; // eax
  struct tagWND *v373; // rax
  __int64 v374; // rax
  int v375; // eax
  int v376; // edi
  struct tagWND *v377; // rbx
  char v378; // r14
  struct tagWND *v379; // rax
  __int64 v380; // r11
  int v381; // ecx
  ULONG_PTR v382; // rax
  int v383; // ecx
  __int64 v384; // rdx
  __int64 v385; // r10
  __int64 v386; // r8
  __int64 v387; // r9
  int v388; // ecx
  struct tagWND *v389; // rbx
  unsigned int v390; // eax
  NTSTATUS v391; // eax
  ULONG v392; // eax
  PERESOURCE *v393; // rax
  __int64 v394; // rdx
  __int64 v395; // rcx
  __int64 v396; // r8
  __int64 v397; // r9
  __int64 v398; // rax
  __int64 v399; // rdx
  __int64 v400; // rcx
  __int64 v401; // r8
  __int64 v402; // r9
  __int64 v403; // rax
  struct tagWND *v404; // rax
  struct tagWND *v405; // rax
  __int64 v406; // rcx
  struct tagWND *v407; // rdx
  bool v408; // zf
  int v409; // eax
  int v410; // eax
  __int64 v411; // rax
  __int64 *v412; // rbx
  __int64 v413; // rcx
  _DWORD *v414; // rax
  _DWORD *v415; // rcx
  _DWORD *v416; // rax
  int v417; // eax
  __int64 v418; // rcx
  __int64 StyleWindow; // rbx
  __int64 v420; // rdx
  __int64 CacheDC; // rax
  __int64 v422; // rcx
  __int64 *v423; // r15
  int v424; // ebx
  __int64 v425; // r9
  __int64 v426; // rdx
  __int64 SystemMenu; // rax
  __int64 v428; // rax
  __int64 v429; // rdx
  __int64 v430; // rcx
  __int64 v431; // r8
  __int64 *v432; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v434; // rcx
  __int64 v435; // rdx
  __int64 v436; // rcx
  __int64 v437; // r8
  int v438; // r8d
  __int64 v439; // rcx
  __int64 v440; // rdx
  __int64 v441; // rcx
  __int64 v442; // r8
  struct tagWND *v443; // rcx
  __int64 v444; // rax
  unsigned __int64 v445; // rbx
  __int64 v446; // rax
  __int64 *v447; // rdx
  __int64 v448; // rcx
  __int64 v449; // r8
  unsigned int v450; // ebx
  int v451; // eax
  struct tagWND *TopMostInsertAfter; // rax
  __int64 v453; // r9
  int v454; // edx
  int v455; // r8d
  int v456; // r12d
  __int64 v457; // rcx
  int v458; // ebx
  __int64 v459; // rdi
  void *v460; // rax
  __int64 v461; // rcx
  __int64 *v462; // rdi
  __int64 v463; // rdi
  __int64 v464; // rbx
  void *v465; // rax
  __int64 DesktopWindow; // rax
  __int64 v467; // rdx
  char v468; // cl
  __int64 v469; // rdx
  __int64 v470; // rcx
  __int64 v471; // rdx
  __int64 v472; // rcx
  __int64 v473; // r8
  __int64 v474; // rdx
  __int64 v475; // r8
  __int64 v476; // rcx
  __int64 *v477; // rbx
  __int64 v478; // rdx
  __int64 v479; // rcx
  __int64 v480; // r8
  __int64 v481; // rax
  __int64 v482; // rbx
  char v483[8]; // [rsp+50h] [rbp-518h] BYREF
  int v484; // [rsp+58h] [rbp-510h]
  __int64 v485; // [rsp+60h] [rbp-508h]
  unsigned int v486; // [rsp+68h] [rbp-500h]
  struct tagWND *v487; // [rsp+70h] [rbp-4F8h]
  int v488; // [rsp+78h] [rbp-4F0h]
  __int16 v489; // [rsp+7Ch] [rbp-4ECh]
  unsigned int v490; // [rsp+80h] [rbp-4E8h]
  __int16 v491; // [rsp+84h] [rbp-4E4h]
  __int64 v492[2]; // [rsp+88h] [rbp-4E0h] BYREF
  char v493; // [rsp+98h] [rbp-4D0h]
  __int32 v494; // [rsp+9Ch] [rbp-4CCh]
  int v495; // [rsp+A0h] [rbp-4C8h]
  int v496; // [rsp+A4h] [rbp-4C4h]
  unsigned __int64 v497; // [rsp+A8h] [rbp-4C0h]
  __int64 *v498; // [rsp+B0h] [rbp-4B8h]
  int v499; // [rsp+B8h] [rbp-4B0h]
  __int128 v500; // [rsp+C0h] [rbp-4A8h] BYREF
  __int64 v501[2]; // [rsp+D0h] [rbp-498h] BYREF
  _QWORD *v502; // [rsp+E0h] [rbp-488h]
  int v503; // [rsp+E8h] [rbp-480h]
  unsigned int WindowCloakStateComponentUIAware; // [rsp+ECh] [rbp-47Ch]
  int v505; // [rsp+F0h] [rbp-478h]
  int v506; // [rsp+F4h] [rbp-474h]
  BOOL v507; // [rsp+F8h] [rbp-470h]
  int v508; // [rsp+FCh] [rbp-46Ch]
  int v509; // [rsp+100h] [rbp-468h]
  int v510; // [rsp+104h] [rbp-464h]
  int v511; // [rsp+108h] [rbp-460h]
  unsigned __int64 v512; // [rsp+110h] [rbp-458h]
  __int64 v513; // [rsp+118h] [rbp-450h] BYREF
  __int64 v514; // [rsp+120h] [rbp-448h]
  __int128 v515; // [rsp+128h] [rbp-440h] BYREF
  void *v516[3]; // [rsp+140h] [rbp-428h] BYREF
  int v517; // [rsp+158h] [rbp-410h]
  BOOL v518; // [rsp+15Ch] [rbp-40Ch]
  int v519; // [rsp+160h] [rbp-408h]
  int v520; // [rsp+164h] [rbp-404h]
  __int64 *v521; // [rsp+168h] [rbp-400h]
  struct tagWND *v522; // [rsp+170h] [rbp-3F8h]
  wchar_t *Str1; // [rsp+178h] [rbp-3F0h]
  __int64 ProcessSequenceNumber; // [rsp+180h] [rbp-3E8h]
  __int64 v525; // [rsp+188h] [rbp-3E0h]
  HANDLE ProcessId; // [rsp+190h] [rbp-3D8h]
  __int64 v527; // [rsp+198h] [rbp-3D0h]
  __int128 v528; // [rsp+1A0h] [rbp-3C8h] BYREF
  __int128 v529; // [rsp+1B0h] [rbp-3B8h]
  __int128 v530; // [rsp+1C0h] [rbp-3A8h]
  __int128 v531; // [rsp+1D0h] [rbp-398h]
  __int128 v532; // [rsp+1E0h] [rbp-388h]
  __int128 v533; // [rsp+1F0h] [rbp-378h]
  __int128 v534; // [rsp+200h] [rbp-368h] BYREF
  __int64 v535; // [rsp+210h] [rbp-358h] BYREF
  unsigned __int64 v536; // [rsp+218h] [rbp-350h]
  __int64 v537; // [rsp+220h] [rbp-348h]
  _QWORD *v538; // [rsp+228h] [rbp-340h]
  __int64 *v539; // [rsp+230h] [rbp-338h]
  __int64 v540; // [rsp+238h] [rbp-330h]
  __int64 v541; // [rsp+240h] [rbp-328h]
  _WORD *v542; // [rsp+248h] [rbp-320h]
  __int128 v543; // [rsp+250h] [rbp-318h] BYREF
  struct _CALLPROCDATA **(__fastcall *v544)(struct _CALLPROCDATA **); // [rsp+260h] [rbp-308h]
  __m128i v545; // [rsp+268h] [rbp-300h]
  _WORD *v546; // [rsp+278h] [rbp-2F0h]
  __int64 v547; // [rsp+280h] [rbp-2E8h]
  __int64 v548; // [rsp+288h] [rbp-2E0h]
  ULONG_PTR v549; // [rsp+290h] [rbp-2D8h]
  __int128 v550; // [rsp+298h] [rbp-2D0h] BYREF
  __int64 v551; // [rsp+2A8h] [rbp-2C0h]
  int v552; // [rsp+2B0h] [rbp-2B8h]
  __int128 v553; // [rsp+2B8h] [rbp-2B0h] BYREF
  __int64 v554; // [rsp+2C8h] [rbp-2A0h]
  __int128 v555; // [rsp+2D0h] [rbp-298h] BYREF
  __int64 v556; // [rsp+2E0h] [rbp-288h]
  _QWORD v557[2]; // [rsp+2F0h] [rbp-278h] BYREF
  _QWORD v558[2]; // [rsp+300h] [rbp-268h] BYREF
  _QWORD v559[2]; // [rsp+310h] [rbp-258h] BYREF
  _QWORD v560[2]; // [rsp+320h] [rbp-248h] BYREF
  _QWORD v561[2]; // [rsp+330h] [rbp-238h] BYREF
  _QWORD v562[2]; // [rsp+340h] [rbp-228h] BYREF
  _QWORD v563[2]; // [rsp+350h] [rbp-218h] BYREF
  UNICODE_STRING v564; // [rsp+360h] [rbp-208h] BYREF
  __int128 v565; // [rsp+370h] [rbp-1F8h] BYREF
  __int128 v566; // [rsp+388h] [rbp-1E0h] BYREF
  __int128 v567; // [rsp+398h] [rbp-1D0h] BYREF
  __int64 v568; // [rsp+3A8h] [rbp-1C0h]
  __int128 v569; // [rsp+3B0h] [rbp-1B8h] BYREF
  __int64 v570; // [rsp+3C0h] [rbp-1A8h]
  __int128 v571; // [rsp+3C8h] [rbp-1A0h] BYREF
  __int64 v572; // [rsp+3D8h] [rbp-190h]
  __m128i v573; // [rsp+3E0h] [rbp-188h] BYREF
  __int64 v574; // [rsp+3F0h] [rbp-178h] BYREF
  __int128 v575; // [rsp+400h] [rbp-168h]
  int v576; // [rsp+410h] [rbp-158h] BYREF
  __int16 v577; // [rsp+414h] [rbp-154h]
  __int128 v578; // [rsp+416h] [rbp-152h]
  __int128 v579; // [rsp+426h] [rbp-142h]
  __int16 v580; // [rsp+436h] [rbp-132h]
  int v581; // [rsp+438h] [rbp-130h]
  __int64 v582; // [rsp+43Ch] [rbp-12Ch]
  __int64 v583; // [rsp+444h] [rbp-124h]
  int v584; // [rsp+44Ch] [rbp-11Ch]
  int v585; // [rsp+450h] [rbp-118h]
  RECT v586; // [rsp+454h] [rbp-114h]
  int v587; // [rsp+464h] [rbp-104h]
  __m256i v588; // [rsp+468h] [rbp-100h]
  __m256i v589; // [rsp+488h] [rbp-E0h]
  __int64 v590; // [rsp+4A8h] [rbp-C0h]
  int v591; // [rsp+4B0h] [rbp-B8h]
  int v592; // [rsp+4B4h] [rbp-B4h]
  __int64 v593; // [rsp+4B8h] [rbp-B0h]
  __int128 v594; // [rsp+4C0h] [rbp-A8h] BYREF
  RECT rcSrc1; // [rsp+4D0h] [rbp-98h] BYREF
  __m256i v596[2]; // [rsp+4E0h] [rbp-88h] BYREF

  v538 = a4;
  v514 = a3;
  Str1 = (wchar_t *)a2;
  v495 = a1;
  LODWORD(v512) = a1;
  v19 = a14;
  v517 = a1;
  v496 = a1;
  ProcessSequenceNumber = a2;
  ProcessId = a4;
  v487 = a10;
  v535 = (__int64)a10;
  v516[0] = a12;
  v527 = a13;
  v509 = 0;
  v507 = 0;
  v511 = 0;
  v503 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v492);
  v594 = 0LL;
  v500 = 0LL;
  v505 = 5;
  v494 = 5;
  v521 = 0LL;
  v528 = 0LL;
  v529 = 0LL;
  v530 = 0LL;
  v531 = 0LL;
  v532 = 0LL;
  v533 = 0LL;
  v534 = 0LL;
  v485 = gptiCurrent;
  v513 = gptiCurrent;
  v550 = 0LL;
  v551 = 0LL;
  v553 = 0LL;
  v554 = 0LL;
  v555 = 0LL;
  v556 = 0LL;
  v543 = 0LL;
  v544 = 0LL;
  v506 = 0;
  v498 = (__int64 *)(gptiCurrent + 432LL);
  v525 = gptiCurrent + 432LL;
  v508 = *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v20 = 0;
  v515 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v501, a11);
  v490 = 0;
  if ( !*(_QWORD *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &()
    || (v21 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v21)) )
  {
    v499 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      goto LABEL_963;
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
  }
  v22 = ((__int64 (*)(void))PsGetCurrentThreadWin32Thread)();
  ++*(_DWORD *)(v22 + 48);
  v483[0] = 1;
  v23 = v498;
  if ( (*(_DWORD *)(*v498 + 12) & 0x10000000) == 0 )
  {
    if ( !(unsigned int)RegisterIconTitleClass() )
    {
      goto LABEL_38;
    }
    v23 = v498;
  }
  v24 = a1 & 0x7FFFFFFF;
  if ( a1 >= 0 )
  {
    v24 = a1;
  }
  v25 = *(_QWORD *)(v485 + 464);
  v540 = v25;
  v537 = v25;
  if ( a10 && *((_QWORD *)a10 + 3) != v25 )
  {
    goto LABEL_38;
  }
  v26 = a16;
  v499 = a16;
  if ( (a16 & 1) != 0 )
  {
    if ( (unsigned int)IsDesktopApp(*v23) )
    {
LABEL_62:
      v35 = 5;
      goto LABEL_63;
    }
    v20 = 1;
    v26 = v499;
  }
  v519 = v26 & 2;
  v520 = v519;
  if ( (v26 & 2) != 0 && !(unsigned int)IsImmersiveBroker(*v498) )
  {
    goto LABEL_62;
  }
  if ( a14 )
  {
    if ( !(unsigned int)IsValidBand(a14)
      || a14 == 15
      || (v27 = *(_DWORD *)(*v498 + 824), (v27 & 0x30) == 0x10)
      && (v27 & 0x200) == 0
      && a14 == 1
      && !v20
      && !(unsigned int)HasMessageRootWindow((__int64)a10) )
    {
LABEL_38:
      v35 = 87;
LABEL_63:
      UserSetLastError(v35);
      goto LABEL_64;
    }
  }
  v28 = HIWORD(a5) & 0xC000;
  v488 = v28;
  v489 = HIWORD(a5) & 0xC000;
  v518 = (_WORD)v28 == 0x4000;
  if ( (_WORD)v28 == 0x4000 )
  {
    v30 = v487;
  }
  else
  {
    v29 = ShouldSetNoOwner(*v498, (__int64)v487);
    v30 = v487;
    if ( v29 )
    {
      v30 = 0LL;
    }
    v487 = v30;
    v535 = (__int64)v30;
  }
  if ( !v30 )
  {
    goto LABEL_39;
  }
  v31 = 0LL;
  v32 = *((_QWORD *)v30 + 3);
  if ( v32 )
  {
    v33 = *(_QWORD *)(v32 + 8);
    if ( v33 )
    {
      v31 = *(struct tagWND **)(v33 + 24);
    }
  }
  if ( v30 == v31 )
  {
LABEL_39:
    if ( !a14 )
    {
      v36 = *(_DWORD *)(*v498 + 824);
      if ( (v36 & 0x30) == 0x10 && (v36 & 0x200) == 0 )
      {
        v20 = 1;
        v19 = 15;
      }
      else if ( (v36 & 2) != 0 && (v24 & 8) != 0 )
      {
        v19 = 2;
      }
      else
      {
        v19 = 1;
      }
    }
    goto LABEL_50;
  }
  v34 = *((_QWORD *)v30 + 5);
  v20 = *(_BYTE *)(v34 + 232) & 0x40;
  if ( a14 )
  {
    if ( a14 == *(_DWORD *)(v34 + 236) )
    {
      goto LABEL_50;
    }
    goto LABEL_38;
  }
  v19 = *(_DWORD *)(v34 + 236);
LABEL_50:
  v510 = v20;
  v38 = *v498;
  if ( (unsigned int)IsImmersiveBroker(*v498) )
  {
    goto LABEL_51;
  }
  if ( (*(_BYTE *)(v38 + 824) & 0x30) == 0x10 )
  {
    switch ( v19 )
    {
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
      case 8:
      case 9:
      case 10:
      case 11:
      case 13:
      case 15:
      case 17:
      case 18:
        goto LABEL_51;
      default:
        v39 = 0;
        v40 = v487;
        break;
    }
    goto LABEL_61;
  }
  if ( v19 == 1 )
  {
LABEL_51:
    v39 = 1;
    v40 = v487;
  }
  else
  {
    v40 = v487;
    v39 = ((*(_DWORD *)(v38 + 824) & 2) != 0 || v487 && *(_DWORD *)(*((_QWORD *)v487 + 5) + 236LL) == 2) && v19 == 2;
  }
LABEL_61:
  if ( !v39 )
  {
    goto LABEL_62;
  }
  v486 = v24;
  v484 = v24;
  if ( (v24 & 0x400000) != 0 )
  {
    goto LABEL_78;
  }
  if ( !v40 )
  {
    if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 || (v40 = (struct tagWND *)v24, v486 = v24, v484 = v24, (_WORD)a2 != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v40);
      if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process = 0LL;
      }
      v40 = (struct tagWND *)v24;
      v486 = v24;
      v484 = v24;
      if ( (*(_DWORD *)(CurrentProcessWin32Process + 848) & 1) != 0 )
      {
        LODWORD(v40) = v24 | 0x400000;
        v486 = v24 | 0x400000;
        v484 = v24 | 0x400000;
      }
    }
    goto LABEL_79;
  }
  v486 = v24;
  v484 = v24;
  if ( (_WORD)v28 == 0x4000 && (v486 = v24, v484 = v24, (*(_BYTE *)(*((_QWORD *)v40 + 5) + 26LL) & 0x50) == 0x40) )
  {
    v40 = (struct tagWND *)v24;
    LODWORD(v40) = v24 | 0x400000;
    v486 = v24 | 0x400000;
    v484 = v24 | 0x400000;
  }
  else
  {
LABEL_78:
    v40 = (struct tagWND *)v486;
  }
LABEL_79:
  if ( ((unsigned int)v40 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_38;
  }
  if ( *(_QWORD *)(v485 + 600) )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v485 + 904), 2u) )
    {
      v43 = 1;
    }
    else
    {
      UserSetLastError(5);
      v43 = 0;
    }
    if ( !v43 )
    {
LABEL_64:
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v483);
      goto LABEL_65;
    }
  }
  if ( (_WORD)v28 != 0x4000 )
  {
    goto LABEL_95;
  }
  v44 = v487;
  if ( !v487 )
  {
    v35 = 1406;
    goto LABEL_63;
  }
  v45 = 1;
  do
  {
    v46 = 0LL;
    v40 = (struct tagWND *)*((_QWORD *)v44 + 3);
    if ( v40 )
    {
      v47 = *((_QWORD *)v40 + 1);
      if ( v47 )
      {
        v46 = *(struct tagWND **)(v47 + 24);
      }
    }
    if ( v44 == v46 )
    {
      break;
    }
    v44 = (struct tagWND *)*((_QWORD *)v44 + 13);
    ++v45;
  }
  while ( v44 );
  if ( v45 > gNestedWindowLimit )
  {
    goto LABEL_38;
  }
  while ( 1 )
  {
LABEL_95:
    v48 = v514;
    if ( (v514 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::EnforceConsistency(v40);
      v49 = ((__int64 (*)(void))PsGetCurrentThreadWin32Thread)();
      ++*(_DWORD *)(v49 + 48);
      v493 = 1;
      v50 = *(_WORD **)(v48 + 8);
      v51 = 2147483646LL;
      v548 = 2147483646LL;
      v546 = v50;
      v52 = 256LL;
      v547 = 256LL;
      v53 = &gawchAtomScratch;
      v542 = &gawchAtomScratch;
      v54 = 0;
      v55 = 0LL;
      v541 = 0LL;
      while ( v52 )
      {
        if ( !v51 )
        {
          goto LABEL_103;
        }
        v56 = *v50;
        if ( !*v50 )
        {
          goto LABEL_103;
        }
        v546 = ++v50;
        *v53++ = v56;
        v542 = v53;
        v547 = --v52;
        v548 = --v51;
        v541 = ++v55;
      }
      v542 = --v53;
      v541 = --v55;
      v54 = -2147483643;
LABEL_103:
      *v53 = 0;
      if ( v54 < 0 )
      {
        Atom = 0;
        v491 = 0;
        v508 = 1;
      }
      else
      {
        Atom = UserFindAtom((__int64)&gawchAtomScratch);
        v491 = Atom;
      }
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v52, v51, v50, v55);
      --*(_DWORD *)(CurrentThreadWin32Thread + 48);
      v493 = 0;
    }
    else
    {
      Atom = v514;
      v491 = v514;
    }
    if ( Atom )
    {
      v59 = *v498;
      ClassPtr = (__int64 *)(*v498 + 352);
      v61 = *ClassPtr;
      if ( *ClassPtr )
      {
        while ( 1 )
        {
          v62 = *(_QWORD *)(v61 + 8);
          if ( *(_WORD *)v62 == Atom
            && (!v516[0] || WORD1(*(_QWORD *)(v62 + 64)) == WORD1(v516[0]))
            && (*(_WORD *)(v62 + 6) & 4) == 0 )
          {
            break;
          }
          ClassPtr = (__int64 *)v61;
          v61 = *(_QWORD *)v61;
          if ( !v61 )
          {
            goto LABEL_115;
          }
        }
      }
      else
      {
LABEL_115:
        ClassPtr = InnerGetClassPtr(Atom, (_QWORD *)(v59 + 360), 0LL);
        if ( !ClassPtr )
        {
          v63 = hModClient;
          ClassPtr = InnerGetClassPtr(Atom, (_QWORD *)(v59 + 352), hModClient);
          if ( !ClassPtr )
          {
            ClassPtr = InnerGetClassPtr(Atom, (_QWORD *)(v59 + 360), v63);
          }
        }
      }
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_173:
    if ( v508
      || (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x2000) != 0
      || (((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v81 = Str1)
        : (v81 = (wchar_t *)*((_QWORD *)Str1 + 1)),
          !(unsigned int)RegisterDefaultClass(v81)) )
    {
      v35 = 1407;
      goto LABEL_63;
    }
    v508 = 1;
    v25 = v540;
  }
  v64 = *ClassPtr;
  if ( *ClassPtr != *(_QWORD *)v492[0] )
  {
    if ( v492[0] != gSmartObjNullRef && !--*(_DWORD *)(v492[0] + 8) )
    {
      if ( *(_BYTE *)(v492[0] + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v492[0]);
      }
    }
    if ( v64 )
    {
      v492[0] = *(_QWORD *)(v64 + 128);
      ++*(_DWORD *)(v492[0] + 8);
    }
    else
    {
      v492[0] = gSmartObjNullRef;
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 6LL) & 1) != 0 && (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    goto LABEL_64;
  }
  v65 = 0;
  v66 = 0;
  v67 = v486;
  if ( (v486 & 1) != 0 )
  {
    goto LABEL_136;
  }
  if ( (v486 & 0x20000) != 0 )
  {
    goto LABEL_137;
  }
  v61 = a5;
  if ( (a5 & 0x40000) != 0 )
  {
    goto LABEL_136;
  }
  if ( (a5 & 0xC00000) == 0x400000 )
  {
    v67 = v486;
LABEL_136:
    v66 = 1;
    goto LABEL_137;
  }
  v67 = v486;
  if ( (a5 & 0xC00000) == 0xC00000 )
  {
    LOBYTE(v65) = a15 >= 0x400u;
    v66 = v65;
  }
LABEL_137:
  if ( v66 )
  {
    v68 = v67 | 0x100;
  }
  else
  {
    v68 = v67 & 0xFFFFFEFF;
  }
  v484 = v68;
  v486 = v68;
  if ( (*(_DWORD *)(v485 + 496) & 1) != 0 )
  {
    HIDWORD(v497) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 812);
  }
  LOBYTE(v61) = 1;
  v69 = (struct tagWND *)HMAllocObject(v485, v25, v61, 328LL);
  v70 = (ULONG_PTR)v69;
  v522 = v69;
  if ( !v69 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_64;
  }
  tagObjLock::LockInitialize((__int64)v69 + 56);
  v71 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v70 + 144) = v71;
  if ( !v71 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v70 + 56);
    HMFreeObject(v70);
    goto LABEL_64;
  }
  tagObjLock::LockInitialize(v71);
  v539 = (__int64 *)(v70 + 16);
  v549 = v70 + 16;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 16) + 432LL) + 824LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v70 + 324) |= 1u;
  }
  v72 = v70 + 40;
  v545.m128i_i64[0] = v70 + 40;
  *(_QWORD *)(*(_QWORD *)(v70 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v70 + 280) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v70 + 40) + 168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v70 + 40) + 292LL) = W32GetCurrentThreadDpiHostingBehavior();
  if ( (_WORD)v488 != 0x4000 || !v487 || v487 == (struct tagWND *)GetThreadDesktopWindow(0LL) )
  {
    goto LABEL_160;
  }
  v73 = 0LL;
  v74 = PtiCurrentShared();
  if ( v74 )
  {
    v75 = *((_QWORD *)v74 + 58);
    if ( v75 )
    {
      v73 = *(struct tagWND **)(v75 + 104);
    }
  }
  if ( v487 == v73
    || (v76 = v487, *v498 != *(_QWORD *)(*((_QWORD *)v487 + 2) + 432LL))
    || IsChildWindowDpiIsolationEnabled(0LL, v487) )
  {
LABEL_160:
    *(_DWORD *)(*(_QWORD *)v72 + 288LL) = W32GetCurrentThreadDpiAwarenessContext();
    if ( (*(_DWORD *)(*(_QWORD *)v72 + 288LL) & 0x4000000F) == 0
      && (*(_BYTE *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488) + 224LL) & 0x40) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v72 + 288LL) |= 0x40000000u;
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)v72 + 288LL) = *(_DWORD *)(*((_QWORD *)v487 + 5) + 288LL);
    v77 = *(_DWORD *)(*((_QWORD *)v76 + 5) + 288LL);
    if ( (((unsigned __int8)v77 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext()) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v70, (__int64)v487, 0);
    }
  }
  v78 = *(_QWORD *)v72;
  v79 = *(_DWORD *)(*(_QWORD *)v72 + 288LL);
  if ( (v79 & 0xF) == 2 && (v79 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v70 + 320) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v78 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v70 + 320) |= 0x80000u;
  }
  v80 = *(_QWORD *)v492[0];
  if ( *(_QWORD *)v492[0] )
  {
    *(_QWORD *)(*(_QWORD *)(v70 + 40) + 128LL) = *(_QWORD *)(v80 + 16);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v70 + 40) + 128LL) = 0LL;
  }
  *(_QWORD *)(v70 + 136) = v80;
  *(_DWORD *)(*(_QWORD *)v72 + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)v72 + 24LL) = v486 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)v72 + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)v72 + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v492[0], v70) )
  {
    goto LABEL_172;
  }
  v82 = *(_QWORD *)(v70 + 136);
  if ( v82 != *(_QWORD *)v492[0] )
  {
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(v492);
    if ( v82 )
    {
      v492[0] = *(_QWORD *)(v82 + 128);
      ++*(_DWORD *)(v492[0] + 8);
    }
    else
    {
      v492[0] = gSmartObjNullRef;
    }
  }
  v83 = *(_QWORD *)v492[0];
  v84 = *(_DWORD *)(*(_QWORD *)v492[0] + 72LL);
  if ( v84 >= 131068 )
  {
    v85 = 0;
    goto LABEL_190;
  }
  *(_DWORD *)(v83 + 72) = v84 + 1;
  v86 = *(_QWORD *)(v83 + 56);
  if ( v83 != v86 )
  {
    v87 = *(_DWORD *)(v86 + 72);
    if ( v87 >= 131068 )
    {
      *(_DWORD *)(v83 + 72) = v84;
      v85 = 0;
      goto LABEL_190;
    }
    *(_DWORD *)(v86 + 72) = v87 + 1;
  }
  v88 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v88 = *ThreadWin32Thread;
  }
  *(_QWORD *)&v543 = *(_QWORD *)(v88 + 16);
  *(_QWORD *)(v88 + 16) = &v543;
  *((_QWORD *)&v543 + 1) = v83;
  v544 = ClassUnlockWorker;
  v85 = 1;
LABEL_190:
  if ( !v85 )
  {
    DereferenceClass((struct tagPROCESSINFO *)*v498, v70);
LABEL_172:
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v70 + 144));
    Win32FreePool(*(void **)(v70 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v70 + 56);
    HMFreeObject(v70);
    goto LABEL_173;
  }
  *(_QWORD *)(*(_QWORD *)v72 + 224LL) = a17;
  v90 = v485;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 2LL) == *(_WORD *)(gpsi + 868LL) )
  {
    *(_QWORD *)(*(_QWORD *)v72 + 208LL) = 0LL;
  }
  else
  {
    v91 = *(__int64 **)(v485 + 800);
    v92 = 0LL;
    if ( v91 )
    {
      v92 = *v91;
    }
    *(_QWORD *)(*(_QWORD *)v72 + 208LL) = v92;
  }
  *(_DWORD *)(*(_QWORD *)v72 + 236LL) = v19;
  v93 = *(_QWORD *)v72;
  v94 = v487;
  if ( *(_DWORD *)(*(_QWORD *)v72 + 236LL) != 1 )
  {
    LOBYTE(v95) = IsTopLevelParent((__int64)v487);
    if ( v95 )
    {
      *(_DWORD *)(v93 + 24) |= 8u;
      v93 = *(_QWORD *)v72;
    }
  }
  if ( v510 )
  {
    *(_BYTE *)(v93 + 232) |= 0x40u;
  }
  ++*(_DWORD *)(v90 + 912);
  *(_QWORD *)&v528 = 0LL;
  v529 = 0LL;
  v530 = 0LL;
  v531 = 0LL;
  v532 = 0LL;
  v533 = 0LL;
  v534 = 0LL;
  DWORD2(v532) = v486;
  *((void **)&v528 + 1) = v516[0];
  if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v495 >= 0 )
    {
      *(_QWORD *)&v532 = *((_QWORD *)Str1 + 1);
      v534 = *(_OWORD *)Str1;
    }
    else
    {
      v96 = *(_QWORD *)(*(_QWORD *)v492[0] + 104LL);
      *(_QWORD *)&v532 = v96;
      if ( (v96 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v534, v96);
        v90 = v485;
      }
    }
  }
  else
  {
    *(_QWORD *)&v532 = Str1;
  }
  if ( v538 )
  {
    *((_QWORD *)&v531 + 1) = v538[1];
    v533 = *(_OWORD *)v538;
  }
  LODWORD(v531) = a5;
  v494 = a6;
  v484 = a7;
  *((_QWORD *)&v530 + 1) = __PAIR64__(a6, a7);
  v497 = __PAIR64__(a9, a8);
  *(_QWORD *)&v530 = __PAIR64__(a8, a9);
  if ( v94 )
  {
    *((_QWORD *)&v529 + 1) = *(_QWORD *)v94;
  }
  else
  {
    *((_QWORD *)&v529 + 1) = 0LL;
  }
  v97 = v488;
  v98 = v502;
  if ( (_WORD)v488 != 0x4000 )
  {
    if ( !v502 )
    {
      if ( !*(_QWORD *)v501[0] )
      {
        *(_QWORD *)&v529 = 0LL;
        goto LABEL_222;
      }
      v98 = *(_QWORD **)v501[0];
    }
    *(_QWORD *)&v529 = *v98;
    goto LABEL_222;
  }
  if ( !v502 )
  {
    v98 = *(_QWORD **)v501[0];
  }
  *(_QWORD *)&v529 = v98;
  *(_DWORD *)(*(_QWORD *)v72 + 24LL) |= *(_DWORD *)(*((_QWORD *)v94 + 5) + 24LL) & 0xC4000000;
LABEL_222:
  *(_QWORD *)&v528 = v527;
  *(_QWORD *)&v550 = *(_QWORD *)(v90 + 424);
  *(_QWORD *)(v90 + 424) = &v550;
  *((_QWORD *)&v550 + 1) = v70;
  HMLockObject(v70);
  *(_QWORD *)&rcSrc1.left = 0LL;
  if ( a6 == 0x80000000 || (v99 = a6, a6 == 0x8000) )
  {
    v99 = 0;
  }
  rcSrc1.left = v99;
  v100 = v484;
  if ( v484 == 0x80000000 || v484 == 0x8000 )
  {
    v100 = 0;
  }
  rcSrc1.top = v100;
  v101 = v497;
  if ( (_DWORD)v497 == 0x80000000 || (_DWORD)v497 == 0x8000 )
  {
    v101 = 0;
  }
  rcSrc1.right = v101 + v99;
  v102 = HIDWORD(v497);
  if ( HIDWORD(v497) == 0x80000000 || HIDWORD(v497) == 0x8000 )
  {
    v102 = 0;
  }
  rcSrc1.bottom = v100 + v102;
  InheritedMonitor = (__int64 *)GetInheritedMonitor((struct tagWND *)v70);
  v507 = InheritedMonitor != 0LL;
  if ( !InheritedMonitor && v94 )
  {
    InheritedMonitor = (__int64 *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v94 + 5) + 256LL));
  }
  if ( InheritedMonitor || (InheritedMonitor = (__int64 *)MonitorFromRect(&rcSrc1, 2u, 0), v104 = 0LL, InheritedMonitor) )
  {
    v104 = *InheritedMonitor;
  }
  *(_QWORD *)(*(_QWORD *)v72 + 256LL) = v104;
  *(_DWORD *)(*(_QWORD *)v72 + 284LL) = *(unsigned __int16 *)(InheritedMonitor[5] + 60);
  v105 = (_DWORD *)InheritedMonitor[16];
  *(_QWORD *)(v70 + 288) = v105;
  ++*v105;
  *(_QWORD *)(v70 + 296) = 0LL;
  if ( v97 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v70, v94) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v70, (__int64)InheritedMonitor);
  }
  if ( v97 == 0x4000 )
  {
    if ( v94 )
    {
      *(_WORD *)(*(_QWORD *)v72 + 286LL) = *(_WORD *)(*((_QWORD *)v94 + 5) + 286LL);
      v106 = (_DWORD *)*((_QWORD *)v94 + 37);
      if ( v106 )
      {
        *(_QWORD *)(v70 + 296) = v106;
        ++*v106;
      }
    }
  }
  v107 = *(_QWORD *)(v70 + 24);
  v108 = (_QWORD *)(v70 + 104);
  if ( v107 )
  {
    v109 = *(_QWORD *)(v107 + 104);
    if ( v109 )
    {
      *(_QWORD *)(*(_QWORD *)(v70 + 40) + 48LL) = *(_QWORD *)(v109 + 48);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v70 + 40) + 48LL) = 0LL;
    }
    v563[0] = v70 + 104;
    v563[1] = v109;
    HMAssignmentLock((__int64)v563, 0LL);
  }
  v525 = v70 + 104;
  if ( (unsigned int)IsWindowDesktopComposed(v70) )
  {
    v110 = (__int64 *)v94;
    if ( v97 != 0x4000 && (!v94 || v94 != *(struct tagWND **)(*((_QWORD *)v94 + 3) + 104LL)) )
    {
      v110 = 0LL;
      v111 = PtiCurrentShared();
      if ( v111 )
      {
        v112 = *((_QWORD *)v111 + 59);
        if ( v112 )
        {
          v110 = *(__int64 **)(v112 + 24);
        }
      }
    }
    memset(v596, 0, sizeof(v596));
    Prop = 0LL;
    v114 = 0;
    if ( *v108 )
    {
      v115 = 0LL;
      v116 = *(_QWORD *)(v70 + 24);
      if ( v116 )
      {
        v117 = *(_QWORD *)(v116 + 8);
        if ( v117 )
        {
          v115 = *(_QWORD *)(v117 + 24);
        }
      }
      if ( *v108 == v115 )
      {
        v114 = 1;
      }
    }
    if ( v114 || (*(_BYTE *)(*(_QWORD *)v72 + 26LL) & 8) != 0 && GetTopLevelWindow(v70) )
    {
      Prop = GetProp(v70, atomDWMProp, 1u);
    }
    if ( Prop )
    {
      v596[0] = *(__m256i *)Prop;
      v596[1] = *(__m256i *)(Prop + 32);
      v119 = v596[0].m256i_i32[0];
    }
    else
    {
      v120 = v596[0].m256i_i32[0] & 0xFFFF0000;
      v575 = 0LL;
      *(_OWORD *)&v596[0].m256i_u64[1] = 0LL;
      v596[1].m256i_i64[0] = 0LL;
      v121 = *(struct tagTHREADINFO **)(v70 + 16);
      if ( !v121 )
      {
        v121 = PtiCurrentShared();
      }
      v119 = v120 & 0xFFF9FFFF | (*((_QWORD *)v121 + 82) >> 3) & 0x40000;
      v596[1].m256i_i32[2] = g_defaultFrameStyle;
      *(__int64 *)((char *)&v596[1].m256i_i64[1] + 4) = 0LL;
      *(__int64 *)((char *)&v596[1].m256i_i64[2] + 4) = 0LL;
    }
    v596[0].m256i_i32[0] = v119 & 0x7FFFF;
    v122 = *(_KPROCESS **)(**(_QWORD **)(v70 + 16) + 544LL);
    ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)v122);
    ProcessId = PsGetProcessId(v122);
    v527 = ***(_QWORD ***)(*(_QWORD *)(v70 + 24) + 8LL);
    v123 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 136) + 8LL) + 8LL);
    v488 = v123;
    v124 = *(_QWORD *)(v70 + 160);
    if ( v124 )
    {
      v125 = MNLookUpItem(v124, 0xF060u, 0, 0LL);
      if ( !v125
        && (v125 = MNLookUpItem(*(_QWORD *)(v70 + 160), 0x8060u, 0, 0LL)) == 0
        && (v125 = MNLookUpItem(*(_QWORD *)(v70 + 160), 0xC070u, 0, 0LL)) == 0
        || (v124 = *(unsigned int *)(*(_QWORD *)v125 + 4LL), v126 = 0, (v124 & 3) != 0) )
      {
        v126 = 512;
      }
      v488 = v126 | v123;
    }
    v127 = *(_QWORD *)v72;
    v128 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
    v129 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
    v510 = *(_DWORD *)(v127 + 28);
    v130 = 0LL;
    if ( v110 )
    {
      v130 = *v110;
    }
    v131 = *(_QWORD *)v70;
    v132 = (void *)ReferenceDwmApiPort(v124);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(SGDGetSessionState(v133) + 32) + 13248LL));
    if ( v132 )
    {
      v578 = 0LL;
      v579 = 0LL;
      v580 = 0;
      v576 = 11534472;
      v577 = 0x8000;
      v581 = 1073741841;
      v582 = v131;
      v583 = v130;
      v584 = v510;
      v585 = v129;
      v591 = v128;
      v587 = v488;
      v588 = v596[0];
      v589 = v596[1];
      v590 = v527;
      v586 = rcSrc1;
      v592 = (int)ProcessId;
      v593 = ProcessSequenceNumber;
      EtwUpdateEvent(v130, 1073741841LL);
      LpcRequestPort((__int64)v132, (__int64)&v576);
      ObfDereferenceObject(v132);
    }
    v72 = v70 + 40;
  }
  *(void **)(*(_QWORD *)v72 + 32LL) = v516[0];
  v134 = *(_QWORD *)(*(_QWORD *)v492[0] + 8LL);
  v135 = *(_QWORD *)(v134 + 32);
  v136 = *(unsigned __int16 *)(v134 + 4);
  if ( (unsigned __int16)(v136 - 673) <= 9u )
  {
    if ( v495 < 0 )
    {
      if ( *(_QWORD *)(gpsi + 8 * v136 - 4744) == v135 )
      {
        v135 = *(_QWORD *)(gpsi + 8 * v136 - 4936);
      }
    }
    else if ( *(_QWORD *)(gpsi + 8 * v136 - 4936) == v135 )
    {
      v135 = *(_QWORD *)(gpsi + 8 * v136 - 4744);
    }
  }
  *(_QWORD *)(*(_QWORD *)v72 + 120LL) = v135;
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 6LL) & 1) == 0 )
  {
    v137 = *(_QWORD *)v72;
    v138 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
    v139 = *(_DWORD *)(v137 + 24);
    v140 = *(_DWORD *)(v137 + 232);
    *(_BYTE *)(v137 + 18) &= ~4u;
    if ( !(unsigned int)IsWindowDesktopComposed(v70)
      || (v141 = *(_DWORD **)(v70 + 40),
          v142 = v141[7],
          v143 = v141[6],
          v144 = v143 ^ v139,
          v145 = v141[58],
          v146 = v140 ^ v145,
          (v147 = v142 ^ v138) == 0)
      && !v144
      && !v146 )
    {
LABEL_314:
      v72 = v70 + 40;
      goto LABEL_315;
    }
    v148 = 0;
    v149 = 0;
    v150 = 0;
    if ( (v147 & 0xB1CF0000) != 0 )
    {
      v148 = -16;
      v149 = v142;
    }
    else if ( (v144 & 0x4E27A9) != 0 )
    {
      v148 = -20;
      v149 = v143;
    }
    else
    {
      if ( (v146 & 0x12C0) == 0 )
      {
LABEL_309:
        if ( v150 )
        {
          DirtyVisRgnTrackers(v70);
          v151 = *(_QWORD *)v70;
          v153 = (void *)ReferenceDwmApiPort(v152);
          DwmAsyncChildStyleChange(v153, v151, v148, v149);
        }
        if ( (v147 & 0xC40000) != 0 || (v144 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
        }
        goto LABEL_314;
      }
      v148 = -268435456;
      v149 = v145;
    }
    v150 = 1;
    goto LABEL_309;
  }
  SetOrClrWF(1, (struct tagWND *)v70, 0x204u, 1);
  if ( (unsigned int)Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage() )
  {
    SetOrClrWF(1, (struct tagWND *)v70, 0xD920u, 0);
  }
LABEL_315:
  IsEnabledDeviceUsage = Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage();
  v158 = IsEnabledDeviceUsage != 0;
  if ( IsEnabledDeviceUsage )
  {
    v155 = *(_QWORD *)v72;
    if ( (*(_BYTE *)(*(_QWORD *)v72 + 30LL) & 0x30) != 0 && (*(_BYTE *)(v155 + 233) & 0x20) != 0 )
    {
      v488 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1183);
    }
  }
  if ( v483[0] )
  {
    v159 = PsGetCurrentThreadWin32Thread(v158, v155, v156, v157);
    --*(_DWORD *)(v159 + 48);
  }
  v160 = *(_BYTE *)(*(_QWORD *)v72 + 18LL) & 4;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 84LL) )
  {
    v161 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v70 + 280) = v161;
    if ( !v161 )
    {
      v490 = 5;
      goto LABEL_324;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 && !v160 )
  {
    *(_DWORD *)(*(_QWORD *)v72 + 200LL) = (*(_DWORD *)(*(_QWORD *)v72 + 200LL) + 7) & 0xFFFFFFF8;
    *(_DWORD *)(*(_QWORD *)v72 + 200LL) += 32;
  }
  v166 = *(unsigned int *)(*(_QWORD *)v72 + 200LL);
  if ( (_DWORD)v166 )
  {
    v167 = xxxClientAllocWindowClassExtraBytes(v166, v70);
    v162 = *(_QWORD *)v72;
    if ( !v167 )
    {
      v490 = 2;
      goto LABEL_325;
    }
    v168 = 0;
    if ( *(char *)(v162 + 19) < 0
      || *(char *)(v162 + 20) < 0
      || *(__int16 *)(v162 + 42) < 0
      || (v169 = *(_QWORD *)(v70 + 16)) != 0 && (*(_DWORD *)(v169 + 496) & 1) != 0 )
    {
      v168 = 1;
    }
    if ( !v168 && (*(_BYTE *)(_HMPheFromObject(v70) + 25) & 1) == 0 && !*(_QWORD *)(*(_QWORD *)v72 + 296LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v72 + 232LL) & 0x10) != 0 )
      {
        v488 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1282);
      }
      *(_QWORD *)(*(_QWORD *)v72 + 296LL) = v167;
      goto LABEL_345;
    }
    UserSetLastError(87);
LABEL_324:
    v162 = *(_QWORD *)v72;
LABEL_325:
    *(_QWORD *)(v162 + 120) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v70, 0x204u, 1);
    goto LABEL_858;
  }
LABEL_345:
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 && !v160 )
  {
    v170 = *(_QWORD *)(*(_QWORD *)v72 + 296LL);
    v171 = *(int *)(*(_QWORD *)v72 + 200LL);
    v537 = *(_QWORD *)(*(_QWORD *)v72 + 120LL);
    *(_QWORD *)(v171 + v170 - 32) = v537;
    if ( v495 >= 0 )
    {
      v172 = *(_QWORD *)(gpsi + 768LL);
    }
    else
    {
      v172 = *(_QWORD *)(gpsi + 576LL);
    }
    *(_QWORD *)(*(_QWORD *)v72 + 120LL) = v172;
  }
  if ( *(_QWORD *)(*(_QWORD *)v492[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v492[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet() != 5 )
  {
    xxxCreateClassSmIcon(v492);
  }
  v173 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
  v174 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
  v175 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
  v176 = 32;
  if ( v496 >= 0 )
  {
    v176 = 0;
  }
  *(_BYTE *)((((int)v512 >> 31) & 3) + *(_QWORD *)v72 + 16LL) |= v176;
  if ( (unsigned int)IsWindowDesktopComposed(v70) )
  {
    v177 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
    v178 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
    v179 = v174 ^ v178;
    v180 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
    v181 = v175 ^ v180;
    v182 = v173 ^ v177;
    if ( v173 == v177 && !v179 && !v181 )
    {
      goto LABEL_374;
    }
    v183 = 0;
    v184 = 0;
    v185 = 0;
    if ( (v182 & 0xB1CF0000) != 0 )
    {
      v183 = -16;
      v184 = v177;
      goto LABEL_368;
    }
    if ( (v179 & 0x4E27A9) != 0 )
    {
      v183 = -20;
      v184 = v178;
      goto LABEL_368;
    }
    if ( (v181 & 0x12C0) != 0 )
    {
      v183 = -268435456;
      v184 = v180;
LABEL_368:
      v185 = 1;
    }
    if ( v185 )
    {
      DirtyVisRgnTrackers(v70);
      v186 = *(_QWORD *)v70;
      v188 = (void *)ReferenceDwmApiPort(v187);
      DwmAsyncChildStyleChange(v188, v186, v183, v184);
    }
    if ( (v182 & 0xC40000) != 0 || (v179 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
      v72 = v70 + 40;
    }
    else
    {
LABEL_374:
      v72 = v70 + 40;
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 6LL) & 2) != 0
    || v495 < 0
    && (v491 == *(_WORD *)(gpsi + 868LL)
     || v491 == *(_WORD *)(gpsi + 878LL)
     || v491 == *(_WORD *)(gpsi + 882LL)
     || v491 == *(_WORD *)(gpsi + 904LL)
     || v491 == *(_WORD *)(gpsi + 870LL)
     || v491 == *(_WORD *)(gpsi + 874LL)
     || v491 == *(_WORD *)(gpsi + 880LL)
     || v491 == *(_WORD *)(gpsi + 898LL)
     || v491 == *(_WORD *)(gpsi + 872LL)) )
  {
    SetOrClrWF(1, (struct tagWND *)v70, 0x208u, 1);
  }
  AppCompatFlags = GetAppCompatFlags(v485);
  v190 = AppCompatFlags;
  if ( (AppCompatFlags & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v70, 0x408u, 1);
    v486 &= 0x3Fu;
    DWORD2(v532) = BYTE8(v532) & 0x3F;
  }
  if ( a15 < 0x30Au )
  {
    if ( (v190 & 0x40) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)v70, 0x640u, 1);
    }
  }
  else
  {
    v191 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
    v192 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
    v193 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
    *(_BYTE *)(*(_QWORD *)v72 + 21LL) |= 1u;
    if ( (unsigned int)IsWindowDesktopComposed(v70) )
    {
      v194 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
      v195 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
      v196 = v192 ^ v195;
      v197 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
      v198 = v193 ^ v197;
      v199 = v191 ^ v194;
      if ( v191 != v194 || v196 || v198 )
      {
        v200 = 0;
        v201 = 0;
        v202 = 0;
        if ( (v199 & 0xB1CF0000) != 0 )
        {
          v200 = -16;
          v201 = v194;
          goto LABEL_400;
        }
        if ( (v196 & 0x4E27A9) != 0 )
        {
          v200 = -20;
          v201 = v195;
          goto LABEL_400;
        }
        if ( (v198 & 0x12C0) != 0 )
        {
          v200 = -268435456;
          v201 = v197;
LABEL_400:
          v202 = 1;
        }
        if ( v202 )
        {
          DirtyVisRgnTrackers(v70);
          v203 = *(_QWORD *)v70;
          v205 = (void *)ReferenceDwmApiPort(v204);
          DwmAsyncChildStyleChange(v205, v203, v200, v201);
        }
        if ( (v199 & 0xC40000) != 0 || (v196 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
        }
      }
      v72 = v70 + 40;
    }
    if ( a15 >= 0x400u )
    {
      v206 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
      v207 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
      v208 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
      *(_BYTE *)(*(_QWORD *)v72 + 21LL) |= 2u;
      if ( (unsigned int)IsWindowDesktopComposed(v70) )
      {
        v209 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
        v210 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
        v211 = v210 ^ v207;
        v212 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
        v213 = v208 ^ v212;
        v214 = v206 ^ v209;
        if ( v206 != v209 || v211 || v213 )
        {
          v215 = 0;
          v216 = 0;
          v217 = 0;
          if ( (v214 & 0xB1CF0000) != 0 )
          {
            v215 = -16;
            v216 = v209;
            goto LABEL_418;
          }
          if ( (v211 & 0x4E27A9) != 0 )
          {
            v215 = -20;
            v216 = v210;
            goto LABEL_418;
          }
          if ( (v213 & 0x12C0) != 0 )
          {
            v215 = -268435456;
            v216 = v212;
LABEL_418:
            v217 = 1;
          }
          if ( v217 )
          {
            DirtyVisRgnTrackers(v70);
            v218 = *(_QWORD *)v70;
            v220 = (void *)ReferenceDwmApiPort(v219);
            DwmAsyncChildStyleChange(v220, v218, v215, v216);
          }
          if ( (v214 & 0xC40000) != 0 || (v211 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
          }
        }
        v72 = v70 + 40;
      }
      if ( a15 >= 0x500u )
      {
        v221 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
        v222 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
        v223 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
        *(_BYTE *)(*(_QWORD *)v72 + 21LL) |= 4u;
        if ( (unsigned int)IsWindowDesktopComposed(v70) )
        {
          v224 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
          v225 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
          v226 = v225 ^ v222;
          v227 = *(_DWORD *)(*(_QWORD *)v72 + 232LL);
          v228 = v223 ^ v227;
          v229 = v221 ^ v224;
          if ( v221 != v224 || v226 || v228 )
          {
            v230 = 0;
            v231 = 0;
            v232 = 0;
            if ( (v229 & 0xB1CF0000) != 0 )
            {
              v230 = -16;
              v231 = v224;
              goto LABEL_436;
            }
            if ( (v226 & 0x4E27A9) != 0 )
            {
              v230 = -20;
              v231 = v225;
              goto LABEL_436;
            }
            if ( (v228 & 0x12C0) != 0 )
            {
              v230 = -268435456;
              v231 = v227;
LABEL_436:
              v232 = 1;
            }
            if ( v232 )
            {
              DirtyVisRgnTrackers(v70);
              v233 = *(_QWORD *)v70;
              v235 = (void *)ReferenceDwmApiPort(v234);
              DwmAsyncChildStyleChange(v235, v233, v230, v231);
            }
            if ( (v229 & 0xC40000) != 0 || (v226 & 0x200A0381) != 0 )
            {
              WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
            }
          }
        }
      }
    }
  }
  v236 = v485;
  v237 = a15;
  if ( a15 <= *(_WORD *)(v485 + 644) )
  {
    v237 = *(_DWORD *)(v485 + 644);
  }
  *(_DWORD *)(v70 + 256) = v237;
  v238 = 0LL;
  v239 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v239 )
  {
    v238 = *v239;
  }
  v241 = 0;
  if ( *(_DWORD *)(v238 + 640) <= 0x9900u )
  {
    v241 = *(_DWORD *)(v238 + 656);
  }
  if ( (v241 & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v70, 0xA80u, 1);
  }
  if ( gihmodUserApiHook >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess((unsigned int)gihmodUserApiHook, v240);
    if ( !(unsigned int)PsIsProtectedProcess(CurrentProcess)
      && (unsigned int)PsGetWin32KFilterSet() != 5
      && (*(_DWORD *)(gptiCurrent + 496LL) & 0x1000000D) == 0 )
    {
      v243 = gihmodUserApiHookWOW;
      if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x80u) == 0 )
      {
        v243 = gihmodUserApiHook;
      }
      xxxLoadHmodIndex(v243);
    }
  }
  v244 = v487;
  if ( (unsigned int)WantImeWindow(v487, (struct tagWND *)v70) )
  {
    if ( (unsigned int)Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage() )
    {
      v245 = *(_QWORD *)(v236 + 792);
      if ( v245 )
      {
        if ( (*(_BYTE *)(_HMPheFromObject(v245) + 25) & 1) != 0
          || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v236 + 792)) )
        {
          v496 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1427);
        }
      }
    }
    *(_DWORD *)(v70 + 320) |= 0x10000000u;
    ++*(_DWORD *)(v236 + 920);
  }
  if ( ((*(_BYTE *)(v236 + 688) | *(_BYTE *)(**(_QWORD **)(v236 + 472) + 16LL)) & 0x40) != 0 )
  {
    v535 = (__int64)&v528;
    v536 = 0LL;
    if ( (unsigned int)xxxCallHook(3, *(_QWORD *)v70, (unsigned int *)&v535, 5) )
    {
      v490 = 6;
      v72 = v70 + 40;
      goto LABEL_859;
    }
    v246 = HIDWORD(v530);
    v494 = HIDWORD(v530);
    v484 = DWORD2(v530);
    v497 = __PAIR64__(v530, DWORD1(v530));
    v512 = v536;
  }
  else
  {
    v512 = 0LL;
    v246 = v494;
  }
  v72 = v70 + 40;
  v164 = *(unsigned __int8 *)(*(_QWORD *)(v70 + 40) + 31LL);
  LOBYTE(v164) = v164 & 0xC0;
  LOBYTE(v489) = v164;
  if ( (_BYTE)v164 == 64 && !v244 )
  {
    goto LABEL_858;
  }
  if ( ((_BYTE)v164 == 64) != v518 )
  {
    v502 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v501, 0LL);
    LOBYTE(v164) = v489;
  }
  v247 = *(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0;
  if ( v247 )
  {
    if ( v246 == 0x80000000 || v246 == 0x8000 )
    {
      v246 = 0;
      v494 = 0;
      v484 = 0;
    }
    if ( (_DWORD)v497 == 0x80000000 || (_DWORD)v497 == 0x8000 )
    {
      v497 = 0LL;
    }
  }
  v488 = v246;
  *(_QWORD *)&v500 = __PAIR64__(v484, v246);
  v495 = v484;
  *((_QWORD *)&v500 + 1) = v497;
  if ( (_BYTE)v164 == 64 )
  {
    v515 = *(_OWORD *)(*((_QWORD *)v244 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v70, v244) )
    {
      *(_QWORD *)(v70 + 224) = 0LL;
      LogicalToPhysicalInPlaceRectWithSubpixel(v244, (int *)&v515, v70 + 224);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v70, (int *)&v515, v70 + 224);
    }
    if ( v244 != (struct tagWND *)GetDesktopWindow(v70) )
    {
      v488 = v246 + v515;
      LODWORD(v500) = v246 + v515;
      v495 = v248 + DWORD1(v515);
      DWORD1(v500) = v248 + DWORD1(v515);
    }
    v512 = 1LL;
  }
  if ( !v247 )
  {
    v249 = *(_QWORD *)v72;
    v250 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
    v251 = *(_DWORD *)(*(_QWORD *)v72 + 24LL);
    v252 = *(_DWORD *)(v249 + 232);
    *(_BYTE *)(v249 + 31) = HIBYTE(v250) | 4;
    if ( (unsigned int)IsWindowDesktopComposed(v70) )
    {
      v253 = *(_DWORD **)(v70 + 40);
      v254 = v253[7];
      v255 = v253[6];
      v256 = v255 ^ v251;
      v257 = v253[58];
      v258 = v252 ^ v257;
      v259 = v254 ^ v250;
      if ( v259 || v256 || v258 )
      {
        v260 = 0;
        v261 = 0;
        v262 = 0;
        if ( (v259 & 0xB1CF0000) != 0 )
        {
          v260 = -16;
          v261 = v254;
          goto LABEL_499;
        }
        if ( (v256 & 0x4E27A9) != 0 )
        {
          v260 = -20;
          v261 = v255;
          goto LABEL_499;
        }
        if ( (v258 & 0x12C0) != 0 )
        {
          v260 = -268435456;
          v261 = v257;
LABEL_499:
          v262 = 1;
        }
        if ( v262 )
        {
          DirtyVisRgnTrackers(v70);
          v263 = *(_QWORD *)v70;
          v265 = (void *)ReferenceDwmApiPort(v264);
          DwmAsyncChildStyleChange(v265, v263, v260, v261);
        }
        if ( (v259 & 0xC40000) != 0 || (v256 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
        }
      }
    }
    v509 = 192;
    v266 = *(_QWORD *)(v70 + 40);
    if ( (*(_BYTE *)(v266 + 21) & 2) != 0 )
    {
      v267 = *(_DWORD *)(v266 + 28);
      v268 = *(_DWORD *)(v266 + 24);
      v269 = *(_DWORD *)(v266 + 232);
      *(_BYTE *)(v266 + 25) = BYTE1(v268) | 1;
      if ( (unsigned int)IsWindowDesktopComposed(v70) )
      {
        v270 = *(_DWORD **)(v70 + 40);
        v271 = v270[7];
        v272 = v270[6];
        v273 = v272 ^ v268;
        v274 = v270[58];
        v275 = v269 ^ v274;
        v276 = v271 ^ v267;
        if ( v276 || v273 || v275 )
        {
          v277 = 0;
          v278 = 0;
          v279 = 0;
          if ( (v276 & 0xB1CF0000) != 0 )
          {
            v277 = -16;
            v278 = v271;
            goto LABEL_516;
          }
          if ( (v273 & 0x4E27A9) != 0 )
          {
            v277 = -20;
            v278 = v272;
            goto LABEL_516;
          }
          if ( (v275 & 0x12C0) != 0 )
          {
            v277 = -268435456;
            v278 = v274;
LABEL_516:
            v279 = 1;
          }
          if ( v279 )
          {
            DirtyVisRgnTrackers(v70);
            v280 = *(_QWORD *)v70;
            v282 = (void *)ReferenceDwmApiPort(v281);
            DwmAsyncChildStyleChange(v282, v280, v277, v278);
          }
          if ( (v276 & 0xC40000) != 0 || (v273 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
          }
        }
      }
    }
    v283 = *(_QWORD *)(v70 + 40);
    v284 = *(_DWORD *)(v283 + 28);
    v285 = *(_DWORD *)(v283 + 24);
    v286 = *(_DWORD *)(v283 + 232);
    *(_BYTE *)(v283 + 16) |= 0x10u;
    if ( (unsigned int)IsWindowDesktopComposed(v70) )
    {
      v287 = *(_DWORD **)(v70 + 40);
      v288 = v287[7];
      v289 = v287[6];
      v290 = v289 ^ v285;
      v291 = v287[58];
      v292 = v286 ^ v291;
      v293 = v288 ^ v284;
      if ( v293 || v290 || v292 )
      {
        v294 = 0;
        v295 = 0;
        v296 = 0;
        if ( (v293 & 0xB1CF0000) != 0 )
        {
          v294 = -16;
          v295 = v288;
          goto LABEL_532;
        }
        if ( (v290 & 0x4E27A9) != 0 )
        {
          v294 = -20;
          v295 = v289;
          goto LABEL_532;
        }
        if ( (v292 & 0x12C0) != 0 )
        {
          v294 = -268435456;
          v295 = v291;
LABEL_532:
          v296 = 1;
        }
        if ( v296 )
        {
          DirtyVisRgnTrackers(v70);
          v297 = *(_QWORD *)v70;
          v299 = (void *)ReferenceDwmApiPort(v298);
          DwmAsyncChildStyleChange(v299, v297, v294, v295);
        }
        if ( (v293 & 0xC40000) != 0 || (v290 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
        }
      }
    }
    v300 = v494;
    if ( (v494 == 0x80000000 || v494 == 0x8000) && v495 != 0x80000000 )
    {
      v301 = v505;
      if ( v495 != 0x8000 )
      {
        v301 = v495;
      }
      v505 = v301;
    }
    v302 = v507;
    if ( !v507 && (v494 == 0x80000000 || v494 == 0x8000 || (_DWORD)v497 == 0x80000000 || (_DWORD)v497 == 0x8000) )
    {
      v303 = *(_QWORD *)(*v498 + 696);
      if ( v303 )
      {
        v304 = (struct tagMONITOR *)ValidateHmonitor(v303);
      }
      else if ( v487 )
      {
        v304 = _MonitorFromWindowInternal(v487, 2u, 0);
      }
      else
      {
        v304 = 0LL;
      }
      if ( !v304 )
      {
        v304 = *(struct tagMONITOR **)(GetDispInfo() + 96);
        goto LABEL_557;
      }
      goto LABEL_569;
    }
    v304 = 0LL;
LABEL_557:
    if ( v304 )
    {
LABEL_569:
      v72 = v70 + 40;
    }
    else
    {
      v72 = v70 + 40;
      v304 = (struct tagMONITOR *)ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v70 + 40) + 256LL));
      if ( !v304 )
      {
        if ( !v302 || (v304 = (struct tagMONITOR *)GetInheritedMonitor((struct tagWND *)v70)) == 0LL )
        {
          v304 = (struct tagMONITOR *)MonitorFromRect((RECT *)(*(_QWORD *)v72 + 88LL), 2u, 0);
        }
        v305 = 0LL;
        if ( v304 )
        {
          v305 = *(_QWORD *)v304;
        }
        *(_QWORD *)(*(_QWORD *)v72 + 256LL) = v305;
        *(_WORD *)(*(_QWORD *)v72 + 284LL) = *(_WORD *)(*((_QWORD *)v304 + 5) + 60LL);
        v306 = *(_DWORD **)(v70 + 288);
        if ( v306 )
        {
          --*v306;
          v307 = *(_DWORD **)(v70 + 288);
          if ( !*v307 )
          {
            Win32FreePool(v307);
          }
          *(_QWORD *)(v70 + 288) = 0LL;
        }
        v308 = (_DWORD *)*((_QWORD *)v304 + 16);
        *(_QWORD *)(v70 + 288) = v308;
        ++*v308;
        UpdateTopLevelWindowDPITransform((const struct tagWND *)v70, (__int64)v304);
      }
    }
    SetTiledRect(v70, &v594, (__int64)v304);
    if ( v300 == 0x80000000 || v300 == 0x8000 )
    {
      v310 = v498;
      v316 = *v498;
      if ( (*(_DWORD *)(*v498 + 808) & 4) != 0 )
      {
        v503 = 1;
        v300 = *(_DWORD *)(v316 + 792);
        v488 = v300;
        LODWORD(v500) = v300;
        v484 = *(_DWORD *)(v316 + 796);
        v317 = v484;
      }
      else
      {
        v300 = v594;
        v488 = v594;
        LODWORD(v500) = v594;
        v317 = DWORD1(v594);
        v484 = DWORD1(v594);
      }
      DWORD1(v500) = v317;
      v495 = v317;
      v494 = v300;
      v311 = 1;
    }
    else
    {
      v309 = *((_WORD *)v304 + 37);
      v310 = v498;
      if ( v309 )
      {
        *((_WORD *)v304 + 37) = v309 - 1;
      }
      v311 = v511;
    }
    v312 = v497;
    if ( (_DWORD)v497 == 0x80000000 || (_DWORD)v497 == 0x8000 )
    {
      v318 = *v310;
      if ( (*(_DWORD *)(*v310 + 808) & 2) != 0 )
      {
        v503 = 1;
        DWORD2(v500) = *(_DWORD *)(v318 + 800);
        v319 = *(_DWORD *)(v318 + 804);
      }
      else
      {
        DWORD2(v500) = DWORD2(v594) - v300;
        v319 = HIDWORD(v594) - v484;
      }
      HIDWORD(v500) = v319;
    }
    else if ( v311 )
    {
      v545 = *GetMonitorRect(&v573, (__int64)v304);
      v313 = _mm_srli_si128(v545, 8).m128i_u64[0];
      v314 = v312 + v488 - v313;
      v315 = HIDWORD(v497) + v495 - HIDWORD(v313);
      if ( v314 > 0 )
      {
        v494 = v300 - v314;
        LODWORD(v500) = v300 - v314;
        if ( v300 - v314 < v545.m128i_i32[0] )
        {
          v494 = v545.m128i_i32[0];
          LODWORD(v500) = v545.m128i_i32[0];
        }
      }
      if ( v315 > 0 )
      {
        v484 -= v315;
        DWORD1(v500) = v484;
        if ( v484 < v545.m128i_i32[1] )
        {
          v484 = v545.m128i_i32[1];
          DWORD1(v500) = v545.m128i_i32[1];
        }
      }
    }
  }
  if ( v503 )
  {
    *(_DWORD *)(*v498 + 808) &= 0xFFFFFFF9;
  }
  v320 = *(_QWORD *)v72;
  v321 = *(_BYTE *)(*(_QWORD *)v72 + 31LL);
  if ( (((v321 & 0xC0) + 0x80) & 0xBF) == 0 )
  {
    v322 = *(_DWORD *)(v320 + 28);
    v323 = *(_DWORD *)(v320 + 24);
    v324 = *(_DWORD *)(v320 + 232);
    *(_BYTE *)(v320 + 31) = v321 | 4;
    if ( !(unsigned int)IsWindowDesktopComposed(v70) )
    {
      goto LABEL_611;
    }
    v325 = *(_DWORD **)(v70 + 40);
    v326 = v325[7];
    v327 = v325[6];
    v328 = v327 ^ v323;
    v329 = v325[58];
    v330 = v324 ^ v329;
    v331 = v326 ^ v322;
    if ( !v331 && !v328 && !v330 )
    {
      goto LABEL_611;
    }
    v332 = 0;
    v333 = 0;
    v334 = 0;
    if ( (v331 & 0xB1CF0000) != 0 )
    {
      v332 = -16;
      v333 = v326;
      goto LABEL_605;
    }
    if ( (v328 & 0x4E27A9) != 0 )
    {
      v332 = -20;
      v333 = v327;
      goto LABEL_605;
    }
    if ( (v330 & 0x12C0) != 0 )
    {
      v332 = -268435456;
      v333 = v329;
LABEL_605:
      v334 = 1;
    }
    if ( v334 )
    {
      DirtyVisRgnTrackers(v70);
      v335 = *(_QWORD *)v70;
      v337 = (void *)ReferenceDwmApiPort(v336);
      DwmAsyncChildStyleChange(v337, v335, v332, v333);
    }
    if ( (v331 & 0xC40000) != 0 || (v328 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)v70, 1);
      v72 = v70 + 40;
    }
    else
    {
LABEL_611:
      v72 = v70 + 40;
    }
  }
  *(_WORD *)(*(_QWORD *)v72 + 30LL) |= v509;
  if ( !v502 && !*(_QWORD *)v501[0] && (_BYTE)v489 != 64 && *(_QWORD *)(*(_QWORD *)v492[0] + 96LL) )
  {
    v564 = 0LL;
    v338 = v70;
    if ( *(_QWORD *)(v70 + 104) )
    {
      v338 = *(_QWORD *)(v70 + 104);
    }
    zzzLockDisplayAreaAndInvalidateDCCache(v338, 16, 0LL);
    RtlInitUnicodeStringOrId(&v564, *(WCHAR **)(*(_QWORD *)v492[0] + 96LL));
    Menu = xxxClientLoadMenu(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 64LL), (char **)&v564);
    v502 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v501, (__int64)Menu);
    if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v70) )
    {
      v341 = SmartObjStackRef<tagMENU>::operator tagMENU *(v501);
      DestroyMenu(v341);
      v502 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v501, 0LL);
      goto LABEL_858;
    }
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v501) )
    {
      *(_QWORD *)&v529 = 0LL;
    }
    else
    {
      *(_QWORD *)&v529 = *(_QWORD *)SmartObjStackRef<tagMENU>::operator tagMENU *(v501);
    }
  }
  v340 = (_QWORD *)(v70 + 168);
  if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0x40 )
  {
    *(_QWORD *)(*(_QWORD *)v72 + 320LL) = SmartObjStackRef<tagMENU>::operator tagMENU *(v501);
    *(_QWORD *)(*(_QWORD *)(v70 + 40) + 152LL) = 0LL;
    *v340 = 0LL;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v72 + 320LL) = 0LL;
    if ( *v340 )
    {
      v342 = (_QWORD *)(*v340 + 80LL);
      if ( *v342 == v70 )
      {
        HMAssignmentUnlock((__int64)v342);
      }
    }
    if ( (v502 || *(_QWORD *)v501[0]) && !*(_QWORD *)(*(_QWORD *)v501[0] + 80LL) )
    {
      v557[0] = *(_QWORD *)v501[0] + 80LL;
      v557[1] = v70;
      HMAssignmentLock((__int64)v557, 0LL);
    }
    v343 = v502;
    if ( v502 || (v343 = *(_QWORD **)v501[0]) != 0LL )
    {
      *(_QWORD *)(*(_QWORD *)(v70 + 40) + 152LL) = v343[6];
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v70 + 40) + 152LL) = 0LL;
    }
    v562[0] = v70 + 168;
    v562[1] = v343;
    HMAssignmentLock((__int64)v562, 0LL);
  }
  v164 = *(unsigned __int8 *)(*(_QWORD *)v72 + 31LL);
  LOBYTE(v164) = v164 & 0xC0;
  if ( (_BYTE)v164 != 64 )
  {
    if ( (v499 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole(v70, 1, 1u);
    }
    *(_QWORD *)(*(_QWORD *)(v70 + 40) + 176LL) = *(_QWORD *)(v70 + 48);
    v558[0] = v70 + 200;
    v558[1] = v70;
    HMAssignmentLock((__int64)v558, 0LL);
    if ( !v487
      || (v346 = *((_QWORD *)v487 + 3), v487 == *(struct tagWND **)(v346 + 104))
      || (v408 = v487 == *(struct tagWND **)(*(_QWORD *)(v346 + 8) + 24LL), v347 = 0, v408) )
    {
      v347 = 1;
    }
    if ( v347 )
    {
      v350 = (__int64 *)(v70 + 120);
      *(_QWORD *)(*(_QWORD *)(v70 + 40) + 64LL) = 0LL;
      v559[0] = v70 + 120;
      v559[1] = 0LL;
      HMAssignmentLock((__int64)v559, 0LL);
    }
    else
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor((__int64)v487);
      LOBYTE(v349) = ValidateOwnerDepth(v70, (__int64)NonChildAncestor);
      if ( !v349 )
      {
        goto LABEL_683;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)v72 + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v70, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor);
      }
      v350 = (__int64 *)(v70 + 120);
      v565 = *(_OWORD *)LockPointer(&v574, v70 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)&v565, 1LL);
      v351 = *(_QWORD *)(v70 + 120);
      if ( v351 && ((*(_BYTE *)(*(_QWORD *)(v351 + 40) + 24LL) & 8) != 0 || *(_DWORD *)(*(_QWORD *)v72 + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v70, 0x808u, 1);
        v351 = *v350;
      }
      if ( v491 != *(_WORD *)(gpsi + 898LL) )
      {
        if ( v351 )
        {
          v352 = *(_QWORD *)(v351 + 16);
          if ( v352 != v485 )
          {
            zzzAttachThreadInput(v485, v352, 1);
          }
        }
      }
    }
    if ( !*v350 )
    {
      v353 = 0;
      if ( (*(_DWORD *)(v70 + 320) & 0x1000) != 0 )
      {
        v513 = 0LL;
        if ( CWindowProp::GetProp<CoreWindowProp>(v70, &v513) )
        {
          v353 = *(_DWORD *)(v513 + 28);
        }
      }
      v345 = (_DWORD *)(v70 + 320);
      if ( v353 )
      {
        goto LABEL_672;
      }
      v354 = *(_DWORD *)(*(_QWORD *)v72 + 236LL);
      if ( v354 > 0xF || (v355 = 44800, !_bittest(&v355, v354)) )
      {
        v345 = (_DWORD *)(v70 + 320);
        if ( (*(_BYTE *)(*(_QWORD *)v72 + 232LL) & 0x40) == 0 )
        {
          goto LABEL_672;
        }
      }
      WindowCloakStateComponentUIAware = 2;
    }
    v345 = (_DWORD *)(v70 + 320);
LABEL_672:
    v344 = v487;
    if ( v487 && v487 == *(struct tagWND **)(*((_QWORD *)v487 + 3) + 104LL) )
    {
      v358 = v485;
    }
    else
    {
      v344 = 0LL;
      v487 = 0LL;
      v356 = PtiCurrentShared();
      if ( v356 )
      {
        v357 = *((_QWORD *)v356 + 59);
        if ( v357 )
        {
          v344 = *(struct tagWND **)(v357 + 24);
          v487 = v344;
        }
      }
      v358 = v485;
      *(_QWORD *)&v553 = *(_QWORD *)(v485 + 424);
      *(_QWORD *)(v485 + 424) = &v553;
      *((_QWORD *)&v553 + 1) = v344;
      if ( v344 )
      {
        HMLockObject((__int64)v344);
      }
      v506 = 1;
    }
    if ( !v520 )
    {
      goto LABEL_688;
    }
    v359 = (_QWORD *)(v358 + 1440);
    if ( *v359 )
    {
      goto LABEL_683;
    }
    SetOrClrWF(1, (struct tagWND *)v70, 0xD880u, 1);
    v360 = v485;
    *(_DWORD *)(v485 + 1280) |= 0x40000u;
    *(_DWORD *)(*(_QWORD *)(v360 + 440) + 396LL) |= 0x2000000u;
    if ( *(_QWORD *)(v360 + 1432)
      || (KernelEvent = CreateKernelEvent(1LL, 0LL), v164 = v485, (*(_QWORD *)(v485 + 1432) = KernelEvent) != 0LL) )
    {
      v560[0] = v359;
      v560[1] = v70;
      HMAssignmentLock((__int64)v560, 0LL);
      goto LABEL_688;
    }
    v490 = 7;
    v236 = v164;
LABEL_859:
    v423 = (__int64 *)(v70 + 104);
    v424 = *(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0x10;
    if ( v506 )
    {
      ThreadUnlock1(v164, v163, v165);
    }
    SetWF((struct tagWND *)v70, 0x480u);
    SetWF((struct tagWND *)v70, 0x380u);
    if ( v424 )
    {
      SetVisible((struct tagWND *)v70, 0);
    }
    if ( *v423 )
    {
      if ( v424 )
      {
        zzzLockDisplayAreaAndInvalidateDCCache(*v423, 16, 0LL);
      }
      if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v70) )
      {
        v426 = *(_QWORD *)(v425 + 16);
        if ( v236 != v426 )
        {
          zzzAttachThreadInput(*v539, v426, 0);
        }
      }
      UnlinkWindow(v70, (__int64 *)*v423);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v492[0], &v543);
    xxxFreeWindow((struct tagDESKTOP *)v70, (__int64)&v550);
    if ( v490 )
    {
      goto LABEL_872;
    }
    goto LABEL_65;
  }
  v344 = v487;
  if ( !v487 )
  {
    goto LABEL_858;
  }
  if ( v519 )
  {
LABEL_683:
    UserSetLastError(87);
    goto LABEL_858;
  }
  v345 = (_DWORD *)(v70 + 320);
LABEL_688:
  if ( (*v345 & 0x1000000) != 0 )
  {
    v521 = *(__int64 **)(v70 + 104);
    UnlinkWindow(v70, v521);
  }
  if ( !v344
    || (v362 = *((_QWORD *)v344 + 3), v344 == *(struct tagWND **)(v362 + 104))
    || (v408 = v344 == *(struct tagWND **)(*(_QWORD *)(v362 + 8) + 24LL), v363 = 0, v408) )
  {
    v363 = 1;
  }
  if ( !v363 )
  {
    *(_DWORD *)(*(_QWORD *)v72 + 236LL) = *(_DWORD *)(*((_QWORD *)v344 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v344 + 5) + 232LL) & 0x40, (struct tagWND *)v70, 0xD840u, 1);
  }
  if ( v344 )
  {
    v364 = *(_QWORD *)v72;
    if ( *(char *)(*(_QWORD *)v72 + 19LL) >= 0 )
    {
      v365 = *((_QWORD *)v344 + 5);
      if ( *(char *)(v365 + 19) >= 0 )
      {
        v163 = v344;
        v366 = (_QWORD *)v70;
        v164 = 1LL;
        do
        {
          v367 = 0LL;
          v368 = *((_QWORD *)v163 + 3);
          if ( v368 )
          {
            v369 = *(_QWORD *)(v368 + 8);
            if ( v369 )
            {
              v367 = *(struct tagWND **)(v369 + 24);
            }
          }
          if ( v163 == v367 )
          {
            break;
          }
          v163 = (struct tagWND *)*((_QWORD *)v163 + 13);
          v164 = (unsigned int)(v164 + 1);
        }
        while ( v163 );
        v165 = (unsigned int)v164;
        if ( *(_QWORD *)(v70 + 112) )
        {
          while ( 1 )
          {
LABEL_706:
            while ( v366[14] )
            {
              v366 = (_QWORD *)v366[14];
              LODWORD(v164) = v164 + 1;
            }
            v163 = (struct tagWND *)v366[11];
            if ( !v163 )
            {
              break;
            }
            v366 = (_QWORD *)v366[11];
          }
          if ( (unsigned int)v164 > (unsigned int)v165 )
          {
            v165 = (unsigned int)v164;
          }
          while ( 1 )
          {
            v366 = (_QWORD *)v366[13];
            v164 = (unsigned int)(v164 - 1);
            if ( v366 == (_QWORD *)v70 )
            {
              break;
            }
            v163 = (struct tagWND *)v366[11];
            if ( v163 )
            {
              v366 = (_QWORD *)v366[11];
              goto LABEL_706;
            }
          }
        }
        if ( (unsigned int)v165 <= gNestedWindowLimit )
        {
          v370 = *((_QWORD *)v344 + 3);
          if ( v370 == *(_QWORD *)(v70 + 24) )
          {
            if ( v344 == *(struct tagWND **)(v370 + 104)
              || (v408 = v344 == *(struct tagWND **)(*(_QWORD *)(v370 + 8) + 24LL), v371 = 0, v408) )
            {
              v371 = 1;
            }
            if ( v371
              || (*(_BYTE *)(v365 + 233) & 8) != 0
              || *(_DWORD *)(v365 + 236) == *(_DWORD *)(v364 + 236)
              && (v164 = *(unsigned __int8 *)(v364 + 232),
                  LOBYTE(v164) = *(_BYTE *)(v365 + 232) ^ v164,
                  (v164 & 0x40) == 0) )
            {
              v373 = v344;
              while ( (struct tagWND *)v70 != v373 )
              {
                v373 = (struct tagWND *)*((_QWORD *)v373 + 13);
                if ( !v373 )
                {
                  v374 = *((_QWORD *)v344 + 15);
                  if ( !v374 )
                  {
LABEL_733:
                    v375 = 1;
                    goto LABEL_735;
                  }
                  while ( v70 != v374 )
                  {
                    v374 = *(_QWORD *)(v374 + 120);
                    if ( !v374 )
                    {
                      goto LABEL_733;
                    }
                  }
                  break;
                }
              }
            }
          }
        }
      }
    }
    UserSetLastError(87);
    v375 = 0;
LABEL_735:
    if ( !v375 )
    {
      v490 = 9;
      goto LABEL_858;
    }
    *(_QWORD *)(*(_QWORD *)(v70 + 40) + 48LL) = *((_QWORD *)v344 + 6);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v70 + 40) + 48LL) = 0LL;
  }
  v561[0] = v70 + 104;
  v561[1] = v344;
  HMAssignmentLock((__int64)v561, 0LL);
  if ( v344 )
  {
    v376 = (int)(*(_DWORD *)(*((_QWORD *)v344 + 5) + 232LL) << 22) >> 31;
  }
  else
  {
    v376 = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v72 + 232LL) & 0x200u) >> 9 != (v376 != 0) && ((*v345 & 0x1000) == 0 || v376) )
  {
    SetOrClrWF(v376, (struct tagWND *)v70, 0xD902u, 1);
    v377 = *(struct tagWND **)(v70 + 112);
    if ( v377 )
    {
LABEL_746:
      while ( v377 != (struct tagWND *)v70 )
      {
        if ( (*v345 & 0x1000) == 0 || v376 )
        {
          v378 = 0;
          SetOrClrWF(v376, v377, 0xD902u, 1);
        }
        else
        {
          v378 = 1;
        }
        v379 = (struct tagWND *)*((_QWORD *)v377 + 14);
        if ( !v379 || v378 )
        {
          v379 = (struct tagWND *)*((_QWORD *)v377 + 11);
          if ( !v379 )
          {
            while ( 1 )
            {
              v377 = (struct tagWND *)*((_QWORD *)v377 + 13);
              if ( !v377 )
              {
                goto LABEL_760;
              }
              v379 = (struct tagWND *)*((_QWORD *)v377 + 11);
              if ( v379 )
              {
                break;
              }
              if ( v377 == (struct tagWND *)v70 )
              {
                goto LABEL_746;
              }
            }
          }
        }
        v377 = v379;
      }
    }
  }
LABEL_760:
  if ( (*(_DWORD *)(*(_QWORD *)v72 + 288LL) & 0xF) == 2 )
  {
    if ( IsTopLevelWindow(v70) )
    {
      v381 = *v345 >> 19;
      goto LABEL_774;
    }
    v382 = v70;
    do
    {
      v383 = 0;
      v384 = *(_QWORD *)(v382 + 104);
      if ( v384 )
      {
        v385 = 0LL;
        v386 = *(_QWORD *)(v382 + 24);
        if ( v386 )
        {
          v387 = *(_QWORD *)(v386 + 8);
          if ( v387 )
          {
            v385 = *(_QWORD *)(v387 + 24);
          }
        }
        if ( v384 == v385 )
        {
          v383 = 1;
        }
      }
      if ( v383 )
      {
        break;
      }
      v382 = *(_QWORD *)(v382 + 104);
    }
    while ( v384 );
    v388 = 0;
    if ( v382 )
    {
      v381 = *(_DWORD *)(v382 + 320) >> 20;
LABEL_774:
      v388 = v381 & 1;
    }
    *(_DWORD *)(v380 + 232) = *(_DWORD *)(v380 + 232) & 0xFFFFFBFF | (v388 << 10);
  }
  v389 = v487;
  if ( (*(_BYTE *)(*(_QWORD *)v72 + 21LL) & 1) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 8LL) & 0x80u) != 0
    && (*(_BYTE *)(*((_QWORD *)v487 + 5) + 31LL) & 2) == 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v70, 0xF06u, 1);
  }
  v390 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *v345 |= 0x800u;
  }
  if ( v390 )
  {
    v391 = zzzSetWindowCompositionCloak((struct tagWND *)v70, 0LL, v390);
    if ( v391 < 0 )
    {
      v392 = RtlNtStatusToDosError(v391);
      UserSetLastError(v392);
      v490 = 8;
      goto LABEL_858;
    }
  }
  if ( !*(_QWORD *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &()
    || (v393 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v393)) )
  {
    v496 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) == 0 )
    {
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
      goto LABEL_789;
    }
LABEL_963:
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
LABEL_789:
  v398 = PsGetCurrentThreadWin32Thread(v395, v394, v396, v397);
  ++*(_DWORD *)(v398 + 48);
  if ( v521 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)v521, 16, 0LL);
  }
  if ( v389 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)v389, 16, 0LL);
  }
  v403 = PsGetCurrentThreadWin32Thread(v400, v399, v401, v402);
  --*(_DWORD *)(v403 + 48);
  if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v70) )
  {
    v404 = *(struct tagWND **)(v70 + 104);
    if ( v404 )
    {
      if ( v485 != *((_QWORD *)v404 + 2) )
      {
        if ( v389 != v404 )
        {
          v496 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2153);
        }
        zzzAttachThreadInput(v485, *(_QWORD *)(*(_QWORD *)(v70 + 104) + 16LL), 1);
        v405 = 0LL;
        v406 = *(_QWORD *)(v70 + 24);
        if ( v406 )
        {
          v405 = *(struct tagWND **)(v406 + 104);
        }
        v407 = *(struct tagWND **)(v70 + 104);
        if ( v407 != v405
          && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v407 + 5) + 288LL) ^ *(_BYTE *)(*(_QWORD *)v72 + 288LL)) & 0xF) != 0
          && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v70, v407) )
        {
          xxxForceUpdateProcessDpiAwarenessContext(
            (struct tagWND *)v70,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 104) + 40LL) + 288LL));
        }
      }
    }
  }
  if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
  {
    if ( v514 != (unsigned __int16)gatomMessage )
    {
      v408 = v514 == 32769;
      goto LABEL_808;
    }
  }
  else if ( v514 != (unsigned __int16)gatomMessage && v514 != 32769 )
  {
    v408 = v514 == 32774;
LABEL_808:
    if ( !v408 && !*(_DWORD *)(v485 + 912) )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(v485 + 456) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      xxxUpdateInputHangInfo(0LL, 1LL);
    }
  }
  xxxAdjustSize((struct tagWND *)v70, (int *)&v500 + 2, (int *)&v500 + 3);
  ConstrainWindowSIZERECT((int *)&v500);
  if ( *(_QWORD *)(v70 + 24) && (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0x40) == 0 && *(char *)(*(_QWORD *)v72 + 24LL) >= 0 )
  {
    xxxCheckFullScreen(v70, (__int64)&v500);
  }
  v409 = DWORD2(v500);
  if ( SDWORD2(v500) < 0 )
  {
    v409 = 0;
  }
  DWORD2(v500) = v409;
  v410 = HIDWORD(v500);
  if ( v500 < 0 )
  {
    v410 = 0;
  }
  HIDWORD(v500) = v410;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)v72 + 88LL), &v500);
  if ( (_BYTE)v489 != 64 )
  {
    if ( v507 )
    {
      v411 = GetInheritedMonitor((struct tagWND *)v70);
      goto LABEL_826;
    }
    goto LABEL_827;
  }
  v411 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v389 + 5) + 256LL));
LABEL_826:
  v412 = (__int64 *)v411;
  if ( v411 )
  {
LABEL_828:
    v413 = *v412;
  }
  else
  {
LABEL_827:
    v412 = (__int64 *)MonitorFromRect((RECT *)(*(_QWORD *)v72 + 88LL), 2u, 0);
    v413 = 0LL;
    if ( v412 )
    {
      goto LABEL_828;
    }
  }
  if ( v413 != *(_QWORD *)(*(_QWORD *)v72 + 256LL) )
  {
    *(_QWORD *)(*(_QWORD *)v72 + 256LL) = v413;
    *(_WORD *)(*(_QWORD *)v72 + 284LL) = *(_WORD *)(v412[5] + 60);
    v414 = *(_DWORD **)(v70 + 288);
    if ( v414 )
    {
      --*v414;
      v415 = *(_DWORD **)(v70 + 288);
      if ( !*v415 )
      {
        Win32FreePool(v415);
      }
      *(_QWORD *)(v70 + 288) = 0LL;
    }
    v416 = (_DWORD *)v412[16];
    *(_QWORD *)(v70 + 288) = v416;
    ++*v416;
    if ( (_BYTE)v489 != 64 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v70, (__int64)v412);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)v72 + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v70) )
  {
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    v417 = RecreateRedirectionBitmap((void **)v70, 0, 0, 0, 0, 0LL);
    v418 = *(_QWORD *)(gpDispInfo + 40LL);
    if ( v417 < 0 )
    {
      GreUnlockVisRgn(v418);
      v490 = 3;
      goto LABEL_858;
    }
    GreUnlockVisRgn(v418);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v492[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v492[0] + 40LL) )
  {
    StyleWindow = GetStyleWindow(v70, 2848);
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    v420 = 49152LL;
    if ( !StyleWindow )
    {
      v420 = 0x8000LL;
    }
    CacheDC = CreateCacheDC(v70, v420, 0LL);
    v422 = *(_QWORD *)(gpDispInfo + 40LL);
    if ( !CacheDC )
    {
      GreUnlockVisRgn(v422);
      v490 = 10;
      goto LABEL_858;
    }
    GreUnlockVisRgn(v422);
  }
  if ( (v486 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)v72 + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v70, 0, 0LL) < 0 )
  {
    v490 = 11;
    goto LABEL_858;
  }
  if ( (v486 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v70 + 104), 2818) )
  {
    SetWF((struct tagWND *)v70, 0xB02u);
    if ( (int)SetRedirectedWindow((struct tagWND *)v70) < 0 )
    {
      ClrWF((struct tagWND *)v70, 0xB02u);
      v490 = 12;
      goto LABEL_858;
    }
  }
  *((_QWORD *)&v530 + 1) = __PAIR64__(v494, v484);
  *(_QWORD *)&v530 = __PAIR64__(v497, HIDWORD(v497));
  if ( !xxxSendMessage(v70, 129LL, 0LL) )
  {
LABEL_858:
    v236 = v485;
    goto LABEL_859;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v70 + 136) + 8LL) + 9LL) & 2) != 0 )
  {
    SystemMenu = xxxGetSystemMenu((struct tagWND *)v70, 0);
    SmartObjStackRef<tagMENU>::operator=(v501, SystemMenu);
    if ( SmartObjStackRef<tagMENU>::operator!=((__int64)v501) )
    {
      v567 = 0LL;
      v568 = 0LL;
      v428 = SmartObjStackRef<tagMENU>::operator tagMENU *(v501);
      ThreadLock(v428, (__int64)&v567);
      xxxDeleteMenu((__int64)v501, 5u, 1024);
      xxxDeleteMenu((__int64)v501, 5u, 1024);
      ThreadUnlock1(v430, v429, v431);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)v72 + 18LL) & 2) != 0
    && (!*((_QWORD *)&v533 + 1) || (_DWORD)v533 || *(_QWORD *)(v70 + 184)) )
  {
    v566 = 0LL;
    *((_QWORD *)&v531 + 1) = *(_QWORD *)(v70 + 184);
    v533 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v70 + 184),
                        (struct _LARGE_UNICODE_STRING *)&v566);
  }
  if ( (*gpsi & 4) != 0 )
  {
    v432 = (__int64 *)(v485 + 792);
    if ( !*(_QWORD *)(v485 + 792) && (*v345 & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v70, v491, (__int64)v516[0]);
      v516[0] = (void *)(v485 + 792);
      v516[1] = DefaultImeWindow;
      HMAssignmentLock((__int64)v516, 0LL);
      v434 = *v432;
      if ( *v432 )
      {
        v569 = 0LL;
        v570 = 0LL;
        ThreadLockAlways(v434, (__int64)&v569);
        xxxSendMessage(*v432, 647LL, 33LL);
        ThreadUnlock1(v436, v435, v437);
      }
      v438 = (**(_DWORD **)(v485 + 488) >> 6) & 1;
      v552 = v438;
      v439 = *v432;
      if ( *v432 && v438 )
      {
        v571 = 0LL;
        v572 = 0LL;
        ThreadLock(v439, (__int64)&v571);
        xxxSendMessage(*v432, 647LL, 25LL);
        **(_QWORD **)(v485 + 488) &= ~0x40uLL;
        ThreadUnlock1(v441, v440, v442);
      }
    }
  }
  v443 = v487;
  if ( v487 && ((*v345 & 0x1000000) == 0 || *(struct tagWND **)(v70 + 104) == v487) )
  {
    v444 = PWInsertAfter(v512);
    v445 = v444;
    if ( (unsigned __int64)(v444 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v444 + 104) != *(_QWORD *)(v70 + 104) )
    {
      v445 = (_BYTE)v489 == 64;
    }
    v446 = *(_QWORD *)(v70 + 120);
    if ( v446 )
    {
      *(_DWORD *)(*(_QWORD *)v72 + 236LL) = *(_DWORD *)(*(_QWORD *)(v446 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v70 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v70,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v70, v487, 1LL) )
    {
      v450 = 9;
      goto LABEL_922;
    }
    UnlinkWindow(v70, *(__int64 **)(v70 + 104));
    v448 = *(_QWORD *)v72;
    v447 = (__int64 *)v487;
    if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) != 0x40
      && v487 != *(struct tagWND **)(*((_QWORD *)v487 + 3) + 104LL) )
    {
      if ( (*(_BYTE *)(v448 + 24) & 8) != 0 )
      {
        if ( gHardErrorHandler )
        {
          TopMostInsertAfter = (struct tagWND *)GetTopMostInsertAfter(v70);
          if ( TopMostInsertAfter )
          {
            v445 = (unsigned __int64)TopMostInsertAfter;
          }
LABEL_912:
          v447 = (__int64 *)v487;
        }
      }
      else
      {
        if ( !v445 )
        {
          goto LABEL_908;
        }
        v451 = 0;
        if ( v445 >= 0xFFFFFFFFFFFFFFFEuLL || v445 == 1 )
        {
          v451 = 1;
        }
        if ( !v451 && (*(_BYTE *)(*(_QWORD *)(v445 + 40) + 24LL) & 8) != 0 )
        {
LABEL_908:
          v445 = (unsigned __int64)CalcForegroundInsertAfterComponentUIAware((struct tagWND *)v70);
          goto LABEL_912;
        }
      }
    }
    if ( v445 >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v450 = 13;
      goto LABEL_922;
    }
    LinkWindow((struct tagWND *)v70, (struct tagWND *)v445, v447);
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)v487, 16, 0LL);
    v443 = v487;
  }
  v453 = *(_QWORD *)v72;
  if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v443 + 5) + 26LL) & 0x40) != 0 )
  {
    v454 = *(_DWORD *)(v453 + 96);
    v455 = *(_DWORD *)(v453 + 88);
    v456 = v515;
    *(_DWORD *)(v453 + 96) = DWORD2(v515) + v515 - v455;
    *(_DWORD *)(*(_QWORD *)v72 + 88LL) = v455 + *(_DWORD *)(*(_QWORD *)v72 + 96LL) - v454;
  }
  else
  {
    v456 = v515;
  }
  v594 = *(_OWORD *)(*(_QWORD *)v72 + 88LL);
  xxxSendTransformableMessage(v70, 131LL, 0LL, (__int64)&v594, 0);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldleft<long>::operator=(v70 + 132, &v594);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldtop<long>::operator=(v70 + 133, (_DWORD *)&v594 + 1);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldright<long>::operator=(v70 + 134, (_DWORD *)&v594 + 2);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldbottom<long>::operator=(v70 + 135, (_DWORD *)&v594 + 3);
  if ( xxxSendMessage(v70, 1LL, 0LL) != -1 )
  {
    SetWF((struct tagWND *)v70, 0x780u);
    xxxConsiderPreferredDpiChange((struct tagWND *)v70);
    if ( (unsigned int)IsWindowDesktopComposed(v70) )
    {
      v458 = *(_DWORD *)(*(_QWORD *)v72 + 28LL);
      v459 = *(_QWORD *)v70;
      v460 = (void *)ReferenceDwmApiPort(v457);
      DwmAsyncChildStyleChange(v460, v459, -16, v458);
      DwmChildRectChange((struct tagWND *)v70);
      DirtyVisRgnTrackers(v70);
      v462 = *(__int64 **)(v70 + 120);
      if ( v462 )
      {
        v463 = *v462;
      }
      else
      {
        v463 = 0LL;
      }
      v464 = *(_QWORD *)v70;
      v465 = (void *)ReferenceDwmApiPort(v461);
      DwmAsyncOwnerChange(v465, v464, v463);
    }
    xxxWindowEvent(0x8000u, (struct tagWND *)v70, 0, 0, 0);
    if ( (*(_BYTE *)(*(_QWORD *)v72 + 16LL) & 0x10) == 0 )
    {
      xxxSendSizeMessage(v70, 0LL);
      if ( v487 )
      {
        DesktopWindow = GetDesktopWindow(v70);
        if ( DesktopWindow != v467 )
        {
          LODWORD(v594) = v594 - v456;
          DWORD1(v594) -= DWORD1(v515);
        }
      }
      xxxSendTransformableMessage(v70, 3LL, 0LL, (unsigned __int16)v594 | (WORD2(v594) << 16), 0);
    }
    v468 = *(_BYTE *)(*(_QWORD *)v72 + 31LL);
    if ( (v468 & 0x20) != 0 )
    {
      SetMinimize((struct tagWND *)v70, 0);
      v469 = 7LL;
    }
    else
    {
      if ( (v468 & 1) == 0 )
      {
        goto LABEL_943;
      }
      ClrWF((struct tagWND *)v70, 0xF01u);
      v469 = 3LL;
    }
    xxxMinMaximize(v70, v469);
LABEL_943:
    CalcWindowFullScreen((struct tagWND *)v70);
    if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0x40 && (*(_BYTE *)(*(_QWORD *)v72 + 24LL) & 4) == 0 )
    {
      v470 = *(_QWORD *)(v70 + 104);
      if ( v470 )
      {
        *(_QWORD *)&v555 = *(_QWORD *)(v485 + 424);
        *(_QWORD *)(v485 + 424) = &v555;
        *((_QWORD *)&v555 + 1) = v470;
        HMLockObject(v470);
        xxxSendTransformableMessage(
          *(_QWORD *)(v70 + 104),
          528LL,
          (*(unsigned __int16 *)(*(_QWORD *)v72 + 320LL) << 16) | 1,
          *(_QWORD *)v70,
          0);
        ThreadUnlock1(v472, v471, v473);
      }
    }
    xxxInheritWindowMonitor((struct tagWND *)v70, 0LL, 0);
    if ( (a5 & 0x10000000) != 0 )
    {
      xxxShowWindow((struct tagWND *)v70, v505 | gdwPUDFlags & 0x10000);
    }
    v476 = *(_QWORD *)v72;
    if ( (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0xC0) == 0 || (*(_BYTE *)(v476 + 26) & 4) != 0 )
    {
      v477 = v498;
      v476 = *(unsigned int *)(*v498 + 692);
      if ( (_DWORD)v476 )
      {
        xxxSendMessage(v70, 50LL, (unsigned int)v476);
        *(_DWORD *)(*v477 + 692) = 0;
      }
    }
    if ( v506 )
    {
      ThreadUnlock1(v476, v474, v475);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v492[0], &v543);
    v481 = ThreadUnlock1(v479, v478, v480);
    v482 = v481;
    if ( !v481 || (*(_BYTE *)(_HMPheFromObject(v481) + 25) & 1) != 0 )
    {
      v482 = 0LL;
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v501);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v492);
    return v482;
  }
  v450 = v490;
LABEL_922:
  if ( v506 )
  {
    ThreadUnlock1(v448, v447, v449);
  }
  if ( ThreadUnlock1(v448, v447, v449) )
  {
    xxxDestroyWindow((__int64 *)v70);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v492[0], &v543);
  if ( v450 )
  {
LABEL_872:
    TraceLoggingCreateWindowFailed();
  }
LABEL_65:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v501);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v492);
  return 0LL;
}
