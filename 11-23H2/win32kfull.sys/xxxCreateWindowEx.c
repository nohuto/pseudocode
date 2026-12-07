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
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  PERESOURCE *v25; // rax
  __int64 v26; // rax
  __int64 *v27; // rdx
  unsigned int v28; // ebx
  __int64 v29; // r13
  char v30; // al
  int v31; // ecx
  int v32; // r14d
  int v33; // eax
  struct tagWND *v34; // r8
  struct tagWND *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // ecx
  int v40; // ecx
  __int64 v42; // rdi
  BOOL v43; // eax
  struct tagWND *v44; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int v47; // eax
  struct tagWND *v48; // rax
  unsigned int v49; // r9d
  struct tagWND *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // r14
  __int64 v53; // rax
  _WORD *v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  _WORD *v57; // rax
  int v58; // r11d
  __int64 v59; // r9
  __int16 v60; // r10
  __int16 Atom; // di
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v63; // rsi
  __int64 *ClassPtr; // r9
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rbx
  __int64 v68; // rbx
  int v69; // edx
  int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  struct tagWND *v73; // rax
  ULONG_PTR v74; // rsi
  __int64 v75; // rax
  __int64 *v76; // r13
  struct tagWND *v77; // rbx
  struct tagTHREADINFO *v78; // rax
  __int64 v79; // rax
  struct tagWND *v80; // rbx
  int v81; // ebx
  __int64 v82; // rdx
  int v83; // ecx
  __int64 v84; // rdx
  wchar_t *v85; // rcx
  __int64 v86; // rbx
  __int64 v87; // rbx
  int v88; // edx
  int v89; // eax
  __int64 v90; // rcx
  int v91; // eax
  __int64 v92; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v94; // rdx
  __int64 v95; // r9
  __int64 *v96; // rax
  __int64 v97; // rcx
  __int64 v98; // r8
  struct tagWND *v99; // r14
  int v100; // eax
  __int64 v101; // rdx
  __int16 v102; // bx
  _QWORD *v103; // rax
  LONG v104; // eax
  LONG v105; // ecx
  int v106; // edx
  int v107; // eax
  __int64 *InheritedMonitor; // r9
  __int64 v109; // rcx
  _DWORD *v110; // rax
  _DWORD *v111; // rax
  __int64 v112; // rdx
  _QWORD *v113; // r12
  __int64 v114; // rdx
  __int64 *v115; // rdi
  struct tagTHREADINFO *v116; // rax
  __int64 v117; // rax
  __int64 Prop; // rbx
  int v119; // eax
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int32 v124; // ecx
  unsigned __int32 v125; // ebx
  struct tagTHREADINFO *v126; // rax
  _KPROCESS *v127; // rbx
  int v128; // ebx
  __int64 v129; // rcx
  __int64 v130; // rax
  int v131; // eax
  __int64 v132; // rax
  int v133; // r12d
  int v134; // r13d
  __int64 v135; // rbx
  __int64 v136; // r14
  void *v137; // rdi
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rax
  int v143; // r13d
  int v144; // r12d
  int v145; // ebx
  _DWORD *v146; // rax
  int v147; // edx
  int v148; // r8d
  int v149; // r12d
  int v150; // r9d
  int v151; // eax
  int v152; // r13d
  int v153; // edi
  int v154; // r14d
  int v155; // ecx
  __int64 v156; // rbx
  __int64 v157; // rcx
  void *v158; // rax
  int IsEnabledDeviceUsage; // eax
  __int64 v160; // rdx
  __int64 v161; // r8
  __int64 v162; // r9
  _BOOL8 v163; // rcx
  __int64 v164; // rax
  char v165; // bl
  __int64 v166; // rax
  __int64 v167; // rax
  struct tagWND *v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // r8
  SIZE_T v171; // rcx
  volatile void *v172; // rdi
  int v173; // ecx
  __int64 v174; // rax
  __int64 v175; // rdx
  __int64 v176; // r8
  __int64 v177; // rdx
  int v178; // ebx
  int v179; // edi
  int v180; // r14d
  char v181; // dl
  int v182; // edx
  int v183; // r8d
  int v184; // r12d
  int v185; // r9d
  int v186; // ecx
  int v187; // r13d
  int v188; // edi
  int v189; // r14d
  int v190; // eax
  __int64 v191; // rbx
  __int64 v192; // rcx
  void *v193; // rax
  int AppCompatFlags; // eax
  char v195; // bl
  int v196; // ebx
  int v197; // edi
  int v198; // r14d
  int v199; // edx
  int v200; // r8d
  int v201; // r12d
  int v202; // r9d
  int v203; // ecx
  int v204; // r13d
  int v205; // edi
  int v206; // r14d
  int v207; // eax
  __int64 v208; // rbx
  __int64 v209; // rcx
  void *v210; // rax
  int v211; // ebx
  int v212; // r12d
  int v213; // edi
  int v214; // edx
  int v215; // r8d
  int v216; // r12d
  int v217; // r9d
  int v218; // ecx
  int v219; // r13d
  int v220; // edi
  int v221; // r14d
  int v222; // eax
  __int64 v223; // rbx
  __int64 v224; // rcx
  void *v225; // rax
  int v226; // ebx
  int v227; // r12d
  int v228; // edi
  int v229; // edx
  int v230; // r8d
  int v231; // r12d
  int v232; // r9d
  int v233; // ecx
  int v234; // r13d
  int v235; // edi
  int v236; // r14d
  int v237; // eax
  __int64 v238; // rbx
  __int64 v239; // rcx
  void *v240; // rax
  __int64 v241; // r12
  int v242; // eax
  __int64 v243; // rbx
  __int64 *v244; // rax
  __int64 v245; // rdx
  int v246; // eax
  __int64 CurrentProcess; // rax
  __int64 v248; // rdx
  __int64 v249; // rcx
  struct tagWND *v250; // r14
  __int64 v251; // rcx
  int v252; // r12d
  char v253; // di
  int v254; // r9d
  __int64 v255; // rcx
  int v256; // r12d
  int v257; // r13d
  int v258; // ebx
  _DWORD *v259; // rax
  int v260; // edx
  int v261; // r8d
  int v262; // r13d
  int v263; // r9d
  int v264; // ecx
  int v265; // r12d
  int v266; // edi
  int v267; // r14d
  int v268; // eax
  __int64 v269; // rbx
  __int64 v270; // rcx
  void *v271; // rax
  __int64 v272; // rcx
  int v273; // r13d
  int v274; // r12d
  int v275; // ebx
  _DWORD *v276; // rax
  int v277; // edx
  int v278; // r8d
  int v279; // r12d
  int v280; // r9d
  int v281; // ecx
  int v282; // r13d
  int v283; // edi
  int v284; // r14d
  int v285; // eax
  __int64 v286; // rbx
  __int64 v287; // rcx
  void *v288; // rax
  __int64 v289; // rax
  int v290; // r13d
  int v291; // r12d
  int v292; // ebx
  _DWORD *v293; // rax
  int v294; // edx
  int v295; // r8d
  int v296; // r12d
  int v297; // r9d
  int v298; // ecx
  int v299; // r13d
  int v300; // edi
  int v301; // r14d
  int v302; // eax
  __int64 v303; // rbx
  __int64 v304; // rcx
  void *v305; // rax
  int v306; // r12d
  int v307; // ecx
  BOOL v308; // edi
  __int64 v309; // rcx
  struct tagMONITOR *v310; // rbx
  __int64 v311; // rcx
  _DWORD *v312; // rax
  _DWORD *v313; // rcx
  _DWORD *v314; // rax
  __int16 v315; // ax
  __int64 *v316; // rdx
  int v317; // eax
  int v318; // edi
  unsigned __int64 v319; // xmm0_8
  int v320; // edx
  int v321; // ecx
  __int64 v322; // rcx
  int v323; // eax
  __int64 v324; // rcx
  int v325; // eax
  __int64 v326; // rcx
  char v327; // dl
  int v328; // r13d
  int v329; // r12d
  int v330; // ebx
  _DWORD *v331; // rax
  int v332; // edx
  int v333; // r8d
  int v334; // r12d
  int v335; // r9d
  int v336; // ecx
  int v337; // r13d
  int v338; // edi
  int v339; // r14d
  int v340; // eax
  __int64 v341; // rbx
  __int64 v342; // rcx
  void *v343; // rax
  __int64 v344; // rcx
  unsigned __int8 *Menu; // rax
  _QWORD *v346; // rbx
  __int64 v347; // rax
  _QWORD *v348; // rcx
  _QWORD *v349; // rdx
  struct tagWND *v350; // rdi
  _DWORD *v351; // r12
  __int64 v352; // rax
  int v353; // eax
  struct tagWND *NonChildAncestor; // rdi
  int v355; // eax
  __int64 *v356; // rbx
  __int64 v357; // rdx
  __int64 v358; // rdx
  int v359; // edi
  unsigned int v360; // eax
  int v361; // edx
  struct tagTHREADINFO *v362; // rax
  __int64 v363; // rax
  __int64 v364; // rbx
  _QWORD *v365; // rbx
  __int64 v366; // rcx
  __int64 KernelEvent; // rax
  __int64 v368; // rax
  int v369; // eax
  __int64 v370; // rbx
  __int64 v371; // r11
  _QWORD *v372; // rax
  struct tagWND *v373; // r10
  __int64 v374; // r8
  __int64 v375; // r9
  __int64 v376; // rax
  int v377; // eax
  struct tagWND *v379; // rax
  __int64 v380; // rax
  int v381; // eax
  __int64 v382; // rdx
  int v383; // edi
  __int64 v384; // rcx
  struct tagWND *v385; // rbx
  char v386; // r14
  struct tagWND *v387; // rax
  __int64 v388; // r11
  int v389; // ecx
  ULONG_PTR v390; // rax
  int v391; // ecx
  __int64 v392; // r10
  __int64 v393; // r8
  __int64 v394; // r9
  int v395; // ecx
  struct tagWND *v396; // rbx
  unsigned int v397; // eax
  NTSTATUS v398; // eax
  ULONG v399; // eax
  __int64 v400; // rdx
  __int64 v401; // rcx
  PERESOURCE *v402; // rax
  __int64 v403; // rdx
  __int64 v404; // rcx
  __int64 v405; // r8
  __int64 v406; // r9
  __int64 v407; // rax
  __int64 v408; // rdx
  __int64 v409; // rcx
  __int64 v410; // r8
  __int64 v411; // r9
  __int64 v412; // rax
  struct tagWND *v413; // rax
  struct tagWND *v414; // rax
  __int64 v415; // rcx
  struct tagWND *v416; // rdx
  bool v417; // zf
  int v418; // eax
  int v419; // eax
  __int64 v420; // rax
  __int64 *v421; // rbx
  __int64 v422; // rcx
  __int64 v423; // rdx
  _DWORD *v424; // rax
  _DWORD *v425; // rcx
  _DWORD *v426; // rax
  int v427; // eax
  __int64 v428; // rcx
  __int64 StyleWindow; // rbx
  __int64 v430; // rdx
  __int64 CacheDC; // rax
  __int64 v432; // rcx
  __int64 *v433; // r15
  int v434; // ebx
  __int64 v435; // r9
  __int64 v436; // rdx
  __int64 SystemMenu; // rax
  __int64 v438; // rax
  __int64 v439; // rdx
  __int64 v440; // rcx
  __int64 v441; // r8
  __int64 *v442; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v444; // rcx
  __int64 v445; // rdx
  __int64 v446; // rcx
  __int64 v447; // r8
  int v448; // r8d
  __int64 v449; // rcx
  __int64 v450; // rdx
  __int64 v451; // rcx
  __int64 v452; // r8
  struct tagWND *v453; // rcx
  __int64 v454; // rax
  unsigned __int64 v455; // rbx
  __int64 v456; // rax
  __int64 *v457; // rdx
  __int64 v458; // rcx
  __int64 v459; // r8
  unsigned int v460; // ebx
  int v461; // eax
  struct tagWND *TopMostInsertAfter; // rax
  __int64 v463; // r9
  int v464; // edx
  int v465; // r8d
  int v466; // r12d
  __int64 v467; // rcx
  int v468; // ebx
  __int64 v469; // rdi
  void *v470; // rax
  __int64 v471; // rcx
  __int64 *v472; // rdi
  __int64 v473; // rdi
  __int64 v474; // rbx
  void *v475; // rax
  __int64 DesktopWindow; // rax
  __int64 v477; // rdx
  char v478; // cl
  __int64 v479; // rdx
  __int64 v480; // rcx
  __int64 v481; // rdx
  __int64 v482; // rcx
  __int64 v483; // r8
  __int64 v484; // rdx
  __int64 v485; // r8
  __int64 v486; // rcx
  __int64 *v487; // rbx
  __int64 v488; // rdx
  __int64 v489; // rcx
  __int64 v490; // r8
  __int64 v491; // rax
  __int64 v492; // rbx
  char v493[8]; // [rsp+50h] [rbp-518h] BYREF
  int v494; // [rsp+58h] [rbp-510h]
  __int64 v495; // [rsp+60h] [rbp-508h]
  unsigned int v496; // [rsp+68h] [rbp-500h]
  struct tagWND *v497; // [rsp+70h] [rbp-4F8h]
  int v498; // [rsp+78h] [rbp-4F0h]
  __int16 v499; // [rsp+7Ch] [rbp-4ECh]
  unsigned int v500; // [rsp+80h] [rbp-4E8h]
  __int16 v501; // [rsp+84h] [rbp-4E4h]
  __int64 v502[2]; // [rsp+88h] [rbp-4E0h] BYREF
  char v503; // [rsp+98h] [rbp-4D0h]
  __int32 v504; // [rsp+9Ch] [rbp-4CCh]
  int v505; // [rsp+A0h] [rbp-4C8h]
  int v506; // [rsp+A4h] [rbp-4C4h]
  unsigned __int64 v507; // [rsp+A8h] [rbp-4C0h]
  __int64 *v508; // [rsp+B0h] [rbp-4B8h]
  int v509; // [rsp+B8h] [rbp-4B0h]
  __int128 v510; // [rsp+C0h] [rbp-4A8h] BYREF
  __int64 v511[2]; // [rsp+D0h] [rbp-498h] BYREF
  _QWORD *v512; // [rsp+E0h] [rbp-488h]
  int v513; // [rsp+E8h] [rbp-480h]
  unsigned int WindowCloakStateComponentUIAware; // [rsp+ECh] [rbp-47Ch]
  int v515; // [rsp+F0h] [rbp-478h]
  int v516; // [rsp+F4h] [rbp-474h]
  BOOL v517; // [rsp+F8h] [rbp-470h]
  int v518; // [rsp+FCh] [rbp-46Ch]
  int v519; // [rsp+100h] [rbp-468h]
  int v520; // [rsp+104h] [rbp-464h]
  int v521; // [rsp+108h] [rbp-460h]
  unsigned __int64 v522; // [rsp+110h] [rbp-458h]
  __int64 v523; // [rsp+118h] [rbp-450h] BYREF
  __int64 v524; // [rsp+120h] [rbp-448h]
  __int128 v525; // [rsp+128h] [rbp-440h] BYREF
  void *v526[3]; // [rsp+140h] [rbp-428h] BYREF
  int v527; // [rsp+158h] [rbp-410h]
  BOOL v528; // [rsp+15Ch] [rbp-40Ch]
  int v529; // [rsp+160h] [rbp-408h]
  int v530; // [rsp+164h] [rbp-404h]
  __int64 *v531; // [rsp+168h] [rbp-400h]
  struct tagWND *v532; // [rsp+170h] [rbp-3F8h]
  wchar_t *Str1; // [rsp+178h] [rbp-3F0h]
  __int64 ProcessSequenceNumber; // [rsp+180h] [rbp-3E8h]
  __int64 v535; // [rsp+188h] [rbp-3E0h]
  HANDLE ProcessId; // [rsp+190h] [rbp-3D8h]
  __int64 v537; // [rsp+198h] [rbp-3D0h]
  __int128 v538; // [rsp+1A0h] [rbp-3C8h] BYREF
  __int128 v539; // [rsp+1B0h] [rbp-3B8h]
  __int128 v540; // [rsp+1C0h] [rbp-3A8h]
  __int128 v541; // [rsp+1D0h] [rbp-398h]
  __int128 v542; // [rsp+1E0h] [rbp-388h]
  __int128 v543; // [rsp+1F0h] [rbp-378h]
  __int128 v544; // [rsp+200h] [rbp-368h] BYREF
  __int64 v545; // [rsp+210h] [rbp-358h] BYREF
  unsigned __int64 v546; // [rsp+218h] [rbp-350h]
  __int64 v547; // [rsp+220h] [rbp-348h]
  _QWORD *v548; // [rsp+228h] [rbp-340h]
  __int64 *v549; // [rsp+230h] [rbp-338h]
  __int64 v550; // [rsp+238h] [rbp-330h]
  __int64 v551; // [rsp+240h] [rbp-328h]
  _WORD *v552; // [rsp+248h] [rbp-320h]
  __int128 v553; // [rsp+250h] [rbp-318h] BYREF
  struct _CALLPROCDATA **(__fastcall *v554)(struct _CALLPROCDATA **); // [rsp+260h] [rbp-308h]
  __m128i v555; // [rsp+268h] [rbp-300h]
  _WORD *v556; // [rsp+278h] [rbp-2F0h]
  __int64 v557; // [rsp+280h] [rbp-2E8h]
  __int64 v558; // [rsp+288h] [rbp-2E0h]
  ULONG_PTR v559; // [rsp+290h] [rbp-2D8h]
  __int128 v560; // [rsp+298h] [rbp-2D0h] BYREF
  __int64 v561; // [rsp+2A8h] [rbp-2C0h]
  int v562; // [rsp+2B0h] [rbp-2B8h]
  __int128 v563; // [rsp+2B8h] [rbp-2B0h] BYREF
  __int64 v564; // [rsp+2C8h] [rbp-2A0h]
  __int128 v565; // [rsp+2D0h] [rbp-298h] BYREF
  __int64 v566; // [rsp+2E0h] [rbp-288h]
  _QWORD v567[2]; // [rsp+2F0h] [rbp-278h] BYREF
  _QWORD v568[2]; // [rsp+300h] [rbp-268h] BYREF
  _QWORD v569[2]; // [rsp+310h] [rbp-258h] BYREF
  _QWORD v570[2]; // [rsp+320h] [rbp-248h] BYREF
  _QWORD v571[2]; // [rsp+330h] [rbp-238h] BYREF
  _QWORD v572[2]; // [rsp+340h] [rbp-228h] BYREF
  _QWORD v573[2]; // [rsp+350h] [rbp-218h] BYREF
  UNICODE_STRING v574; // [rsp+360h] [rbp-208h] BYREF
  __int128 v575; // [rsp+370h] [rbp-1F8h] BYREF
  __int128 v576; // [rsp+388h] [rbp-1E0h] BYREF
  __int128 v577; // [rsp+398h] [rbp-1D0h] BYREF
  __int64 v578; // [rsp+3A8h] [rbp-1C0h]
  __int128 v579; // [rsp+3B0h] [rbp-1B8h] BYREF
  __int64 v580; // [rsp+3C0h] [rbp-1A8h]
  __int128 v581; // [rsp+3C8h] [rbp-1A0h] BYREF
  __int64 v582; // [rsp+3D8h] [rbp-190h]
  __m128i v583; // [rsp+3E0h] [rbp-188h] BYREF
  __int64 v584; // [rsp+3F0h] [rbp-178h] BYREF
  __int128 v585; // [rsp+400h] [rbp-168h]
  int v586; // [rsp+410h] [rbp-158h] BYREF
  __int16 v587; // [rsp+414h] [rbp-154h]
  __int128 v588; // [rsp+416h] [rbp-152h]
  __int128 v589; // [rsp+426h] [rbp-142h]
  __int16 v590; // [rsp+436h] [rbp-132h]
  int v591; // [rsp+438h] [rbp-130h]
  __int64 v592; // [rsp+43Ch] [rbp-12Ch]
  __int64 v593; // [rsp+444h] [rbp-124h]
  int v594; // [rsp+44Ch] [rbp-11Ch]
  int v595; // [rsp+450h] [rbp-118h]
  RECT v596; // [rsp+454h] [rbp-114h]
  int v597; // [rsp+464h] [rbp-104h]
  __m256i v598; // [rsp+468h] [rbp-100h]
  __m256i v599; // [rsp+488h] [rbp-E0h]
  __int64 v600; // [rsp+4A8h] [rbp-C0h]
  int v601; // [rsp+4B0h] [rbp-B8h]
  int v602; // [rsp+4B4h] [rbp-B4h]
  __int64 v603; // [rsp+4B8h] [rbp-B0h]
  __int128 v604; // [rsp+4C0h] [rbp-A8h] BYREF
  RECT rcSrc1; // [rsp+4D0h] [rbp-98h] BYREF
  __m256i v606[2]; // [rsp+4E0h] [rbp-88h] BYREF

  v548 = a4;
  v524 = a3;
  Str1 = (wchar_t *)a2;
  v505 = a1;
  LODWORD(v522) = a1;
  v19 = a14;
  v527 = a1;
  v506 = a1;
  ProcessSequenceNumber = a2;
  ProcessId = a4;
  v497 = a10;
  v545 = (__int64)a10;
  v526[0] = a12;
  v537 = a13;
  v519 = 0;
  v517 = 0;
  v521 = 0;
  v513 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v502);
  v604 = 0LL;
  v510 = 0LL;
  v515 = 5;
  v504 = 5;
  v531 = 0LL;
  v538 = 0LL;
  v539 = 0LL;
  v540 = 0LL;
  v541 = 0LL;
  v542 = 0LL;
  v543 = 0LL;
  v544 = 0LL;
  v495 = gptiCurrent;
  v523 = gptiCurrent;
  v560 = 0LL;
  v561 = 0LL;
  v563 = 0LL;
  v564 = 0LL;
  v565 = 0LL;
  v566 = 0LL;
  v553 = 0LL;
  v554 = 0LL;
  v516 = 0;
  v508 = (__int64 *)(gptiCurrent + 432LL);
  v535 = gptiCurrent + 432LL;
  v518 = *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v20 = 0;
  v525 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v511, a11);
  v500 = 0;
  if ( !*(_QWORD *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v22, v21)
    || (v25 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v24, v23),
        !ExIsResourceAcquiredSharedLite(*v25)) )
  {
    v509 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      goto LABEL_963;
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
  }
  v26 = ((__int64 (*)(void))PsGetCurrentThreadWin32Thread)();
  ++*(_DWORD *)(v26 + 48);
  v493[0] = 1;
  v27 = v508;
  if ( (*(_DWORD *)(*v508 + 12) & 0x10000000) == 0 )
  {
    if ( !(unsigned int)RegisterIconTitleClass() )
    {
      goto LABEL_38;
    }
    v27 = v508;
  }
  v28 = a1 & 0x7FFFFFFF;
  if ( a1 >= 0 )
  {
    v28 = a1;
  }
  v29 = *(_QWORD *)(v495 + 464);
  v550 = v29;
  v547 = v29;
  if ( a10 && *((_QWORD *)a10 + 3) != v29 )
  {
    goto LABEL_38;
  }
  v30 = a16;
  v509 = a16;
  if ( (a16 & 1) != 0 )
  {
    if ( (unsigned int)IsDesktopApp(*v27) )
    {
LABEL_62:
      v39 = 5;
      goto LABEL_63;
    }
    v20 = 1;
    v30 = v509;
  }
  v529 = v30 & 2;
  v530 = v529;
  if ( (v30 & 2) != 0 && !(unsigned int)IsImmersiveBroker(*v508) )
  {
    goto LABEL_62;
  }
  if ( a14 )
  {
    if ( !(unsigned int)IsValidBand(a14)
      || a14 == 15
      || (v31 = *(_DWORD *)(*v508 + 824), (v31 & 0x30) == 0x10)
      && (v31 & 0x200) == 0
      && a14 == 1
      && !v20
      && !(unsigned int)HasMessageRootWindow((__int64)a10) )
    {
LABEL_38:
      v39 = 87;
LABEL_63:
      UserSetLastError(v39);
      goto LABEL_64;
    }
  }
  v32 = HIWORD(a5) & 0xC000;
  v498 = v32;
  v499 = HIWORD(a5) & 0xC000;
  v528 = (_WORD)v32 == 0x4000;
  if ( (_WORD)v32 == 0x4000 )
  {
    v34 = v497;
  }
  else
  {
    v33 = ShouldSetNoOwner(*v508, (__int64)v497);
    v34 = v497;
    if ( v33 )
    {
      v34 = 0LL;
    }
    v497 = v34;
    v545 = (__int64)v34;
  }
  if ( !v34 )
  {
    goto LABEL_39;
  }
  v35 = 0LL;
  v36 = *((_QWORD *)v34 + 3);
  if ( v36 )
  {
    v37 = *(_QWORD *)(v36 + 8);
    if ( v37 )
    {
      v35 = *(struct tagWND **)(v37 + 24);
    }
  }
  if ( v34 == v35 )
  {
LABEL_39:
    if ( !a14 )
    {
      v40 = *(_DWORD *)(*v508 + 824);
      if ( (v40 & 0x30) == 0x10 && (v40 & 0x200) == 0 )
      {
        v20 = 1;
        v19 = 15;
      }
      else if ( (v40 & 2) != 0 && (v28 & 8) != 0 )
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
  v38 = *((_QWORD *)v34 + 5);
  v20 = *(_BYTE *)(v38 + 232) & 0x40;
  if ( a14 )
  {
    if ( a14 == *(_DWORD *)(v38 + 236) )
    {
      goto LABEL_50;
    }
    goto LABEL_38;
  }
  v19 = *(_DWORD *)(v38 + 236);
LABEL_50:
  v520 = v20;
  v42 = *v508;
  if ( (unsigned int)IsImmersiveBroker(*v508) )
  {
    goto LABEL_51;
  }
  if ( (*(_BYTE *)(v42 + 824) & 0x30) == 0x10 )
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
        v43 = 0;
        v44 = v497;
        break;
    }
    goto LABEL_61;
  }
  if ( v19 == 1 )
  {
LABEL_51:
    v43 = 1;
    v44 = v497;
  }
  else
  {
    v44 = v497;
    v43 = ((*(_DWORD *)(v42 + 824) & 2) != 0 || v497 && *(_DWORD *)(*((_QWORD *)v497 + 5) + 236LL) == 2) && v19 == 2;
  }
