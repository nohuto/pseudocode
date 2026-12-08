/*
 * XREFs of ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGPRESENTMUTEX@@QEAA@QEAVADAPTER_RENDER@@@Z
 *     ??0TOKEN_BINDING_GUARD@@QEAA@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPRESENTMUTEX@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAU_VIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?AllowLegacyPresent@DXGDEVICE@@QEBAEI@Z
 *     ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHI@Z
 *     ?CheckInput@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@II@Z
 *     ?CheckOcclusion@DXGPRESENT@@QEAAEXZ
 *     ?CheckOutput@DXGPRESENT@@QEAAXII@Z
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 *     ?ClearDisplayedAllMultiPlaneOverlaysUnsafe@DXGDEVICE@@QEAAXI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDdiDstRect@DXGPRESENT@@QEBAXPEAUtagRECT@@QEBU2@@Z
 *     ?GetDdiSubRectCnt@DXGPRESENT@@QEBAII@Z
 *     ?GetDdiSubRectList@DXGPRESENT@@QEBAPEAUtagRECT@@I@Z
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetWin32kInterface@DXGPROCESS@@QEBAQEBU_DXGKWIN32KENG_INTERFACE@@XZ
 *     ?GrowRectList@DXGPRESENT@@QEAAJI@Z
 *     ?hDestDc@CWin32kLocks@@QEBAPEAUHDC__@@XZ
 *     ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDirectFlipAllocationPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?IsDisplayAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayOnlyAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMDevice@DXGDEVICE@@QEBA?BEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?Lock@CWin32kLocks@@QEAAJPEAUHWND__@@HHH@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?PrepareStagingBuffer@DXGPRESENT@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@PEAI@Z
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?RemoveAlphaChannel@@YA?AW4_D3DDDIFORMAT@@W41@@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAU_VIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?SynchronizePresentToPrimary@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVDXGPRESENTMUTEX@@E@Z
 *     ?Unlock@CWin32kLocks@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?ValidatePresentRegions@DXGCONTEXT@@AEBAJPEBU_D3DKMT_PRESENT@@II@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAU_VIDMM_DMA_BUFFER@@PEAPEAU2@@Z
 *     ?VidSchGetDeviceFlipMode@VIDSCH_EXPORT@@QEAA?AW4_VIDSCH_FLIP_MODE@@PEAU_VIDSCH_DEVICE@@IPEAW4D3DDDI_FLIPINTERVAL_TYPE@@@Z
 *     ?VidSchGetMonitorPowerState@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchGetNumUnorderedWaitsInDevice@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_DEVICE@@@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@IIPEAUtagRECT@@2IPEBU4@IPEAE@Z
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0pqpqtt_EtwWriteTransfer
 *     McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGCONTEXT::Present(
        DXGCONTEXT *this,
        const struct DXGK_PRESENT_PARAMS *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct CWin32kLocks *a5,
        struct DXGCONTEXT **a6,
        struct VIDSCH_SUBMIT_DATA_BASE *a7)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v8; // rdi
  struct DXGADAPTERSTOPRESETLOCKSHARED *v9; // rsi
  struct COREDEVICEACCESS *v10; // r15
  __int64 v12; // rax
  int v13; // r14d
  const struct _DXGKWIN32KENG_INTERFACE *Win32kInterface; // rax
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // eax
  bool v18; // zf
  int v19; // ecx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // ecx
  LONG Height; // r11d
  _EX_RUNDOWN_REF *v26; // rdx
  int v27; // r10d
  __int64 v28; // rax
  int v29; // ecx
  struct COREDEVICEACCESS *v30; // rsi
  _EX_RUNDOWN_REF *v31; // rbx
  struct _VIDMM_DMA_BUFFER **v32; // rbx
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rbx
  DXGADAPTER *v37; // rcx
  __int64 v38; // rdx
  int v39; // r8d
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // edx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  int DeviceFlipMode; // eax
  D3DDDI_FLIPINTERVAL_TYPE *v53; // rdx
  const struct DXGALLOCATION *DisplayedPrimary; // rax
  int v55; // ecx
  __int64 v56; // rdx
  int v57; // eax
  int v58; // r15d
  int v59; // eax
  _EX_RUNDOWN_REF *v60; // rdx
  unsigned __int64 *v61; // rcx
  __int64 v62; // r10
  __int64 v63; // r8
  int v64; // eax
  __int64 v65; // rax
  unsigned int v66; // eax
  __int64 v67; // rdx
  int v68; // ecx
  _EX_RUNDOWN_REF *v69; // rdx
  unsigned __int64 *v70; // rcx
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // r8
  int v74; // r15d
  struct DXGALLOCATION *v75; // rax
  int v76; // eax
  __int64 v77; // rbx
  struct DXGALLOCATION *v78; // rcx
  int v79; // ecx
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // r9
  __int64 v83; // rcx
  unsigned int v84; // ebx
  __int64 v85; // rax
  DXGADAPTER *v86; // rcx
  _EX_RUNDOWN_REF *v87; // rdx
  unsigned int v88; // ecx
  int v89; // eax
  struct DXGALLOCATION *v90; // rax
  unsigned __int64 v91; // rdx
  int v92; // edx
  const struct tagRECT *v93; // r9
  __int64 v94; // rcx
  int v95; // r10d
  signed int v96; // r8d
  unsigned int v97; // r11d
  UINT v98; // ecx
  unsigned int v99; // edx
  unsigned __int64 *v100; // rax
  __int64 v101; // r15
  const struct tagRECT *v102; // rdx
  int v103; // r8d
  int v104; // edx
  int v105; // r10d
  int v106; // r11d
  const RECT *v107; // rax
  int v108; // r8d
  UINT v109; // r11d
  int v110; // r10d
  __int64 v111; // rdx
  RECT v112; // xmm0
  PULONG_PTR v113; // rdi
  int v114; // eax
  UINT Value; // r8d
  RECT v116; // xmm0
  __int64 v117; // r8
  __int64 v118; // rcx
  int v119; // eax
  unsigned __int64 *v120; // rax
  __int64 v121; // rdx
  __int64 v122; // r15
  unsigned int v123; // edx
  UINT v124; // eax
  PULONG_PTR v125; // rdi
  ULONG_PTR Count; // rax
  DXGADAPTER *v127; // rcx
  __int64 v128; // rax
  int v129; // ecx
  int v130; // edx
  __int64 v131; // r8
  bool IsFullWDDMDevice; // al
  DXGDEVICE *v133; // rcx
  int v134; // ebx
  int v135; // eax
  int v136; // ecx
  int v137; // eax
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  int v139; // eax
  __int64 v140; // r9
  DXGCONTEXT *v141; // r8
  __int64 v142; // rdx
  int v143; // eax
  int v144; // ebx
  struct _VIDMM_DMA_BUFFER **v145; // rbx
  __int64 v146; // rbx
  bool v147; // al
  DXGDEVICE *v148; // rcx
  __int64 v149; // rax
  int v150; // eax
  int v151; // ecx
  __int64 v152; // rdx
  VIDMM_EXPORT *v153; // rcx
  struct VIDMM_GLOBAL *v154; // rdx
  __int64 v155; // r15
  __int64 v156; // r10
  __int64 v157; // r11
  UINT v158; // eax
  unsigned int v159; // r15d
  PULONG_PTR v160; // rdi
  _EX_RUNDOWN_REF *v161; // r11
  unsigned int v162; // r10d
  unsigned int v163; // r8d
  unsigned int v164; // r9d
  unsigned __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rbx
  __int64 v168; // rdx
  __int64 v169; // rcx
  int v170; // eax
  struct DXGALLOCATION *v171; // rdi
  unsigned int v172; // edx
  __int128 v173; // xmm0
  __int64 v174; // rax
  __int64 v175; // r8
  int v176; // eax
  __int64 v177; // rbx
  UINT v178; // ecx
  UINT v179; // eax
  int v180; // ebx
  char v181; // bl
  __int64 v182; // rcx
  unsigned int v183; // edx
  unsigned int v184; // ecx
  __int64 v185; // r9
  unsigned int v186; // ecx
  UINT v187; // edx
  DXGPRESENT *v188; // rcx
  DXGPRESENT *v189; // rcx
  DXGADAPTER *v190; // rcx
  __int64 v191; // rax
  unsigned int v192; // ecx
  struct COREDEVICEACCESS *v193; // rbx
  int v194; // eax
  __int64 v195; // rax
  int v196; // eax
  struct COREDEVICEACCESS *v197; // r8
  int v198; // eax
  __int64 v199; // rcx
  int v200; // eax
  unsigned __int64 *CurrentThreadId; // rax
  __int64 v202; // rcx
  int v203; // eax
  int v204; // eax
  DXGPRESENT *v205; // rcx
  HDC v206; // rdx
  const struct DXGDEVICE *v207; // rax
  int v208; // eax
  __int64 v209; // rcx
  int v210; // ebx
  char v211; // al
  int v212; // ecx
  unsigned int v213; // r8d
  __int64 v214; // rax
  LONG v215; // eax
  LONG v216; // eax
  LONG v217; // eax
  LONG v218; // eax
  struct tagRECT *DdiSubRectList; // rax
  __int64 SubRectCnt; // rcx
  unsigned int v221; // ebx
  __int64 v222; // rdx
  __int64 v223; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v225; // ebx
  struct DXGPROCESS *v226; // rdi
  unsigned int v227; // ecx
  __int64 v228; // rdx
  int v229; // ecx
  _EX_RUNDOWN_REF *v230; // rdx
  _EX_RUNDOWN_REF *v231; // rax
  __int64 v232; // rcx
  unsigned int Ptr_high; // r15d
  unsigned __int8 *v234; // rdi
  __int64 v235; // rdx
  unsigned int v236; // esi
  int v237; // r14d
  __int64 v238; // rbx
  struct DXGPROCESS *v239; // rax
  int v240; // edi
  unsigned int v241; // r8d
  HDC v242; // rax
  __int64 v243; // rcx
  __int64 v244; // r11
  __int64 v245; // r9
  UINT v246; // eax
  struct _VIDMM_DMA_BUFFER *v247; // rdi
  unsigned int v248; // esi
  PULONG_PTR v249; // r11
  unsigned int v250; // r10d
  unsigned int v251; // r8d
  unsigned int v252; // r9d
  unsigned __int64 v253; // rdx
  __int64 v254; // rcx
  DXGDEVICE *v255; // rdi
  __int64 v256; // rdx
  __int64 v257; // rcx
  int v258; // edi
  struct DXGDEVICE *v259; // rdi
  __int64 v260; // rbx
  struct DXGPROCESS *v261; // rax
  unsigned int v262; // eax
  DXGDEVICE *v263; // rcx
  __int64 v264; // rdi
  int v265; // eax
  unsigned int (__fastcall *v266)(const struct DXGK_PRESENT_PARAMS *, HDC, unsigned __int64 *, const RECT *, _QWORD, int, unsigned int, unsigned int, int, int, int, void (__fastcall *)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int), __int64 (__fastcall *)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *)); // r14
  int v267; // ebx
  int v268; // edi
  bool v269; // si
  HDC v270; // rax
  __int64 v271; // rdx
  __int64 v272; // rcx
  int v273; // edi
  struct DXGDEVICE *v274; // rdi
  __int64 v275; // rbx
  struct DXGPROCESS *v276; // rax
  struct DXGADAPTERSTOPRESETLOCKSHARED *v277; // r8
  DXGDEVICE *v278; // r15
  unsigned __int8 v279; // di
  CWin32kLocks *v280; // rsi
  __int64 v281; // rbx
  int v282; // eax
  int v283; // eax
  unsigned int (__fastcall *v284)(HDC, unsigned __int64 *, __int64, _QWORD, int); // r14
  int v285; // ebx
  unsigned int v286; // edi
  __int64 v287; // rsi
  HDC v288; // rax
  int v289; // eax
  int v290; // edi
  __int64 v291; // rdx
  __int64 v292; // rcx
  DXGPROCESS *v293; // rax
  HDC v294; // rax
  int DdiSubRectCnt; // eax
  DXGPRESENT *v296; // rcx
  struct tagRECT *v297; // rax
  unsigned int v298; // ecx
  __int64 v299; // rax
  unsigned int *v300; // rdx
  __int64 v301; // r8
  __int64 v302; // rcx
  int v303; // eax
  unsigned int i; // edx
  unsigned int v305; // ecx
  char v306; // r8
  unsigned int v307; // eax
  unsigned int v308; // r15d
  const RECT *v309; // rax
  int CurrentOrientation; // eax
  int v311; // ecx
  struct tagRECT *v312; // r8
  RECT *v313; // rcx
  unsigned __int64 v314; // rdx
  __int64 v315; // r15
  __int64 v316; // r11
  __int64 v317; // r9
  UINT v318; // eax
  unsigned int v319; // r15d
  struct _VIDMM_DMA_BUFFER *v320; // rsi
  PULONG_PTR v321; // r11
  unsigned int v322; // r10d
  unsigned int v323; // r8d
  unsigned int v324; // r9d
  __int64 v325; // rcx
  __int64 v326; // rcx
  __int64 v327; // rsi
  unsigned int v328; // edi
  int v329; // ebx
  struct DXGPROCESS *v330; // rax
  int v331; // eax
  __int64 v332; // rdx
  RECT DstRect; // xmm0
  const RECT *v334; // rcx
  signed __int64 v335; // r8
  __int64 v336; // rax
  __int128 v337; // xmm0
  __int64 v338; // rax
  __int64 v339; // rdi
  __int64 v340; // rdx
  unsigned int v341; // r9d
  int v342; // ecx
  _OWORD *v343; // rax
  _OWORD *v344; // rcx
  __int128 v345; // xmm1
  __int128 v346; // xmm0
  __int128 v347; // xmm1
  __int128 v348; // xmm0
  __int128 v349; // xmm1
  __int128 v350; // xmm0
  __int128 v351; // xmm1
  __int64 v352; // rax
  int v353; // eax
  struct _DXGKARG_PRESENT *v354; // [rsp+20h] [rbp-100h]
  struct _DXGKARG_PRESENT *v355; // [rsp+20h] [rbp-100h]
  struct tagRECT *v356; // [rsp+28h] [rbp-F8h]
  __int64 v357; // [rsp+28h] [rbp-F8h]
  struct tagRECT *v358; // [rsp+40h] [rbp-E0h]
  int v359; // [rsp+40h] [rbp-E0h]
  struct _D3DKMT_PRESENT_RGNS *v360; // [rsp+48h] [rbp-D8h]
  int v361; // [rsp+48h] [rbp-D8h]
  struct _VIDMM_DMA_BUFFER *v362; // [rsp+50h] [rbp-D0h]
  struct VIDSCH_SUBMIT_DATA_BASE *v363; // [rsp+58h] [rbp-C8h]
  enum _D3DDDIFORMAT v364[2]; // [rsp+60h] [rbp-C0h]
  enum _D3DDDIFORMAT v365; // [rsp+60h] [rbp-C0h]
  struct COREDEVICEACCESS *v366; // [rsp+68h] [rbp-B8h]
  __int64 v367; // [rsp+70h] [rbp-B0h]
  __int64 v368; // [rsp+78h] [rbp-A8h]
  __int64 v369; // [rsp+80h] [rbp-A0h]
  __int64 v370; // [rsp+88h] [rbp-98h]
  __int64 v371; // [rsp+90h] [rbp-90h]
  __int64 v372; // [rsp+98h] [rbp-88h]
  char v373; // [rsp+A0h] [rbp-80h]
  unsigned __int8 v374; // [rsp+A0h] [rbp-80h]
  char v376; // [rsp+B0h] [rbp-70h]
  UINT Width; // [rsp+B4h] [rbp-6Ch]
  unsigned int v378; // [rsp+B4h] [rbp-6Ch]
  unsigned int v379; // [rsp+B4h] [rbp-6Ch]
  unsigned int v380; // [rsp+B8h] [rbp-68h] BYREF
  struct DXGALLOCATION *v381; // [rsp+C0h] [rbp-60h] BYREF
  PULONG_PTR PushLock; // [rsp+C8h] [rbp-58h]
  unsigned int v383; // [rsp+D0h] [rbp-50h]
  unsigned int v384; // [rsp+D4h] [rbp-4Ch]
  CWin32kLocks *v385; // [rsp+D8h] [rbp-48h]
  struct _VIDMM_DMA_BUFFER *v386; // [rsp+E0h] [rbp-40h] BYREF
  unsigned int v387; // [rsp+E8h] [rbp-38h]
  PULONG_PTR pDstSubRects; // [rsp+F0h] [rbp-30h] BYREF
  enum _D3DDDIFORMAT Format; // [rsp+F8h] [rbp-28h]
  struct DXGALLOCATION *v390; // [rsp+100h] [rbp-20h] BYREF
  HDEV v391; // [rsp+108h] [rbp-18h]
  unsigned __int64 *v392; // [rsp+110h] [rbp-10h]
  unsigned int v393; // [rsp+118h] [rbp-8h]
  _EX_RUNDOWN_REF *v394; // [rsp+120h] [rbp+0h] BYREF
  const RECT *v395; // [rsp+128h] [rbp+8h] BYREF
  HDC v396; // [rsp+130h] [rbp+10h]
  _EX_RUNDOWN_REF *v397; // [rsp+138h] [rbp+18h] BYREF
  struct DXGCONTEXT **v398; // [rsp+140h] [rbp+20h]
  _BYTE v399[24]; // [rsp+148h] [rbp+28h] BYREF
  struct _D3DKMT_LOCK2 v400; // [rsp+160h] [rbp+40h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v401; // [rsp+180h] [rbp+60h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v402; // [rsp+1B0h] [rbp+90h] BYREF
  _QWORD v403[70]; // [rsp+1E0h] [rbp+C0h] BYREF
  struct _DXGKARG_PRESENT v404; // [rsp+410h] [rbp+2F0h] BYREF
  struct tagRECT Source1; // [rsp+4C0h] [rbp+3A0h] BYREF
  struct tagRECT v406; // [rsp+4D0h] [rbp+3B0h] BYREF
  _DWORD v407[84]; // [rsp+4E0h] [rbp+3C0h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v408; // [rsp+630h] [rbp+510h] BYREF
  enum _D3DDDIFORMAT v410[4]; // [rsp+670h] [rbp+550h] BYREF
  _BYTE v412[64]; // [rsp+6C0h] [rbp+5A0h] BYREF
  _BYTE v413[64]; // [rsp+700h] [rbp+5E0h] BYREF
  _BYTE v414[64]; // [rsp+740h] [rbp+620h] BYREF

  v8 = a7;
  v9 = a4;
  v385 = a5;
  v10 = a3;
  v398 = a6;
  v12 = *((_QWORD *)this + 2);
  *(_QWORD *)&Source1.left = a4;
  v394 = (_EX_RUNDOWN_REF *)a7;
  v13 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(v12 + 16)) )
  {
    WdLogSingleEntry1(1LL, 3922LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3922LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 45) )
  {
    WdLogSingleEntry1(1LL, 3923LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pPresentDmaBuffer == NULL", 3923LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)a2 + 22) & 0x4000) != 0
    || (Win32kInterface = DXGPROCESS::GetWin32kInterface(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL)),
        v15 = *((_DWORD *)a2 + 22) & 0x12000,
        *(_QWORD *)&v406.left = Win32kInterface,
        v15 == 73728) )
  {
    LODWORD(v10) = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    return (unsigned int)v10;
  }
  memset(&v404, 0, sizeof(v404));
  v16 = *(_DWORD *)a7 | 0x10020;
  v387 = *((_DWORD *)a2 + 5);
  v17 = *((_DWORD *)a2 + 6);
  *(_DWORD *)a7 = v16;
  v18 = (*((_DWORD *)a2 + 22) & 0x10000) == 0;
  v380 = v17;
  if ( v18 )
  {
    v16 |= 1u;
  }
  v19 = v16 | 0x100;
  *(_DWORD *)a7 = v19;
  *(_DWORD *)a7 = v19 ^ (v19 ^ (32 * *((_DWORD *)a2 + 22))) & 0x20000;
  if ( (*((_DWORD *)a2 + 22) & 0x1000) != 0 )
  {
    *((_DWORD *)a7 + 28) = *((_DWORD *)a2 + 20);
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
  {
    *((_DWORD *)a7 + 29) = 0;
  }
  v384 = 0;
  v383 = 0;
  Format = D3DDDIFMT_UNKNOWN;
  Width = 0;
  LODWORD(v391) = 0;
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v381, 0LL);
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v390, 0LL);
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v397, 0LL);
  v20 = *((_DWORD *)a2 + 6);
  v393 = 0;
  if ( !v20 )
  {
    goto LABEL_14;
  }
  v386 = *(struct _VIDMM_DMA_BUFFER **)(*((_QWORD *)this + 2) + 40LL);
  pDstSubRects = (PULONG_PTR)((char *)v386 + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v386 + 31);
  v66 = (v20 >> 6) & 0xFFFFFF;
  if ( v66 < *((_DWORD *)v386 + 74) )
  {
    v67 = 16LL * v66 + *((_QWORD *)v386 + 35);
    if ( ((v20 >> 25) & 0x60) == (*(_BYTE *)(v67 + 8) & 0x60) && (*(_DWORD *)(v67 + 8) & 0x2000) == 0 )
    {
      v68 = *(_DWORD *)(v67 + 8) & 0x1F;
      if ( v68 )
      {
        if ( v68 == 5 )
        {
          v69 = *(_EX_RUNDOWN_REF **)v67;
          goto LABEL_90;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v69 = 0LL;
LABEL_90:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v395, v69);
  v70 = pDstSubRects;
  _InterlockedDecrement((volatile signed __int32 *)pDstSubRects + 4);
  ExReleasePushLockSharedEx(v70, 0);
  KeLeaveCriticalRegion();
  DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v390, (_EX_RUNDOWN_REF **)&v395);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v395);
  if ( !v390 )
  {
    v71 = *((unsigned int *)a2 + 6);
    goto LABEL_102;
  }
  v72 = *((_QWORD *)this + 2);
  v73 = *(_QWORD *)(*(_QWORD *)(v72 + 16) + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v390 + 1) + 16LL) + 16LL) != v73 )
  {
    v74 = -1073741811;
    WdLogSingleEntry3(2LL, v72, (__int64)v390, -1073741811LL);
    v75 = v390;
LABEL_105:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      *((_QWORD *)this + 2),
      (__int64)v75,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_182;
  }
  memset(&v402.Width, 0, 40);
  v402.hAllocation = *(HANDLE *)(*((_QWORD *)v390 + 6) + 16LL);
  v76 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(v72 + 16), &v402, v73);
  LODWORD(PushLock) = v76;
  if ( v76 < 0 )
  {
    v77 = v76;
    WdLogSingleEntry4(2LL, v76, (__int64)this, *(_QWORD *)(*((_QWORD *)v390 + 6) + 16LL), (__int64)v390);
    v78 = v390;
    goto LABEL_108;
  }
  Width = v402.Width;
  LODWORD(v391) = v402.Height;
LABEL_14:
  if ( (*((_DWORD *)a2 + 22) & 0x8002) == 0 )
  {
    v21 = *((_DWORD *)a2 + 5);
    v392 = *(unsigned __int64 **)(*((_QWORD *)this + 2) + 40LL);
    PushLock = v392 + 31;
    DXGPUSHLOCK::AcquireShared(v392 + 31);
    v22 = (v21 >> 6) & 0xFFFFFF;
    if ( v22 < *((_DWORD *)v392 + 74) )
    {
      v23 = 16LL * v22 + v392[35];
      if ( ((v21 >> 25) & 0x60) == (*(_BYTE *)(v23 + 8) & 0x60) && (*(_DWORD *)(v23 + 8) & 0x2000) == 0 )
      {
        v79 = *(_DWORD *)(v23 + 8) & 0x1F;
        if ( v79 )
        {
          if ( v79 == 5 )
          {
            v60 = *(_EX_RUNDOWN_REF **)v23;
            goto LABEL_71;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v60 = 0LL;
LABEL_71:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&pDstSubRects, v60);
    v61 = PushLock;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v61, 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v381, (_EX_RUNDOWN_REF **)&pDstSubRects);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&pDstSubRects);
    v26 = (_EX_RUNDOWN_REF *)v381;
    if ( v381 )
    {
      v18 = (*((_DWORD *)a2 + 22) & 0x10000000) == 0;
      memset(&v401.Width, 0, 40);
      v401.hAllocation = *(HANDLE *)(*((_QWORD *)v381 + 6) + 16LL);
      if ( !v18 )
      {
        v384 = *((_DWORD *)a2 + 379);
        v24 = v384;
        v401.Width = v384;
        v383 = *((_DWORD *)a2 + 380);
        Height = v383;
        v401.Height = v383;
        Format = *((_DWORD *)a2 + 381);
        v401.Format = Format;
        goto LABEL_20;
      }
      v62 = *((_QWORD *)this + 2);
      v63 = *(_QWORD *)(v62 + 16);
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v381 + 1) + 16LL) + 16LL) == *(_QWORD *)(v63 + 16) )
      {
        v64 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(v62 + 16), &v401, v63);
        LODWORD(PushLock) = v64;
        if ( v64 >= 0 )
        {
          Height = v401.Height;
          v24 = v401.Width;
          Format = v401.Format;
          v383 = v401.Height;
          v384 = v401.Width;
          goto LABEL_19;
        }
        v77 = v64;
        WdLogSingleEntry4(2LL, v64, (__int64)this, *(_QWORD *)(*((_QWORD *)v381 + 6) + 16LL), (__int64)v381);
        v78 = v381;
LABEL_108:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
          v77,
          (__int64)this,
          *(_QWORD *)(*((_QWORD *)v78 + 6) + 16LL),
          (__int64)v78,
          0LL);
        v74 = (int)PushLock;
        goto LABEL_182;
      }
      v74 = -1073741811;
      WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v381, -1073741811LL);
      v75 = v381;
      goto LABEL_105;
    }
    v71 = *((unsigned int *)a2 + 5);
LABEL_102:
    v74 = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v71);
LABEL_182:
    v13 = v74;
    goto LABEL_183;
  }
  v24 = 0;
  Height = 0;
LABEL_19:
  v26 = (_EX_RUNDOWN_REF *)v381;
LABEL_20:
  v27 = *((_DWORD *)a2 + 6);
  if ( !v27 || (LODWORD(v28) = *((_DWORD *)a2 + 22), (v28 & 0x10000) != 0) )
  {
    v28 = *((unsigned int *)a2 + 22);
    if ( (v28 & 4) == 0 )
    {
      if ( (v28 & 3) == 0 )
      {
        if ( (v28 & 0x8000) == 0 )
        {
          LODWORD(v10) = -1073741811;
          WdLogSingleEntry5(
            3LL,
            -1073741811LL,
            (__int64)this,
            *((_QWORD *)a2 + 9),
            *((unsigned int *)a2 + 16),
            *((unsigned int *)a2 + 22));
          goto LABEL_31;
        }
        if ( (v28 & 0x27EF) == 0 )
        {
          v29 = *((_DWORD *)a2 + 90);
          if ( v29 == 2 )
          {
            if ( *((_DWORD *)a2 + 295) <= 0x10u )
            {
              goto LABEL_27;
            }
          }
          else if ( ((v29 - 7) & 0xFFFFFFFD) == 0 )
          {
LABEL_27:
            LODWORD(v10) = SubmitPresentHistoryTokenPreparation(
                             v9,
                             v10,
                             *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
                             (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                             *((_QWORD *)a2 + 44),
                             (*((_DWORD *)a2 + 22) & 0x10) != 0);
            if ( (int)v10 < 0 )
            {
              goto LABEL_35;
            }
            TOKEN_BINDING_GUARD::TOKEN_BINDING_GUARD(
              (TOKEN_BINDING_GUARD *)&v400,
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
              v9,
              a3);
            v400.hDevice = SubmitPresentHistoryToken(
                             (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                             a3,
                             v9,
                             v385,
                             1,
                             0LL,
                             a2,
                             a7,
                             (_EX_RUNDOWN_REF *)this,
                             0LL,
                             0LL);
            LODWORD(v10) = v400.hDevice;
            TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v400);
            v30 = a3;
LABEL_29:
            if ( (int)v10 < 0 )
            {
              goto LABEL_31;
            }
            goto LABEL_30;
          }
        }
        LODWORD(v10) = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, *((unsigned int *)a2 + 22), -1073741811LL);
        goto LABEL_35;
      }
      v181 = 0;
      v376 = 0;
      if ( (v28 & 0x100) != 0 )
      {
        v182 = *((_QWORD *)this + 2);
        if ( !*(_QWORD *)(v182 + 1880) )
        {
          LODWORD(v10) = -1073741811;
          WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), -1073741811LL);
          goto LABEL_35;
        }
        v183 = *(_DWORD *)(v182 + 1888);
        v184 = *((_DWORD *)a2 + 4);
        if ( v183 <= v184 )
        {
          WdLogSingleEntry2(3LL, v184, v183);
          LODWORD(v10) = -1073741811;
          goto LABEL_35;
        }
        v24 = v384;
      }
      v141 = (DXGCONTEXT *)*((_QWORD *)a2 + 9);
      if ( (v28 & 2) != 0 )
      {
        if ( v141 && *((_DWORD *)a2 + 16) && (v28 & 0x86BD) == 0 )
        {
          v387 = 0;
LABEL_333:
          v187 = *((_DWORD *)a2 + 22) & 3 | v404.Flags.Value & 0xFFFFFF8C | (*((_DWORD *)a2 + 22) >> 5) & 0x70;
          v404.Color = *((_DWORD *)a2 + 7);
          v188 = (DXGPRESENT *)*((_QWORD *)this + 19);
          v404.Flags.Value = v187;
          LODWORD(v10) = DXGPRESENT::CheckInput(v188, (const struct _D3DKMT_PRESENT *)a2, v384, Height);
          if ( (int)v10 < 0 )
          {
            goto LABEL_31;
          }
          v189 = (DXGPRESENT *)*((_QWORD *)this + 19);
          if ( (*((_DWORD *)v189 + 1) & 4) != 0 )
          {
            v30 = a3;
LABEL_611:
            if ( bTracingEnabled && !v181 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
            {
              McTemplateK0p_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                &EventBlitCancel,
                0LL,
                *((_QWORD *)a2 + 1));
            }
LABEL_30:
            v31 = v397;
            if ( v397 )
            {
              if ( (*((_DWORD *)a2 + 22) & 0x10000000) == 0 )
              {
                v338 = *((_QWORD *)this + 2);
                v339 = *(_QWORD *)(v338 + 1880);
                if ( v339 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v338 + 40) + 424LL) & 4) == 0 )
                  {
                    memset(&v407[4], 0, 0x138uLL);
                    v340 = 2LL;
                    v341 = v393;
                    v407[4] = *(_DWORD *)a2;
                    v407[5] = v393;
                    v342 = (*(_DWORD *)(v397[6].Count + 4) >> 6) & 0xF;
                    v407[7] = *((_DWORD *)a2 + 23);
                    v407[6] = v342;
                    v343 = (_OWORD *)((char *)a2 + 96);
                    v344 = &v407[8];
                    do
                    {
                      v345 = v343[1];
                      *v344 = *v343;
                      v346 = v343[2];
                      v344[1] = v345;
                      v347 = v343[3];
                      v344[2] = v346;
                      v348 = v343[4];
                      v344[3] = v347;
                      v349 = v343[5];
                      v344[4] = v348;
                      v350 = v343[6];
                      v344[5] = v349;
                      v351 = v343[7];
                      v343 += 8;
                      v344[6] = v350;
                      v344 += 8;
                      *(v344 - 1) = v351;
                      --v340;
                    }
                    while ( v340 );
                    v352 = *(_QWORD *)(v339 + 2920);
                    v407[72] = 0;
                    v407[76] = 0;
                    v407[80] = 4;
                    v353 = OUTPUTDUPL_MGR::ProcessPresent(
                             *(OUTPUTDUPL_MGR **)(v352 + 120),
                             this,
                             (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS)4,
                             v341,
                             v407[7],
                             (struct _D3DKMT_PRESENT_RGNS *)&v407[72],
                             a2,
                             (*(_DWORD *)(v31[6].Count + 4) >> 6) & 0xF,
                             v398,
                             v30);
                    if ( v353 == 259 )
                    {
                      v353 = 0;
                    }
                    LODWORD(v10) = v353;
                  }
                }
              }
            }
            goto LABEL_31;
          }
          DXGPRESENT::CheckOutput(v189, Width, (int)v391);
          v190 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1880LL);
          if ( !v190 || DXGADAPTER::IsDisplayOnlyAdapter(v190) )
          {
            v193 = a3;
            v196 = DXGCONTEXT::WaitForQueuedPresentLimit(this, 0, (*((_DWORD *)a2 + 22) & 0x10) == 0, a3);
            v10 = (struct COREDEVICEACCESS *)v196;
            if ( v196 < 0 )
            {
              goto LABEL_345;
            }
          }
          else
          {
            if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                          + 16LL) )
            {
              WdLogSingleEntry1(1LL, 5148LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"GetDisplayAdapter() == GetRenderAdapter()",
                5148LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v191 = *((_QWORD *)this + 2);
            v192 = 0;
            v193 = a3;
            LODWORD(PushLock) = 0;
            if ( *(_DWORD *)(v191 + 1888) )
            {
              while ( 1 )
              {
                v194 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v192, (*((_DWORD *)a2 + 22) & 0x10) == 0, a3);
                v10 = (struct COREDEVICEACCESS *)v194;
                if ( v194 < 0 )
                {
                  break;
                }
                v195 = *((_QWORD *)this + 2);
                v192 = (_DWORD)PushLock + 1;
                LODWORD(PushLock) = v192;
                if ( v192 >= *(_DWORD *)(v195 + 1888) )
                {
                  goto LABEL_347;
                }
              }
LABEL_345:
              WdLogSingleEntry2(4LL, (__int64)v10, (__int64)this);
              goto LABEL_35;
            }
          }
LABEL_347:
          v197 = v193;
          v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
          LODWORD(v10) = DXGCONTEXT::AcquireDmaBuffer(this, (struct _VIDMM_DMA_BUFFER **)this + 45, v197, 0);
          if ( (int)v10 < 0 )
          {
            goto LABEL_32;
          }
          if ( !*v32 && !*((_BYTE *)this + 442) )
          {
            WdLogSingleEntry1(1LL, 5186LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pPresentDmaBuffer || IsParavirtualized()",
              5186LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGPRESENTMUTEX::DXGPRESENTMUTEX(
            (DXGPRESENTMUTEX *)v399,
            *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
          v18 = (*((_DWORD *)a2 + 22) & 0x10000) == 0;
          LODWORD(v391) = 0;
          if ( v18 )
          {
            COREDEVICEACCESS::Release(a3);
            DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
            DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v399);
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
            v198 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
            LODWORD(v10) = v198;
            if ( v198 < 0 )
            {
              WdLogSingleEntry2(4LL, v198, (__int64)this);
LABEL_374:
              COREDEVICEACCESS::AcquireSharedUncheck(a3, 0LL);
LABEL_545:
              DXGPRESENTMUTEX::~DXGPRESENTMUTEX((DXGPRESENTMUTEX *)v399);
              goto LABEL_35;
            }
            LODWORD(v391) = 0;
          }
          else if ( *((_DWORD *)a2 + 6) )
          {
            v199 = *((_QWORD *)v390 + 6);
            v200 = *(_DWORD *)(v199 + 4);
            *(_DWORD *)(v199 + 4) = v200 | 0x400;
            LODWORD(v391) = (v200 & 0x400) == 0;
          }
          v378 = (*(__int64 (**)(void))(*(_QWORD *)&v406.left + 8LL))();
          CurrentThreadId = (unsigned __int64 *)PsGetCurrentThreadId();
          v392 = CurrentThreadId;
          if ( !*((_BYTE *)this + 442) )
          {
            VIDSCH_EXPORT::VidSchGetMonitorPowerState(
              *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
              *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 744LL));
            CurrentThreadId = v392;
          }
          v202 = *((_QWORD *)this + 19);
          if ( *(_DWORD *)(v202 + 8) != v378
            || *(unsigned __int64 **)(v202 + 56) != CurrentThreadId
            || *(_QWORD *)(v202 + 48) != *((_QWORD *)a2 + 1)
            || *(_DWORD *)(v202 + 64)
            || (_DWORD)v391
            || (v203 = *(_DWORD *)(v202 + 4), (v203 & 0x108) != 0) )
          {
            DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
            DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
            COREDEVICEACCESS::Release(a3);
            LODWORD(v10) = CWin32kLocks::Lock(v385, *((_QWORD *)a2 + 1), *((_WORD *)a2 + 45) & 1, 1, 0);
            if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0
              || (v386 = 0LL,
                  (*(void (__fastcall **)(_QWORD, struct _VIDMM_DMA_BUFFER **))(*(_QWORD *)&v406.left + 232LL))(
                    *(_QWORD *)v385,
                    &v386),
                  *(_QWORD *)(*((_QWORD *)this + 19) + 440LL) = v386,
                  (*((_DWORD *)a2 + 22) & 0x10000) == 0) )
            {
              DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v399);
            }
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
            v204 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
            if ( v204 < 0 )
            {
              LODWORD(v10) = v204;
              goto LABEL_374;
            }
            if ( (int)v10 >= 0 )
            {
              if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0
                && *((_DWORD *)a2 + 6)
                && !*(_QWORD *)(*((_QWORD *)this + 19) + 440LL) )
              {
                WdLogSingleEntry2(4LL, 0LL, (__int64)this);
                if ( *v32 )
                {
                  VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                    *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                    *v32,
                    0LL);
                  *v32 = 0LL;
                }
                LODWORD(v10) = 0;
                goto LABEL_545;
              }
              v205 = (DXGPRESENT *)*((_QWORD *)this + 19);
              v206 = *(HDC *)v385;
              v207 = (const struct DXGDEVICE *)*((_QWORD *)this + 2);
              v391 = (HDEV)*((_QWORD *)v385 + 2);
              v396 = v206;
              LODWORD(v10) = DXGPRESENT::CheckVisRgn(
                               v205,
                               (const struct _D3DKMT_PRESENT *)a2,
                               v206,
                               (__int64)v391,
                               v207,
                               v384,
                               v383,
                               Format,
                               1);
              if ( (_DWORD)v10 == 261 )
              {
                DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
                COREDEVICEACCESS::Release(a3);
                DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
                if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
                {
                  LODWORD(v10) = -1071775738;
                }
                if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
                {
                  DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v399);
                }
                DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
                v208 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
                LODWORD(PushLock) = v208;
                if ( v208 < 0 )
                {
                  WdLogSingleEntry1(4LL, v208);
LABEL_544:
                  COREDEVICEACCESS::AcquireSharedUncheck(a3, 0LL);
                  LODWORD(v10) = (_DWORD)PushLock;
                  goto LABEL_545;
                }
                if ( (_DWORD)v10 != -1071775738 )
                {
                  LODWORD(v10) = DXGPRESENT::CheckVisRgn(
                                   *((DXGPRESENT **)this + 19),
                                   (const struct _D3DKMT_PRESENT *)a2,
                                   v396,
                                   (__int64)v391,
                                   *((const struct DXGDEVICE **)this + 2),
                                   v384,
                                   v383,
                                   Format,
                                   0);
                }
              }
              v209 = *((_QWORD *)this + 19);
              if ( (int)v10 < 0 )
              {
                if ( (*(_BYTE *)(v209 + 4) & 1) != 0 )
                {
                  *(_QWORD *)(v209 + 56) = v392;
                  *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v378;
                }
              }
              else
              {
                *(_QWORD *)(v209 + 56) = v392;
                if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
                {
                  *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v378;
                  DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 2, 0xFFFFFFFD, 0);
                  v210 = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
                  if ( v210 == (*(unsigned int (**)(void))(*(_QWORD *)&v406.left + 8LL))() )
                  {
                    v211 = 0;
                  }
                  else
                  {
                    *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v378;
                    ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL), 3, 0xFFFFFFFF, 0);
                    v211 = 1;
                  }
                  DXGDEVICE::SynchronizePresentToPrimary(
                    *((DXGDEVICE **)this + 2),
                    this,
                    (struct DXGPRESENTMUTEX *)v399,
                    v211);
                  v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                }
              }
            }
          }
          else if ( (v203 & 1) != 0 )
          {
            LODWORD(v10) = -1071775738;
          }
          else if ( (v203 & 0x10) == 0 && (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
          {
            DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)this + 2), this, (struct DXGPRESENTMUTEX *)v399, 0);
          }
          v373 = 0;
          v212 = *(_DWORD *)(*((_QWORD *)this + 19) + 4LL);
          if ( (v212 & 0x10) != 0 )
          {
            DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
            if ( (int)v10 < 0 || (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 2) != 0 )
            {
              goto LABEL_404;
            }
            if ( *((_DWORD *)a2 + 23) )
            {
              WdLogSingleEntry1(2LL, 5467LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Present via GDI cannot be broadcasted",
                5467LL,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v10) = -1071774910;
LABEL_404:
              v30 = a3;
LABEL_405:
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
LABEL_599:
              if ( *v32 )
              {
                if ( (int)v10 >= 0
                  && (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 0x12) == 16
                  && (*((_BYTE *)a2 + 88) & 2) == 0 )
                {
                  WdLogSingleEntry1(1LL, 6060LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!NT_SUCCESS(ntStatus) || !m_pPresent->BltViaGDI() || m_pPresent->IsBltEmpty() || pPresent->Flags.ColorFill",
                    6060LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                  *v32,
                  0LL);
                *v32 = 0LL;
              }
              if ( (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 0x80) != 0 )
              {
                if ( (unsigned int)((_DWORD)v10 + 1071775738) > 1 )
                {
                  WdLogSingleEntry1(1LL, 6068LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"ntStatus == STATUS_GRAPHICS_PRESENT_OCCLUDED || ntStatus == STATUS_GRAPHICS_PRESENT_DENIED",
                    6068LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                LODWORD(v10) = 0;
              }
              DXGPRESENTMUTEX::~DXGPRESENTMUTEX((DXGPRESENTMUTEX *)v399);
              if ( (int)v10 < 0 )
              {
                goto LABEL_31;
              }
              v181 = v376;
              goto LABEL_611;
            }
            if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 && *((_DWORD *)a2 + 6) )
            {
              WdLogSingleEntry1(1LL, 5473LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"!pPresent->Flags.RedirectedBlt || pPresent->hDestination == NULL",
                5473LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_OWORD *)v407 = 0LL;
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, &EventPerformanceWarning, 0LL, 0);
            }
            v213 = *((_DWORD *)a2 + 22);
            if ( (v213 & 0x100) != 0 )
            {
              v214 = *((_QWORD *)this + 2);
              v392 = (unsigned __int64 *)v407;
              *(_OWORD *)v407 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v214 + 1880) + 2920LL) + 128LL)
                                          + 4000LL * *((unsigned int *)a2 + 4)
                                          + 628);
            }
            else
            {
              v392 = 0LL;
            }
            if ( (v213 & 1) != 0 )
            {
              if ( (v213 & 0x80u) == 0 )
              {
                v404.SrcRect.bottom = v383;
                v218 = v384;
                *(_QWORD *)&v404.SrcRect.left = 0LL;
              }
              else
              {
                v215 = *((_DWORD *)a2 + 13);
                if ( v215 < 0 )
                {
                  v215 = 0;
                }
                v404.SrcRect.top = v215;
                v216 = *((_DWORD *)a2 + 12);
                if ( v216 < 0 )
                {
                  v216 = 0;
                }
                v404.SrcRect.left = v216;
                v217 = *((_DWORD *)a2 + 15);
                if ( (int)v383 < v217 )
                {
                  v217 = v383;
                }
                v404.SrcRect.bottom = v217;
                v218 = *((_DWORD *)a2 + 14);
                if ( (int)v384 < v218 )
                {
                  v218 = v384;
                }
              }
              v404.SrcRect.right = v218;
              v404.DstRect = v404.SrcRect;
              v404.Flags.Value ^= (*(_WORD *)&v404.Flags.0 ^ (unsigned __int16)(v213 >> 9)) & 0x800;
              if ( !*((_DWORD *)a2 + 16) )
              {
                WdLogSingleEntry1(1LL, 5520LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pPresent->SubRectCnt",
                  5520LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( !*((_QWORD *)a2 + 9) )
              {
                WdLogSingleEntry1(1LL, 5521LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pPresent->pSrcSubRects",
                  5521LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              LODWORD(v10) = DXGPRESENT::GrowRectList(*((DXGPRESENT **)this + 19), *((_DWORD *)a2 + 16));
              if ( (int)v10 < 0 )
              {
                goto LABEL_404;
              }
              DdiSubRectList = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
              SubRectCnt = 0LL;
              v404.SubRectCnt = 0;
              v404.pDstSubRects = DdiSubRectList;
              if ( !*((_DWORD *)a2 + 16) )
              {
                goto LABEL_404;
              }
              v221 = 0;
              while ( 1 )
              {
                if ( DXGPRESENT::IntersectRect(
                       &DdiSubRectList[SubRectCnt],
                       (const struct tagRECT *)(*((_QWORD *)a2 + 9) + 16LL * v221),
                       &v404.SrcRect) )
                {
                  SubRectCnt = ++v404.SubRectCnt;
                }
                else
                {
                  SubRectCnt = v404.SubRectCnt;
                }
                if ( ++v221 >= *((_DWORD *)a2 + 16) )
                {
                  break;
                }
                DdiSubRectList = (struct tagRECT *)v404.pDstSubRects;
              }
              v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
              if ( !(_DWORD)SubRectCnt )
              {
                goto LABEL_404;
              }
              v10 = a3;
              if ( (int)DXGPRESENT::PrepareStagingBuffer(
                          *((DXGPRESENT **)this + 19),
                          *((struct DXGDEVICE **)this + 2),
                          *((_DWORD *)a2 + 5),
                          a3,
                          &v380) < 0 )
              {
                goto LABEL_506;
              }
              if ( *((_BYTE *)this + 442) )
              {
                Current = DXGPROCESS::GetCurrent(v223, v222);
                v225 = v380;
                v226 = Current;
                DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
                v227 = (v225 >> 6) & 0xFFFFFF;
                if ( v227 < *((_DWORD *)v226 + 74) )
                {
                  v228 = *((_QWORD *)v226 + 35) + 16LL * v227;
                  if ( ((v225 >> 25) & 0x60) == (*(_BYTE *)(v228 + 8) & 0x60) && (*(_DWORD *)(v228 + 8) & 0x2000) == 0 )
                  {
                    v229 = *(_DWORD *)(v228 + 8) & 0x1F;
                    if ( v229 )
                    {
                      if ( v229 == 5 )
                      {
                        v230 = *(_EX_RUNDOWN_REF **)v228;
                        goto LABEL_449;
                      }
                      WdLogSingleEntry1(2LL, 316LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Handle type mismatch",
                        316LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                  }
                }
                v230 = 0LL;
LABEL_449:
                DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v394, v230);
                _InterlockedDecrement((volatile signed __int32 *)v226 + 66);
                ExReleasePushLockSharedEx((PULONG_PTR)v226 + 31, 0);
                KeLeaveCriticalRegion();
                v231 = v394;
                if ( !v394 )
                {
                  WdLogSingleEntry1(1LL, 5553LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"AllocRef.m_pAllocation != NULL",
                    5553LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v231 = v394;
                }
                v232 = *((_QWORD *)this + 2);
                Ptr_high = HIDWORD(v231[2].Ptr);
                v234 = (unsigned __int8 *)*((_QWORD *)a2 + 185);
                v235 = *(_QWORD *)(v232 + 16);
                v236 = *((_DWORD *)a2 + 368);
                v237 = *((_DWORD *)v381 + 5);
                v238 = *(_QWORD *)(v235 + 16);
                v239 = DXGPROCESS::GetCurrent(v232, v235);
                v240 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(v238 + 4472),
                         v239,
                         this,
                         v237,
                         Ptr_high,
                         &v404.SrcRect,
                         &v404.DstRect,
                         v404.SubRectCnt,
                         v404.pDstSubRects,
                         v236,
                         v234);
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v394);
                v9 = *(struct DXGADAPTERSTOPRESETLOCKSHARED **)&Source1.left;
                v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                v10 = a3;
LABEL_471:
                if ( v240 >= 0 )
                {
                  v255 = (DXGDEVICE *)*((_QWORD *)this + 2);
                  v374 = 0;
                  if ( (*((_DWORD *)a2 + 22) & 0x100) != 0
                    && ADAPTER_DISPLAY::IsVidPnSourceOwner(
                         *(DXGADAPTER ***)(*((_QWORD *)v255 + 235) + 2920LL),
                         v255,
                         *((_DWORD *)a2 + 4)) )
                  {
                    v374 = 1;
                  }
                  else if ( !DXGDEVICE::AllowLegacyPresent(v255) )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
                    COREDEVICEACCESS::Release(v10);
                    v374 = 0;
                    if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
                    {
                      v30 = a3;
                      COREDEVICEACCESS::AcquireSharedUncheck(a3, 0LL);
                      LODWORD(v10) = -1071775738;
                      goto LABEL_405;
                    }
                    goto LABEL_476;
                  }
                  DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
                  COREDEVICEACCESS::Release(v10);
LABEL_476:
                  CWin32kLocks::Unlock(v385);
                  DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
                  v258 = COREDEVICEACCESS::AcquireShared(v10, 0LL);
                  if ( v258 < 0 )
                  {
                    COREDEVICEACCESS::AcquireSharedUncheck(v10, 0LL);
                    LODWORD(v10) = v258;
                    goto LABEL_545;
                  }
                  v18 = *((_BYTE *)this + 442) == 0;
                  memset(&v408, 0, sizeof(v408));
                  if ( v18 )
                  {
                    v262 = v380;
                    if ( !v380 )
                    {
                      WdLogSingleEntry1(1LL, 5644LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"hDestinationAllocation",
                        5644LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      v262 = v380;
                    }
                    v263 = (DXGDEVICE *)*((_QWORD *)this + 2);
                    HIDWORD(v408.hAllocation) = v262;
                    LODWORD(v10) = DXGDEVICE::Lock(v263, (struct _D3DKMT_LOCK *)&v408, v10);
                  }
                  else
                  {
                    v259 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
                    memset(&v400, 0, sizeof(v400));
                    v400.hAllocation = v380;
                    v260 = *(_QWORD *)(*((_QWORD *)v259 + 2) + 16LL);
                    v261 = DXGPROCESS::GetCurrent(v257, v256);
                    LODWORD(v10) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
                                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v260 + 4472),
                                     v261,
                                     v259,
                                     &v400,
                                     0);
                    v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                    *(_QWORD *)&v408.MultisampleMethod.NumQualityLevels = v400.pData;
                  }
                  if ( (int)v10 >= 0 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
                    COREDEVICEACCESS::Release(a3);
                    if ( !*(_QWORD *)&v408.MultisampleMethod.NumQualityLevels )
                    {
                      WdLogSingleEntry1(1LL, 5657LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"LockData.pData",
                        5657LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 && *((_DWORD *)a2 + 6) )
                    {
                      WdLogSingleEntry1(1LL, 5658LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"!pPresent->Flags.RedirectedBlt || pPresent->hDestination == NULL",
                        5658LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    v264 = *(_QWORD *)&v406.left;
                    v18 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)&v406.left + 304LL))(0LL) == 0;
                    v265 = v374;
                    if ( v18 )
                    {
                      v265 = 0;
                    }
                    LODWORD(v10) = CWin32kLocks::Lock(v385, *((_QWORD *)a2 + 1), 0, 0, v265);
                    if ( (int)v10 >= 0 )
                    {
                      v266 = *(unsigned int (__fastcall **)(const struct DXGK_PRESENT_PARAMS *, HDC, unsigned __int64 *, const RECT *, _QWORD, int, unsigned int, unsigned int, int, int, int, void (__fastcall *)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int), __int64 (__fastcall *)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *)))(v264 + 144);
                      v267 = *(_DWORD *)(*((_QWORD *)this + 19) + 424LL);
                      v268 = *((_DWORD *)a2 + 7);
                      v269 = (*((_DWORD *)a2 + 22) & 0x200) != 0;
                      v270 = CWin32kLocks::hDestDc(v385);
                      LOBYTE(v361) = v269;
                      LOBYTE(v359) = 0;
                      if ( !v266(
                              a2,
                              v270,
                              v392,
                              v404.pDstSubRects,
                              *(_QWORD *)&v408.MultisampleMethod.NumQualityLevels,
                              v267,
                              v384,
                              v383,
                              v359,
                              v361,
                              v268,
                              DXGPRESENT::XformRect,
                              DXGPRESENT::ClipRects) )
                      {
                        WdLogSingleEntry2(4LL, -1071775737LL, (__int64)this);
                        LODWORD(v10) = -1071775737;
                      }
                      v9 = *(struct DXGADAPTERSTOPRESETLOCKSHARED **)&Source1.left;
                      v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                    }
                    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
                    v273 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
                    if ( v273 < 0 )
                    {
                      COREDEVICEACCESS::AcquireSharedUncheck(a3, 0LL);
                      LODWORD(v10) = v273;
                      goto LABEL_545;
                    }
                    v274 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
                    if ( *((_BYTE *)this + 442) )
                    {
                      Source1.left = 0;
                      Source1.top = v380;
                      v275 = *(_QWORD *)(*((_QWORD *)v274 + 2) + 16LL);
                      v276 = DXGPROCESS::GetCurrent(v272, v271);
                      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
                        (DXG_GUEST_VIRTUALGPU_VMBUS *)(v275 + 4472),
                        v276,
                        v274,
                        (struct _D3DKMT_UNLOCK2 *)&Source1,
                        0);
                      v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                    }
                    else
                    {
                      *(_QWORD *)&Source1.left = 0x100000000LL;
                      *(_QWORD *)&Source1.right = (char *)&v408.hAllocation + 4;
                      DXGDEVICE::Unlock(v274, (const struct _D3DKMT_UNLOCK *)&Source1, 0);
                    }
                    if ( (int)v10 >= 0 && (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
                    {
                      *((_DWORD *)a2 + 90) = 3;
                      *((_QWORD *)a2 + 48) = *(_QWORD *)(*((_QWORD *)this + 19) + 440LL);
                      *((_DWORD *)a2 + 100) = 0;
                      *((_DWORD *)a2 + 91) = 48;
                      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
                      v277 = v9;
                      v30 = a3;
                      LODWORD(v10) = SubmitPresentHistoryToken(
                                       (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                                       a3,
                                       v277,
                                       v385,
                                       0,
                                       0LL,
                                       a2,
                                       0LL,
                                       (_EX_RUNDOWN_REF *)this,
                                       0LL,
                                       0LL);
                      v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                      goto LABEL_405;
                    }
                  }
                  goto LABEL_404;
                }
LABEL_506:
                WdLogSingleEntry2(3LL, -1071775738LL, (__int64)this);
                LODWORD(v10) = -1071775738;
                goto LABEL_404;
              }
              v241 = v380;
              if ( !v380 )
              {
                WdLogSingleEntry1(1LL, 5567LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"hDestinationAllocation",
                  5567LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v241 = v380;
              }
              if ( bTracingEnabled )
              {
                v242 = (HDC)VIDMM_EXPORT::VidMmETWAllocationHandle(
                              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                              v241);
                v243 = *((_QWORD *)this + 2);
                v396 = v242;
                v244 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                         *(VIDMM_EXPORT **)(*(_QWORD *)(v243 + 16) + 760LL),
                         *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v243 + 16) + 768LL),
                         v387);
                v245 = *((_QWORD *)a2 + 1);
                v386 = *v32;
                pDstSubRects = (PULONG_PTR)v404.pDstSubRects;
                v246 = v404.SubRectCnt;
                LODWORD(PushLock) = v404.SubRectCnt;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                {
                  LODWORD(v358) = 1;
                  McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                    (__int64)&DxgkControlGuid_Context,
                    (__int64)&EventBlit,
                    0LL,
                    v245,
                    v386,
                    0LL,
                    v244,
                    v396,
                    v358,
                    0,
                    v404.Flags.Value,
                    v404.SrcRect.left,
                    v404.SrcRect.right,
                    v404.SrcRect.top,
                    v404.SrcRect.bottom,
                    v404.DstRect.left,
                    v404.DstRect.right,
                    v404.DstRect.top,
                    v404.DstRect.bottom,
                    v404.SubRectCnt);
                  v246 = (unsigned int)PushLock;
                }
                if ( v246 )
                {
                  v247 = v386;
                  v248 = 0;
                  v249 = pDstSubRects;
                  while ( 1 )
                  {
                    v250 = 0;
                    v251 = v246 - v248;
                    if ( v246 - v248 > 0x10 )
                    {
                      break;
                    }
                    v252 = v246 - v248;
                    if ( v251 )
                    {
                      goto LABEL_463;
                    }
LABEL_465:
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                    {
                      LODWORD(v356) = v252;
                      LODWORD(v355) = v251 <= 0x10;
                      McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                        (__int64)&DxgkControlGuid_Context,
                        (__int64)&EventBlitRect,
                        0LL,
                        v247,
                        v355,
                        v356,
                        v410,
                        v412,
                        v413,
                        v414);
                      v249 = pDstSubRects;
                    }
                    v246 = (unsigned int)PushLock;
                    v248 += 16;
                    if ( v248 >= (unsigned int)PushLock )
                    {
                      v8 = (struct VIDSCH_SUBMIT_DATA_BASE *)v394;
                      v9 = *(struct DXGADAPTERSTOPRESETLOCKSHARED **)&Source1.left;
                      goto LABEL_469;
                    }
                  }
                  v252 = 16;
LABEL_463:
                  v253 = 0LL;
                  do
                  {
                    v254 = v250 + v248;
                    ++v250;
                    v254 *= 2LL;
                    v253 += 4LL;
                    v410[v253 / 4 - 1] = v249[v254];
                    *(_DWORD *)&v412[v253 - 4] = v249[v254 + 1];
                    *(_DWORD *)&v412[v253 + 60] = HIDWORD(v249[v254]);
                    *(_DWORD *)&v413[v253 + 60] = HIDWORD(v249[v254 + 1]);
                  }
                  while ( v250 < v252 );
                  goto LABEL_465;
                }
LABEL_469:
                v241 = v380;
                v376 = 1;
              }
              v240 = DXGCONTEXT::SubmitPresent(
                       this,
                       (const struct _D3DKMT_PRESENT *)a2,
                       *((struct DXGHWQUEUE ***)a2 + 188),
                       *((_DWORD *)a2 + 23),
                       v398,
                       v381,
                       v387,
                       v241,
                       &v404,
                       0LL,
                       *v32,
                       v8,
                       Format,
                       a3);
              *v32 = 0LL;
              goto LABEL_471;
            }
            if ( (v213 & 2) == 0 )
            {
              goto LABEL_404;
            }
            v278 = (DXGDEVICE *)*((_QWORD *)this + 2);
            v279 = 0;
            if ( (v213 & 0x100) != 0
              && ADAPTER_DISPLAY::IsVidPnSourceOwner(
                   *(DXGADAPTER ***)(*((_QWORD *)v278 + 235) + 2920LL),
                   *((const struct DXGDEVICE **)this + 2),
                   *((_DWORD *)a2 + 4)) )
            {
              v279 = 1;
            }
            else if ( !DXGDEVICE::AllowLegacyPresent(v278) )
            {
              DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
              COREDEVICEACCESS::Release(a3);
              if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
              {
                LODWORD(v10) = -1071775738;
                goto LABEL_519;
              }
LABEL_512:
              if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
              {
                WdLogSingleEntry1(1LL, 5778LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!pPresent->Flags.RedirectedBlt",
                  5778LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v280 = v385;
              CWin32kLocks::Unlock(v385);
              v281 = *(_QWORD *)&v406.left;
              v18 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)&v406.left + 304LL))(0LL) == 0;
              v282 = v279;
              if ( v18 )
              {
                v282 = 0;
              }
              v283 = CWin32kLocks::Lock(v280, *((_QWORD *)a2 + 1), 0, 0, v282);
              v284 = *(unsigned int (__fastcall **)(HDC, unsigned __int64 *, __int64, _QWORD, int))(v281 + 152);
              LODWORD(v10) = v283;
              v285 = *((_DWORD *)a2 + 7);
              v286 = *((_DWORD *)a2 + 16);
              v287 = *((_QWORD *)a2 + 9);
              v288 = CWin32kLocks::hDestDc(v385);
              if ( !v284(v288, v392, v287, v286, v285) )
              {
                WdLogSingleEntry2(4LL, -1071775737LL, (__int64)this);
                LODWORD(v10) = -1071775737;
              }
              v9 = *(struct DXGADAPTERSTOPRESETLOCKSHARED **)&Source1.left;
              v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
LABEL_519:
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
              v30 = a3;
              v289 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
              v290 = v289;
              if ( v289 < 0 )
              {
                WdLogSingleEntry2(4LL, v289, (__int64)this);
                COREDEVICEACCESS::AcquireSharedUncheck(a3, 0LL);
                LODWORD(v10) = v290;
                goto LABEL_545;
              }
              goto LABEL_405;
            }
            DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
            COREDEVICEACCESS::Release(a3);
            goto LABEL_512;
          }
          if ( (int)v10 < 0 || (v212 & 2) != 0 )
          {
LABEL_596:
            DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
            if ( v373 )
            {
              CWin32kLocks::Unlock(v385);
              v30 = a3;
              COREDEVICEACCESS::Release(a3);
              DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 7, 0xFFFFFFFD, 0);
              LODWORD(v10) = COREDEVICEACCESS::AcquireShared(a3, 0LL);
            }
            else
            {
              v30 = a3;
            }
            goto LABEL_599;
          }
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)&v406.left + 224LL))(0LL, 0LL, 0LL) )
          {
            if ( (*((_DWORD *)a2 + 22) & 0x12100) != 0x10000 )
            {
              WdLogSingleEntry1(1LL, 5816LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"((pPresent->Flags.RedirectedBlt) && (!pPresent->Flags.RestrictVidPnSource) && (!pPresent->Flags.Rotate))",
                5816LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else if ( !*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) && (*((_DWORD *)a2 + 22) & 0x4000000) == 0 )
          {
            WdLogSingleEntry1(1LL, 5821LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"GetDisplayAdapter() != NULL || pPresent->Flags.CrossAdapter",
              5821LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
          {
            v386 = *(struct _VIDMM_DMA_BUFFER **)v385;
            v293 = DXGPROCESS::GetCurrent(v292, v291);
            v294 = (HDC)DXGPROCESS::GetWin32kInterface(v293);
            v396 = v294;
            if ( v386 )
            {
              if ( v294 && *(_DWORD *)(*((_QWORD *)this + 19) + 440LL) == *((_DWORD *)a2 + 96) )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
                COREDEVICEACCESS::Release(a3);
                memset(v403, 0, 0x228uLL);
                DdiSubRectCnt = DXGPRESENT::GetDdiSubRectCnt(*((DXGPRESENT **)this + 19), 0);
                v296 = (DXGPRESENT *)*((_QWORD *)this + 19);
                LODWORD(v403[0]) = DdiSubRectCnt;
                v297 = DXGPRESENT::GetDdiSubRectList(v296, 0);
                v298 = *((_DWORD *)a2 + 23);
                v403[1] = v297;
                v403[3] = *((unsigned int *)this + 6);
                v299 = 1LL;
                LODWORD(v403[2]) = 1;
                if ( v298 )
                {
                  v300 = (unsigned int *)((char *)a2 + 96);
                  v301 = v298;
                  do
                  {
                    v302 = *v300++;
                    v403[v299 + 3] = v302;
                    v299 = (unsigned int)++LODWORD(v403[2]);
                    --v301;
                  }
                  while ( v301 );
                }
                if ( !*((_BYTE *)this + 442)
                  && (unsigned int)VIDSCH_EXPORT::VidSchGetNumUnorderedWaitsInDevice(
                                     *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                                     *(struct _VIDSCH_DEVICE **)(*((_QWORD *)this + 2) + 800LL)) )
                {
                  v373 = 1;
                  LOBYTE(v403[68]) = 1;
                }
                (*((void (__fastcall **)(struct _VIDMM_DMA_BUFFER *, _QWORD *))v396 + 30))(v386, v403);
                DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
                v303 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
                LODWORD(PushLock) = v303;
                if ( v303 < 0 )
                {
                  WdLogSingleEntry2(4LL, v303, (__int64)this);
                  goto LABEL_544;
                }
              }
            }
          }
          for ( i = 0; ; i = v379 + 1 )
          {
            v379 = i;
            if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
            {
              v305 = 1;
            }
            else
            {
              v305 = *(_DWORD *)(*((_QWORD *)this + 2) + 1888LL);
            }
            if ( i >= v305 )
            {
              goto LABEL_596;
            }
            v404.SubRectCnt = DXGPRESENT::GetDdiSubRectCnt(*((DXGPRESENT **)this + 19), i);
            if ( v404.SubRectCnt )
            {
              if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
              {
                v307 = v380;
              }
              else
              {
                v306 = *((_BYTE *)this + 440) || *((_BYTE *)this + 441);
                v307 = DXGDEVICE::OpenCddPrimaryHandle(*((DXGDEVICE **)this + 2), v379, v306, *((_DWORD *)this + 100));
                v380 = v307;
              }
              if ( v307 )
              {
                v308 = v379;
                v309 = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), v379);
                v18 = (*((_DWORD *)a2 + 22) & 0x2000) == 0;
                v404.pDstSubRects = v309;
                if ( !v18 )
                {
                  CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation(
                                         *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
                                         v379,
                                         1);
                  v311 = 0;
                  if ( CurrentOrientation != 1 )
                  {
                    v311 = 128;
                  }
                  v404.Flags.Value = v311 | v404.Flags.Value & 0xFFFFFF7F;
                }
                v18 = (*((_DWORD *)a2 + 22) & 0x10000) == 0;
                v406 = 0LL;
                if ( v18 )
                {
                  v312 = (struct tagRECT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL)
                                                      + 128LL)
                                          + 4000LL * v379
                                          + 628);
                }
                else
                {
                  v312 = &v406;
                }
                v313 = (RECT *)*((_QWORD *)this + 19);
                v404.SrcRect = v313[9];
                DXGPRESENT::GetDdiDstRect((DXGPRESENT *)v313, &v404.DstRect, v312);
                if ( bTracingEnabled && *v32 )
                {
                  v315 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                           *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                           *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                           v380);
                  v316 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                           *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                           *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                           v387);
                  v317 = *((_QWORD *)a2 + 1);
                  v386 = *v32;
                  pDstSubRects = (PULONG_PTR)v404.pDstSubRects;
                  v318 = v404.SubRectCnt;
                  LODWORD(PushLock) = v404.SubRectCnt;
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                  {
                    LODWORD(v372) = v404.SubRectCnt;
                    LODWORD(v371) = v404.DstRect.bottom;
                    LODWORD(v370) = v404.DstRect.top;
                    LODWORD(v369) = v404.DstRect.right;
                    LODWORD(v368) = v404.DstRect.left;
                    LODWORD(v367) = v404.SrcRect.bottom;
                    LODWORD(v366) = v404.SrcRect.top;
                    v364[0] = (enum _D3DDDIFORMAT)v404.SrcRect.right;
                    LODWORD(v363) = v404.SrcRect.left;
                    LODWORD(v362) = v404.Flags.0;
                    LODWORD(v360) = 0;
                    LODWORD(v358) = 1;
                    McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                      (__int64)&DxgkControlGuid_Context,
                      (__int64)&EventBlit,
                      0LL,
                      v317,
                      v386,
                      0LL,
                      v316,
                      v315,
                      v358,
                      v360,
                      v362,
                      v363,
                      *(_QWORD *)v364,
                      v366,
                      v367,
                      v368,
                      v369,
                      v370,
                      v371,
                      v372);
                    v318 = (unsigned int)PushLock;
                  }
                  v319 = 0;
                  if ( v318 )
                  {
                    v320 = v386;
                    v321 = pDstSubRects;
                    while ( 1 )
                    {
                      v322 = 0;
                      v323 = v318 - v319;
                      if ( v318 - v319 > 0x10 )
                      {
                        break;
                      }
                      v324 = v318 - v319;
                      if ( v323 )
                      {
                        goto LABEL_576;
                      }
LABEL_578:
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                      {
                        LODWORD(v356) = v324;
                        LODWORD(v354) = v323 <= 0x10;
                        McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                          (__int64)&DxgkControlGuid_Context,
                          (__int64)&EventBlitRect,
                          0LL,
                          v320,
                          v354,
                          v356,
                          v412,
                          v413,
                          v414,
                          v410);
                        v321 = pDstSubRects;
                      }
                      v318 = (unsigned int)PushLock;
                      v319 += 16;
                      if ( v319 >= (unsigned int)PushLock )
                      {
                        v9 = *(struct DXGADAPTERSTOPRESETLOCKSHARED **)&Source1.left;
                        goto LABEL_582;
                      }
                    }
                    v324 = 16;
LABEL_576:
                    v314 = 0LL;
                    do
                    {
                      v325 = v322 + v319;
                      ++v322;
                      v325 *= 2LL;
                      v314 += 4LL;
                      *(_DWORD *)&v412[v314 - 4] = v321[v325];
                      *(_DWORD *)&v412[v314 + 60] = v321[v325 + 1];
                      *(_DWORD *)&v413[v314 + 60] = HIDWORD(v321[v325]);
                      v410[v314 / 4 - 1] = SHIDWORD(v321[v325 + 1]);
                    }
                    while ( v322 < v324 );
                    goto LABEL_578;
                  }
LABEL_582:
                  v308 = v379;
                  v376 = 1;
                }
                if ( *((_BYTE *)this + 442) )
                {
                  v326 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
                  v327 = *(_QWORD *)(v326 + 16);
                  v328 = *((_DWORD *)v390 + 5);
                  v329 = *((_DWORD *)v381 + 5);
                  v330 = DXGPROCESS::GetCurrent(v326, v314);
                  v331 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                           (DXG_GUEST_VIRTUALGPU_VMBUS *)(v327 + 4472),
                           v330,
                           this,
                           v329,
                           v328,
                           &v404.SrcRect,
                           &v404.DstRect,
                           v404.SubRectCnt,
                           v404.pDstSubRects,
                           v404.PrivateDriverDataSize,
                           (unsigned __int8 *)v404.pPrivateDriverData);
                  v8 = (struct VIDSCH_SUBMIT_DATA_BASE *)v394;
                  v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
                  v9 = *(struct DXGADAPTERSTOPRESETLOCKSHARED **)&Source1.left;
                }
                else
                {
                  v365 = Format;
                  *((_DWORD *)v8 + 29) = v308;
                  v331 = DXGCONTEXT::SubmitPresent(
                           this,
                           (const struct _D3DKMT_PRESENT *)a2,
                           *((struct DXGHWQUEUE ***)a2 + 188),
                           *((_DWORD *)a2 + 23),
                           v398,
                           v381,
                           v387,
                           v380,
                           &v404,
                           0LL,
                           *v32,
                           v8,
                           v365,
                           a3);
                }
                *v32 = 0LL;
                LODWORD(v10) = v331;
                if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0
                  && *(_DWORD *)(*((_QWORD *)this + 19) + 440LL) == *((_DWORD *)a2 + 96) )
                {
                  v332 = v404.SubRectCnt;
                  *((_DWORD *)a2 + 90) = 3;
                  *((_QWORD *)a2 + 48) = *(_QWORD *)(*((_QWORD *)this + 19) + 440LL);
                  if ( (unsigned int)v332 <= 0x10 )
                  {
                    *((_DWORD *)a2 + 100) = v332;
                    if ( (_DWORD)v332 )
                    {
                      v334 = v404.pDstSubRects;
                      v335 = (const struct DXGK_PRESENT_PARAMS *)((char *)a2 + 360)
                           - (const struct DXGK_PRESENT_PARAMS *)v404.pDstSubRects;
                      v336 = v332;
                      do
                      {
                        v337 = (__int128)*v334++;
                        *(_OWORD *)((char *)&v334[1].bottom + v335) = v337;
                        --v336;
                      }
                      while ( v336 );
                    }
                  }
                  else
                  {
                    DstRect = v404.DstRect;
                    *((_DWORD *)a2 + 100) = 1;
                    *(RECT *)((char *)a2 + 404) = DstRect;
                  }
                  *((_DWORD *)a2 + 91) = 16 * (*((_DWORD *)a2 + 100) + 3);
                  DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v399);
                  LODWORD(v10) = SubmitPresentHistoryToken(
                                   (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                                   a3,
                                   v9,
                                   v385,
                                   0,
                                   0LL,
                                   a2,
                                   0LL,
                                   (_EX_RUNDOWN_REF *)this,
                                   0LL,
                                   0LL);
                }
                if ( (int)v10 < 0 )
                {
                  goto LABEL_596;
                }
              }
            }
          }
        }
      }
      else if ( v141 )
      {
        v185 = *((unsigned int *)a2 + 16);
        if ( (_DWORD)v185 )
        {
          if ( v24 && Height && (v28 & 0x802E) == 0 )
          {
            v186 = ((unsigned int)v28 >> 10) & 1;
            if ( (((unsigned int)v28 >> 9) & 1) != 0 )
            {
              if ( (((unsigned int)v28 >> 9) & 1) == v186 )
              {
                LODWORD(v10) = -1073741811;
                WdLogSingleEntry5(3LL, -1073741811LL, (__int64)this, (__int64)v141, v185, v28);
                goto LABEL_35;
              }
            }
            else if ( !v186 )
            {
              goto LABEL_333;
            }
            if ( (v28 & 0x100) != 0
              && ADAPTER_DISPLAY::IsVidPnSourceOwner(
                   *(DXGADAPTER ***)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
                   *((const struct DXGDEVICE **)this + 2),
                   *((_DWORD *)a2 + 4)) )
            {
              Height = v383;
              goto LABEL_333;
            }
            v28 = *((unsigned int *)a2 + 22);
            v141 = (DXGCONTEXT *)*((_QWORD *)a2 + 9);
          }
        }
      }
      v140 = *((unsigned int *)a2 + 16);
      LODWORD(v10) = -1073741811;
      v357 = -1073741811LL;
      v142 = (__int64)this;
      goto LABEL_627;
    }
    if ( v27 )
    {
      goto LABEL_110;
    }
    if ( (v28 & 0x10A7C3) != 0 )
    {
      v131 = *((unsigned int *)a2 + 22);
      goto LABEL_308;
    }
    if ( (v28 & 0x10000000) != 0 )
    {
      Count = v26[5].Count;
      if ( !Count || !*(_QWORD *)(Count + 56) )
      {
        WdLogSingleEntry1(2LL, 4425LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Expecting indirect display presents to be a shared surface",
          4425LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_192;
      }
      v127 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1880LL);
      if ( !v127
        || !DXGADAPTER::IsDisplayAdapter(v127)
        || (v128 = *((_QWORD *)this + 2),
            LODWORD(v36) = *((_DWORD *)a2 + 4),
            LODWORD(v385) = v36,
            (unsigned int)v36 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v128 + 1880) + 2920LL) + 96LL)) )
      {
        WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 4));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"An invalid VidPn source ID was supplied to an indirect present (%I64d)",
          *((unsigned int *)a2 + 4),
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_192;
      }
      v26 = (_EX_RUNDOWN_REF *)v381;
    }
    else
    {
      v34 = v26[6].Count;
      v35 = *(_DWORD *)(v34 + 4);
      if ( (v35 & 0x2003) == 0 )
      {
        v58 = -1073741811;
        WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v26, v34, *((unsigned int *)a2 + 5));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x 0x%I64x Source of Flip must be primary 0x%I64x 0x%I64x 0x%I64x",
          -1073741811LL,
          (__int64)this,
          (__int64)v381,
          *((_QWORD *)v381 + 6),
          *((unsigned int *)a2 + 5));
        goto LABEL_67;
      }
      LODWORD(v36) = (v35 >> 6) & 0xF;
      LODWORD(v385) = v36;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&Source1, v26);
    DXGALLOCATIONREFERENCE::MoveAssign(&v397, (_EX_RUNDOWN_REF **)&Source1);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Source1);
    v393 = *((_DWORD *)a2 + 5);
    v37 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1880LL);
    if ( !v37
      || !DXGADAPTER::IsDisplayAdapter(v37)
      || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(DXGADAPTER ***)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL)
                                                                     + 2920LL)) )
    {
      WdLogSingleEntry1(1LL, 4466LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(GetDisplayAdapter(VidPnSourceId) == GetDisplayAdapter(0)) && (GetDisplayAdapter(VidPnSourceId) != NULL) && GetD"
         "isplayAdapter(VidPnSourceId)->IsDisplayAdapter() && GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->IsCoreR"
         "esourceSharedOwner()",
        4466LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v38 = *((_QWORD *)v381 + 6);
    v39 = *(_DWORD *)(v38 + 4);
    if ( (v39 & 0x2000) != 0 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 424LL) & 4) == 0 )
    {
      v58 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v381, v38, *((unsigned int *)a2 + 5));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x 0x%I64x DirectFlip Presents are only supported from the DWM process 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        (__int64)this,
        (__int64)v381,
        *((_QWORD *)v381 + 6),
        *((unsigned int *)a2 + 5));
      goto LABEL_67;
    }
    if ( (*((_DWORD *)a2 + 22) & 0x60000) == 0 )
    {
      goto LABEL_47;
    }
    if ( (*((_DWORD *)a2 + 22) & 0x60000) == 0x60000 )
    {
      WdLogSingleEntry1(2LL, 4485LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"FlipStereoTemporaryMono and FlipStereo cannot be set together. STATUS_INVALID_PARAMETER",
        4485LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else if ( (v39 & 0x1000) != 0 )
    {
      v129 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                           *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
                           v36)
             + 10);
      if ( (v129 & 0x10) == 0 )
      {
        WdLogSingleEntry1(3LL, 4498LL);
        v58 = -1071775739;
        goto LABEL_67;
      }
      v130 = *((_DWORD *)a2 + 22);
      if ( (v129 & 0x20) == 0 && (v130 & 0x40000) != 0 )
      {
        WdLogSingleEntry1(3LL, 4504LL);
        v58 = -1071775739;
        goto LABEL_67;
      }
      if ( (v130 & 0xC0000) != 0xC0000 )
      {
LABEL_47:
        if ( !DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2)) )
        {
          goto LABEL_63;
        }
        v40 = *(_DWORD *)a7 ^ (*((_DWORD *)a2 + 22) ^ *(_DWORD *)a7) & 4;
        *(_DWORD *)a7 = v40;
        v41 = (*((_DWORD *)a2 + 22) ^ v40) & 8 ^ v40;
        *(_DWORD *)a7 = v41;
        v42 = ((unsigned __int8)v41 ^ (unsigned __int8)(*((_DWORD *)a2 + 22) >> 1)) & 0x10 ^ v41;
        *(_DWORD *)a7 = v42;
        v43 = (v42 ^ (4 * *((_DWORD *)a2 + 22))) & 0x80000 ^ v42;
        *(_DWORD *)a7 = v43;
        v44 = (v43 ^ (4 * *((_DWORD *)a2 + 22))) & 0x100000 ^ v43;
        *(_DWORD *)a7 = v44;
        v45 = v44 ^ (v44 ^ (4 * *((_DWORD *)a2 + 22))) & 0x200000;
        *(_DWORD *)a7 = v45;
        if ( (*((_DWORD *)a2 + 22) & 0x8000000) != 0 )
        {
          v46 = *((_DWORD *)a2 + 363);
        }
        else
        {
          v46 = 0;
        }
        *((_DWORD *)a7 + 36) = v46;
        *(_DWORD *)a7 = v45 ^ (*((_DWORD *)a2 + 22) ^ v45) & 0x20000000;
        v404.Flags.Value = *((_DWORD *)a2 + 22) & 4 | v404.Flags.Value & 0xFFFFF8FB | (*((_DWORD *)a2 + 22) >> 9) & 0x700;
        v47 = *((_QWORD *)a2 + 180);
        if ( v47 && !*(_DWORD *)(v47 + 16) && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 424LL) & 4) != 0 )
        {
          v404.SubRectCnt = *(_DWORD *)v47;
          v404.pDstSubRects = *(const RECT **)(v47 + 8);
        }
        v48 = *((_QWORD *)this + 2);
        v49 = *(_QWORD *)(v48 + 16);
        v50 = *(_QWORD *)(v48 + 800);
        v51 = *(_QWORD *)(v49 + 736);
        v386 = (const struct DXGK_PRESENT_PARAMS *)((char *)a2 + 84);
        DeviceFlipMode = VIDSCH_EXPORT::VidSchGetDeviceFlipMode(v51, v50, v36, (__int64)a2 + 84);
        *((_DWORD *)a7 + 30) = DeviceFlipMode;
        if ( DeviceFlipMode )
        {
          v53 = (D3DDDI_FLIPINTERVAL_TYPE *)((char *)a2 + 84);
          if ( ((DeviceFlipMode - 1) & 0xFFFFFFFD) != 0 )
          {
            v404.FlipInterval = *v53;
            if ( DeviceFlipMode == 2 )
            {
LABEL_58:
              *((D3DDDI_FLIPINTERVAL_TYPE *)a7 + 31) = *v53;
              *((_DWORD *)a7 + 29) = v36;
              DisplayedPrimary = DXGDEVICE::GetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v36);
              if ( !DisplayedPrimary )
              {
LABEL_59:
                *(_DWORD *)a7 &= ~0x400000u;
                goto LABEL_60;
              }
              v65 = *((_QWORD *)DisplayedPrimary + 6);
              if ( (*(_DWORD *)(*((_QWORD *)v381 + 6) + 4LL) & 0x2000) != 0 )
              {
                if ( (*(_DWORD *)(v65 + 4) & 0x2000) != 0 )
                {
                  goto LABEL_59;
                }
                *(_DWORD *)a7 |= 0x400000u;
              }
              else
              {
                if ( (*(_DWORD *)(v65 + 4) & 0x2000) == 0 )
                {
                  goto LABEL_59;
                }
                *(_DWORD *)a7 |= 0x400000u;
              }
LABEL_60:
              v55 = *((_DWORD *)a7 + 30);
              if ( !v55 )
              {
                goto LABEL_63;
              }
              v56 = *((_QWORD *)this + 2);
              if ( v55 == *(_DWORD *)(v56 + 4LL * (unsigned int)v36 + 1816) )
              {
                goto LABEL_63;
              }
              WdLogSingleEntry1(4LL, v56);
              COREDEVICEACCESS::Release(v10);
              DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 3, 0xFFFFFFFD, 0);
              v57 = COREDEVICEACCESS::AcquireShared(v10, 0LL);
              v58 = v57;
              if ( v57 >= 0 )
              {
                goto LABEL_63;
              }
              WdLogSingleEntry1(4LL, v57);
              COREDEVICEACCESS::AcquireSharedUncheck(a3, 0LL);
              goto LABEL_67;
            }
          }
          else
          {
            v404.FlipInterval = D3DDDI_FLIPINTERVAL_IMMEDIATE;
          }
          v404.Flags.Value |= 8u;
          goto LABEL_58;
        }
        v131 = *(int *)v386;
LABEL_308:
        v58 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, v131, -1073741811LL);
        goto LABEL_67;
      }
      WdLogSingleEntry1(2LL, 4510LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"FlipStereoTemporaryMono cannot be used with FlipStereoPreferRight. STATUS_INVALID_PARAMETER",
        4510LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, 4491LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"FlipStereoTemporaryMono and FlipStereo can only be used with stereo primary allocations. STATUS_INVALID_PARAMETER",
        4491LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_192:
    v58 = -1073741811;
    goto LABEL_67;
  }
LABEL_110:
  v80 = *((_QWORD *)a2 + 9);
  if ( !v80 || (v81 = *((unsigned int *)a2 + 16), !(_DWORD)v81) || (v28 & 3) == 0 || (v28 & 0x100E803C) != 0 )
  {
    v82 = *((unsigned int *)a2 + 16);
    goto LABEL_181;
  }
  if ( (v28 & 2) != 0 )
  {
    if ( (v28 & 0x100681) != 0 )
    {
LABEL_116:
      v82 = *((unsigned int *)a2 + 16);
LABEL_181:
      v74 = -1073741811;
      WdLogSingleEntry5(3LL, (__int64)this, v80, v82, (unsigned int)v28, -1073741811LL);
      goto LABEL_182;
    }
  }
  else
  {
    if ( !v24 || !Height || (v28 & 0x82) != 0x80 )
    {
      goto LABEL_116;
    }
    if ( (v28 & 0x600) == 0x600 )
    {
      v74 = -1073741811;
      WdLogSingleEntry5(3LL, -1073741811LL, (__int64)this, v80, v81, (unsigned int)v28);
      goto LABEL_182;
    }
  }
  v83 = *((_QWORD *)v390 + 6);
  v84 = *(_DWORD *)(v83 + 4);
  if ( (v84 & 3) == 0 )
  {
    v74 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v390, v83, *((unsigned int *)a2 + 6));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x destination must be primary 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)this,
      (__int64)v390,
      *((_QWORD *)v390 + 6),
      *((unsigned int *)a2 + 6));
    goto LABEL_182;
  }
  v85 = *((_QWORD *)this + 2);
  v36 = (v84 >> 6) & 0xF;
  LODWORD(v385) = v36;
  v86 = *(DXGADAPTER **)(v85 + 1880);
  if ( !v86
    || !DXGADAPTER::IsDisplayAdapter(v86)
    || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(DXGADAPTER ***)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL)) )
  {
    WdLogSingleEntry1(1LL, 4174LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(GetDisplayAdapter(VidPnSourceId) == GetDisplayAdapter(0)) && (GetDisplayAdapter(VidPnSourceId) != NULL) && GetDis"
       "playAdapter(VidPnSourceId)->IsDisplayAdapter() && GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->IsCoreResou"
       "rceSharedOwner()",
      4174LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v87 = (_EX_RUNDOWN_REF *)v390;
  *((_DWORD *)a7 + 29) = v36;
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&Source1, v87);
  DXGALLOCATIONREFERENCE::MoveAssign(&v397, (_EX_RUNDOWN_REF **)&Source1);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Source1);
  v88 = *((_DWORD *)a2 + 6);
  v89 = *((_DWORD *)a2 + 22);
  v393 = v88;
  if ( (v89 & 1) == 0 )
  {
    v404.DstRect.right = Width;
    v404.DstRect.bottom = (int)v391;
    if ( (v89 & 0x40) != 0 )
    {
      v117 = *((int *)a2 + 8);
      v118 = *((int *)a2 + 10);
      if ( (int)v118 <= (int)v117
        || (v119 = *((_DWORD *)a2 + 11), v119 <= *((_DWORD *)a2 + 9))
        || (int)v118 <= 0
        || v119 <= 0 )
      {
        v74 = -1073741811;
        WdLogSingleEntry5(3LL, -1073741811LL, v117, *((int *)a2 + 9), v118, *((int *)a2 + 11));
        goto LABEL_182;
      }
      if ( !DXGPRESENT::IntersectRect(&v404.DstRect, (const struct tagRECT *)a2 + 2, &v404.DstRect) )
      {
LABEL_183:
        v58 = v13;
        goto LABEL_67;
      }
    }
    v98 = *((_DWORD *)a2 + 16);
    v120 = 0LL;
    LODWORD(PushLock) = 0;
    if ( !v98 )
    {
LABEL_176:
      v116 = v404.DstRect;
      Value = v404.Flags.Value;
      v404.pDstSubRects = (const RECT *)*((_QWORD *)a2 + 9);
      goto LABEL_177;
    }
    while ( 1 )
    {
      v121 = *((_QWORD *)a2 + 9);
      pDstSubRects = v120;
      v122 = 16LL * (_QWORD)v120;
      v386 = (struct _VIDMM_DMA_BUFFER *)(16LL * (_QWORD)v120);
      Source1 = 0LL;
      if ( !DXGPRESENT::IntersectRect(&Source1, (const struct tagRECT *)(16LL * (_QWORD)v120 + v121), &v404.DstRect)
        || RtlCompareMemory(&Source1, (const void *)(v122 + *((_QWORD *)a2 + 9)), 0x10uLL) != 16 )
      {
        break;
      }
      v98 = *((_DWORD *)a2 + 16);
      v120 = (unsigned __int64 *)(unsigned int)((_DWORD)PushLock + 1);
      LODWORD(PushLock) = (_DWORD)v120;
      if ( (unsigned int)v120 >= v98 )
      {
        goto LABEL_176;
      }
    }
    v58 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, *((int *)a2 + 8), *((int *)a2 + 9), *((int *)a2 + 10), *((int *)a2 + 11));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Dest Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] contains an invalid subrect",
      -1073741811LL,
      *((int *)a2 + 8),
      *((int *)a2 + 9),
      *((int *)a2 + 10),
      *((int *)a2 + 11));
    v125 = pDstSubRects;
    WdLogSingleEntry5(
      2LL,
      (__int64)pDstSubRects,
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9)),
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 4),
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 8),
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 12));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SubRect 0x%I64x is invalid 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
      (__int64)v125,
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9)),
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 4),
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 8),
      *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 12));
LABEL_67:
    v13 = v58;
    goto LABEL_68;
  }
  v90 = v390;
  if ( v390 == v381 )
  {
    v74 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v381, *((unsigned int *)a2 + 5), v88);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x Source and destination must be different 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)this,
      (__int64)v381,
      *((unsigned int *)a2 + 5),
      *((unsigned int *)a2 + 6));
    goto LABEL_182;
  }
  v91 = *(unsigned int *)(*((_QWORD *)v381 + 6) + 4LL);
  if ( (v91 & 3) != 0 && (((unsigned int)v91 >> 6) & 0xF) != (_DWORD)v36 )
  {
    v74 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v381, (v91 >> 6) & 0xF, v36);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x primary source has different VidPnSourceId 0x%I64x 0x%I64x != 0x%I64x",
      -1073741811LL,
      (__int64)this,
      (__int64)v381,
      (*(_DWORD *)(*((_QWORD *)v381 + 6) + 4LL) >> 6) & 0xF,
      v36);
    goto LABEL_182;
  }
  v92 = *((_DWORD *)a2 + 12);
  v93 = (const struct tagRECT *)((char *)a2 + 48);
  v94 = *((int *)a2 + 14);
  if ( (int)v94 <= v92
    || (v95 = *((_DWORD *)a2 + 15), v96 = *((_DWORD *)a2 + 13), v95 <= v96)
    || (v97 = v384, v92 >= (int)v384)
    || v96 >= (int)v383
    || (int)v94 <= 0
    || v95 <= 0 )
  {
    v74 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, *((int *)a2 + 12), *((int *)a2 + 13), v94, *((int *)a2 + 15));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid Source Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x]",
      -1073741811LL,
      *((int *)a2 + 12),
      *((int *)a2 + 13),
      *((int *)a2 + 14),
      *((int *)a2 + 15));
    goto LABEL_182;
  }
  v98 = *((_DWORD *)a2 + 16);
  v99 = 0;
  LODWORD(PushLock) = 0;
  if ( !v98 )
  {
    goto LABEL_145;
  }
  do
  {
    v100 = (unsigned __int64 *)v99;
    v101 = 16LL * v99;
    v102 = (const struct tagRECT *)(v101 + *((_QWORD *)a2 + 9));
    pDstSubRects = v100;
    Source1 = 0LL;
    v386 = (struct _VIDMM_DMA_BUFFER *)v101;
    if ( !DXGPRESENT::IntersectRect(&Source1, v102, v93)
      || RtlCompareMemory(&Source1, (const void *)(v101 + *((_QWORD *)a2 + 9)), 0x10uLL) != 16 )
    {
      v74 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, *((int *)a2 + 12), *((int *)a2 + 13), *((int *)a2 + 14), *((int *)a2 + 15));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Source Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] contains an invalid subrect",
        -1073741811LL,
        *((int *)a2 + 12),
        *((int *)a2 + 13),
        *((int *)a2 + 14),
        *((int *)a2 + 15));
      v113 = pDstSubRects;
      WdLogSingleEntry5(
        2LL,
        (__int64)pDstSubRects,
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9)),
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 4),
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 8),
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 12));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SubRect 0x%I64x is invalid 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
        (__int64)v113,
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9)),
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 4),
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 8),
        *(int *)((char *)v386 + *((_QWORD *)a2 + 9) + 12));
      goto LABEL_182;
    }
    v93 = (const struct tagRECT *)((char *)a2 + 48);
    v98 = *((_DWORD *)a2 + 16);
    v99 = (_DWORD)PushLock + 1;
    LODWORD(PushLock) = v99;
  }
  while ( v99 < v98 );
  v90 = v390;
  v93 = (const struct tagRECT *)((char *)a2 + 48);
  v97 = v384;
LABEL_145:
  if ( (*((_DWORD *)a2 + 22) & 0x40) == 0 )
  {
    if ( Width == v97 && (_DWORD)v391 == v383 )
    {
      v112 = *v93;
      v404.pDstSubRects = (const RECT *)*((_QWORD *)a2 + 9);
      goto LABEL_163;
    }
    WdLogSingleEntry5(3LL, (__int64)this, Width, (unsigned int)v391, v97, v383);
    v74 = -1073741811;
    goto LABEL_182;
  }
  v103 = *((_DWORD *)a2 + 10);
  v104 = *((_DWORD *)a2 + 8);
  if ( v103 <= v104
    || (v105 = *((_DWORD *)a2 + 11), v106 = *((_DWORD *)a2 + 9), v105 <= v106)
    || v104 >= (int)Width
    || v106 >= (int)v391
    || v103 <= 0
    || v105 <= 0 )
  {
    v74 = -1073741811;
    WdLogSingleEntry5(3LL, -1073741811LL, *((int *)a2 + 8), *((int *)a2 + 9), *((int *)a2 + 10), *((int *)a2 + 11));
    goto LABEL_182;
  }
  if ( *((_DWORD *)a2 + 14) - v93->left != v103 - v104 || *((_DWORD *)a2 + 15) - *((_DWORD *)a2 + 13) != v105 - v106 )
  {
    v74 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, *((unsigned int *)a2 + 22), (__int64)v90, v36);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x specified destination RECT has different size from source RECT 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)this,
      *((unsigned int *)a2 + 22),
      (__int64)v390,
      v36);
    goto LABEL_182;
  }
  v74 = DXGPRESENT::GrowRectList(*((DXGPRESENT **)this + 19), *((_DWORD *)a2 + 16));
  if ( v74 < 0 )
  {
    goto LABEL_182;
  }
  v107 = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
  v93 = (const struct tagRECT *)((char *)a2 + 48);
  v108 = *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 12);
  v109 = 0;
  v110 = *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 13);
  v98 = *((_DWORD *)a2 + 16);
  if ( v98 )
  {
    do
    {
      v111 = v109++;
      v111 *= 2LL;
      *(&v107->left + 2 * v111) = v108 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v111);
      *(&v107->right + 2 * v111) = v108 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v111 + 8);
      *(&v107->top + 2 * v111) = v110 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v111 + 4);
      *(&v107->bottom + 2 * v111) = v110 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v111 + 12);
      v98 = *((_DWORD *)a2 + 16);
    }
    while ( v109 < v98 );
  }
  v112 = (RECT)*((_OWORD *)a2 + 2);
  v404.pDstSubRects = v107;
LABEL_163:
  v114 = (*(_WORD *)&v404.Flags.0 ^ (unsigned __int16)(*((_DWORD *)a2 + 22) >> 9)) & 0x800;
  v404.DstRect = v112;
  Value = v114 ^ v404.Flags.Value;
  v116 = *v93;
LABEL_177:
  v123 = *((_DWORD *)a2 + 22);
  v124 = *((_DWORD *)a2 + 7);
  v404.SubRectCnt = v98;
  v404.Color = v124;
  v404.Flags.Value = v123 & 3 | Value & 0xFFFFF78C | ((v123 & 0xE00 | (v123 >> 4) & 0x10000) >> 5);
  v404.SrcRect = v116;
LABEL_63:
  v59 = DXGCONTEXT::CheckDevicePresentSettings(
          (DXGDEVICE **)this,
          (*((_DWORD *)a2 + 22) >> 2) & 1,
          (*((_DWORD *)a2 + 22) >> 28) & 1,
          v36);
  LODWORD(v10) = v59;
  if ( v59 < 0 )
  {
    if ( v59 == -1071774920 )
    {
      if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
      {
        IsFullWDDMDevice = DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2));
        v133 = (DXGDEVICE *)*((_QWORD *)this + 2);
        if ( IsFullWDDMDevice )
        {
          DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(v133, v36);
          DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v36, v381, *((_DWORD *)a7 + 34), 1u);
          *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * (unsigned int)v36 + 1816) = *((_DWORD *)a7 + 30);
        }
        else
        {
          DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)v133, v36, v381, 0, 1u);
        }
      }
LABEL_68:
      LODWORD(v10) = v13;
    }
    goto LABEL_35;
  }
  if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
  {
    if ( *((_QWORD *)a2 + 180) )
    {
      LODWORD(v10) = DXGCONTEXT::ValidatePresentRegions(this, (const struct _D3DKMT_PRESENT *)a2, v384, v383);
      if ( (int)v10 < 0 )
      {
        goto LABEL_35;
      }
    }
  }
  if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(
          *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
          v36,
          0) )
  {
    if ( _bittest((const signed __int32 *)(*((_QWORD *)this + 2) + 4LL * (unsigned int)v36 + 1240), 9u)
      || (*((_DWORD *)a2 + 22) & 0x10000000) != 0 )
    {
      goto LABEL_235;
    }
    v140 = *((unsigned int *)a2 + 5);
    LODWORD(v10) = -1071775739;
    v28 = (__int64)v381;
    v141 = this;
    v357 = (unsigned int)v36;
    v142 = -1071775739LL;
LABEL_627:
    WdLogSingleEntry5(3LL, v142, (__int64)v141, v140, v28, v357);
    goto LABEL_35;
  }
  v134 = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
  v135 = (*(__int64 (**)(void))(*(_QWORD *)&v406.left + 8LL))();
  v136 = *((_DWORD *)a2 + 22) & 4;
  if ( v134 == v135 )
  {
    if ( !v136 )
    {
      COREDEVICEACCESS::Release(a3);
      DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
      DXGPRESENTMUTEX::DXGPRESENTMUTEX(
        (DXGPRESENTMUTEX *)&v400,
        *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
      DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)&v400);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
      v30 = a3;
      v139 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
      v10 = (struct COREDEVICEACCESS *)v139;
      if ( v139 >= 0 )
      {
        DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)this + 2), this, (struct DXGPRESENTMUTEX *)&v400, 0);
        DXGPRESENTMUTEX::~DXGPRESENTMUTEX((DXGPRESENTMUTEX *)&v400);
        LODWORD(v36) = (_DWORD)v385;
        goto LABEL_236;
      }
LABEL_225:
      WdLogSingleEntry2(4LL, (__int64)v10, (__int64)this);
      COREDEVICEACCESS::AcquireSharedUncheck(v30, 0LL);
      DXGPRESENTMUTEX::~DXGPRESENTMUTEX((DXGPRESENTMUTEX *)&v400);
      goto LABEL_35;
    }
    LODWORD(v36) = (_DWORD)v385;
LABEL_235:
    v30 = a3;
    goto LABEL_236;
  }
  if ( v136 )
  {
    v30 = a3;
    goto LABEL_227;
  }
  DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 2, 0xFFFFFFFD, 0);
  DXGADAPTERSTOPRESETLOCKSHARED::Release(v9);
  COREDEVICEACCESS::Release(a3);
  DXGPRESENTMUTEX::DXGPRESENTMUTEX(
    (DXGPRESENTMUTEX *)&v400,
    *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
  DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)&v400);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v9);
  v30 = a3;
  v137 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
  v10 = (struct COREDEVICEACCESS *)v137;
  if ( v137 < 0 )
  {
    goto LABEL_225;
  }
  DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)this + 2), this, (struct DXGPRESENTMUTEX *)&v400, 1);
  DXGPRESENTMUTEX::~DXGPRESENTMUTEX((DXGPRESENTMUTEX *)&v400);
LABEL_227:
  v36 = *((_QWORD *)this + 19);
  *(_DWORD *)(v36 + 8) = (*(__int64 (**)(void))(*(_QWORD *)&v406.left + 8LL))();
  LODWORD(v36) = (_DWORD)v385;
  CddInterface = ADAPTER_DISPLAY::GetCddInterface(
                   *(DXGADAPTER ***)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
                   (unsigned int)v385);
  if ( CddInterface )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD))CddInterface + 1))(*(_QWORD *)CddInterface, 0LL);
  }
LABEL_236:
  if ( !DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2)) )
  {
    v168 = *((_QWORD *)this + 2);
    v169 = *(_QWORD *)(v168 + 1880);
    if ( !v169 )
    {
      WdLogSingleEntry2(1LL, v168, -1073741822LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkPresent is called for flip on a render only device 0x%I64x, returning 0x%I64x.",
        *((_QWORD *)this + 2),
        -1073741822LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_306;
    }
    v170 = *((_DWORD *)a2 + 22);
    *(_QWORD *)&v406.left = 0LL;
    if ( (v170 & 0x10000000) != 0 )
    {
      v406.right = *((_DWORD *)a2 + 379);
      v179 = *((_DWORD *)a2 + 380);
    }
    else
    {
      v171 = v390;
      if ( (v170 & 4) != 0 )
      {
        v171 = v381;
      }
      v172 = *(_DWORD *)(*((_QWORD *)v171 + 6) + 4LL);
      if ( (v172 & 0x10) != 0 )
      {
        WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v171);
        LODWORD(v10) = -1071775482;
        goto LABEL_35;
      }
      v173 = *(_OWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v169 + 2920), (v172 >> 6) & 0xF);
      v408.Flags.Value = 1;
      memset(&v408.Width, 0, 32);
      v408.Rotation = -1;
      *(_OWORD *)v410 = v173;
      v174 = *((_QWORD *)this + 2);
      v408.hAllocation = *(HANDLE *)(*((_QWORD *)v171 + 6) + 16LL);
      v176 = ADAPTER_RENDER::DdiDescribeAllocation(
               *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v174 + 16) + 16LL) + 2928LL),
               &v408,
               v175);
      if ( v176 < 0 )
      {
        v177 = v176;
        WdLogSingleEntry5(
          2LL,
          v176,
          (__int64)this,
          *((unsigned int *)v171 + 4),
          (__int64)v171,
          (*(_DWORD *)(*((_QWORD *)v171 + 6) + 4LL) >> 6) & 0xF);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
          v177,
          (__int64)this,
          *((unsigned int *)v171 + 4),
          (__int64)v171,
          (*(_DWORD *)(*((_QWORD *)v171 + 6) + 4LL) >> 6) & 0xF);
LABEL_306:
        LODWORD(v10) = -1073741811;
        goto LABEL_35;
      }
      v178 = v408.Width;
      if ( v408.Width != v410[0] || (v179 = v408.Height, v408.Height != v410[1]) )
      {
LABEL_297:
        WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v171);
        LODWORD(v10) = -1071775739;
        goto LABEL_35;
      }
      if ( !*((_BYTE *)this + 442) )
      {
        v180 = RemoveAlphaChannel(v410[2]);
        if ( (unsigned int)RemoveAlphaChannel(v408.Format) != v180 )
        {
          goto LABEL_297;
        }
        v179 = v408.Height;
        v178 = v408.Width;
        LODWORD(v36) = (_DWORD)v385;
      }
      v406.right = v178;
    }
    v406.bottom = v179;
    LODWORD(v10) = ADAPTER_DISPLAY::PresentDisplayOnly(
                     *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
                     this,
                     v36,
                     (struct _D3DKMT_PRESENT *)a2,
                     &v404,
                     v30,
                     &v406);
    if ( (int)v10 < 0 )
    {
      goto LABEL_31;
    }
    if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
    {
      DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(*((DXGDEVICE **)this + 2), v36);
      DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v36, v381, 0, 1u);
      UpdatePostComposition(
        v36,
        0,
        0,
        0,
        *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL));
    }
    goto LABEL_30;
  }
  v143 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v36, (*((_DWORD *)a2 + 22) & 0x10) == 0, v30);
  v144 = v143;
  if ( v143 < 0 )
  {
    WdLogSingleEntry2(4LL, v143, (__int64)this);
    LODWORD(v10) = v144;
    goto LABEL_35;
  }
  v145 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
  if ( ((*((_DWORD *)a7 + 30) - 3) & 0xFFFFFFFD) != 0 )
  {
    LODWORD(v10) = DXGCONTEXT::AcquireDmaBuffer(this, (struct _VIDMM_DMA_BUFFER **)this + 45, v30, 0);
    if ( (int)v10 >= 0 )
    {
      if ( !*v145 )
      {
        WdLogSingleEntry1(1LL, 4788LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pPresentDmaBuffer", 4788LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_243;
    }
LABEL_31:
    v32 = (struct _VIDMM_DMA_BUFFER **)((char *)this + 360);
LABEL_32:
    if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL))
      && (_DWORD)v10 != -1073741130 )
    {
      WdLogSingleEntry1(1LL, 6184LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner() || ntStatus == STATUS_DEVICE_REMOVED",
        6184LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *v32 )
    {
      WdLogSingleEntry1(1LL, 6185LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPresentDmaBuffer == NULL",
        6185LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_35;
  }
LABEL_243:
  LODWORD(v10) = DXGCONTEXT::CheckDevicePresentSettings(
                   (DXGDEVICE **)this,
                   (*((_DWORD *)a2 + 22) >> 2) & 1,
                   (*((_DWORD *)a2 + 22) >> 28) & 1,
                   (unsigned int)v385);
  if ( (int)v10 >= 0 )
  {
    if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
    {
      if ( v381 )
      {
        v149 = *((_QWORD *)v381 + 6);
        if ( v149 )
        {
          if ( (*(_DWORD *)(v149 + 4) & 0x2000) != 0
            && !DXGDEVICE::IsDirectFlipAllocationPinned(*((DXGDEVICE **)this + 2), v381) )
          {
            LODWORD(v10) = -1071775739;
            WdLogSingleEntry3(4LL, -1071775739LL, (__int64)this, (__int64)v381);
            if ( *v145 )
            {
              VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                *v145,
                0LL);
              *v145 = 0LL;
            }
            goto LABEL_35;
          }
        }
      }
    }
    if ( (*((_DWORD *)a2 + 22) & 0x2000) != 0 )
    {
      v150 = ADAPTER_DISPLAY::GetCurrentOrientation(
               *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL),
               (unsigned int)v385,
               1);
      v151 = 0;
      if ( v150 != 1 )
      {
        v151 = 128;
      }
      v404.Flags.Value = v151 | v404.Flags.Value & 0xFFFFFF7F;
    }
    if ( !bTracingEnabled )
    {
      goto LABEL_279;
    }
    v152 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    v153 = *(VIDMM_EXPORT **)(v152 + 760);
    v154 = *(struct VIDMM_GLOBAL **)(v152 + 768);
    if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
    {
      VIDMM_EXPORT::VidMmETWAllocationHandle(v153, v154, v387);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0pqpqtt_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, (__int64)&EventFlip, 0LL);
      }
LABEL_279:
      LODWORD(v10) = DXGCONTEXT::SubmitPresent(
                       this,
                       (const struct _D3DKMT_PRESENT *)a2,
                       *((struct DXGHWQUEUE ***)a2 + 188),
                       *((_DWORD *)a2 + 23),
                       v398,
                       v381,
                       v387,
                       v380,
                       &v404,
                       *((struct _D3DKMT_PRESENT_RGNS **)a2 + 180),
                       *v145,
                       v8,
                       Format,
                       v30);
      if ( (int)v10 >= 0
        && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL) + 128LL)
                     + 4000LL * (unsigned int)v385
                     + 1088) == -1 )
      {
        WdLogSingleEntry1(1LL, 4902LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!NT_SUCCESS(ntStatus) || (GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->MapVidPnSourceToVidPnTarget(VidP"
           "nSourceId) != D3DDDI_ID_UNINITIALIZED)",
          4902LL,
          0LL,
          0LL,
          0LL,
          0LL);
        *v145 = 0LL;
      }
      else
      {
        *v145 = 0LL;
        if ( (int)v10 < 0 )
        {
          goto LABEL_31;
        }
      }
      if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
      {
        v167 = (unsigned int)v385;
        DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(*((DXGDEVICE **)this + 2), (unsigned int)v385);
        DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v167, v381, *((_DWORD *)v8 + 34), 1u);
        *(_DWORD *)(*((_QWORD *)this + 2) + 4 * v167 + 1816) = *((_DWORD *)v8 + 30);
        UpdatePostComposition(
          v167,
          0,
          0,
          0,
          *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1880LL) + 2920LL));
      }
      goto LABEL_29;
    }
    v155 = VIDMM_EXPORT::VidMmETWAllocationHandle(v153, v154, v380);
    v156 = VIDMM_EXPORT::VidMmETWAllocationHandle(
             *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
             *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
             v387);
    v157 = *((_QWORD *)a2 + 1);
    pDstSubRects = (PULONG_PTR)*v145;
    v395 = v404.pDstSubRects;
    v158 = v404.SubRectCnt;
    LODWORD(PushLock) = v404.SubRectCnt;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
    {
      LODWORD(v358) = 1;
      McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
        (__int64)&DxgkControlGuid_Context,
        (__int64)&EventBlit,
        0LL,
        v157,
        pDstSubRects,
        0LL,
        v156,
        v155,
        v358,
        0,
        v404.Flags.Value,
        v404.SrcRect.left,
        v404.SrcRect.right,
        v404.SrcRect.top,
        v404.SrcRect.bottom,
        v404.DstRect.left,
        v404.DstRect.right,
        v404.DstRect.top,
        v404.DstRect.bottom,
        v404.SubRectCnt);
      v158 = (unsigned int)PushLock;
    }
    v159 = 0;
    if ( !v158 )
    {
      goto LABEL_279;
    }
    v160 = pDstSubRects;
    v161 = (_EX_RUNDOWN_REF *)v395;
    while ( 1 )
    {
      v162 = 0;
      v163 = v158 - v159;
      if ( v158 - v159 > 0x10 )
      {
        break;
      }
      v164 = v158 - v159;
      if ( v163 )
      {
        goto LABEL_273;
      }
LABEL_275:
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
      {
        LODWORD(v356) = v164;
        LODWORD(v354) = v163 <= 0x10;
        McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
          (__int64)&DxgkControlGuid_Context,
          (__int64)&EventBlitRect,
          0LL,
          v160,
          v354,
          v356,
          v414,
          v413,
          v412,
          &v408);
        v161 = (_EX_RUNDOWN_REF *)v395;
      }
      v158 = (unsigned int)PushLock;
      v159 += 16;
      if ( v159 >= (unsigned int)PushLock )
      {
        v8 = (struct VIDSCH_SUBMIT_DATA_BASE *)v394;
        goto LABEL_279;
      }
    }
    v164 = 16;
LABEL_273:
    v165 = 0LL;
    do
    {
      v166 = v162 + v159;
      ++v162;
      v166 *= 2LL;
      v165 += 4LL;
      *(_DWORD *)&v413[v165 + 60] = v161[v166].Count;
      *(_DWORD *)&v412[v165 + 60] = v161[v166 + 1].Count;
      *(_DWORD *)&v412[v165 - 4] = HIDWORD(v161[v166].Ptr);
      v407[v165 / 4 + 83] = HIDWORD(v161[v166 + 1].Ptr);
    }
    while ( v162 < v164 );
    goto LABEL_275;
  }
  if ( *v145 )
  {
    VIDMM_EXPORT::VidMmReleaseDmaBuffer(
      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
      *v145,
      0LL);
    *v145 = 0LL;
  }
  if ( (_DWORD)v10 != -1071774920 )
  {
    goto LABEL_31;
  }
  if ( (*((_DWORD *)a2 + 22) & 4) == 0 )
  {
    goto LABEL_68;
  }
  v146 = (unsigned int)v385;
  v147 = DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2));
  v148 = (DXGDEVICE *)*((_QWORD *)this + 2);
  if ( v147 )
  {
    DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(v148, v146);
    DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v146, v381, *((_DWORD *)a7 + 34), 1u);
    *(_DWORD *)(*((_QWORD *)this + 2) + 4 * v146 + 1816) = *((_DWORD *)a7 + 30);
    goto LABEL_68;
  }
  DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)v148, v146, v381, 0, 1u);
  LODWORD(v10) = 0;
LABEL_35:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v397);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v390);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v381);
  return (unsigned int)v10;
}