LABEL_61:
  if ( !v43 )
  {
    goto LABEL_62;
  }
  v496 = v28;
  v494 = v28;
  if ( (v28 & 0x400000) != 0 )
  {
    goto LABEL_78;
  }
  if ( !v44 )
  {
    if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 || (v44 = (struct tagWND *)v28, v496 = v28, v494 = v28, (_WORD)a2 != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v44);
      if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process = 0LL;
      }
      v44 = (struct tagWND *)v28;
      v496 = v28;
      v494 = v28;
      if ( (*(_DWORD *)(CurrentProcessWin32Process + 848) & 1) != 0 )
      {
        LODWORD(v44) = v28 | 0x400000;
        v496 = v28 | 0x400000;
        v494 = v28 | 0x400000;
      }
    }
    goto LABEL_79;
  }
  v496 = v28;
  v494 = v28;
  if ( (_WORD)v32 == 0x4000 && (v496 = v28, v494 = v28, (*(_BYTE *)(*((_QWORD *)v44 + 5) + 26LL) & 0x50) == 0x40) )
  {
    v44 = (struct tagWND *)v28;
    LODWORD(v44) = v28 | 0x400000;
    v496 = v28 | 0x400000;
    v494 = v28 | 0x400000;
  }
  else
  {
LABEL_78:
    v44 = (struct tagWND *)v496;
  }
LABEL_79:
  if ( ((unsigned int)v44 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_38;
  }
  if ( *(_QWORD *)(v495 + 600) )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v495 + 904), 2u) )
    {
      v47 = 1;
    }
    else
    {
      UserSetLastError(5);
      v47 = 0;
    }
    if ( !v47 )
    {
LABEL_64:
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v493);
      goto LABEL_65;
    }
  }
  if ( (_WORD)v32 != 0x4000 )
  {
    goto LABEL_95;
  }
  v48 = v497;
  if ( !v497 )
  {
    v39 = 1406;
    goto LABEL_63;
  }
  v49 = 1;
  do
  {
    v50 = 0LL;
    v44 = (struct tagWND *)*((_QWORD *)v48 + 3);
    if ( v44 )
    {
      v51 = *((_QWORD *)v44 + 1);
      if ( v51 )
      {
        v50 = *(struct tagWND **)(v51 + 24);
      }
    }
    if ( v48 == v50 )
    {
      break;
    }
    v48 = (struct tagWND *)*((_QWORD *)v48 + 13);
    ++v49;
  }
  while ( v48 );
  if ( v49 > gNestedWindowLimit )
  {
    goto LABEL_38;
  }
  while ( 1 )
  {
LABEL_95:
    v52 = v524;
    if ( (v524 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::EnforceConsistency(v44);
      v53 = ((__int64 (*)(void))PsGetCurrentThreadWin32Thread)();
      ++*(_DWORD *)(v53 + 48);
      v503 = 1;
      v54 = *(_WORD **)(v52 + 8);
      v55 = 2147483646LL;
      v558 = 2147483646LL;
      v556 = v54;
      v56 = 256LL;
      v557 = 256LL;
      v57 = &gawchAtomScratch;
      v552 = &gawchAtomScratch;
      v58 = 0;
      v59 = 0LL;
      v551 = 0LL;
      while ( v56 )
      {
        if ( !v55 )
        {
          goto LABEL_103;
        }
        v60 = *v54;
        if ( !*v54 )
        {
          goto LABEL_103;
        }
        v556 = ++v54;
        *v57++ = v60;
        v552 = v57;
        v557 = --v56;
        v558 = --v55;
        v551 = ++v59;
      }
      v552 = --v57;
      v551 = --v59;
      v58 = -2147483643;
LABEL_103:
      *v57 = 0;
      if ( v58 < 0 )
      {
        Atom = 0;
        v501 = 0;
        v518 = 1;
      }
      else
      {
        Atom = UserFindAtom((__int64)&gawchAtomScratch);
        v501 = Atom;
      }
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v56, v55, v54, v59);
      --*(_DWORD *)(CurrentThreadWin32Thread + 48);
      v503 = 0;
    }
    else
    {
      Atom = v524;
      v501 = v524;
    }
    if ( Atom )
    {
      v63 = *v508;
      ClassPtr = (__int64 *)(*v508 + 352);
      v65 = *ClassPtr;
      if ( *ClassPtr )
      {
        while ( 1 )
        {
          v66 = *(_QWORD *)(v65 + 8);
          if ( *(_WORD *)v66 == Atom
            && (!v526[0] || WORD1(*(_QWORD *)(v66 + 64)) == WORD1(v526[0]))
            && (*(_WORD *)(v66 + 6) & 4) == 0 )
          {
            break;
          }
          ClassPtr = (__int64 *)v65;
          v65 = *(_QWORD *)v65;
          if ( !v65 )
          {
            goto LABEL_115;
          }
        }
      }
      else
      {
LABEL_115:
        ClassPtr = InnerGetClassPtr(Atom, (_QWORD *)(v63 + 360), 0LL, ClassPtr);
        if ( !ClassPtr )
        {
          v67 = hModClient;
          ClassPtr = InnerGetClassPtr(Atom, (_QWORD *)(v63 + 352), hModClient);
          if ( !ClassPtr )
          {
            ClassPtr = InnerGetClassPtr(Atom, (_QWORD *)(v63 + 360), v67);
          }
        }
      }
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_173:
    if ( v518
      || (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x2000) != 0
      || (((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v85 = Str1)
        : (v85 = (wchar_t *)*((_QWORD *)Str1 + 1)),
          !(unsigned int)RegisterDefaultClass(v85)) )
    {
      v39 = 1407;
      goto LABEL_63;
    }
    v518 = 1;
    v29 = v550;
  }
  v68 = *ClassPtr;
  if ( *ClassPtr != *(_QWORD *)v502[0] )
  {
    if ( v502[0] != gSmartObjNullRef && !--*(_DWORD *)(v502[0] + 8) )
    {
      if ( *(_BYTE *)(v502[0] + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v502[0]);
      }
    }
    if ( v68 )
    {
      v502[0] = *(_QWORD *)(v68 + 128);
      ++*(_DWORD *)(v502[0] + 8);
    }
    else
    {
      v502[0] = gSmartObjNullRef;
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 6LL) & 1) != 0 && (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    goto LABEL_64;
  }
  v69 = 0;
  v70 = 0;
  v71 = v496;
  if ( (v496 & 1) != 0 )
  {
    goto LABEL_136;
  }
  if ( (v496 & 0x20000) != 0 )
  {
    goto LABEL_137;
  }
  v65 = a5;
  if ( (a5 & 0x40000) != 0 )
  {
    goto LABEL_136;
  }
  if ( (a5 & 0xC00000) == 0x400000 )
  {
    v71 = v496;
LABEL_136:
    v70 = 1;
    goto LABEL_137;
  }
  v71 = v496;
  if ( (a5 & 0xC00000) == 0xC00000 )
  {
    LOBYTE(v69) = a15 >= 0x400u;
    v70 = v69;
  }
LABEL_137:
  if ( v70 )
  {
    v72 = v71 | 0x100;
  }
  else
  {
    v72 = v71 & 0xFFFFFEFF;
  }
  v494 = v72;
  v496 = v72;
  if ( (*(_DWORD *)(v495 + 496) & 1) != 0 )
  {
    HIDWORD(v507) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 812);
  }
  LOBYTE(v65) = 1;
  v73 = (struct tagWND *)HMAllocObject(v495, v29, v65, 328LL);
  v74 = (ULONG_PTR)v73;
  v532 = v73;
  if ( !v73 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_64;
  }
  tagObjLock::LockInitialize((__int64)v73 + 56);
  v75 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v74 + 144) = v75;
  if ( !v75 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v74 + 56);
    HMFreeObject(v74);
    goto LABEL_64;
  }
  tagObjLock::LockInitialize(v75);
  v549 = (__int64 *)(v74 + 16);
  v559 = v74 + 16;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 16) + 432LL) + 824LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v74 + 324) |= 1u;
  }
  v76 = (__int64 *)(v74 + 40);
  v555.m128i_i64[0] = v74 + 40;
  *(_QWORD *)(*(_QWORD *)(v74 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v74 + 280) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v74 + 40) + 168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v74 + 40) + 292LL) = W32GetCurrentThreadDpiHostingBehavior();
  if ( (_WORD)v498 != 0x4000 || !v497 || v497 == (struct tagWND *)GetThreadDesktopWindow(0LL) )
  {
    goto LABEL_160;
  }
  v77 = 0LL;
  v78 = PtiCurrentShared();
  if ( v78 )
  {
    v79 = *((_QWORD *)v78 + 58);
    if ( v79 )
    {
      v77 = *(struct tagWND **)(v79 + 104);
    }
  }
  if ( v497 == v77
    || (v80 = v497, *v508 != *(_QWORD *)(*((_QWORD *)v497 + 2) + 432LL))
    || IsChildWindowDpiIsolationEnabled(0LL, v497) )
  {
LABEL_160:
    *(_DWORD *)(*v76 + 288) = W32GetCurrentThreadDpiAwarenessContext();
    if ( (*(_DWORD *)(*v76 + 288) & 0x4000000F) == 0
      && (*(_BYTE *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488) + 224LL) & 0x40) != 0 )
    {
      *(_DWORD *)(*v76 + 288) |= 0x40000000u;
    }
  }
  else
  {
    *(_DWORD *)(*v76 + 288) = *(_DWORD *)(*((_QWORD *)v497 + 5) + 288LL);
    v81 = *(_DWORD *)(*((_QWORD *)v80 + 5) + 288LL);
    if ( (((unsigned __int8)v81 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext()) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v74, (__int64)v497, 0);
    }
  }
  v82 = *v76;
  v83 = *(_DWORD *)(*v76 + 288);
  if ( (v83 & 0xF) == 2 && (v83 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v74 + 320) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v82 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v74 + 320) |= 0x80000u;
  }
  v84 = *(_QWORD *)v502[0];
  if ( *(_QWORD *)v502[0] )
  {
    *(_QWORD *)(*(_QWORD *)(v74 + 40) + 128LL) = *(_QWORD *)(v84 + 16);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v74 + 40) + 128LL) = 0LL;
  }
  *(_QWORD *)(v74 + 136) = v84;
  *(_DWORD *)(*v76 + 28) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*v76 + 24) = v496 & 0xFDF7FFFF;
  *(_DWORD *)(*v76 + 200) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 80LL);
  *(_DWORD *)(*v76 + 248) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v502[0], v74) )
  {
    goto LABEL_172;
  }
  v86 = *(_QWORD *)(v74 + 136);
  if ( v86 != *(_QWORD *)v502[0] )
  {
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(v502);
    if ( v86 )
    {
      v502[0] = *(_QWORD *)(v86 + 128);
      ++*(_DWORD *)(v502[0] + 8);
    }
    else
    {
      v502[0] = gSmartObjNullRef;
    }
  }
  v87 = *(_QWORD *)v502[0];
  v88 = *(_DWORD *)(*(_QWORD *)v502[0] + 72LL);
  if ( v88 >= 131068 )
  {
    v89 = 0;
    goto LABEL_190;
  }
  *(_DWORD *)(v87 + 72) = v88 + 1;
  v90 = *(_QWORD *)(v87 + 56);
  if ( v87 != v90 )
  {
    v91 = *(_DWORD *)(v90 + 72);
    if ( v91 >= 131068 )
    {
      *(_DWORD *)(v87 + 72) = v88;
      v89 = 0;
      goto LABEL_190;
    }
    *(_DWORD *)(v90 + 72) = v91 + 1;
  }
  v92 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v92 = *ThreadWin32Thread;
  }
  *(_QWORD *)&v553 = *(_QWORD *)(v92 + 16);
  *(_QWORD *)(v92 + 16) = &v553;
  *((_QWORD *)&v553 + 1) = v87;
  v554 = ClassUnlockWorker;
  v89 = 1;
LABEL_190:
  if ( !v89 )
  {
    DereferenceClass((struct tagPROCESSINFO *)*v508, v74);
LABEL_172:
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v74 + 144));
    Win32FreePool(*(void **)(v74 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v74 + 56);
    HMFreeObject(v74);
    goto LABEL_173;
  }
  *(_QWORD *)(*v76 + 224) = a17;
  v94 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 2LL);
  v95 = v495;
  if ( (_WORD)v94 == *(_WORD *)(gpsi + 868LL) )
  {
    *(_QWORD *)(*v76 + 208) = 0LL;
  }
  else
  {
    v96 = *(__int64 **)(v495 + 800);
    v97 = 0LL;
    if ( v96 )
    {
      v97 = *v96;
    }
    *(_QWORD *)(*v76 + 208) = v97;
  }
  *(_DWORD *)(*v76 + 236) = v19;
  v98 = *v76;
  v99 = v497;
  if ( *(_DWORD *)(*v76 + 236) != 1 )
  {
    LOBYTE(v100) = IsTopLevelParent((__int64)v497, v94, v98);
    if ( v100 )
    {
      *(_DWORD *)(v98 + 24) |= 8u;
      v98 = *v76;
    }
  }
  if ( v520 )
  {
    *(_BYTE *)(v98 + 232) |= 0x40u;
  }
  ++*(_DWORD *)(v95 + 912);
  *(_QWORD *)&v538 = 0LL;
  v539 = 0LL;
  v540 = 0LL;
  v541 = 0LL;
  v542 = 0LL;
  v543 = 0LL;
  v544 = 0LL;
  DWORD2(v542) = v496;
  *((void **)&v538 + 1) = v526[0];
  if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v505 >= 0 )
    {
      *(_QWORD *)&v542 = *((_QWORD *)Str1 + 1);
      v544 = *(_OWORD *)Str1;
    }
    else
    {
      v101 = *(_QWORD *)(*(_QWORD *)v502[0] + 104LL);
      *(_QWORD *)&v542 = v101;
      if ( (v101 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v544, v101);
        v95 = v495;
      }
    }
  }
  else
  {
    *(_QWORD *)&v542 = Str1;
  }
  if ( v548 )
  {
    *((_QWORD *)&v541 + 1) = v548[1];
    v543 = *(_OWORD *)v548;
  }
  LODWORD(v541) = a5;
  v504 = a6;
  v494 = a7;
  *((_QWORD *)&v540 + 1) = __PAIR64__(a6, a7);
  v507 = __PAIR64__(a9, a8);
  *(_QWORD *)&v540 = __PAIR64__(a8, a9);
  if ( v99 )
  {
    *((_QWORD *)&v539 + 1) = *(_QWORD *)v99;
  }
  else
  {
    *((_QWORD *)&v539 + 1) = 0LL;
  }
  v102 = v498;
  v103 = v512;
  if ( (_WORD)v498 != 0x4000 )
  {
    if ( !v512 )
    {
      if ( !*(_QWORD *)v511[0] )
      {
        *(_QWORD *)&v539 = 0LL;
        goto LABEL_222;
      }
      v103 = *(_QWORD **)v511[0];
    }
    *(_QWORD *)&v539 = *v103;
    goto LABEL_222;
  }
  if ( !v512 )
  {
    v103 = *(_QWORD **)v511[0];
  }
  *(_QWORD *)&v539 = v103;
  *(_DWORD *)(*v76 + 24) |= *(_DWORD *)(*((_QWORD *)v99 + 5) + 24LL) & 0xC4000000;
LABEL_222:
  *(_QWORD *)&v538 = v537;
  *(_QWORD *)&v560 = *(_QWORD *)(v95 + 424);
  *(_QWORD *)(v95 + 424) = &v560;
  *((_QWORD *)&v560 + 1) = v74;
  HMLockObject(v74);
  *(_QWORD *)&rcSrc1.left = 0LL;
  if ( a6 == 0x80000000 || (v104 = a6, a6 == 0x8000) )
  {
    v104 = 0;
  }
  rcSrc1.left = v104;
  v105 = v494;
  if ( v494 == 0x80000000 || v494 == 0x8000 )
  {
    v105 = 0;
  }
  rcSrc1.top = v105;
  v106 = v507;
  if ( (_DWORD)v507 == 0x80000000 || (_DWORD)v507 == 0x8000 )
  {
    v106 = 0;
  }
  rcSrc1.right = v106 + v104;
  v107 = HIDWORD(v507);
  if ( HIDWORD(v507) == 0x80000000 || HIDWORD(v507) == 0x8000 )
  {
    v107 = 0;
  }
  rcSrc1.bottom = v105 + v107;
  InheritedMonitor = (__int64 *)GetInheritedMonitor((struct tagWND *)v74);
  v517 = InheritedMonitor != 0LL;
  if ( !InheritedMonitor && v99 )
  {
    InheritedMonitor = (__int64 *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v99 + 5) + 256LL));
  }
  if ( InheritedMonitor || (InheritedMonitor = (__int64 *)MonitorFromRect(&rcSrc1, 2u, 0), v109 = 0LL, InheritedMonitor) )
  {
    v109 = *InheritedMonitor;
  }
  *(_QWORD *)(*v76 + 256) = v109;
  *(_DWORD *)(*v76 + 284) = *(unsigned __int16 *)(InheritedMonitor[5] + 60);
  v110 = (_DWORD *)InheritedMonitor[16];
  *(_QWORD *)(v74 + 288) = v110;
  ++*v110;
  *(_QWORD *)(v74 + 296) = 0LL;
  if ( v102 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v74, v99) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v74, (__int64)InheritedMonitor);
  }
  if ( v102 == 0x4000 )
  {
    if ( v99 )
    {
      *(_WORD *)(*v76 + 286) = *(_WORD *)(*((_QWORD *)v99 + 5) + 286LL);
      v111 = (_DWORD *)*((_QWORD *)v99 + 37);
      if ( v111 )
      {
        *(_QWORD *)(v74 + 296) = v111;
        ++*v111;
      }
    }
  }
  v112 = *(_QWORD *)(v74 + 24);
  v113 = (_QWORD *)(v74 + 104);
  if ( v112 )
  {
    v114 = *(_QWORD *)(v112 + 104);
    if ( v114 )
    {
      *(_QWORD *)(*(_QWORD *)(v74 + 40) + 48LL) = *(_QWORD *)(v114 + 48);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v74 + 40) + 48LL) = 0LL;
    }
    v573[0] = v74 + 104;
    v573[1] = v114;
    HMAssignmentLock((__int64)v573, 0LL);
  }
  v535 = v74 + 104;
  if ( (unsigned int)IsWindowDesktopComposed(v74) )
  {
    v115 = (__int64 *)v99;
    if ( v102 != 0x4000 && (!v99 || v99 != *(struct tagWND **)(*((_QWORD *)v99 + 3) + 104LL)) )
    {
      v115 = 0LL;
      v116 = PtiCurrentShared();
      if ( v116 )
      {
        v117 = *((_QWORD *)v116 + 59);
        if ( v117 )
        {
          v115 = *(__int64 **)(v117 + 24);
        }
      }
    }
    memset(v606, 0, sizeof(v606));
    Prop = 0LL;
    v119 = 0;
    if ( *v113 )
    {
      v120 = 0LL;
      v121 = *(_QWORD *)(v74 + 24);
      if ( v121 )
      {
        v122 = *(_QWORD *)(v121 + 8);
        if ( v122 )
        {
          v120 = *(_QWORD *)(v122 + 24);
        }
      }
      if ( *v113 == v120 )
      {
        v119 = 1;
      }
    }
    if ( v119 || (*(_BYTE *)(*v76 + 26) & 8) != 0 && GetTopLevelWindow(v74) )
    {
      Prop = GetProp(v74, atomDWMProp, 1u);
    }
    if ( Prop )
    {
      v606[0] = *(__m256i *)Prop;
      v606[1] = *(__m256i *)(Prop + 32);
      v124 = v606[0].m256i_i32[0];
    }
    else
    {
      v125 = v606[0].m256i_i32[0] & 0xFFFF0000;
      v585 = 0LL;
      *(_OWORD *)&v606[0].m256i_u64[1] = 0LL;
      v606[1].m256i_i64[0] = 0LL;
      v126 = *(struct tagTHREADINFO **)(v74 + 16);
      if ( !v126 )
      {
        v126 = PtiCurrentShared();
      }
      v124 = v125 & 0xFFF9FFFF | (*((_QWORD *)v126 + 82) >> 3) & 0x40000;
      v606[1].m256i_i32[2] = g_defaultFrameStyle;
      *(__int64 *)((char *)&v606[1].m256i_i64[1] + 4) = 0LL;
      *(__int64 *)((char *)&v606[1].m256i_i64[2] + 4) = 0LL;
    }
    v606[0].m256i_i32[0] = v124 & 0x7FFFF;
    v127 = *(_KPROCESS **)(**(_QWORD **)(v74 + 16) + 544LL);
    ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)v127);
    ProcessId = PsGetProcessId(v127);
    v537 = ***(_QWORD ***)(*(_QWORD *)(v74 + 24) + 8LL);
    v128 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 136) + 8LL) + 8LL);
    v498 = v128;
    v129 = *(_QWORD *)(v74 + 160);
    if ( v129 )
    {
      v130 = MNLookUpItem(v129, 0xF060u, 0, 0LL);
      if ( !v130
        && (v130 = MNLookUpItem(*(_QWORD *)(v74 + 160), 0x8060u, 0, 0LL)) == 0
        && (v130 = MNLookUpItem(*(_QWORD *)(v74 + 160), 0xC070u, 0, 0LL)) == 0
        || (v129 = *(unsigned int *)(*(_QWORD *)v130 + 4LL), v131 = 0, (v129 & 3) != 0) )
      {
        v131 = 512;
      }
      v498 = v131 | v128;
    }
    v132 = *v76;
    v133 = *(_DWORD *)(*v76 + 232);
    v134 = *(_DWORD *)(*v76 + 24);
    v520 = *(_DWORD *)(v132 + 28);
    v135 = 0LL;
    if ( v115 )
    {
      v135 = *v115;
    }
    v136 = *(_QWORD *)v74;
    v137 = (void *)ReferenceDwmApiPort(v129);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(SGDGetSessionState(v138) + 32) + 13248LL));
    if ( v137 )
    {
      v588 = 0LL;
      v589 = 0LL;
      v590 = 0;
      v586 = 11534472;
      v587 = 0x8000;
      v591 = 1073741841;
      v592 = v136;
      v593 = v135;
      v594 = v520;
      v595 = v134;
      v601 = v133;
      v597 = v498;
      v598 = v606[0];
      v599 = v606[1];
      v600 = v537;
      v596 = rcSrc1;
      v602 = (int)ProcessId;
      v603 = ProcessSequenceNumber;
      EtwUpdateEvent(v135, 1073741841LL);
      LpcRequestPort((__int64)v137, (__int64)&v586);
      ObfDereferenceObject(v137);
    }
    v76 = (__int64 *)(v74 + 40);
  }
  *(void **)(*v76 + 32) = v526[0];
  v139 = *(_QWORD *)(*(_QWORD *)v502[0] + 8LL);
  v140 = *(_QWORD *)(v139 + 32);
  v141 = *(unsigned __int16 *)(v139 + 4);
  if ( (unsigned __int16)(v141 - 673) <= 9u )
  {
    if ( v505 < 0 )
    {
      if ( *(_QWORD *)(gpsi + 8 * v141 - 4744) == v140 )
      {
        v140 = *(_QWORD *)(gpsi + 8 * v141 - 4936);
      }
    }
    else if ( *(_QWORD *)(gpsi + 8 * v141 - 4936) == v140 )
    {
      v140 = *(_QWORD *)(gpsi + 8 * v141 - 4744);
    }
  }
  *(_QWORD *)(*v76 + 120) = v140;
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 6LL) & 1) == 0 )
  {
    v142 = *v76;
    v143 = *(_DWORD *)(*v76 + 28);
    v144 = *(_DWORD *)(v142 + 24);
    v145 = *(_DWORD *)(v142 + 232);
    *(_BYTE *)(v142 + 18) &= ~4u;
    if ( !(unsigned int)IsWindowDesktopComposed(v74)
      || (v146 = *(_DWORD **)(v74 + 40),
          v147 = v146[7],
          v148 = v146[6],
          v149 = v148 ^ v144,
          v150 = v146[58],
          v151 = v145 ^ v150,
          (v152 = v147 ^ v143) == 0)
      && !v149
      && !v151 )
    {
LABEL_314:
      v76 = (__int64 *)(v74 + 40);
      goto LABEL_315;
    }
    v153 = 0;
    v154 = 0;
    v155 = 0;
    if ( (v152 & 0xB1CF0000) != 0 )
    {
      v153 = -16;
      v154 = v147;
    }
    else if ( (v149 & 0x4E27A9) != 0 )
    {
      v153 = -20;
      v154 = v148;
    }
    else
    {
      if ( (v151 & 0x12C0) == 0 )
      {
LABEL_309:
        if ( v155 )
        {
          DirtyVisRgnTrackers(v74);
          v156 = *(_QWORD *)v74;
          v158 = (void *)ReferenceDwmApiPort(v157);
          DwmAsyncChildStyleChange(v158, v156, v153, v154);
        }
        if ( (v152 & 0xC40000) != 0 || (v149 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
        }
        goto LABEL_314;
      }
      v153 = -268435456;
      v154 = v150;
    }
    v155 = 1;
    goto LABEL_309;
  }
  SetOrClrWF(1, (struct tagWND *)v74, 0x204u, 1);
  if ( (unsigned int)Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage() )
  {
    SetOrClrWF(1, (struct tagWND *)v74, 0xD920u, 0);
  }
LABEL_315:
  IsEnabledDeviceUsage = Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage();
  v163 = IsEnabledDeviceUsage != 0;
  if ( IsEnabledDeviceUsage )
  {
    v160 = *v76;
    if ( (*(_BYTE *)(*v76 + 30) & 0x30) != 0 && (*(_BYTE *)(v160 + 233) & 0x20) != 0 )
    {
      v498 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1183);
    }
  }
  if ( v493[0] )
  {
    v164 = PsGetCurrentThreadWin32Thread(v163, v160, v161, v162);
    --*(_DWORD *)(v164 + 48);
  }
  v165 = *(_BYTE *)(*v76 + 18) & 4;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 84LL) )
  {
    v166 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v74 + 280) = v166;
    if ( !v166 )
    {
      v500 = 5;
      goto LABEL_324;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 && !v165 )
  {
    *(_DWORD *)(*v76 + 200) = (*(_DWORD *)(*v76 + 200) + 7) & 0xFFFFFFF8;
    *(_DWORD *)(*v76 + 200) += 32;
  }
  v171 = *(unsigned int *)(*v76 + 200);
  if ( (_DWORD)v171 )
  {
    v172 = xxxClientAllocWindowClassExtraBytes(v171, v74);
    v167 = *v76;
    if ( !v172 )
    {
      v500 = 2;
      goto LABEL_325;
    }
    v173 = 0;
    if ( *(char *)(v167 + 19) < 0
      || *(char *)(v167 + 20) < 0
      || *(__int16 *)(v167 + 42) < 0
      || (v174 = *(_QWORD *)(v74 + 16)) != 0 && (*(_DWORD *)(v174 + 496) & 1) != 0 )
    {
      v173 = 1;
    }
    if ( !v173 && (*(_BYTE *)(_HMPheFromObject(v74) + 25) & 1) == 0 && !*(_QWORD *)(*v76 + 296) )
    {
      if ( (*(_DWORD *)(*v76 + 232) & 0x10) != 0 )
      {
        v498 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1282);
      }
      *(_QWORD *)(*v76 + 296) = v172;
      goto LABEL_345;
    }
    UserSetLastError(87);
LABEL_324:
    v167 = *v76;
LABEL_325:
    *(_QWORD *)(v167 + 120) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v74, 0x204u, 1);
    goto LABEL_858;
  }
LABEL_345:
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 && !v165 )
  {
    v175 = *(_QWORD *)(*v76 + 296);
    v176 = *(int *)(*v76 + 200);
    v547 = *(_QWORD *)(*v76 + 120);
    *(_QWORD *)(v176 + v175 - 32) = v547;
    if ( v505 >= 0 )
    {
      v177 = *(_QWORD *)(gpsi + 768LL);
    }
    else
    {
      v177 = *(_QWORD *)(gpsi + 576LL);
    }
    *(_QWORD *)(*v76 + 120) = v177;
  }
  if ( *(_QWORD *)(*(_QWORD *)v502[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v502[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet() != 5 )
  {
    xxxCreateClassSmIcon(v502);
  }
  v178 = *(_DWORD *)(*v76 + 28);
  v179 = *(_DWORD *)(*v76 + 24);
  v180 = *(_DWORD *)(*v76 + 232);
  v181 = 32;
  if ( v506 >= 0 )
  {
    v181 = 0;
  }
  *(_BYTE *)((((int)v522 >> 31) & 3) + *v76 + 16) |= v181;
  if ( (unsigned int)IsWindowDesktopComposed(v74) )
  {
    v182 = *(_DWORD *)(*v76 + 28);
    v183 = *(_DWORD *)(*v76 + 24);
    v184 = v179 ^ v183;
    v185 = *(_DWORD *)(*v76 + 232);
    v186 = v180 ^ v185;
    v187 = v178 ^ v182;
    if ( v178 == v182 && !v184 && !v186 )
    {
      goto LABEL_374;
    }
    v188 = 0;
    v189 = 0;
    v190 = 0;
    if ( (v187 & 0xB1CF0000) != 0 )
    {
      v188 = -16;
      v189 = v182;
      goto LABEL_368;
    }
    if ( (v184 & 0x4E27A9) != 0 )
    {
      v188 = -20;
      v189 = v183;
      goto LABEL_368;
    }
    if ( (v186 & 0x12C0) != 0 )
    {
      v188 = -268435456;
      v189 = v185;
LABEL_368:
      v190 = 1;
    }
    if ( v190 )
    {
      DirtyVisRgnTrackers(v74);
      v191 = *(_QWORD *)v74;
      v193 = (void *)ReferenceDwmApiPort(v192);
      DwmAsyncChildStyleChange(v193, v191, v188, v189);
    }
    if ( (v187 & 0xC40000) != 0 || (v184 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
      v76 = (__int64 *)(v74 + 40);
    }
    else
    {
LABEL_374:
      v76 = (__int64 *)(v74 + 40);
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 6LL) & 2) != 0
    || v505 < 0
    && (v501 == *(_WORD *)(gpsi + 868LL)
     || v501 == *(_WORD *)(gpsi + 878LL)
     || v501 == *(_WORD *)(gpsi + 882LL)
     || v501 == *(_WORD *)(gpsi + 904LL)
     || v501 == *(_WORD *)(gpsi + 870LL)
     || v501 == *(_WORD *)(gpsi + 874LL)
     || v501 == *(_WORD *)(gpsi + 880LL)
     || v501 == *(_WORD *)(gpsi + 898LL)
     || v501 == *(_WORD *)(gpsi + 872LL)) )
  {
    SetOrClrWF(1, (struct tagWND *)v74, 0x208u, 1);
  }
  AppCompatFlags = GetAppCompatFlags(v495);
  v195 = AppCompatFlags;
  if ( (AppCompatFlags & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v74, 0x408u, 1);
    v496 &= 0x3Fu;
    DWORD2(v542) = BYTE8(v542) & 0x3F;
  }
  if ( a15 < 0x30Au )
  {
    if ( (v195 & 0x40) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)v74, 0x640u, 1);
    }
  }
  else
  {
    v196 = *(_DWORD *)(*v76 + 28);
    v197 = *(_DWORD *)(*v76 + 24);
    v198 = *(_DWORD *)(*v76 + 232);
    *(_BYTE *)(*v76 + 21) |= 1u;
    if ( (unsigned int)IsWindowDesktopComposed(v74) )
    {
      v199 = *(_DWORD *)(*v76 + 28);
      v200 = *(_DWORD *)(*v76 + 24);
      v201 = v197 ^ v200;
      v202 = *(_DWORD *)(*v76 + 232);
      v203 = v198 ^ v202;
      v204 = v196 ^ v199;
      if ( v196 != v199 || v201 || v203 )
      {
        v205 = 0;
        v206 = 0;
        v207 = 0;
        if ( (v204 & 0xB1CF0000) != 0 )
        {
          v205 = -16;
          v206 = v199;
          goto LABEL_400;
        }
        if ( (v201 & 0x4E27A9) != 0 )
        {
          v205 = -20;
          v206 = v200;
          goto LABEL_400;
        }
        if ( (v203 & 0x12C0) != 0 )
        {
          v205 = -268435456;
          v206 = v202;
LABEL_400:
          v207 = 1;
        }
        if ( v207 )
        {
          DirtyVisRgnTrackers(v74);
          v208 = *(_QWORD *)v74;
          v210 = (void *)ReferenceDwmApiPort(v209);
          DwmAsyncChildStyleChange(v210, v208, v205, v206);
        }
        if ( (v204 & 0xC40000) != 0 || (v201 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
        }
      }
      v76 = (__int64 *)(v74 + 40);
    }
    if ( a15 >= 0x400u )
    {
      v211 = *(_DWORD *)(*v76 + 28);
      v212 = *(_DWORD *)(*v76 + 24);
      v213 = *(_DWORD *)(*v76 + 232);
      *(_BYTE *)(*v76 + 21) |= 2u;
      if ( (unsigned int)IsWindowDesktopComposed(v74) )
      {
        v214 = *(_DWORD *)(*v76 + 28);
        v215 = *(_DWORD *)(*v76 + 24);
        v216 = v215 ^ v212;
        v217 = *(_DWORD *)(*v76 + 232);
        v218 = v213 ^ v217;
        v219 = v211 ^ v214;
        if ( v211 != v214 || v216 || v218 )
        {
          v220 = 0;
          v221 = 0;
          v222 = 0;
          if ( (v219 & 0xB1CF0000) != 0 )
          {
            v220 = -16;
            v221 = v214;
            goto LABEL_418;
          }
          if ( (v216 & 0x4E27A9) != 0 )
          {
            v220 = -20;
            v221 = v215;
            goto LABEL_418;
          }
          if ( (v218 & 0x12C0) != 0 )
          {
            v220 = -268435456;
            v221 = v217;
LABEL_418:
            v222 = 1;
          }
          if ( v222 )
          {
            DirtyVisRgnTrackers(v74);
            v223 = *(_QWORD *)v74;
            v225 = (void *)ReferenceDwmApiPort(v224);
            DwmAsyncChildStyleChange(v225, v223, v220, v221);
          }
          if ( (v219 & 0xC40000) != 0 || (v216 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
          }
        }
        v76 = (__int64 *)(v74 + 40);
      }
      if ( a15 >= 0x500u )
      {
        v226 = *(_DWORD *)(*v76 + 28);
        v227 = *(_DWORD *)(*v76 + 24);
        v228 = *(_DWORD *)(*v76 + 232);
        *(_BYTE *)(*v76 + 21) |= 4u;
        if ( (unsigned int)IsWindowDesktopComposed(v74) )
        {
          v229 = *(_DWORD *)(*v76 + 28);
          v230 = *(_DWORD *)(*v76 + 24);
          v231 = v230 ^ v227;
          v232 = *(_DWORD *)(*v76 + 232);
          v233 = v228 ^ v232;
          v234 = v226 ^ v229;
          if ( v226 != v229 || v231 || v233 )
          {
            v235 = 0;
            v236 = 0;
            v237 = 0;
            if ( (v234 & 0xB1CF0000) != 0 )
            {
              v235 = -16;
              v236 = v229;
              goto LABEL_436;
            }
            if ( (v231 & 0x4E27A9) != 0 )
            {
              v235 = -20;
              v236 = v230;
              goto LABEL_436;
            }
            if ( (v233 & 0x12C0) != 0 )
            {
              v235 = -268435456;
              v236 = v232;
LABEL_436:
              v237 = 1;
            }
            if ( v237 )
            {
              DirtyVisRgnTrackers(v74);
              v238 = *(_QWORD *)v74;
              v240 = (void *)ReferenceDwmApiPort(v239);
              DwmAsyncChildStyleChange(v240, v238, v235, v236);
            }
            if ( (v234 & 0xC40000) != 0 || (v231 & 0x200A0381) != 0 )
            {
              WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
            }
          }
        }
      }
    }
  }
  v241 = v495;
  v242 = a15;
  if ( a15 <= *(_WORD *)(v495 + 644) )
  {
    v242 = *(_DWORD *)(v495 + 644);
  }
  *(_DWORD *)(v74 + 256) = v242;
  v243 = 0LL;
  v244 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v244 )
  {
    v243 = *v244;
  }
  v246 = 0;
  if ( *(_DWORD *)(v243 + 640) <= 0x9900u )
  {
    v246 = *(_DWORD *)(v243 + 656);
  }
  if ( (v246 & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v74, 0xA80u, 1);
  }
  if ( gihmodUserApiHook >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess((unsigned int)gihmodUserApiHook, v245);
    if ( !(unsigned int)PsIsProtectedProcess(CurrentProcess)
      && (unsigned int)PsGetWin32KFilterSet() != 5
      && (*(_DWORD *)(gptiCurrent + 496LL) & 0x1000000D) == 0 )
    {
      v249 = (unsigned int)gihmodUserApiHookWOW;
      if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x80u) == 0 )
      {
        v249 = (unsigned int)gihmodUserApiHook;
      }
      xxxLoadHmodIndex(v249, v248);
    }
  }
  v250 = v497;
  if ( (unsigned int)WantImeWindow(v497, (struct tagWND *)v74) )
  {
    if ( (unsigned int)Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage() )
    {
      v251 = *(_QWORD *)(v241 + 792);
      if ( v251 )
      {
        if ( (*(_BYTE *)(_HMPheFromObject(v251) + 25) & 1) != 0
          || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v241 + 792)) )
        {
          v506 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1427);
        }
      }
    }
    *(_DWORD *)(v74 + 320) |= 0x10000000u;
    ++*(_DWORD *)(v241 + 920);
  }
  if ( ((*(_BYTE *)(v241 + 688) | *(_BYTE *)(**(_QWORD **)(v241 + 472) + 16LL)) & 0x40) != 0 )
  {
    v545 = (__int64)&v538;
    v546 = 0LL;
    if ( (unsigned int)xxxCallHook(3LL, *(_QWORD *)v74, (unsigned int *)&v545, 5) )
    {
      v500 = 6;
      v76 = (__int64 *)(v74 + 40);
      goto LABEL_859;
    }
    v252 = HIDWORD(v540);
    v504 = HIDWORD(v540);
    v494 = DWORD2(v540);
    v507 = __PAIR64__(v540, DWORD1(v540));
    v522 = v546;
  }
  else
  {
    v522 = 0LL;
    v252 = v504;
  }
  v76 = (__int64 *)(v74 + 40);
  v169 = *(unsigned __int8 *)(*(_QWORD *)(v74 + 40) + 31LL);
  LOBYTE(v169) = v169 & 0xC0;
  LOBYTE(v499) = v169;
  if ( (_BYTE)v169 == 64 && !v250 )
  {
    goto LABEL_858;
  }
  if ( ((_BYTE)v169 == 64) != v528 )
  {
    v512 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v511, 0LL);
    LOBYTE(v169) = v499;
  }
  v253 = *(_BYTE *)(*v76 + 31) & 0xC0;
  if ( v253 )
  {
    if ( v252 == 0x80000000 || v252 == 0x8000 )
    {
      v252 = 0;
      v504 = 0;
      v494 = 0;
    }
    if ( (_DWORD)v507 == 0x80000000 || (_DWORD)v507 == 0x8000 )
    {
      v507 = 0LL;
    }
  }
  v498 = v252;
  *(_QWORD *)&v510 = __PAIR64__(v494, v252);
  v505 = v494;
  *((_QWORD *)&v510 + 1) = v507;
  if ( (_BYTE)v169 == 64 )
  {
    v525 = *(_OWORD *)(*((_QWORD *)v250 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v74, v250) )
    {
      *(_QWORD *)(v74 + 224) = 0LL;
      LogicalToPhysicalInPlaceRectWithSubpixel(v250, (int *)&v525, v74 + 224);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v74, (int *)&v525, v74 + 224);
    }
    if ( v250 != (struct tagWND *)GetDesktopWindow(v74) )
    {
      v498 = v252 + v525;
      LODWORD(v510) = v252 + v525;
      v505 = v254 + DWORD1(v525);
      DWORD1(v510) = v254 + DWORD1(v525);
    }
    v522 = 1LL;
  }
  if ( !v253 )
  {
    v255 = *v76;
    v256 = *(_DWORD *)(*v76 + 28);
    v257 = *(_DWORD *)(*v76 + 24);
    v258 = *(_DWORD *)(v255 + 232);
    *(_BYTE *)(v255 + 31) = HIBYTE(v256) | 4;
    if ( (unsigned int)IsWindowDesktopComposed(v74) )
    {
      v259 = *(_DWORD **)(v74 + 40);
      v260 = v259[7];
      v261 = v259[6];
      v262 = v261 ^ v257;
      v263 = v259[58];
      v264 = v258 ^ v263;
      v265 = v260 ^ v256;
      if ( v265 || v262 || v264 )
      {
        v266 = 0;
        v267 = 0;
        v268 = 0;
        if ( (v265 & 0xB1CF0000) != 0 )
        {
          v266 = -16;
          v267 = v260;
          goto LABEL_499;
        }
        if ( (v262 & 0x4E27A9) != 0 )
        {
          v266 = -20;
          v267 = v261;
          goto LABEL_499;
        }
        if ( (v264 & 0x12C0) != 0 )
        {
          v266 = -268435456;
          v267 = v263;
LABEL_499:
          v268 = 1;
        }
        if ( v268 )
        {
          DirtyVisRgnTrackers(v74);
          v269 = *(_QWORD *)v74;
          v271 = (void *)ReferenceDwmApiPort(v270);
          DwmAsyncChildStyleChange(v271, v269, v266, v267);
        }
        if ( (v265 & 0xC40000) != 0 || (v262 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
        }
      }
    }
    v519 = 192;
    v272 = *(_QWORD *)(v74 + 40);
    if ( (*(_BYTE *)(v272 + 21) & 2) != 0 )
    {
      v273 = *(_DWORD *)(v272 + 28);
      v274 = *(_DWORD *)(v272 + 24);
      v275 = *(_DWORD *)(v272 + 232);
      *(_BYTE *)(v272 + 25) = BYTE1(v274) | 1;
      if ( (unsigned int)IsWindowDesktopComposed(v74) )
      {
        v276 = *(_DWORD **)(v74 + 40);
        v277 = v276[7];
        v278 = v276[6];
        v279 = v278 ^ v274;
        v280 = v276[58];
        v281 = v275 ^ v280;
        v282 = v277 ^ v273;
        if ( v282 || v279 || v281 )
        {
          v283 = 0;
          v284 = 0;
          v285 = 0;
          if ( (v282 & 0xB1CF0000) != 0 )
          {
            v283 = -16;
            v284 = v277;
            goto LABEL_516;
          }
          if ( (v279 & 0x4E27A9) != 0 )
          {
            v283 = -20;
            v284 = v278;
            goto LABEL_516;
          }
          if ( (v281 & 0x12C0) != 0 )
          {
            v283 = -268435456;
            v284 = v280;
LABEL_516:
            v285 = 1;
          }
          if ( v285 )
          {
            DirtyVisRgnTrackers(v74);
            v286 = *(_QWORD *)v74;
            v288 = (void *)ReferenceDwmApiPort(v287);
            DwmAsyncChildStyleChange(v288, v286, v283, v284);
          }
          if ( (v282 & 0xC40000) != 0 || (v279 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
          }
        }
      }
    }
    v289 = *(_QWORD *)(v74 + 40);
    v290 = *(_DWORD *)(v289 + 28);
    v291 = *(_DWORD *)(v289 + 24);
    v292 = *(_DWORD *)(v289 + 232);
    *(_BYTE *)(v289 + 16) |= 0x10u;
    if ( (unsigned int)IsWindowDesktopComposed(v74) )
    {
      v293 = *(_DWORD **)(v74 + 40);
      v294 = v293[7];
      v295 = v293[6];
      v296 = v295 ^ v291;
      v297 = v293[58];
      v298 = v292 ^ v297;
      v299 = v294 ^ v290;
      if ( v299 || v296 || v298 )
      {
        v300 = 0;
        v301 = 0;
        v302 = 0;
        if ( (v299 & 0xB1CF0000) != 0 )
        {
          v300 = -16;
          v301 = v294;
          goto LABEL_532;
        }
        if ( (v296 & 0x4E27A9) != 0 )
        {
          v300 = -20;
          v301 = v295;
          goto LABEL_532;
        }
        if ( (v298 & 0x12C0) != 0 )
        {
          v300 = -268435456;
          v301 = v297;
LABEL_532:
          v302 = 1;
        }
        if ( v302 )
        {
          DirtyVisRgnTrackers(v74);
          v303 = *(_QWORD *)v74;
          v305 = (void *)ReferenceDwmApiPort(v304);
          DwmAsyncChildStyleChange(v305, v303, v300, v301);
        }
        if ( (v299 & 0xC40000) != 0 || (v296 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
        }
      }
    }
    v306 = v504;
    if ( (v504 == 0x80000000 || v504 == 0x8000) && v505 != 0x80000000 )
    {
      v307 = v515;
      if ( v505 != 0x8000 )
      {
        v307 = v505;
      }
      v515 = v307;
    }
    v308 = v517;
    if ( !v517 && (v504 == 0x80000000 || v504 == 0x8000 || (_DWORD)v507 == 0x80000000 || (_DWORD)v507 == 0x8000) )
    {
      v309 = *(_QWORD *)(*v508 + 696);
      if ( v309 )
      {
        v310 = (struct tagMONITOR *)ValidateHmonitor(v309);
      }
      else if ( v497 )
      {
        v310 = _MonitorFromWindowInternal(v497, 2u, 0);
      }
      else
      {
        v310 = 0LL;
      }
      if ( !v310 )
      {
        v310 = *(struct tagMONITOR **)(GetDispInfo() + 96);
        goto LABEL_557;
      }
      goto LABEL_569;
    }
    v310 = 0LL;
LABEL_557:
    if ( v310 )
    {
LABEL_569:
      v76 = (__int64 *)(v74 + 40);
    }
    else
    {
      v76 = (__int64 *)(v74 + 40);
      v310 = (struct tagMONITOR *)ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v74 + 40) + 256LL));
      if ( !v310 )
      {
        if ( !v308 || (v310 = (struct tagMONITOR *)GetInheritedMonitor((struct tagWND *)v74)) == 0LL )
        {
          v310 = (struct tagMONITOR *)MonitorFromRect((RECT *)(*v76 + 88), 2u, 0);
        }
        v311 = 0LL;
        if ( v310 )
        {
          v311 = *(_QWORD *)v310;
        }
        *(_QWORD *)(*v76 + 256) = v311;
        *(_WORD *)(*v76 + 284) = *(_WORD *)(*((_QWORD *)v310 + 5) + 60LL);
        v312 = *(_DWORD **)(v74 + 288);
        if ( v312 )
        {
          --*v312;
          v313 = *(_DWORD **)(v74 + 288);
          if ( !*v313 )
          {
            Win32FreePool(v313);
          }
          *(_QWORD *)(v74 + 288) = 0LL;
        }
        v314 = (_DWORD *)*((_QWORD *)v310 + 16);
        *(_QWORD *)(v74 + 288) = v314;
        ++*v314;
        UpdateTopLevelWindowDPITransform((const struct tagWND *)v74, (__int64)v310);
      }
    }
    SetTiledRect(v74, &v604, (__int64)v310);
    if ( v306 == 0x80000000 || v306 == 0x8000 )
    {
      v316 = v508;
      v322 = *v508;
      if ( (*(_DWORD *)(*v508 + 808) & 4) != 0 )
      {
        v513 = 1;
        v306 = *(_DWORD *)(v322 + 792);
        v498 = v306;
        LODWORD(v510) = v306;
        v494 = *(_DWORD *)(v322 + 796);
        v323 = v494;
      }
      else
      {
        v306 = v604;
        v498 = v604;
        LODWORD(v510) = v604;
        v323 = DWORD1(v604);
        v494 = DWORD1(v604);
      }
      DWORD1(v510) = v323;
      v505 = v323;
      v504 = v306;
      v317 = 1;
    }
    else
    {
      v315 = *((_WORD *)v310 + 37);
      v316 = v508;
      if ( v315 )
      {
        *((_WORD *)v310 + 37) = v315 - 1;
      }
      v317 = v521;
    }
    v318 = v507;
    if ( (_DWORD)v507 == 0x80000000 || (_DWORD)v507 == 0x8000 )
    {
      v324 = *v316;
      if ( (*(_DWORD *)(*v316 + 808) & 2) != 0 )
      {
        v513 = 1;
        DWORD2(v510) = *(_DWORD *)(v324 + 800);
        v325 = *(_DWORD *)(v324 + 804);
      }
      else
      {
        DWORD2(v510) = DWORD2(v604) - v306;
        v325 = HIDWORD(v604) - v494;
      }
      HIDWORD(v510) = v325;
    }
    else if ( v317 )
    {
      v555 = *GetMonitorRect(&v583, (__int64)v310);
      v319 = _mm_srli_si128(v555, 8).m128i_u64[0];
      v320 = v318 + v498 - v319;
      v321 = HIDWORD(v507) + v505 - HIDWORD(v319);
      if ( v320 > 0 )
      {
        v504 = v306 - v320;
        LODWORD(v510) = v306 - v320;
        if ( v306 - v320 < v555.m128i_i32[0] )
        {
          v504 = v555.m128i_i32[0];
          LODWORD(v510) = v555.m128i_i32[0];
        }
      }
      if ( v321 > 0 )
      {
        v494 -= v321;
        DWORD1(v510) = v494;
        if ( v494 < v555.m128i_i32[1] )
        {
          v494 = v555.m128i_i32[1];
          DWORD1(v510) = v555.m128i_i32[1];
        }
      }
    }
  }
  if ( v513 )
  {
    *(_DWORD *)(*v508 + 808) &= 0xFFFFFFF9;
  }
  v326 = *v76;
  v327 = *(_BYTE *)(*v76 + 31);
  if ( (((v327 & 0xC0) + 0x80) & 0xBF) == 0 )
  {
    v328 = *(_DWORD *)(v326 + 28);
    v329 = *(_DWORD *)(v326 + 24);
    v330 = *(_DWORD *)(v326 + 232);
    *(_BYTE *)(v326 + 31) = v327 | 4;
    if ( !(unsigned int)IsWindowDesktopComposed(v74) )
    {
      goto LABEL_611;
    }
    v331 = *(_DWORD **)(v74 + 40);
    v332 = v331[7];
    v333 = v331[6];
    v334 = v333 ^ v329;
    v335 = v331[58];
    v336 = v330 ^ v335;
    v337 = v332 ^ v328;
    if ( !v337 && !v334 && !v336 )
    {
      goto LABEL_611;
    }
    v338 = 0;
    v339 = 0;
    v340 = 0;
    if ( (v337 & 0xB1CF0000) != 0 )
    {
      v338 = -16;
      v339 = v332;
      goto LABEL_605;
    }
    if ( (v334 & 0x4E27A9) != 0 )
    {
      v338 = -20;
      v339 = v333;
      goto LABEL_605;
    }
    if ( (v336 & 0x12C0) != 0 )
    {
      v338 = -268435456;
      v339 = v335;
LABEL_605:
      v340 = 1;
    }
    if ( v340 )
    {
      DirtyVisRgnTrackers(v74);
      v341 = *(_QWORD *)v74;
      v343 = (void *)ReferenceDwmApiPort(v342);
      DwmAsyncChildStyleChange(v343, v341, v338, v339);
    }
    if ( (v337 & 0xC40000) != 0 || (v334 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)v74, 1LL);
      v76 = (__int64 *)(v74 + 40);
    }
    else
    {
LABEL_611:
      v76 = (__int64 *)(v74 + 40);
    }
  }
  *(_WORD *)(*v76 + 30) |= v519;
  if ( !v512 && !*(_QWORD *)v511[0] && (_BYTE)v499 != 64 && *(_QWORD *)(*(_QWORD *)v502[0] + 96LL) )
  {
    v574 = 0LL;
    v344 = v74;
    if ( *(_QWORD *)(v74 + 104) )
    {
      v344 = *(_QWORD *)(v74 + 104);
    }
    zzzLockDisplayAreaAndInvalidateDCCache(v344, 16, 0LL);
    RtlInitUnicodeStringOrId(&v574, *(WCHAR **)(*(_QWORD *)v502[0] + 96LL));
    Menu = xxxClientLoadMenu(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 64LL), (char **)&v574);
    v512 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v511, (__int64)Menu);
    if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v74) )
    {
      v347 = SmartObjStackRef<tagMENU>::operator tagMENU *(v511);
      DestroyMenu(v347);
      v512 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v511, 0LL);
      goto LABEL_858;
    }
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v511) )
    {
      *(_QWORD *)&v539 = 0LL;
    }
    else
    {
      *(_QWORD *)&v539 = *(_QWORD *)SmartObjStackRef<tagMENU>::operator tagMENU *(v511);
    }
  }
  v346 = (_QWORD *)(v74 + 168);
  if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0x40 )
  {
    *(_QWORD *)(*v76 + 320) = SmartObjStackRef<tagMENU>::operator tagMENU *(v511);
    *(_QWORD *)(*(_QWORD *)(v74 + 40) + 152LL) = 0LL;
    *v346 = 0LL;
  }
  else
  {
    *(_QWORD *)(*v76 + 320) = 0LL;
    if ( *v346 )
    {
      v348 = (_QWORD *)(*v346 + 80LL);
      if ( *v348 == v74 )
      {
        HMAssignmentUnlock((__int64)v348);
      }
    }
    if ( (v512 || *(_QWORD *)v511[0]) && !*(_QWORD *)(*(_QWORD *)v511[0] + 80LL) )
    {
      v567[0] = *(_QWORD *)v511[0] + 80LL;
      v567[1] = v74;
      HMAssignmentLock((__int64)v567, 0LL);
    }
    v349 = v512;
    if ( v512 || (v349 = *(_QWORD **)v511[0]) != 0LL )
    {
      *(_QWORD *)(*(_QWORD *)(v74 + 40) + 152LL) = v349[6];
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v74 + 40) + 152LL) = 0LL;
    }
    v572[0] = v74 + 168;
    v572[1] = v349;
    HMAssignmentLock((__int64)v572, 0LL);
  }
  v169 = *(unsigned __int8 *)(*v76 + 31);
  LOBYTE(v169) = v169 & 0xC0;
  if ( (_BYTE)v169 != 64 )
  {
    if ( (v509 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole(v74, 1, 1u);
    }
    *(_QWORD *)(*(_QWORD *)(v74 + 40) + 176LL) = *(_QWORD *)(v74 + 48);
    v568[0] = v74 + 200;
    v568[1] = v74;
    HMAssignmentLock((__int64)v568, 0LL);
    if ( !v497
      || (v352 = *((_QWORD *)v497 + 3), v497 == *(struct tagWND **)(v352 + 104))
      || (v417 = v497 == *(struct tagWND **)(*(_QWORD *)(v352 + 8) + 24LL), v353 = 0, v417) )
    {
      v353 = 1;
    }
    if ( v353 )
    {
      v356 = (__int64 *)(v74 + 120);
      *(_QWORD *)(*(_QWORD *)(v74 + 40) + 64LL) = 0LL;
      v569[0] = v74 + 120;
      v569[1] = 0LL;
      HMAssignmentLock((__int64)v569, 0LL);
    }
    else
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor((__int64)v497);
      LOBYTE(v355) = ValidateOwnerDepth(v74, (__int64)NonChildAncestor);
      if ( !v355 )
      {
        goto LABEL_683;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*v76 + 236) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v74, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor);
      }
      v356 = (__int64 *)(v74 + 120);
      v575 = *(_OWORD *)LockPointer(&v584, v74 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)&v575, 1LL);
      v357 = *(_QWORD *)(v74 + 120);
      if ( v357 && ((*(_BYTE *)(*(_QWORD *)(v357 + 40) + 24LL) & 8) != 0 || *(_DWORD *)(*v76 + 236) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v74, 0x808u, 1);
        v357 = *v356;
      }
      if ( v501 != *(_WORD *)(gpsi + 898LL) )
      {
        if ( v357 )
        {
          v358 = *(_QWORD *)(v357 + 16);
          if ( v358 != v495 )
          {
            zzzAttachThreadInput(v495, v358, 1);
          }
        }
      }
    }
    if ( !*v356 )
    {
      v359 = 0;
      if ( (*(_DWORD *)(v74 + 320) & 0x1000) != 0 )
      {
        v523 = 0LL;
        if ( CWindowProp::GetProp<CoreWindowProp>(v74, &v523) )
        {
          v359 = *(_DWORD *)(v523 + 28);
        }
      }
      v351 = (_DWORD *)(v74 + 320);
      if ( v359 )
      {
        goto LABEL_672;
      }
      v360 = *(_DWORD *)(*v76 + 236);
      if ( v360 > 0xF || (v361 = 44800, !_bittest(&v361, v360)) )
      {
        v351 = (_DWORD *)(v74 + 320);
        if ( (*(_BYTE *)(*v76 + 232) & 0x40) == 0 )
        {
          goto LABEL_672;
        }
      }
      WindowCloakStateComponentUIAware = 2;
    }
    v351 = (_DWORD *)(v74 + 320);
LABEL_672:
    v350 = v497;
    if ( v497 && v497 == *(struct tagWND **)(*((_QWORD *)v497 + 3) + 104LL) )
    {
      v364 = v495;
    }
    else
    {
      v350 = 0LL;
      v497 = 0LL;
      v362 = PtiCurrentShared();
      if ( v362 )
      {
        v363 = *((_QWORD *)v362 + 59);
        if ( v363 )
        {
          v350 = *(struct tagWND **)(v363 + 24);
          v497 = v350;
        }
      }
      v364 = v495;
      *(_QWORD *)&v563 = *(_QWORD *)(v495 + 424);
      *(_QWORD *)(v495 + 424) = &v563;
      *((_QWORD *)&v563 + 1) = v350;
      if ( v350 )
      {
        HMLockObject((__int64)v350);
      }
      v516 = 1;
    }
    if ( !v530 )
    {
      goto LABEL_688;
    }
    v365 = (_QWORD *)(v364 + 1440);
    if ( *v365 )
    {
      goto LABEL_683;
    }
    SetOrClrWF(1, (struct tagWND *)v74, 0xD880u, 1);
    v366 = v495;
    *(_DWORD *)(v495 + 1280) |= 0x40000u;
    *(_DWORD *)(*(_QWORD *)(v366 + 440) + 396LL) |= 0x2000000u;
    if ( *(_QWORD *)(v366 + 1432)
      || (KernelEvent = CreateKernelEvent(1LL, 0LL), v169 = v495, (*(_QWORD *)(v495 + 1432) = KernelEvent) != 0LL) )
    {
      v570[0] = v365;
      v570[1] = v74;
      HMAssignmentLock((__int64)v570, 0LL);
      goto LABEL_688;
    }
    v500 = 7;
    v241 = v169;
LABEL_859:
    v433 = (__int64 *)(v74 + 104);
    v434 = *(_BYTE *)(*v76 + 31) & 0x10;
    if ( v516 )
    {
      ThreadUnlock1(v169, v168, v170);
    }
    SetWF((struct tagWND *)v74, 0x480u);
    SetWF((struct tagWND *)v74, 0x380u);
    if ( v434 )
    {
      SetVisible((struct tagWND *)v74, 0);
    }
    if ( *v433 )
    {
      if ( v434 )
      {
        zzzLockDisplayAreaAndInvalidateDCCache(*v433, 16, 0LL);
      }
      if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v74) )
      {
        v436 = *(_QWORD *)(v435 + 16);
        if ( v241 != v436 )
        {
          zzzAttachThreadInput(*v549, v436, 0);
        }
      }
      UnlinkWindow(v74, (__int64 *)*v433);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v502[0], &v553);
    xxxFreeWindow((struct tagDESKTOP *)v74, (__int64)&v560);
    if ( v500 )
    {
      goto LABEL_872;
    }
    goto LABEL_65;
  }
  v350 = v497;
  if ( !v497 )
  {
    goto LABEL_858;
  }
  if ( v529 )
  {
LABEL_683:
    UserSetLastError(87);
    goto LABEL_858;
  }
  v351 = (_DWORD *)(v74 + 320);
LABEL_688:
  if ( (*v351 & 0x1000000) != 0 )
  {
    v531 = *(__int64 **)(v74 + 104);
    UnlinkWindow(v74, v531);
  }
  if ( !v350
    || (v368 = *((_QWORD *)v350 + 3), v350 == *(struct tagWND **)(v368 + 104))
    || (v417 = v350 == *(struct tagWND **)(*(_QWORD *)(v368 + 8) + 24LL), v369 = 0, v417) )
  {
    v369 = 1;
  }
  if ( !v369 )
  {
    *(_DWORD *)(*v76 + 236) = *(_DWORD *)(*((_QWORD *)v350 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v350 + 5) + 232LL) & 0x40, (struct tagWND *)v74, 0xD840u, 1);
  }
  if ( v350 )
  {
    v370 = *v76;
    if ( *(char *)(*v76 + 19) >= 0 )
    {
      v371 = *((_QWORD *)v350 + 5);
      if ( *(char *)(v371 + 19) >= 0 )
      {
        v168 = v350;
        v372 = (_QWORD *)v74;
        v169 = 1LL;
        do
        {
          v373 = 0LL;
          v374 = *((_QWORD *)v168 + 3);
          if ( v374 )
          {
            v375 = *(_QWORD *)(v374 + 8);
            if ( v375 )
            {
              v373 = *(struct tagWND **)(v375 + 24);
            }
          }
          if ( v168 == v373 )
          {
            break;
          }
          v168 = (struct tagWND *)*((_QWORD *)v168 + 13);
          v169 = (unsigned int)(v169 + 1);
        }
        while ( v168 );
        v170 = (unsigned int)v169;
        if ( *(_QWORD *)(v74 + 112) )
        {
          while ( 1 )
          {
LABEL_706:
            while ( v372[14] )
            {
              v372 = (_QWORD *)v372[14];
              LODWORD(v169) = v169 + 1;
            }
            v168 = (struct tagWND *)v372[11];
            if ( !v168 )
            {
              break;
            }
            v372 = (_QWORD *)v372[11];
          }
          if ( (unsigned int)v169 > (unsigned int)v170 )
          {
            v170 = (unsigned int)v169;
          }
          while ( 1 )
          {
            v372 = (_QWORD *)v372[13];
            v169 = (unsigned int)(v169 - 1);
            if ( v372 == (_QWORD *)v74 )
            {
              break;
            }
            v168 = (struct tagWND *)v372[11];
            if ( v168 )
            {
              v372 = (_QWORD *)v372[11];
              goto LABEL_706;
            }
          }
        }
        if ( (unsigned int)v170 <= gNestedWindowLimit )
        {
          v376 = *((_QWORD *)v350 + 3);
          if ( v376 == *(_QWORD *)(v74 + 24) )
          {
            if ( v350 == *(struct tagWND **)(v376 + 104)
              || (v417 = v350 == *(struct tagWND **)(*(_QWORD *)(v376 + 8) + 24LL), v377 = 0, v417) )
            {
              v377 = 1;
            }
            if ( v377
              || (*(_BYTE *)(v371 + 233) & 8) != 0
              || *(_DWORD *)(v371 + 236) == *(_DWORD *)(v370 + 236)
              && (v169 = *(unsigned __int8 *)(v370 + 232),
                  LOBYTE(v169) = *(_BYTE *)(v371 + 232) ^ v169,
                  (v169 & 0x40) == 0) )
            {
              v379 = v350;
              while ( (struct tagWND *)v74 != v379 )
              {
                v379 = (struct tagWND *)*((_QWORD *)v379 + 13);
                if ( !v379 )
                {
                  v380 = *((_QWORD *)v350 + 15);
                  if ( !v380 )
                  {
LABEL_733:
                    v381 = 1;
                    goto LABEL_735;
                  }
                  while ( v74 != v380 )
                  {
                    v380 = *(_QWORD *)(v380 + 120);
                    if ( !v380 )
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
    v381 = 0;
LABEL_735:
    if ( !v381 )
    {
      v500 = 9;
      goto LABEL_858;
    }
    *(_QWORD *)(*(_QWORD *)(v74 + 40) + 48LL) = *((_QWORD *)v350 + 6);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v74 + 40) + 48LL) = 0LL;
  }
  v571[0] = v74 + 104;
  v571[1] = v350;
  HMAssignmentLock((__int64)v571, 0LL);
  if ( v350 )
  {
    v383 = (int)(*(_DWORD *)(*((_QWORD *)v350 + 5) + 232LL) << 22) >> 31;
  }
  else
  {
    v383 = 0;
  }
  v384 = (*(_DWORD *)(*v76 + 232) & 0x200u) >> 9;
  if ( (_DWORD)v384 != (v383 != 0) && ((*v351 & 0x1000) == 0 || v383) )
  {
    SetOrClrWF(v383, (struct tagWND *)v74, 0xD902u, 1);
    v385 = *(struct tagWND **)(v74 + 112);
    if ( v385 )
    {
LABEL_746:
      while ( v385 != (struct tagWND *)v74 )
      {
        if ( (*v351 & 0x1000) == 0 || v383 )
        {
          v386 = 0;
          SetOrClrWF(v383, v385, 0xD902u, 1);
        }
        else
        {
          v386 = 1;
        }
        v387 = (struct tagWND *)*((_QWORD *)v385 + 14);
        if ( !v387 || v386 )
        {
          v387 = (struct tagWND *)*((_QWORD *)v385 + 11);
          if ( !v387 )
          {
            while ( 1 )
            {
              v385 = (struct tagWND *)*((_QWORD *)v385 + 13);
              if ( !v385 )
              {
                goto LABEL_760;
              }
              v387 = (struct tagWND *)*((_QWORD *)v385 + 11);
              if ( v387 )
              {
                break;
              }
              if ( v385 == (struct tagWND *)v74 )
              {
                goto LABEL_746;
              }
            }
          }
        }
        v385 = v387;
      }
    }
  }
LABEL_760:
  if ( (*(_DWORD *)(*v76 + 288) & 0xF) == 2 )
  {
    if ( IsTopLevelWindow(v74) )
    {
      v389 = *v351 >> 19;
      goto LABEL_774;
    }
    v390 = v74;
    do
    {
      v391 = 0;
      v382 = *(_QWORD *)(v390 + 104);
      if ( v382 )
      {
        v392 = 0LL;
        v393 = *(_QWORD *)(v390 + 24);
        if ( v393 )
        {
          v394 = *(_QWORD *)(v393 + 8);
          if ( v394 )
          {
            v392 = *(_QWORD *)(v394 + 24);
          }
        }
        if ( v382 == v392 )
        {
          v391 = 1;
        }
      }
      if ( v391 )
      {
        break;
      }
      v390 = *(_QWORD *)(v390 + 104);
    }
    while ( v382 );
    v395 = 0;
    if ( v390 )
    {
      v389 = *(_DWORD *)(v390 + 320) >> 20;
LABEL_774:
      v395 = v389 & 1;
    }
    v384 = *(_DWORD *)(v388 + 232) & 0xFFFFFBFF | (v395 << 10);
    *(_DWORD *)(v388 + 232) = v384;
  }
  v396 = v497;
  if ( (*(_BYTE *)(*v76 + 21) & 1) == 0 )
  {
    v384 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 8LL);
    if ( (v384 & 0x80u) != 0LL && (*(_BYTE *)(*((_QWORD *)v497 + 5) + 31LL) & 2) == 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v74, 0xF06u, 1);
    }
  }
  v397 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *v351 |= 0x800u;
  }
  if ( v397 )
  {
    v398 = zzzSetWindowCompositionCloak((struct tagWND *)v74, 0LL, v397);
    if ( v398 < 0 )
    {
      v399 = RtlNtStatusToDosError(v398);
      UserSetLastError(v399);
      v500 = 8;
      goto LABEL_858;
    }
  }
  if ( !*(_QWORD *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v384, v382)
    || (v402 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v401, v400),
        !ExIsResourceAcquiredSharedLite(*v402)) )
  {
    v506 = 0x20000;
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
  v407 = PsGetCurrentThreadWin32Thread(v404, v403, v405, v406);
  ++*(_DWORD *)(v407 + 48);
  if ( v531 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)v531, 16, 0LL);
  }
  if ( v396 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)v396, 16, 0LL);
  }
  v412 = PsGetCurrentThreadWin32Thread(v409, v408, v410, v411);
  --*(_DWORD *)(v412 + 48);
  if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v74) )
  {
    v413 = *(struct tagWND **)(v74 + 104);
    if ( v413 )
    {
      if ( v495 != *((_QWORD *)v413 + 2) )
      {
        if ( v396 != v413 )
        {
          v506 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2153);
        }
        zzzAttachThreadInput(v495, *(_QWORD *)(*(_QWORD *)(v74 + 104) + 16LL), 1);
        v414 = 0LL;
        v415 = *(_QWORD *)(v74 + 24);
        if ( v415 )
        {
          v414 = *(struct tagWND **)(v415 + 104);
        }
        v416 = *(struct tagWND **)(v74 + 104);
        if ( v416 != v414
          && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v416 + 5) + 288LL) ^ *(_BYTE *)(*v76 + 288)) & 0xF) != 0
          && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v74, v416) )
        {
          xxxForceUpdateProcessDpiAwarenessContext(
            (struct tagWND *)v74,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 104) + 40LL) + 288LL));
        }
      }
    }
  }
  if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
  {
    if ( v524 != (unsigned __int16)gatomMessage )
    {
      v417 = v524 == 32769;
      goto LABEL_808;
    }
  }
  else if ( v524 != (unsigned __int16)gatomMessage && v524 != 32769 )
  {
    v417 = v524 == 32774;
LABEL_808:
    if ( !v417 && !*(_DWORD *)(v495 + 912) )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(v495 + 456) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      xxxUpdateInputHangInfo(0LL, 1LL);
    }
  }
  xxxAdjustSize((struct tagWND *)v74, (int *)&v510 + 2, (int *)&v510 + 3);
  ConstrainWindowSIZERECT((int *)&v510);
  if ( *(_QWORD *)(v74 + 24) && (*(_BYTE *)(*v76 + 31) & 0x40) == 0 && *(char *)(*v76 + 24) >= 0 )
  {
    xxxCheckFullScreen(v74, (__int64)&v510);
  }
  v418 = DWORD2(v510);
  if ( SDWORD2(v510) < 0 )
  {
    v418 = 0;
  }
  DWORD2(v510) = v418;
  v419 = HIDWORD(v510);
  if ( v510 < 0 )
  {
    v419 = 0;
  }
  HIDWORD(v510) = v419;
  RECTFromSIZERECT((_DWORD *)(*v76 + 88), &v510);
  if ( (_BYTE)v499 != 64 )
  {
    if ( v517 )
    {
      v420 = GetInheritedMonitor((struct tagWND *)v74);
      goto LABEL_826;
    }
    goto LABEL_827;
  }
  v420 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v396 + 5) + 256LL));
LABEL_826:
  v421 = (__int64 *)v420;
  if ( v420 )
  {
LABEL_828:
    v422 = *v421;
  }
  else
  {
LABEL_827:
    v421 = (__int64 *)MonitorFromRect((RECT *)(*v76 + 88), 2u, 0);
    v422 = 0LL;
    if ( v421 )
    {
      goto LABEL_828;
    }
  }
  v423 = *v76;
  if ( v422 != *(_QWORD *)(*v76 + 256) )
  {
    *(_QWORD *)(v423 + 256) = v422;
    *(_WORD *)(*v76 + 284) = *(_WORD *)(v421[5] + 60);
    v424 = *(_DWORD **)(v74 + 288);
    if ( v424 )
    {
      --*v424;
      v425 = *(_DWORD **)(v74 + 288);
      if ( !*v425 )
      {
        Win32FreePool(v425);
      }
      *(_QWORD *)(v74 + 288) = 0LL;
    }
    v426 = (_DWORD *)v421[16];
    *(_QWORD *)(v74 + 288) = v426;
    ++*v426;
    if ( (_BYTE)v499 != 64 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v74, (__int64)v421);
    }
  }
  if ( (*(_BYTE *)(*v76 + 27) & 0x20) != 0 && GetRedirectionBitmap(v74, v423) )
  {
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    v427 = RecreateRedirectionBitmap((void **)v74, 0, 0, 0, 0, 0LL);
    v428 = *(_QWORD *)(gpDispInfo + 40LL);
    if ( v427 < 0 )
    {
      GreUnlockVisRgn(v428);
      v500 = 3;
      goto LABEL_858;
    }
    GreUnlockVisRgn(v428);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v502[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v502[0] + 40LL) )
  {
    StyleWindow = GetStyleWindow(v74, 2848);
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    v430 = 49152LL;
    if ( !StyleWindow )
    {
      v430 = 0x8000LL;
    }
    CacheDC = CreateCacheDC(v74, v430, 0LL);
    v432 = *(_QWORD *)(gpDispInfo + 40LL);
    if ( !CacheDC )
    {
      GreUnlockVisRgn(v432);
      v500 = 10;
      goto LABEL_858;
    }
    GreUnlockVisRgn(v432);
  }
  if ( (v496 & 0x80000) != 0
    && (*(_BYTE *)(*v76 + 26) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v74, 0, 0LL) < 0 )
  {
    v500 = 11;
    goto LABEL_858;
  }
  if ( (v496 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v74 + 104), 2818) )
  {
    SetWF((struct tagWND *)v74, 0xB02u);
    if ( (int)SetRedirectedWindow((struct tagWND *)v74) < 0 )
    {
      ClrWF((struct tagWND *)v74, 0xB02u);
      v500 = 12;
      goto LABEL_858;
    }
  }
  *((_QWORD *)&v540 + 1) = __PAIR64__(v504, v494);
  *(_QWORD *)&v540 = __PAIR64__(v507, HIDWORD(v507));
  if ( !xxxSendMessage(v74, 129LL, 0LL) )
  {
LABEL_858:
    v241 = v495;
    goto LABEL_859;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v74 + 136) + 8LL) + 9LL) & 2) != 0 )
  {
    SystemMenu = xxxGetSystemMenu((struct tagWND *)v74, 0);
    SmartObjStackRef<tagMENU>::operator=(v511, SystemMenu);
    if ( SmartObjStackRef<tagMENU>::operator!=((__int64)v511) )
    {
      v577 = 0LL;
      v578 = 0LL;
      v438 = SmartObjStackRef<tagMENU>::operator tagMENU *(v511);
      ThreadLock(v438, (__int64)&v577);
      xxxDeleteMenu((__int64)v511, 5u, 1024);
      xxxDeleteMenu((__int64)v511, 5u, 1024);
      ThreadUnlock1(v440, v439, v441);
    }
  }
  if ( (*(_BYTE *)(*v76 + 18) & 2) != 0 && (!*((_QWORD *)&v543 + 1) || (_DWORD)v543 || *(_QWORD *)(v74 + 184)) )
  {
    v576 = 0LL;
    *((_QWORD *)&v541 + 1) = *(_QWORD *)(v74 + 184);
    v543 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v74 + 184),
                        (struct _LARGE_UNICODE_STRING *)&v576);
  }
  if ( (*gpsi & 4) != 0 )
  {
    v442 = (__int64 *)(v495 + 792);
    if ( !*(_QWORD *)(v495 + 792) && (*v351 & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v74, v501, (__int64)v526[0]);
      v526[0] = (void *)(v495 + 792);
      v526[1] = DefaultImeWindow;
      HMAssignmentLock((__int64)v526, 0LL);
      v444 = *v442;
      if ( *v442 )
      {
        v579 = 0LL;
        v580 = 0LL;
        ThreadLockAlways(v444, (__int64)&v579);
        xxxSendMessage(*v442, 647LL, 33LL);
        ThreadUnlock1(v446, v445, v447);
      }
      v448 = (**(_DWORD **)(v495 + 488) >> 6) & 1;
      v562 = v448;
      v449 = *v442;
      if ( *v442 && v448 )
      {
        v581 = 0LL;
        v582 = 0LL;
        ThreadLock(v449, (__int64)&v581);
        xxxSendMessage(*v442, 647LL, 25LL);
        **(_QWORD **)(v495 + 488) &= ~0x40uLL;
        ThreadUnlock1(v451, v450, v452);
      }
    }
  }
  v453 = v497;
  if ( v497 && ((*v351 & 0x1000000) == 0 || *(struct tagWND **)(v74 + 104) == v497) )
  {
    v454 = PWInsertAfter(v522);
    v455 = v454;
    if ( (unsigned __int64)(v454 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v454 + 104) != *(_QWORD *)(v74 + 104) )
    {
      v455 = (_BYTE)v499 == 64;
    }
    v456 = *(_QWORD *)(v74 + 120);
    if ( v456 )
    {
      *(_DWORD *)(*v76 + 236) = *(_DWORD *)(*(_QWORD *)(v456 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v74 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v74,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v74, v497, 1LL) )
    {
      v460 = 9;
      goto LABEL_922;
    }
    UnlinkWindow(v74, *(__int64 **)(v74 + 104));
    v458 = *v76;
    v457 = (__int64 *)v497;
    if ( (*(_BYTE *)(*v76 + 31) & 0xC0) != 0x40 && v497 != *(struct tagWND **)(*((_QWORD *)v497 + 3) + 104LL) )
    {
      if ( (*(_BYTE *)(v458 + 24) & 8) != 0 )
      {
        if ( gHardErrorHandler )
        {
          TopMostInsertAfter = (struct tagWND *)GetTopMostInsertAfter(v74);
          if ( TopMostInsertAfter )
          {
            v455 = (unsigned __int64)TopMostInsertAfter;
          }
LABEL_912:
          v457 = (__int64 *)v497;
        }
      }
      else
      {
        if ( !v455 )
        {
          goto LABEL_908;
        }
        v461 = 0;
        if ( v455 >= 0xFFFFFFFFFFFFFFFEuLL || v455 == 1 )
        {
          v461 = 1;
        }
        if ( !v461 && (*(_BYTE *)(*(_QWORD *)(v455 + 40) + 24LL) & 8) != 0 )
        {
LABEL_908:
          v455 = (unsigned __int64)CalcForegroundInsertAfterComponentUIAware((struct tagWND *)v74);
          goto LABEL_912;
        }
      }
    }
    if ( v455 >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v460 = 13;
      goto LABEL_922;
    }
    LinkWindow((struct tagWND *)v74, (struct tagWND *)v455, v457);
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)v497, 16, 0LL);
    v453 = v497;
  }
  v463 = *v76;
  if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v453 + 5) + 26LL) & 0x40) != 0 )
  {
    v464 = *(_DWORD *)(v463 + 96);
    v465 = *(_DWORD *)(v463 + 88);
    v466 = v525;
    *(_DWORD *)(v463 + 96) = DWORD2(v525) + v525 - v465;
    *(_DWORD *)(*v76 + 88) = v465 + *(_DWORD *)(*v76 + 96) - v464;
  }
  else
  {
    v466 = v525;
  }
  v604 = *(_OWORD *)(*v76 + 88);
  xxxSendTransformableMessage(v74, 131LL, 0LL, (__int64)&v604, 0);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldleft<long>::operator=(v74 + 132, &v604);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldtop<long>::operator=(v74 + 133, (_DWORD *)&v604 + 1);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldright<long>::operator=(v74 + 134, (_DWORD *)&v604 + 2);
  tagWND::RedirectedRecttagWNDrcClient::RedirectedFieldbottom<long>::operator=(v74 + 135, (_DWORD *)&v604 + 3);
  if ( xxxSendMessage(v74, 1LL, 0LL) != -1 )
  {
    SetWF((struct tagWND *)v74, 0x780u);
    xxxConsiderPreferredDpiChange((struct tagWND *)v74);
    if ( (unsigned int)IsWindowDesktopComposed(v74) )
    {
      v468 = *(_DWORD *)(*v76 + 28);
      v469 = *(_QWORD *)v74;
      v470 = (void *)ReferenceDwmApiPort(v467);
      DwmAsyncChildStyleChange(v470, v469, -16, v468);
      DwmChildRectChange((struct tagWND *)v74);
      DirtyVisRgnTrackers(v74);
      v472 = *(__int64 **)(v74 + 120);
      if ( v472 )
      {
        v473 = *v472;
      }
      else
      {
        v473 = 0LL;
      }
      v474 = *(_QWORD *)v74;
      v475 = (void *)ReferenceDwmApiPort(v471);
      DwmAsyncOwnerChange(v475, v474, v473);
    }
    xxxWindowEvent(0x8000u, (struct tagWND *)v74, 0, 0, 0);
    if ( (*(_BYTE *)(*v76 + 16) & 0x10) == 0 )
    {
      xxxSendSizeMessage(v74, 0LL);
      if ( v497 )
      {
        DesktopWindow = GetDesktopWindow(v74);
        if ( DesktopWindow != v477 )
        {
          LODWORD(v604) = v604 - v466;
          DWORD1(v604) -= DWORD1(v525);
        }
      }
      xxxSendTransformableMessage(v74, 3LL, 0LL, (unsigned __int16)v604 | (WORD2(v604) << 16), 0);
    }
    v478 = *(_BYTE *)(*v76 + 31);
    if ( (v478 & 0x20) != 0 )
    {
      SetMinimize((struct tagWND *)v74, 0);
      v479 = 7LL;
    }
    else
    {
      if ( (v478 & 1) == 0 )
      {
        goto LABEL_943;
      }
      ClrWF((struct tagWND *)v74, 0xF01u);
      v479 = 3LL;
    }
    xxxMinMaximize(v74, v479);
LABEL_943:
    CalcWindowFullScreen((struct tagWND *)v74);
    if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*v76 + 24) & 4) == 0 )
    {
      v480 = *(_QWORD *)(v74 + 104);
      if ( v480 )
      {
        *(_QWORD *)&v565 = *(_QWORD *)(v495 + 424);
        *(_QWORD *)(v495 + 424) = &v565;
        *((_QWORD *)&v565 + 1) = v480;
        HMLockObject(v480);
        xxxSendTransformableMessage(
          *(_QWORD *)(v74 + 104),
          528LL,
          (*(unsigned __int16 *)(*v76 + 320) << 16) | 1,
          *(_QWORD *)v74,
          0);
        ThreadUnlock1(v482, v481, v483);
      }
    }
    xxxInheritWindowMonitor((struct tagWND *)v74, 0LL, 0);
    if ( (a5 & 0x10000000) != 0 )
    {
      xxxShowWindow((struct tagWND *)v74, v515 | gdwPUDFlags & 0x10000);
    }
    v486 = *v76;
    if ( (*(_BYTE *)(*v76 + 31) & 0xC0) == 0 || (*(_BYTE *)(v486 + 26) & 4) != 0 )
    {
      v487 = v508;
      v486 = *(unsigned int *)(*v508 + 692);
      if ( (_DWORD)v486 )
      {
        xxxSendMessage(v74, 50LL, (unsigned int)v486);
        *(_DWORD *)(*v487 + 692) = 0;
      }
    }
    if ( v516 )
    {
      ThreadUnlock1(v486, v484, v485);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v502[0], &v553);
    v491 = ThreadUnlock1(v489, v488, v490);
    v492 = v491;
    if ( !v491 || (*(_BYTE *)(_HMPheFromObject(v491) + 25) & 1) != 0 )
    {
      v492 = 0LL;
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v511);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v502);
    return v492;
  }
  v460 = v500;
LABEL_922:
  if ( v516 )
  {
    ThreadUnlock1(v458, v457, v459);
  }
  if ( ThreadUnlock1(v458, v457, v459) )
  {
    xxxDestroyWindow((__int64 *)v74);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v502[0], &v553);
  if ( v460 )
  {
LABEL_872:
    TraceLoggingCreateWindowFailed();
  }
LABEL_65:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v511);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v502);
  return 0LL;
}
