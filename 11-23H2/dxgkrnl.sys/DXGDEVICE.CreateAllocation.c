/*
 * XREFs of ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 * Callers:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddPrimaryAllocation@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?AppendAllocationListToResourceOrDevice@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@1@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?OpenAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAVDXGALLOCATION@@PEAU_DXGK_OPENALLOCATIONINFO@@PEAPEAX4PEAXEEIPEAIPEA_K@Z
 *     ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 *     ?ProcessSectionAttributes@@YAJPEAXPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ProcessSysMemAttributes@@YAJPEAXIPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationsWithoutDestroy@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@I@Z
 *     ?RemoveResourceFromDeviceList@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_1344054585__private_IsEnabledDeviceUsage
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::CreateAllocation(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        unsigned __int8 a3,
        char a4,
        struct _DXGSHAREDALLOCOBJECT *a5,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a6,
        struct COREDEVICEACCESS *a7,
        UINT a8,
        struct _EPROCESS *a9,
        unsigned int *a10,
        unsigned __int64 *a11,
        unsigned __int64 *a12,
        struct _D3DKMT_CREATESTANDARDALLOCATION *a13,
        void *a14,
        UINT a15)
{
  DXG_GUEST_VIRTUALGPU_VMBUS *v17; // rsi
  char *v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v23; // r14
  struct DXGTHREAD *Current; // rax
  struct DXGPROCESS *v25; // rcx
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  struct DXGPROCESS *v28; // rax
  struct _D3DKMT_CREATEALLOCATION *v29; // rdi
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // r8d
  _PAGED_LOOKASIDE_LIST *v32; // rcx
  int *p_NumAllocations; // r12
  __int64 NumAllocations; // rax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r14
  int v37; // edi
  SIZE_T v38; // rax
  SIZE_T v39; // rax
  SIZE_T v40; // rax
  void **v41; // rdx
  SIZE_T v42; // rax
  SIZE_T v43; // rax
  void **v44; // r14
  char *v45; // rax
  __int64 v46; // r9
  unsigned int v47; // ecx
  __int64 v48; // r14
  struct DXGRESOURCE *v49; // r13
  size_t v50; // r8
  D3DDDI_ALLOCATIONINFO *pAllocationInfo; // rdx
  D3DKMT_CREATEALLOCATIONFLAGS *v52; // r9
  struct _D3DDDI_ALLOCATIONINFO2 *v53; // r15
  unsigned int v54; // r8d
  __int64 v55; // rcx
  UINT Value; // eax
  struct _D3DDDI_ALLOCATIONINFO2 *v57; // rdi
  __int64 v58; // r15
  __int64 v59; // r8
  struct DXGALLOCATION *v60; // rdi
  __int64 v61; // rcx
  unsigned int v62; // edx
  UINT v63; // eax
  D3DKMT_CREATEALLOCATIONFLAGS v64; // eax
  __int64 hSection; // rdi
  SIZE_T Size; // r15
  __int64 v67; // r9
  unsigned int v68; // eax
  __int64 v69; // r15
  struct _D3DDDI_ALLOCATIONINFO2 *v70; // rdi
  SIZE_T PrivateDriverDataSize; // rcx
  char *v72; // rcx
  __int64 v73; // r8
  char *v74; // r9
  size_t v75; // r8
  char *pPrivateDriverData; // rdx
  struct _D3DKMT_CREATEALLOCATION *v77; // r15
  UINT v78; // eax
  PVOID v79; // r9
  size_t v80; // r8
  D3DKMT_CREATESTANDARDALLOCATION *pStandardAllocation; // rdx
  unsigned int v82; // edx
  unsigned int v83; // edi
  __int64 v84; // rcx
  __int64 i; // rcx
  unsigned int v86; // r14d
  SIZE_T v87; // rax
  PVOID v88; // rdi
  void *v89; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS *v90; // rdi
  __int64 v91; // rax
  struct _DXGK_ALLOCATIONINFO *v92; // r15
  char v93; // cl
  struct _DXGK_ALLOCATIONINFO *v94; // r9
  struct _D3DKMT_CREATEALLOCATION *v95; // r15
  struct _DXGK_ALLOCATIONINFO *v96; // r8
  unsigned int v97; // eax
  unsigned int v98; // edx
  __int64 v99; // rax
  struct DXGALLOCATION *v100; // r15
  unsigned int v101; // edi
  __int64 v102; // r13
  __int64 v103; // r14
  D3DKMT_CREATEALLOCATIONFLAGS *v104; // rsi
  unsigned __int64 *v105; // rbx
  __int64 v106; // r8
  __int64 v107; // rax
  struct DXGGLOBAL *v108; // rax
  __int64 v109; // rax
  D3DKMT_HANDLE v110; // eax
  D3DKMT_HANDLE v111; // ecx
  __int64 v112; // r8
  struct DXGALLOCATION *v113; // r9
  D3DKMT_HANDLE *v114; // rdx
  struct DXGALLOCATION *v115; // rdx
  unsigned int v116; // r15d
  const struct DXGALLOCATION *v117; // rdi
  unsigned int v118; // edx
  __int64 v119; // rax
  SIZE_T PrivateRuntimeDataSize; // rcx
  __int64 v121; // rcx
  __int64 v122; // rax
  unsigned int v123; // eax
  __int64 v124; // r9
  __int64 v125; // r8
  size_t v126; // r8
  char *pPrivateRuntimeData; // rdx
  void *v128; // r9
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rcx
  void *v132; // rdx
  DXG_GUEST_VIRTUALGPU_VMBUS *v133; // rax
  struct DXGALLOCATION *v134; // rdi
  struct _D3DDDI_ALLOCATIONINFO2 *v135; // rcx
  struct _D3DDDI_ALLOCATIONINFO2 *v136; // r15
  void *v137; // rcx
  void *v138; // rdx
  unsigned int v139; // ecx
  __int64 v140; // rdi
  unsigned __int8 v141; // r15
  D3DKMT_CREATEALLOCATIONFLAGS *v142; // rdi
  void *v143; // r11
  void *v144; // r10
  void **v145; // rax
  int v146; // r9d
  int v147; // eax
  __int64 v148; // r15
  _DWORD *p_hDevice; // rdx
  int v150; // eax
  D3DKMT_CREATEALLOCATIONFLAGS *v151; // r10
  __int64 v152; // rax
  struct DXGALLOCATION *v153; // rdi
  unsigned int v154; // r14d
  struct _D3DKMT_CREATEALLOCATION *v155; // r13
  int v156; // ecx
  struct _D3DKMT_CREATEALLOCATION *v157; // r8
  struct _D3DDDI_ALLOCATIONINFO2 *v158; // rdx
  char v159; // r15
  __int64 v160; // rcx
  __int64 v161; // r8
  HANDLE v162; // r9
  __int64 v163; // r15
  unsigned int v164; // eax
  __int64 v165; // rdi
  unsigned int v166; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v167; // r8d
  DXG_GUEST_VIRTUALGPU_VMBUS *v168; // rcx
  DXG_GUEST_VIRTUALGPU_VMBUS *v169; // r9
  __int64 v170; // rdi
  __int64 v171; // rdx
  int v172; // ecx
  struct _DXGK_ALLOCATIONINFO *v173; // r8
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v174; // eax
  DXG_GUEST_VIRTUALGPU_VMBUS *v175; // rcx
  NTSTATUS v176; // eax
  __int64 v177; // rdi
  __int64 *v178; // r15
  struct _DXGK_ALLOCATIONINFO *v179; // rdi
  int v180; // eax
  __int64 v181; // r13
  DXG_GUEST_VIRTUALGPU_VMBUS *v182; // r9
  int Resident; // eax
  struct DXGALLOCATION *v184; // r15
  unsigned int v185; // eax
  ADAPTER_RENDER **v186; // r13
  __int64 v187; // rdi
  __int64 v188; // rdx
  struct _D3DKMT_CREATEALLOCATION *v189; // rcx
  size_t v190; // rdi
  __int64 v191; // r13
  const void *v192; // rdx
  char *v193; // rcx
  size_t v194; // r8
  void **v195; // rax
  HANDLE CurrentProcessId; // rax
  int v197; // eax
  __int64 v198; // r15
  D3DKMT_CREATEALLOCATIONFLAGS *v199; // rdx
  D3DKMT_CREATEALLOCATIONFLAGS v200; // ecx
  _DWORD *v201; // rdi
  HANDLE v202; // rcx
  NTSTATUS v203; // eax
  __int64 v204; // rdi
  struct _D3DDDI_ALLOCATIONINFO2 *v205; // r15
  int v206; // ecx
  __int64 v207; // rdx
  __int64 v208; // rcx
  struct _D3DKM_CREATESTANDARDALLOCATION *v209; // rcx
  struct DXGALLOCATION *v210; // r15
  int v211; // edi
  int v212; // ecx
  ADAPTER_RENDER **v213; // rdi
  int v214; // eax
  __int64 v215; // rdx
  bool v216; // al
  D3DGPU_VIRTUAL_ADDRESS BaseAddress; // rcx
  unsigned __int64 *v218; // rcx
  unsigned __int64 *v219; // rcx
  unsigned int v220; // r14d
  __int64 v221; // r13
  unsigned __int64 v222; // rdi
  unsigned int v223; // r15d
  __int64 v224; // r8
  __int64 v225; // rdi
  __int64 v226; // r13
  __int64 v227; // rcx
  __int64 v228; // r8
  int v229; // r9d
  struct DXGRESOURCE *v230; // rdi
  unsigned int v231; // edx
  __int64 v232; // rax
  __int64 v233; // r9
  __int64 v234; // rsi
  unsigned int v235; // eax
  unsigned int v236; // r15d
  ADAPTER_RENDER **v237; // r13
  __int64 v238; // rax
  int v239; // eax
  char *v240; // r15
  ADAPTER_RENDER *v241; // rax
  ADAPTER_RENDER *v242; // rdi
  __int64 v243; // rax
  __int64 v244; // rdx
  _QWORD *v245; // rcx
  unsigned __int64 *v246; // rcx
  char v247; // di
  int v248; // eax
  unsigned __int64 *v249; // rcx
  struct DXGPROCESS *v250; // r15
  unsigned int Count; // r8d
  __int64 v252; // rax
  __int64 v253; // r9
  int v254; // edx
  unsigned int v255; // edi
  void **k; // rsi
  struct DXGTHREAD *DxgThread; // rax
  int Object; // [rsp+20h] [rbp-3E8h]
  int Src; // [rsp+40h] [rbp-3C8h]
  int v260; // [rsp+48h] [rbp-3C0h]
  int v261; // [rsp+50h] [rbp-3B8h]
  int v262; // [rsp+60h] [rbp-3A8h]
  int v263; // [rsp+68h] [rbp-3A0h]
  int v264; // [rsp+70h] [rbp-398h]
  int v265; // [rsp+78h] [rbp-390h]
  int v266; // [rsp+88h] [rbp-380h]
  int v267; // [rsp+E0h] [rbp-328h]
  int v268; // [rsp+E8h] [rbp-320h]
  struct DXGALLOCATION *v271; // [rsp+108h] [rbp-300h]
  unsigned __int8 v272[8]; // [rsp+118h] [rbp-2F0h] BYREF
  __int64 v273; // [rsp+120h] [rbp-2E8h]
  unsigned int v274; // [rsp+128h] [rbp-2E0h]
  char v275; // [rsp+12Ch] [rbp-2DCh]
  unsigned int HostProcess; // [rsp+130h] [rbp-2D8h]
  struct _D3DDDI_ALLOCATIONINFO2 *v277; // [rsp+138h] [rbp-2D0h]
  D3DKMT_CREATEALLOCATIONFLAGS *p_Flags; // [rsp+140h] [rbp-2C8h]
  struct _D3DKMT_CREATEALLOCATION *v279; // [rsp+148h] [rbp-2C0h]
  char v280; // [rsp+150h] [rbp-2B8h]
  void **v281; // [rsp+158h] [rbp-2B0h]
  ADAPTER_RENDER **v282; // [rsp+160h] [rbp-2A8h]
  struct _DXGK_ALLOCATIONINFO *v283; // [rsp+168h] [rbp-2A0h]
  void **v284; // [rsp+170h] [rbp-298h]
  char v285; // [rsp+178h] [rbp-290h]
  unsigned __int8 v286; // [rsp+180h] [rbp-288h]
  struct DXGRESOURCE *v287; // [rsp+188h] [rbp-280h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v288; // [rsp+190h] [rbp-278h]
  struct DXGPROCESS *v289; // [rsp+198h] [rbp-270h]
  void *v290; // [rsp+1A0h] [rbp-268h]
  struct DXGALLOCATION *v291; // [rsp+1A8h] [rbp-260h] BYREF
  int v292; // [rsp+1B0h] [rbp-258h]
  struct _D3DKM_CREATESTANDARDALLOCATION *v293; // [rsp+1B8h] [rbp-250h]
  int VidPnSourceId; // [rsp+1C0h] [rbp-248h]
  struct DXGALLOCATION *j; // [rsp+1C8h] [rbp-240h]
  _EX_RUNDOWN_REF *v296; // [rsp+1D0h] [rbp-238h] BYREF
  PVOID v297; // [rsp+1D8h] [rbp-230h]
  struct DXGPROCESS *v298; // [rsp+1E0h] [rbp-228h]
  PVOID Entry; // [rsp+1E8h] [rbp-220h]
  unsigned __int64 *v300; // [rsp+1F0h] [rbp-218h]
  __int64 v301; // [rsp+1F8h] [rbp-210h]
  ADAPTER_RENDER *v302; // [rsp+200h] [rbp-208h]
  char *v303; // [rsp+208h] [rbp-200h]
  struct _DXGK_OPENALLOCATIONINFO *v304; // [rsp+210h] [rbp-1F8h]
  UINT *v305; // [rsp+218h] [rbp-1F0h]
  DXGDEVICE *v306; // [rsp+220h] [rbp-1E8h]
  int v307; // [rsp+228h] [rbp-1E0h] BYREF
  struct DXGRESOURCE *v308; // [rsp+230h] [rbp-1D8h] BYREF
  char *v309; // [rsp+238h] [rbp-1D0h]
  unsigned int *v310; // [rsp+240h] [rbp-1C8h]
  struct COREDEVICEACCESS *v311; // [rsp+248h] [rbp-1C0h]
  _EX_RUNDOWN_REF *v312; // [rsp+250h] [rbp-1B8h] BYREF
  _EX_RUNDOWN_REF *v313; // [rsp+258h] [rbp-1B0h] BYREF
  unsigned __int8 *v314; // [rsp+260h] [rbp-1A8h] BYREF
  unsigned __int64 *v315; // [rsp+268h] [rbp-1A0h]
  struct _D3DKMT_CREATESTANDARDALLOCATION *v316; // [rsp+270h] [rbp-198h]
  unsigned __int64 *v317; // [rsp+278h] [rbp-190h]
  PVOID v318; // [rsp+280h] [rbp-188h] BYREF
  struct DXGALLOCATION *v319; // [rsp+288h] [rbp-180h] BYREF
  PVOID v320; // [rsp+290h] [rbp-178h] BYREF
  _EX_RUNDOWN_REF *v321; // [rsp+298h] [rbp-170h] BYREF
  DXGFASTMUTEX *v322; // [rsp+2A0h] [rbp-168h] BYREF
  char v323; // [rsp+2A8h] [rbp-160h]
  char v324[8]; // [rsp+2B0h] [rbp-158h] BYREF
  PULONG_PTR PushLock; // [rsp+2B8h] [rbp-150h]
  int v326; // [rsp+2C0h] [rbp-148h]
  struct _EPROCESS *v327; // [rsp+2C8h] [rbp-140h]
  _PAGED_LOOKASIDE_LIST *v328; // [rsp+2D0h] [rbp-138h]
  char *v329; // [rsp+2D8h] [rbp-130h]
  _BYTE v330[16]; // [rsp+2E0h] [rbp-128h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v331; // [rsp+2F0h] [rbp-118h] BYREF
  _BYTE v332[24]; // [rsp+320h] [rbp-E8h] BYREF
  _BYTE v333[24]; // [rsp+338h] [rbp-D0h] BYREF
  D3DDDI_MAPGPUVIRTUALADDRESS v334; // [rsp+350h] [rbp-B8h] BYREF

  v279 = a2;
  v17 = this;
  v288 = this;
  v306 = this;
  v286 = a3;
  v297 = a5;
  v293 = a6;
  v311 = a7;
  v327 = a9;
  v310 = a10;
  v317 = a11;
  v300 = a12;
  v316 = a13;
  v18 = (char *)this + 16;
  v282 = (ADAPTER_RENDER **)((char *)this + 16);
  v303 = (char *)this + 16;
  v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v19 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v19 + 168)) )
  {
    WdLogSingleEntry1(1LL, 4760LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      4760LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a3 && a4 )
  {
    WdLogSingleEntry1(1LL, 4765LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!(UserMode && OpenShared)", 4765LL, 0LL, 0LL, 0LL, 0LL);
  }
  v20 = *(_QWORD *)(*(_QWORD *)v18 + 16LL);
  v275 = *(_BYTE *)(v20 + 209);
  v285 = v275;
  CurrentProcess = PsGetCurrentProcess(v20, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v23 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_14;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v28 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    v289 = v28;
    if ( v28 )
    {
LABEL_15:
      v298 = v28;
      goto LABEL_16;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_14:
    v28 = v23;
    v289 = v23;
    goto LABEL_15;
  }
  v25 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  v289 = v25;
  if ( !v25 )
  {
    goto LABEL_14;
  }
  v298 = v25;
LABEL_16:
  v29 = v279;
  p_Flags = &v279->Flags;
  v302 = (ADAPTER_RENDER *)&v279->Flags;
  Flags = v279->Flags;
  if ( (*(_WORD *)&Flags & 0x800) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 16LL) + 2284LL) & 0x10) == 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v17, -1073741811LL);
      return 3221225485LL;
    }
    if ( (*(_BYTE *)&Flags & 2) == 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)v17, -1073741811LL, 1LL);
      return 3221225485LL;
    }
  }
  v284 = 0LL;
  v290 = 0LL;
  v32 = *(_PAGED_LOOKASIDE_LIST **)v18;
  Entry = 0LL;
  v328 = v32;
  p_NumAllocations = (int *)&v279->NumAllocations;
  v305 = &v279->NumAllocations;
  NumAllocations = v279->NumAllocations;
  if ( (unsigned int)NumAllocations <= 5 )
  {
    v45 = (char *)ExAllocateFromPagedLookasideList(v32 + 13);
    Entry = v45;
    if ( !v45 )
    {
      WdLogSingleEntry1(6LL, (__int64)v17);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Out of memory allocating scratch data",
        (__int64)v17,
        0LL,
        0LL,
        0LL,
        0LL);
      return -1073741801LL;
    }
    v277 = (struct _D3DDDI_ALLOCATIONINFO2 *)v45;
    v283 = (struct _DXGK_ALLOCATIONINFO *)(v45 + 720);
    v304 = (struct _DXGK_OPENALLOCATIONINFO *)(v45 + 480);
    v41 = (void **)(v45 + 640);
    v281 = (void **)(v45 + 640);
    v44 = (void **)(v45 + 680);
    v284 = (void **)(v45 + 680);
    goto LABEL_64;
  }
  v277 = 0LL;
  v35 = (unsigned int)NumAllocations;
  v36 = 96 * NumAllocations;
  v37 = 0;
  if ( (unsigned __int64)(96 * NumAllocations) <= 0xFFFFFFFF )
  {
    v38 = 96LL * (unsigned int)NumAllocations;
    if ( !is_mul_ok(v35, 0x60uLL) )
    {
      v38 = -1LL;
    }
    v277 = (struct _D3DDDI_ALLOCATIONINFO2 *)operator new[](v38, 0x4B677844u, POOL_FLAG_PAGED);
  }
  else
  {
    v37 = -1073741675;
  }
  v283 = 0LL;
  if ( v36 <= 0xFFFFFFFF )
  {
    v37 = 0;
    if ( 88 * (unsigned __int64)(unsigned int)*p_NumAllocations <= 0xFFFFFFFF )
    {
      v39 = 88LL * (unsigned int)*p_NumAllocations;
      if ( !is_mul_ok((unsigned int)*p_NumAllocations, 0x58uLL) )
      {
        v39 = -1LL;
      }
      v283 = (struct _DXGK_ALLOCATIONINFO *)operator new[](v39, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    }
    else
    {
      v37 = -1073741675;
    }
  }
  v304 = 0LL;
  if ( v37 >= 0 )
  {
    v37 = 0;
    if ( 32 * (unsigned __int64)(unsigned int)*p_NumAllocations <= 0xFFFFFFFF )
    {
      v40 = 32LL * (unsigned int)*p_NumAllocations;
      if ( !is_mul_ok((unsigned int)*p_NumAllocations, 0x20uLL) )
      {
        v40 = -1LL;
      }
      v304 = (struct _DXGK_OPENALLOCATIONINFO *)operator new[](v40, 0x4B677844u, POOL_FLAG_PAGED);
    }
    else
    {
      v37 = -1073741675;
    }
  }
  v41 = 0LL;
  v281 = 0LL;
  if ( v37 >= 0 )
  {
    v37 = 0;
    if ( 8 * (unsigned __int64)(unsigned int)*p_NumAllocations <= 0xFFFFFFFF )
    {
      v42 = 8LL * (unsigned int)*p_NumAllocations;
      if ( !is_mul_ok((unsigned int)*p_NumAllocations, 8uLL) )
      {
        v42 = -1LL;
      }
      v41 = (void **)operator new[](v42, 0x4B677844u, POOL_FLAG_PAGED);
      v281 = v41;
      if ( a3 )
      {
        v43 = 8LL * (unsigned int)*p_NumAllocations;
        if ( !is_mul_ok((unsigned int)*p_NumAllocations, 8uLL) )
        {
          v43 = -1LL;
        }
        v44 = (void **)operator new[](v43, 0x4B677844u, POOL_FLAG_PAGED);
        v284 = v44;
        v41 = v281;
        goto LABEL_49;
      }
    }
    else
    {
      v37 = -1073741675;
    }
  }
  v44 = 0LL;
LABEL_49:
  v45 = (char *)v277;
  if ( v37 < 0 || !v277 || !v283 || !v304 || !v41 || !v44 && a3 )
  {
    operator delete(v277);
    operator delete(v283);
    operator delete(v304);
    operator delete(v281);
    operator delete(v44);
    if ( v37 >= 0 )
    {
      v37 = -1073741801;
      v46 = -1073741801LL;
    }
    else
    {
      v46 = v37;
    }
    WdLogSingleEntry3(3LL, (__int64)v17, (unsigned int)*p_NumAllocations, v46);
    return (unsigned int)v37;
  }
  v29 = v279;
LABEL_64:
  v309 = v45;
  v329 = v45;
  v47 = 0;
  v274 = 0;
  if ( *p_NumAllocations )
  {
    do
    {
      v41[v47] = 0LL;
      if ( a3 )
      {
        v44[v47] = 0LL;
      }
      ++v47;
    }
    while ( v47 < *p_NumAllocations );
    v274 = v47;
  }
  v271 = 0LL;
  v291 = 0LL;
  LODWORD(v48) = 0;
  v273 = 0LL;
  v272[0] = 0;
  v49 = 0LL;
  v287 = 0LL;
  v280 = 0;
  v308 = 0LL;
  DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v322);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v324, 0LL, 0);
  if ( a3 )
  {
    v50 = 96LL * (unsigned int)*p_NumAllocations;
    pAllocationInfo = v29->pAllocationInfo;
    if ( (D3DDDI_ALLOCATIONINFO *)((char *)pAllocationInfo + v50) < pAllocationInfo
      || (unsigned __int64)pAllocationInfo + v50 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v277, pAllocationInfo, v50);
  }
  else
  {
    memmove(v277, v29->pAllocationInfo, 96LL * (unsigned int)*p_NumAllocations);
  }
  VidPnSourceId = -1;
  v292 = -1;
  v52 = p_Flags;
  v53 = v277;
  if ( (*(_DWORD *)p_Flags & 0x10000) != 0 )
  {
    v277->pPrivateDriverData = a14;
    v53->PrivateDriverDataSize = a15;
  }
  v54 = 0;
  v274 = 0;
  if ( *p_NumAllocations )
  {
    while ( 1 )
    {
      v301 = v54;
      v55 = v54;
      if ( (*(_DWORD *)v52 & 0x800) != 0 )
      {
        Value = v53[v55].Flags.Value;
        if ( (Value & 1) != 0 )
        {
          VidPnSourceId = v53[v55].VidPnSourceId;
          v292 = VidPnSourceId;
          if ( !*((_QWORD *)v17 + 235) )
          {
            Value &= ~1u;
            v53[v55].Flags.Value = Value;
          }
        }
        if ( (Value & 2) != 0 )
        {
          break;
        }
      }
      v57 = &v53[v55];
      if ( (v53[v55].Flags.Value & 1) != 0 && !v275 )
      {
        v58 = *((_QWORD *)v17 + 235);
        if ( v58 )
        {
          v61 = *(_QWORD *)(v58 + 2920);
          if ( !v61 || !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v61 + 16)) )
          {
            WdLogSingleEntry1(1LL, 5025LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter() && pDisplayAdapter->GetDisplayCore()->IsCoreResourceSharedOwner()",
              5025LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *(_DWORD *)(*(_QWORD *)(v58 + 2920) + 96LL) != *((_DWORD *)v17 + 472) )
          {
            WdLogSingleEntry1(1LL, 5031LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->GetDisplayCore()->GetNumVidPnSources() == this->GetNumVidPnSources()",
              5031LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v62 = v57->VidPnSourceId;
          if ( v62 >= *((_DWORD *)v17 + 472) )
          {
            v59 = v57->VidPnSourceId;
            goto LABEL_88;
          }
          if ( !*((_DWORD *)v17 + 116)
            && !a4
            && (*((_DWORD *)v289 + 106) & 0x100) == 0
            && !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(DXGADAPTER ***)(v58 + 2920), v17, v62) )
          {
            v67 = v57->VidPnSourceId;
            LODWORD(v48) = -1071775744;
            v273 = -1071775744LL;
            WdLogSingleEntry4(3LL, -1071775744LL, (__int64)v17, v67, v301);
            v60 = 0LL;
            goto LABEL_451;
          }
          v52 = p_Flags;
          v54 = v274;
        }
        else if ( (*(_DWORD *)(*((_QWORD *)v17 + 5) + 424LL) & 0x100) == 0 )
        {
          v59 = v57->VidPnSourceId;
LABEL_88:
          WdLogSingleEntry3(3LL, (__int64)v17, v59, -1073741811LL);
          LODWORD(v48) = -1073741811;
          v273 = 3221225485LL;
          v60 = 0LL;
          goto LABEL_451;
        }
      }
      v63 = v57->Flags.Value;
      if ( (v63 & 2) != 0 && (v63 & 1) == 0 )
      {
        WdLogSingleEntry2(3LL, -1073741811LL, (__int64)v17);
        LODWORD(v48) = -1073741811;
        v273 = 3221225485LL;
        v60 = 0LL;
        goto LABEL_451;
      }
      v64 = *v52;
      if ( (*(_DWORD *)v52 & 0x10000) != 0 )
      {
        if ( (*(_BYTE *)&v64 & 0x20) != 0 && !v57->hSection || (*(_DWORD *)&v64 & 0x20000) != 0 && !v57->hSection )
        {
          WdLogSingleEntry2(2LL, (__int64)v17, -1073741811LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: ExistingSysMem pointer or Section Handle not specified, returning 0x%I64x",
            (__int64)v17,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_119;
        }
        if ( (hSection = (__int64)v57->hSection,
              Size = v279->pStandardAllocation->ExistingHeapData.Size,
              (*(_BYTE *)&v64 & 0x20) != 0)
          && hSection != (hSection & 0xFFFFFFFFFFFFF000uLL)
          || Size != (Size & 0xFFFFFFFFFFFFF000uLL) )
        {
          WdLogSingleEntry2(2LL, hSection, Size);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Existing sysmem must be paged aligned and a multiple of page in size.                    pSysMem:0x%I64x, Size:0x%I64x",
            hSection,
            Size,
            0LL,
            0LL,
            0LL);
LABEL_119:
          LODWORD(v48) = -1073741811;
          v273 = 3221225485LL;
          v60 = 0LL;
          goto LABEL_451;
        }
      }
      v274 = ++v54;
      if ( v54 >= *p_NumAllocations )
      {
        goto LABEL_121;
      }
      v53 = v277;
    }
    WdLogSingleEntry2(3LL, (__int64)v17, -1073741811LL);
    LODWORD(v48) = -1073741811;
    v273 = 3221225485LL;
LABEL_113:
    v60 = 0LL;
    goto LABEL_451;
  }
LABEL_121:
  v68 = 0;
  HostProcess = 0;
  v274 = 0;
  while ( v68 < *p_NumAllocations )
  {
    v69 = v68;
    v70 = &v277[v68];
    PrivateDriverDataSize = v70->PrivateDriverDataSize;
    if ( (unsigned int)PrivateDriverDataSize > 0x7FFFFFFF )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      v60 = 0LL;
      goto LABEL_451;
    }
    if ( v70->pPrivateDriverData && (_DWORD)PrivateDriverDataSize )
    {
      if ( a3 && (*(_DWORD *)v52 & 0x10000) == 0 )
      {
        PrivateDriverDataSize = (unsigned int)(2 * PrivateDriverDataSize);
      }
      v72 = (char *)operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      v281[v69] = v72;
      if ( !v72 )
      {
        LODWORD(v48) = -1073741801;
        v273 = 3221225495LL;
        v73 = (unsigned int)*p_NumAllocations;
        goto LABEL_132;
      }
      v52 = p_Flags;
      if ( a3 && (*(_DWORD *)p_Flags & 0x10000) == 0 )
      {
        v74 = &v72[v70->PrivateDriverDataSize];
        v284[v69] = v74;
        v75 = v70->PrivateDriverDataSize;
        pPrivateDriverData = (char *)v70->pPrivateDriverData;
        if ( &pPrivateDriverData[v75] < pPrivateDriverData
          || (unsigned __int64)&pPrivateDriverData[v75] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v74, pPrivateDriverData, v75);
        v52 = p_Flags;
      }
    }
    else
    {
      v281[v68] = 0LL;
      if ( a3 )
      {
        v284[v68] = 0LL;
      }
    }
    v68 = HostProcess + 1;
    HostProcess = v68;
    v274 = v68;
  }
  v77 = v279;
  if ( a3 )
  {
    if ( v279->pStandardAllocation )
    {
      v78 = v279->PrivateDriverDataSize;
      if ( v78 )
      {
        v79 = operator new[](v78, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v290 = v79;
        if ( !v79 )
        {
          LODWORD(v48) = -1073741801;
          v273 = 3221225495LL;
          v73 = v279->PrivateDriverDataSize;
LABEL_132:
          WdLogSingleEntry3(3LL, (__int64)v17, v73, -1073741801LL);
          v60 = 0LL;
          goto LABEL_451;
        }
        v80 = v279->PrivateDriverDataSize;
        pStandardAllocation = v279->pStandardAllocation;
        if ( (D3DKMT_CREATESTANDARDALLOCATION *)((char *)pStandardAllocation + v80) < pStandardAllocation
          || (unsigned __int64)pStandardAllocation + v80 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v79, pStandardAllocation, v80);
      }
    }
  }
  LODWORD(v48) = DXGDEVICE::OpenResourceObject(
                   v17,
                   v77,
                   v277,
                   a4,
                   v327,
                   (struct _DXGSHAREDALLOCOBJECT *)v297,
                   (struct DXGRESOURCEREFERENCE *)&v308,
                   v272,
                   v293,
                   (struct DXGAUTOMUTEX *)&v322,
                   (struct DXGAUTOPUSHLOCK *)v324);
  v273 = (unsigned int)v48;
  if ( (int)v48 < 0 )
  {
    goto LABEL_113;
  }
  v49 = v308;
  v287 = v308;
  if ( v308 && (*((_DWORD *)v308 + 1) & 1) == 0 && (*(_DWORD *)p_Flags & 2) != 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v17, (__int64)v308, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Driver asked to create a shared resource, but resource 0x%p already exists, and is non-shared, returning 0x%I64x",
      (__int64)v17,
      (__int64)v49,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_119;
  }
  v82 = v272[0];
  HostProcess = v272[0];
  v83 = *p_NumAllocations;
  v84 = *(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v84 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v84 + 168)) )
    {
      WdLogSingleEntry1(1LL, 4680LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        4680LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v82 = HostProcess;
  }
  if ( !v49 )
  {
    goto LABEL_175;
  }
  if ( !v82 )
  {
    for ( i = *((_QWORD *)v49 + 3); i; ++v83 )
    {
      i = *(_QWORD *)(i + 64);
    }
  }
  if ( v83 <= 0x10 )
  {
LABEL_175:
    v319 = 0LL;
    LODWORD(v48) = DXGDEVICE::CreateAllocationObjects(v17, *p_NumAllocations, &v291, v49, &v319);
    v273 = (unsigned int)v48;
    if ( (int)v48 < 0 )
    {
      goto LABEL_170;
    }
    v271 = v291;
    if ( v319 )
    {
      DXGDEVICE::AppendAllocationListToResourceOrDevice((struct _KTHREAD **)v17, v49, v291, v319);
      v280 = 1;
    }
    v90 = p_Flags;
    if ( (*(_DWORD *)p_Flags & 0x800) != 0 )
    {
      if ( VidPnSourceId != -1 )
      {
        *(_DWORD *)(*((_QWORD *)v49 + 7) + 12LL) |= 0x40u;
        *((_DWORD *)v49 + 1) |= 8u;
        *(_DWORD *)(*((_QWORD *)v49 + 7) + 12LL) ^= (*(_DWORD *)(*((_QWORD *)v49 + 7) + 12LL) ^ (*(unsigned int *)v90 >> 3)) & 0x80;
      }
      goto LABEL_191;
    }
    if ( (*(_DWORD *)p_Flags & 0x1000) != 0 )
    {
      if ( !v293 )
      {
        goto LABEL_191;
      }
      if ( (*(_DWORD *)v293 & 0x80u) != 0 )
      {
        WdLogSingleEntry1(1LL, 5322LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCreateStandardAllocation->Flags.Primary == 0",
          5322LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*(_DWORD *)v293 & 0x100) == 0 )
      {
LABEL_191:
        if ( v275 )
        {
          goto LABEL_215;
        }
        v92 = v283;
        memset(v283, 0, 88LL * (unsigned int)*p_NumAllocations);
        v93 = a4;
        if ( a4 )
        {
          v95 = v279;
        }
        else
        {
          v94 = v92;
          v95 = v279;
          LODWORD(v48) = DXGDEVICE::CreateDriverAllocations(
                           v17,
                           v279,
                           v277,
                           v94,
                           v271,
                           v49,
                           v281,
                           v284,
                           v290,
                           v293,
                           a3,
                           v316);
          v273 = (unsigned int)v48;
          v93 = 0;
        }
        if ( (int)v48 < 0 )
        {
          goto LABEL_450;
        }
        LODWORD(v48) = DXGDEVICE::OpenAllocations(
                         v17,
                         v95,
                         v277,
                         v271,
                         v304,
                         v281,
                         v284,
                         (D3DKMT_CREATESTANDARDALLOCATION *)v290,
                         a3,
                         v93,
                         a8,
                         v310,
                         v317);
        v273 = (unsigned int)v48;
        if ( (int)v48 < 0 )
        {
          goto LABEL_450;
        }
        v96 = v283;
        if ( (*(_DWORD *)v90 & 8) != 0 )
        {
          v283->Flags.Value |= 0x4000008u;
        }
        if ( (*(_DWORD *)v90 & 0x100) != 0 )
        {
          v97 = v96->Flags.Value & 0xFEFFFFFB | 0x1000000;
        }
        else
        {
          if ( (*(_DWORD *)v90 & 0x200) == 0 )
          {
LABEL_204:
            v98 = v96->Flags.Value | 0x800;
            if ( (*(_DWORD *)v90 & 0x8000) == 0 )
            {
              v98 = v96->Flags.Value & 0xFFFFF7FF;
            }
            v96->Flags.Value = v98;
            if ( (*(_DWORD *)v90 & 0x80000) != 0 )
            {
              v96->Flags.Value = v98 | 0x1000;
            }
            LODWORD(v48) = DXGDEVICE::CreateVidMmAllocations(v17, (__int64)v95, v277, v96, v271, v293, a4);
            v273 = (unsigned int)v48;
            if ( (int)v48 < 0 )
            {
              goto LABEL_450;
            }
            if ( !v300 )
            {
LABEL_216:
              if ( v272[0] )
              {
                if ( v49 )
                {
                  if ( (*((_DWORD *)v49 + 1) & 1) != 0 )
                  {
                    v107 = *((_QWORD *)v49 + 7);
                    if ( !*(_DWORD *)(v107 + 24) && (*(_DWORD *)(v107 + 12) & 8) == 0 )
                    {
                      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v330);
                      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v330);
                      if ( (*(_DWORD *)v90 & 2) == 0 )
                      {
                        WdLogSingleEntry1(1LL, 5462LL);
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"0 != (pCreateAllocation->Flags.CreateShared)",
                          5462LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      if ( (*((_DWORD *)v289 + 106) & 0x100) != 0 )
                      {
                        *(_DWORD *)(*((_QWORD *)v49 + 7) + 24LL) = DXGPROCESS::AllocHandleSafe(
                                                                     *((_QWORD *)v289 + 76),
                                                                     *((_QWORD *)v49 + 7),
                                                                     2);
                        *(_DWORD *)(*((_QWORD *)v49 + 7) + 12LL) |= 0x2000u;
                      }
                      else
                      {
                        v108 = DXGGLOBAL::GetGlobal();
                        *(_DWORD *)(*((_QWORD *)v49 + 7) + 24LL) = DXGGLOBAL::AllocHandle(
                                                                     (__int64)v108,
                                                                     *((_QWORD *)v49 + 7),
                                                                     2);
                      }
                      if ( !*(_DWORD *)(*((_QWORD *)v49 + 7) + 24LL) )
                      {
                        WdLogSingleEntry2(3LL, (__int64)v17, -1073741801LL);
                        LODWORD(v48) = -1073741801;
                        v273 = 3221225495LL;
                        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v330);
                        goto LABEL_450;
                      }
                      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v330);
                    }
                  }
                }
                DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
                  (DXGAUTOPUSHLOCKEXCLUSIVE *)v332,
                  (struct _KTHREAD **)v17 + 30);
                v109 = *((_QWORD *)v17 + 7);
                if ( v109 )
                {
                  *(_QWORD *)(v109 + 32) = v49;
                }
                *((_QWORD *)v49 + 5) = *((_QWORD *)v17 + 7);
                *((_QWORD *)v17 + 7) = v49;
                DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v332);
              }
              v110 = 0;
              if ( v49 )
              {
                v110 = *((_DWORD *)v49 + 4);
              }
              v95->hResource = v110;
              if ( ((*(_DWORD *)v90 & 2) != 0 || a4) && (*(_DWORD *)v90 & 0x40) == 0 )
              {
                v111 = *(_DWORD *)(*((_QWORD *)v49 + 7) + 24LL);
              }
              else
              {
                v111 = 0;
              }
              v95->hGlobalShare = v111;
              if ( a3 )
              {
                v112 = 0LL;
                v274 = 0;
                v113 = v271;
                j = v271;
                while ( (unsigned int)v112 < *p_NumAllocations )
                {
                  v114 = &v95->pAllocationInfo->hAllocation + 24 * (unsigned int)v112;
                  if ( (unsigned __int64)v114 >= MmUserProbeAddress )
                  {
                    v114 = (D3DKMT_HANDLE *)MmUserProbeAddress;
                  }
                  *v114 = *((_DWORD *)v113 + 4);
                  v112 = (unsigned int)(v112 + 1);
                  v274 = v112;
                  v113 = (struct DXGALLOCATION *)*((_QWORD *)v113 + 8);
                  j = v113;
                }
                if ( (int)v48 < 0 )
                {
                  goto LABEL_450;
                }
              }
              else
              {
                v112 = 0LL;
                v274 = 0;
                v115 = v271;
                v113 = v271;
                j = v271;
                if ( !*p_NumAllocations )
                {
LABEL_251:
                  if ( (*(_DWORD *)(*((_QWORD *)v17 + 5) + 424LL) & 0x100) == 0 || *((_DWORD *)v17 + 472) )
                  {
                    v116 = 0;
                    v274 = 0;
                    v117 = v115;
                    for ( j = v115; v116 < *p_NumAllocations; j = v117 )
                    {
                      v118 = *(_DWORD *)(*((_QWORD *)v117 + 6) + 4LL);
                      if ( (v118 & 1) != 0 )
                      {
                        LODWORD(v48) = DXGDEVICE::AddPrimaryAllocation(v17, v117);
                        v273 = (unsigned int)v48;
                        if ( (int)v48 < 0 )
                        {
                          goto LABEL_450;
                        }
                      }
                      else if ( (v118 & 2) != 0 )
                      {
                        DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)v17, (v118 >> 6) & 0xF, v117, 0, 1u);
                      }
                      v274 = ++v116;
                      v117 = (const struct DXGALLOCATION *)*((_QWORD *)v117 + 8);
                    }
                    v95 = v279;
                    v90 = p_Flags;
                  }
                  if ( (*(_DWORD *)v90 & 2) == 0 )
                  {
                    goto LABEL_297;
                  }
                  if ( v95->pPrivateRuntimeData )
                  {
                    v119 = *((_QWORD *)v49 + 7);
                    PrivateRuntimeDataSize = v95->PrivateRuntimeDataSize;
                    if ( *(_QWORD *)(v119 + 104) )
                    {
                      v123 = *(_DWORD *)(v119 + 112);
                      if ( v123 != (_DWORD)PrivateRuntimeDataSize )
                      {
                        LODWORD(v48) = -1073741811;
                        v273 = 3221225485LL;
                        v124 = v123;
                        v125 = PrivateRuntimeDataSize;
LABEL_449:
                        WdLogSingleEntry3(3LL, (__int64)v17, v125, v124);
                        goto LABEL_450;
                      }
                    }
                    else
                    {
                      *(_QWORD *)(*((_QWORD *)v49 + 7) + 104LL) = operator new[](
                                                                    PrivateRuntimeDataSize,
                                                                    0x4B677844u,
                                                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                      v121 = *((_QWORD *)v49 + 7);
                      v122 = v95->PrivateRuntimeDataSize;
                      if ( !*(_QWORD *)(v121 + 104) )
                      {
LABEL_448:
                        LODWORD(v48) = -1073741801;
                        v273 = 3221225495LL;
                        v125 = v122;
                        v124 = -1073741801LL;
                        goto LABEL_449;
                      }
                      *(_DWORD *)(v121 + 112) = v122;
                    }
                    if ( a3 )
                    {
                      v126 = v95->PrivateRuntimeDataSize;
                      pPrivateRuntimeData = (char *)v95->pPrivateRuntimeData;
                      v128 = *(void **)(*((_QWORD *)v49 + 7) + 104LL);
                      if ( &pPrivateRuntimeData[v126] < pPrivateRuntimeData
                        || (unsigned __int64)&pPrivateRuntimeData[v126] > MmUserProbeAddress )
                      {
                        *(_BYTE *)MmUserProbeAddress = 0;
                      }
                      memmove(v128, pPrivateRuntimeData, v126);
                    }
                    else
                    {
                      memmove(
                        *(void **)(*((_QWORD *)v49 + 7) + 104LL),
                        v95->pPrivateRuntimeData,
                        v95->PrivateRuntimeDataSize);
                    }
                    if ( (*(_DWORD *)v90 & 0x100000) != 0 )
                    {
                      LODWORD(v48) = CheckNoKmdAccessPrivateData(
                                       v95->PrivateRuntimeDataSize,
                                       *(_DWORD **)(*((_QWORD *)v49 + 7) + 104LL),
                                       0xFF000004);
                      v273 = (unsigned int)v48;
                      if ( (int)v48 < 0 )
                      {
                        goto LABEL_450;
                      }
                    }
                  }
                  if ( !v95->pStandardAllocation || (v129 = v95->PrivateDriverDataSize, !(_DWORD)v129) )
                  {
LABEL_285:
                    v133 = 0LL;
                    v274 = 0;
                    v134 = v271;
                    j = v271;
                    if ( *p_NumAllocations )
                    {
                      v135 = v277;
                      do
                      {
                        v288 = v133;
                        v136 = &v135[(_QWORD)v133];
                        if ( v136->pPrivateDriverData )
                        {
                          *(_QWORD *)(*((_QWORD *)v134 + 6) + 32LL) = operator new[](
                                                                        v136->PrivateDriverDataSize,
                                                                        0x4B677844u,
                                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                          v137 = *(void **)(*((_QWORD *)v134 + 6) + 32LL);
                          if ( !v137 )
                          {
                            LODWORD(v48) = -1073741801;
                            v273 = 3221225495LL;
                            WdLogSingleEntry4(3LL, (__int64)v17, v274 + 1, v136->PrivateDriverDataSize, -1073741801LL);
                            goto LABEL_450;
                          }
                          if ( !a3 || (*(_DWORD *)p_Flags & 0x10000) != 0 )
                          {
                            v138 = v136->pPrivateDriverData;
                          }
                          else
                          {
                            v138 = v284[(_QWORD)v288];
                          }
                          memmove(v137, v138, v136->PrivateDriverDataSize);
                          *(_DWORD *)(*((_QWORD *)v134 + 6) + 40LL) = v136->PrivateDriverDataSize;
                          v135 = v277;
                        }
                        v133 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v274 + 1);
                        v274 = (unsigned int)v133;
                        v134 = (struct DXGALLOCATION *)*((_QWORD *)v134 + 8);
                        j = v134;
                      }
                      while ( (unsigned int)v133 < *p_NumAllocations );
                    }
LABEL_297:
                    v140 = *(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL);
                    v316 = (struct _D3DKMT_CREATESTANDARDALLOCATION *)(v140 + 209);
                    if ( !*(_BYTE *)(v140 + 209) || a4 )
                    {
LABEL_371:
                      v60 = v271;
                      if ( LOBYTE(v316->Type) )
                      {
                        if ( !a4 )
                        {
                          if ( bTracingEnabled )
                          {
                            v184 = v271;
                            v185 = 0;
                            HostProcess = 0;
                            if ( *p_NumAllocations )
                            {
                              v186 = v282;
                              do
                              {
                                if ( bTracingEnabled )
                                {
                                  LODWORD(v279) = *((_DWORD *)v184 + 5);
                                  v187 = *((_QWORD *)v184 + 5);
                                  if ( v187 )
                                  {
                                    v301 = *(_QWORD *)(v187 + 48);
                                  }
                                  else
                                  {
                                    v301 = 0LL;
                                  }
                                  if ( v187 )
                                  {
                                    v292 = *(_DWORD *)(v187 + 16);
                                  }
                                  else
                                  {
                                    v292 = 0;
                                  }
                                  LODWORD(v297) = *((_DWORD *)v184 + 4);
                                  if ( v187 )
                                  {
                                    v309 = *(char **)(v187 + 56);
                                  }
                                  else
                                  {
                                    v309 = 0LL;
                                  }
                                  v302 = (ADAPTER_RENDER *)*((_QWORD *)*v186 + 2);
                                  CurrentProcessId = PsGetCurrentProcessId();
                                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
                                  {
                                    McTemplateK0ppppppppppppq_EtwWriteTransfer(
                                      (__int64)v302,
                                      &EventCreateDeviceAllocation,
                                      v301,
                                      CurrentProcessId,
                                      v17,
                                      v302,
                                      v184);
                                  }
                                  v185 = HostProcess;
                                }
                                HostProcess = ++v185;
                                v184 = (struct DXGALLOCATION *)*((_QWORD *)v184 + 8);
                              }
                              while ( v185 < *p_NumAllocations );
                              v49 = v287;
                              v60 = v271;
                            }
                          }
                        }
                      }
                      if ( (*(_DWORD *)p_Flags & 0x800) != 0 )
                      {
                        memset(&v331.Width, 0, 40);
                        v331.hAllocation = *(HANDLE *)(*((_QWORD *)v60 + 6) + 16LL);
                        v197 = ADAPTER_RENDER::DdiDescribeAllocation(*v282, &v331, v112);
                        LODWORD(v48) = v197;
                        v273 = v197;
                        if ( v197 < 0 )
                        {
                          WdLogSingleEntry4(3LL, v197, (__int64)v17, *((unsigned int *)v60 + 4), (__int64)v60);
                          goto LABEL_451;
                        }
                        if ( v331.Format == D3DDDIFMT_UNKNOWN && v331.Height != 1 )
                        {
                          WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v17, v331.Height);
                          LODWORD(v48) = -1073741811;
                          v273 = 3221225485LL;
                          goto LABEL_451;
                        }
                        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v60 + 5) + 56LL) + 12LL) & 0x20) == 0 )
                        {
                          WdLogSingleEntry1(1LL, 6160LL);
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"pAllocationObjectList->m_pOwningResource->m_pSharedResource->m_CrossAdapter",
                            6160LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        v198 = *(_QWORD *)(*((_QWORD *)v60 + 5) + 56LL);
                        *(_DWORD *)(v198 + 208) = v331.Width;
                        *(_DWORD *)(v198 + 212) = v331.Height;
                        *(_DWORD *)(v198 + 216) = v331.Format;
                        v199 = p_Flags;
                        v200 = *p_Flags;
                        if ( (*((_BYTE *)v17 + 1901) & 1) != 0 )
                        {
                          if ( (*(_DWORD *)&v200 & 0x20000) != 0 )
                          {
                            v202 = v277->hSection;
                            v318 = 0LL;
                            v203 = ObReferenceObjectByHandle(v202, 0x20000u, MmSectionObjectType, a3, &v318, 0LL);
                            *(_QWORD *)(v198 + 192) = v318;
                            LODWORD(v48) = v203;
                            v273 = (unsigned int)v203;
                            if ( v203 < 0 )
                            {
                              v204 = v203;
                              v205 = v277;
                              WdLogSingleEntry2(2LL, (__int64)v277->hSection, v203);
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
                                (__int64)v205->hSection,
                                v204,
                                0LL,
                                0LL,
                                0LL);
                              goto LABEL_450;
                            }
                            v201 = (_DWORD *)(v198 + 12);
                            *(_DWORD *)(v198 + 12) |= 0x400u;
                            v199 = p_Flags;
                          }
                          else
                          {
                            v201 = (_DWORD *)(v198 + 12);
                          }
                        }
                        else
                        {
                          v201 = (_DWORD *)(v198 + 12);
                          if ( (*(_BYTE *)&v200 & 0x20) == 0 )
                          {
                            *(_QWORD *)(v198 + 192) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v282 + 95) + 8LL)
                                                                                                + 680LL))(
                                                        *((_QWORD *)*v282 + 96),
                                                        *((_QWORD *)v271 + 3));
                            *v201 |= 0x400u;
                          }
                          *(_QWORD *)(v198 + 224) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v282 + 95) + 8LL)
                                                                                              + 752LL))(
                                                      *((_QWORD *)*v282 + 96),
                                                      *((_QWORD *)v271 + 3));
                          v199 = p_Flags;
                        }
                        v206 = VidPnSourceId;
                        *(_DWORD *)(v198 + 232) = VidPnSourceId;
                        if ( v206 != -1 )
                        {
                          *v201 |= 0x40u;
                          *v201 ^= ((unsigned __int8)*v201 ^ (unsigned __int8)(*(unsigned int *)v199 >> 3)) & 0x80;
                        }
                      }
                      else if ( (*(_DWORD *)p_Flags & 0x1000) != 0 )
                      {
                        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, struct DXGALLOCATION *))(*(_QWORD *)(*((_QWORD *)*v282 + 95) + 8LL)
                                                                                               + 760LL))(
                          *((_QWORD *)*v282 + 96),
                          *((_QWORD *)v60 + 3),
                          *((_QWORD *)v293 + 43),
                          v113);
                      }
                      v207 = (__int64)v282;
                      v302 = *v282;
                      v208 = *((_QWORD *)v302 + 2);
                      if ( (*(_DWORD *)(v208 + 2284) & 0x40) == 0 )
                      {
                        v307 = 0;
                        SysMmQueryIommuState(
                          *(const struct SYSMM_ADAPTER **)(v208 + 224),
                          (union SYSMM_IOMMU_STATE *)&v307);
                        if ( (v307 & 4) == 0 )
                        {
                          goto LABEL_450;
                        }
                        v207 = (__int64)v282;
                      }
                      v209 = v293;
                      if ( v293 )
                      {
                        v60 = v271;
                        if ( (*(_DWORD *)v293 & 0x200) == 0 )
                        {
                          memset(&v334, 0, 56);
                          memset(&v334.DriverProtection, 0, 40);
                          v334.Protection.Value = 1LL;
                          v274 = 0;
                          v210 = v271;
                          j = v271;
                          if ( *p_NumAllocations )
                          {
                            while ( 1 )
                            {
                              v211 = (*((_DWORD *)v210 + 18) >> 12) & 0x3F;
                              if ( *((_DWORD *)v209 + 4) == 4 )
                              {
                                v212 = *(_DWORD *)(*((_QWORD *)v209 + 3) + 12LL);
                                if ( (((v212 - 1) & 0xFFFFFFFC) != 0 || v212 == 2)
                                  && DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(*(_QWORD *)v207 + 16LL), v207) )
                                {
                                  v211 = -1;
                                }
                              }
                              if ( v275 )
                              {
                                v213 = v282;
                                v214 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)*v282 + 2) + 4472LL),
                                         *((_DWORD *)v289 + 126),
                                         v17,
                                         0,
                                         *((_DWORD *)v210 + 5),
                                         &v334);
                              }
                              else
                              {
                                LOBYTE(Object) = 0;
                                v214 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(*((_QWORD *)v302 + 95) + 8LL) + 792LL))(
                                         *((_QWORD *)v302 + 96),
                                         0LL,
                                         *((_QWORD *)v210 + 3),
                                         &v334,
                                         Object,
                                         v211);
                                v213 = v282;
                              }
                              LODWORD(v48) = v214;
                              v273 = (unsigned int)v214;
                              if ( v214 < 0 )
                              {
                                break;
                              }
                              v216 = DXGADAPTER::ReplicateGdiContent(*((DXGADAPTER **)*v213 + 2), v215);
                              BaseAddress = v334.BaseAddress;
                              if ( v216 )
                              {
                                BaseAddress = v334.VirtualAddress;
                              }
                              v334.BaseAddress = BaseAddress;
                              v334.VirtualAddress = 0LL;
                              ++v274;
                              v210 = (struct DXGALLOCATION *)*((_QWORD *)v210 + 8);
                              j = v210;
                              v209 = v293;
                              if ( v274 >= *p_NumAllocations )
                              {
                                goto LABEL_450;
                              }
                              v207 = (__int64)v282;
                            }
                            WdLogSingleEntry1(3LL, v214);
                            goto LABEL_450;
                          }
                        }
                      }
                      else
                      {
LABEL_450:
                        v60 = v271;
                      }
                      goto LABEL_451;
                    }
                    HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)v17 + 5));
                    if ( !HostProcess )
                    {
                      WdLogSingleEntry1(2LL, -1073741823LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to get host adapter process, returning 0x%I64x",
                        -1073741823LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      LODWORD(v48) = -1073741823;
                      v273 = 3221225473LL;
                      goto LABEL_450;
                    }
                    v314 = 0LL;
                    v141 = DXGDEVICE::UmdManagesResidency(v17) && v293 && (unsigned int)(*((_DWORD *)v293 + 4) - 1) <= 2;
                    v288 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v140 + 4472);
                    v142 = p_Flags;
                    if ( (*(_DWORD *)p_Flags & 2) != 0 )
                    {
                      v143 = *(void **)(*((_QWORD *)v49 + 7) + 104LL);
                    }
                    else
                    {
                      v143 = 0LL;
                    }
                    if ( a3 )
                    {
                      v144 = v290;
                    }
                    else
                    {
                      v144 = v279->pStandardAllocation;
                    }
                    if ( !a3 || (v145 = v284, (*(_DWORD *)p_Flags & 0x10000) != 0) )
                    {
                      v145 = v281;
                    }
                    if ( (*(_DWORD *)p_Flags & 2) != 0 )
                    {
                      v146 = *((_DWORD *)v49 + 5);
                    }
                    else
                    {
                      v146 = 0;
                    }
                    v317 = (unsigned __int64 *)((char *)v17 + 472);
                    v147 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
                             v288,
                             HostProcess,
                             *((_DWORD *)v17 + 118),
                             v146,
                             v279,
                             v277,
                             v145,
                             v144,
                             v143,
                             a3,
                             v141,
                             &v314);
                    v148 = v147;
                    LODWORD(v297) = v147;
                    if ( !v314 )
                    {
                      WdLogSingleEntry1(2LL, v147);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"VmBusSendCreateAllocation failed: 0x%I64x",
                        v148,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      LODWORD(v48) = v148;
                      v273 = (unsigned int)v148;
                      goto LABEL_450;
                    }
                    p_hDevice = v314;
                    v279 = (struct _D3DKMT_CREATEALLOCATION *)v314;
                    if ( !v49 )
                    {
                      goto LABEL_330;
                    }
                    *((_DWORD *)v49 + 5) = *((_DWORD *)v314 + 1);
                    if ( (*(_DWORD *)v142 & 2) == 0 )
                    {
                      goto LABEL_330;
                    }
                    v150 = p_hDevice[2];
                    if ( (*(_DWORD *)v142 & 0x40) != 0 )
                    {
                      if ( v150 )
                      {
                        WdLogSingleEntry1(1LL, 5839LL);
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"NULL == pOutput->hGlobalSharedResource",
                          5839LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
LABEL_328:
                        p_hDevice = &v279->hDevice;
                      }
                    }
                    else if ( !v150 )
                    {
                      WdLogSingleEntry1(1LL, 5843LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pOutput->hGlobalSharedResource",
                        5843LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_328;
                    }
                    *(_DWORD *)(*((_QWORD *)v49 + 7) + 28LL) = p_hDevice[2];
LABEL_330:
                    v300 = 0LL;
                    v315 = 0LL;
                    v151 = v142;
                    if ( (*(_DWORD *)v142 & 2) != 0 && v49 )
                    {
                      v300 = *(unsigned __int64 **)(*((_QWORD *)v49 + 7) + 136LL);
                      v315 = v300;
                    }
                    v152 = (__int64)v271;
                    v153 = v271;
                    HostProcess = 0;
                    if ( *p_NumAllocations )
                    {
                      v154 = 0;
                      v155 = v279;
                      do
                      {
                        v156 = *(&v155->hGlobalShare + 1);
                        *((_DWORD *)v153 + 32) = v156;
                        v157 = &v155[v154];
                        *((_DWORD *)v153 + 5) = v157->pPrivateRuntimeData;
                        *((_BYTE *)v153 + 128) = v156 | 4;
                        if ( (*(_DWORD *)v151 & 2) != 0 && (*(_DWORD *)v151 & 0x20020) != 0 )
                        {
                          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v153 + 5) + 56LL) + 200LL) = *(&v157->PrivateRuntimeDataSize
                                                                                           + 1);
                        }
                        else
                        {
                          *((_DWORD *)v153 + 31) = *(&v157->PrivateRuntimeDataSize + 1);
                        }
                        if ( *(_BYTE *)(&v155->hGlobalShare + 1) & 1 | ((*(_BYTE *)(&v155->hGlobalShare + 1) & 2) != 0) )
                        {
                          *((_QWORD *)v153 + 13) = v277[v154].hSection;
                          *((_BYTE *)v153 + 128) ^= (*((_BYTE *)v153 + 128) ^ (8 * (v157->PrivateRuntimeDataSize >> 21))) & 8;
                        }
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 1;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 2;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 4;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 8;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x20;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x800;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x1000;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x2000;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x4000;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x40000;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x80000;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ v157->PrivateRuntimeDataSize) & 0x100000;
                        *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) |= 0x20000u;
                        v158 = &v277[v154];
                        if ( (v158->Flags.Value & 1) != 0 )
                        {
                          *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) ^ (v158->VidPnSourceId << 6)) & 0x3C0;
                          if ( *((_QWORD *)v17 + 235) != *(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL) )
                          {
                            *(_DWORD *)(*((_QWORD *)v153 + 6) + 4LL) |= 4u;
                          }
                        }
                        if ( bTracingEnabled )
                        {
                          v159 = (*((_DWORD *)v153 + 18) >> 12) & 0x3F;
                          v288 = (DXG_GUEST_VIRTUALGPU_VMBUS *)*((_QWORD *)v153 + 6);
                          v311 = (struct COREDEVICEACCESS *)*((unsigned int *)v153 + 30);
                          v310 = *(unsigned int **)(*((_QWORD *)v17 + 2) + 16LL);
                          v162 = PsGetCurrentProcessId();
                          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
                          {
                            McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
                              v160,
                              &EventCreateAdapterAllocation,
                              v161,
                              (__int64)v162,
                              (char)v17,
                              (char)v310,
                              0,
                              (char)v311,
                              Src,
                              v260,
                              v261,
                              0,
                              v262,
                              v263,
                              v264,
                              v265,
                              (char)v288,
                              v266,
                              0,
                              0,
                              0,
                              0,
                              0,
                              0,
                              0,
                              0,
                              0,
                              0,
                              v267,
                              v268,
                              v159,
                              0);
                          }
                          v151 = p_Flags;
                        }
                        ++v154;
                        v153 = (struct DXGALLOCATION *)*((_QWORD *)v153 + 8);
                      }
                      while ( v154 < *p_NumAllocations );
                      LODWORD(v48) = v273;
                      v49 = v287;
                      p_hDevice = &v279->hDevice;
                      LODWORD(v148) = (_DWORD)v297;
                      v152 = (__int64)v271;
                    }
                    if ( (int)v148 < 0 )
                    {
                      LODWORD(v48) = v148;
                      v273 = (unsigned int)v148;
                      goto LABEL_450;
                    }
                    v163 = v152;
                    v301 = v152;
                    v164 = 0;
                    while ( 1 )
                    {
                      HostProcess = v164;
                      if ( v164 >= *p_NumAllocations )
                      {
LABEL_370:
                        operator delete(v314);
                        if ( (int)v48 >= 0 )
                        {
                          goto LABEL_371;
                        }
                        goto LABEL_450;
                      }
                      v165 = v164;
                      v166 = p_hDevice[18 * v164 + 8];
                      v167 = *v151;
                      if ( (*(_DWORD *)v151 & 0x10000) != 0 )
                      {
                        v168 = (DXG_GUEST_VIRTUALGPU_VMBUS *)&v309[96 * v164 + 8];
                        v288 = v168;
                        if ( (*(_BYTE *)&v167 & 0x20) == 0 )
                        {
                          v175 = *(DXG_GUEST_VIRTUALGPU_VMBUS **)v168;
                          v320 = 0LL;
                          v176 = ObReferenceObjectByHandle(v175, 0x20000u, MmSectionObjectType, a3, &v320, 0LL);
                          v297 = v320;
                          LODWORD(v48) = v176;
                          v273 = (unsigned int)v176;
                          if ( v176 < 0 )
                          {
                            v177 = v176;
                            v178 = (__int64 *)v288;
                            WdLogSingleEntry2(2LL, *(_QWORD *)v288, v176);
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
                              *v178,
                              v177,
                              0LL,
                              0LL,
                              0LL);
                            goto LABEL_450;
                          }
                          v179 = &v283[v165];
                          v180 = ProcessSectionAttributes(v320, v179);
                          v48 = v180;
                          v273 = v180;
                          if ( v180 < 0 )
                          {
                            WdLogSingleEntry3(2LL, (__int64)v17, v180, 6004LL);
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Failed to query section attributes. Device=0x%I64x, Status=%I64X",
                              (__int64)v17,
                              v48,
                              6004LL,
                              0LL,
                              0LL);
                            ObfDereferenceObject(v297);
                            goto LABEL_450;
                          }
                          v171 = *(_QWORD *)(*(_QWORD *)(v163 + 40) + 56LL);
                          v172 = *(_DWORD *)(v171 + 12) | 0x400;
                          *(_DWORD *)(v171 + 12) = v172;
                          *(_QWORD *)(v171 + 192) = v297;
                          *(_DWORD *)(v171 + 204) = v179->Alignment;
                          v174 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v179->Flags.Value;
                          goto LABEL_366;
                        }
                        v169 = *(DXG_GUEST_VIRTUALGPU_VMBUS **)v168;
                        v288 = *(DXG_GUEST_VIRTUALGPU_VMBUS **)v168;
                        v170 = v164;
                        if ( (*((_BYTE *)v17 + 1901) & 1) == 0 )
                        {
                          LODWORD(v48) = ProcessSysMemAttributes(v169, v166, &v283[v170]);
                          v273 = (unsigned int)v48;
                          if ( (int)v48 < 0 )
                          {
                            goto LABEL_450;
                          }
                          v169 = v288;
                          v151 = p_Flags;
                        }
                        if ( (*(_DWORD *)v151 & 2) != 0 )
                        {
                          v171 = *(_QWORD *)(*(_QWORD *)(v163 + 40) + 56LL);
                          v172 = *(_DWORD *)(v171 + 12) | 0x200;
                          *(_DWORD *)(v171 + 12) = v172;
                          *(_QWORD *)(v171 + 192) = v169;
                          v173 = v283;
                          *(_DWORD *)(v171 + 204) = v283[v170].Alignment;
                          v174 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v173[v170].Flags.Value;
LABEL_366:
                          *(_DWORD *)(v171 + 12) = v172 ^ ((unsigned __int16)v172 ^ (unsigned __int16)(*(_WORD *)&v174 << 9)) & 0x800;
                        }
                      }
                      v181 = HostProcess;
                      v182 = (DXG_GUEST_VIRTUALGPU_VMBUS *)&v277[HostProcess];
                      v288 = v182;
                      if ( (*((_DWORD *)v182 + 8) & 1) != 0 )
                      {
                        v313 = 0LL;
                        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE(
                          (DXGALLOCATIONREFERENCE *)&v321,
                          (_EX_RUNDOWN_REF *)v163);
                        DXGALLOCATIONREFERENCE::MoveAssign(&v313, &v321);
                        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v321);
                        Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)*v282 + 2) + 4472LL),
                                     *((_DWORD *)v289 + 126),
                                     *(_DWORD *)v317,
                                     0,
                                     (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                                     1u,
                                     (const struct DXGALLOCATIONREFERENCE *)&v313,
                                     0LL,
                                     0LL);
                        v48 = Resident;
                        v273 = Resident;
                        if ( Resident < 0 )
                        {
                          WdLogSingleEntry1(2LL, Resident);
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"VmBusSendMakeResident failed: 0x%I64x",
                            v48,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v313);
                          v49 = v287;
                          goto LABEL_370;
                        }
                        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v313);
                        v182 = v288;
                      }
                      *(_QWORD *)(*(_QWORD *)(v163 + 48) + 16LL) = *(_QWORD *)(v163 + 48);
                      v188 = *(_QWORD *)(v163 + 48);
                      v189 = &v279[v181];
                      *(_DWORD *)(v163 + 120) = v189->pStandardAllocation;
                      *(_QWORD *)(v188 + 112) = LODWORD(v189->pStandardAllocation);
                      *(_OWORD *)(v188 + 64) = *(_OWORD *)&v189->PrivateDriverDataSize;
                      *(_OWORD *)(v188 + 80) = *(_OWORD *)&v189->Flags;
                      *(_OWORD *)(v188 + 96) = *(_OWORD *)&v189[1].hDevice;
                      if ( !a3 || (*(_DWORD *)p_Flags & 0x10000) != 0 )
                      {
                        v190 = *((unsigned int *)v182 + 6);
                        v191 = v181;
                        v194 = v190;
                        v192 = v281[v191];
                        v193 = (char *)*((_QWORD *)v182 + 2);
                      }
                      else
                      {
                        v190 = *((unsigned int *)v182 + 6);
                        v191 = v181;
                        v192 = v284[v191];
                        v193 = (char *)*((_QWORD *)v182 + 2);
                        if ( (unsigned __int64)&v193[v190] > MmUserProbeAddress || &v193[v190] <= v193 )
                        {
                          *(_BYTE *)MmUserProbeAddress = 0;
                        }
                        v194 = v190;
                      }
                      memmove(v193, v192, v194);
                      if ( v300 )
                      {
                        if ( !a3 || (v195 = v284, (*(_DWORD *)p_Flags & 0x10000) != 0) )
                        {
                          v195 = v281;
                        }
                        memmove((void *)*(v300 - 2), v195[v191], v190);
                        v300 = (unsigned __int64 *)*v300;
                        v315 = v300;
                      }
                      v49 = v287;
                      p_hDevice = &v279->hDevice;
                      v151 = p_Flags;
                      v164 = HostProcess + 1;
                      v163 = *(_QWORD *)(v163 + 64);
                      v301 = v163;
                    }
                  }
                  v130 = *((_QWORD *)v49 + 7);
                  if ( *(_QWORD *)(v130 + 120) )
                  {
                    v139 = *(_DWORD *)(v130 + 128);
                    if ( v139 != (_DWORD)v129 )
                    {
                      LODWORD(v48) = -1073741811;
                      v273 = 3221225485LL;
                      WdLogSingleEntry4(3LL, (__int64)v17, v129, v139, 5715LL);
                      goto LABEL_450;
                    }
LABEL_281:
                    v132 = v290;
                    if ( !a3 )
                    {
                      v132 = v95->pStandardAllocation;
                    }
                    memmove(*(void **)(*((_QWORD *)v49 + 7) + 120LL), v132, v95->PrivateDriverDataSize);
                    if ( (*(_DWORD *)v90 & 0x100000) != 0 )
                    {
                      LODWORD(v48) = CheckNoKmdAccessPrivateData(
                                       v95->PrivateDriverDataSize,
                                       *(_DWORD **)(*((_QWORD *)v49 + 7) + 120LL),
                                       0xFF000001);
                      v273 = (unsigned int)v48;
                      if ( (int)v48 < 0 )
                      {
                        goto LABEL_450;
                      }
                    }
                    goto LABEL_285;
                  }
                  *(_QWORD *)(*((_QWORD *)v49 + 7) + 120LL) = operator new[](
                                                                (unsigned int)v129,
                                                                0x4B677844u,
                                                                POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                  v131 = *((_QWORD *)v49 + 7);
                  v122 = v95->PrivateDriverDataSize;
                  if ( *(_QWORD *)(v131 + 120) )
                  {
                    *(_DWORD *)(v131 + 128) = v122;
                    goto LABEL_281;
                  }
                  goto LABEL_448;
                }
                do
                {
                  *(&v95->pAllocationInfo->hAllocation + 24 * (unsigned int)v112) = *((_DWORD *)v113 + 4);
                  v112 = (unsigned int)(v112 + 1);
                  v113 = (struct DXGALLOCATION *)*((_QWORD *)v113 + 8);
                }
                while ( (unsigned int)v112 < *p_NumAllocations );
                v274 = v112;
                j = v113;
              }
              v115 = v271;
              goto LABEL_251;
            }
            v99 = *((_QWORD *)v17 + 2);
            v100 = v271;
            v101 = 0;
            if ( *p_NumAllocations )
            {
              v102 = *(_QWORD *)(v99 + 768);
              v103 = *(_QWORD *)(v99 + 760);
              v104 = p_Flags;
              v105 = v300;
              do
              {
                v106 = *(unsigned int *)v104 >> 5;
                LOBYTE(v106) = (*(_DWORD *)v104 & 0x20) != 0;
                v105[v101] = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v103 + 8) + 624LL))(
                               v102,
                               *((_QWORD *)v100 + 3),
                               v106);
                v100 = (struct DXGALLOCATION *)*((_QWORD *)v100 + 8);
                ++v101;
              }
              while ( v101 < *p_NumAllocations );
              v17 = v288;
              LODWORD(v48) = v273;
              v49 = v287;
            }
            v90 = p_Flags;
LABEL_215:
            v95 = v279;
            goto LABEL_216;
          }
          v97 = v96->Flags.Value | 0x800004;
        }
        v96->Flags.Value = v97;
        goto LABEL_204;
      }
    }
    else
    {
      if ( !v49 )
      {
        goto LABEL_191;
      }
      v91 = *((_QWORD *)v49 + 7);
      if ( !v91 || (*(_BYTE *)(v91 + 12) & 0x60) != 0x60 )
      {
        goto LABEL_191;
      }
    }
    *((_DWORD *)v49 + 1) |= 8u;
    goto LABEL_191;
  }
  v86 = v83;
  v87 = 8LL * v83;
  if ( !is_mul_ok(v83, 8uLL) )
  {
    v87 = -1LL;
  }
  v88 = operator new[](v87, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v88 )
  {
    if ( !HostProcess )
    {
      v89 = (void *)*((_QWORD *)v49 + 8);
      if ( v89 )
      {
        operator delete(v89);
      }
    }
    *((_QWORD *)v49 + 8) = v88;
    goto LABEL_175;
  }
  WdLogSingleEntry3(3LL, (__int64)v17, v86, -1073741801LL);
  LODWORD(v48) = -1073741801;
  v273 = 3221225495LL;
LABEL_170:
  v60 = v291;
  v271 = v291;
LABEL_451:
  if ( v323 )
  {
    v323 = 0;
    DXGFASTMUTEX::Release(v322);
  }
  if ( v326 == 1 )
  {
    v326 = 0;
    v218 = PushLock;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v218, 0);
    KeLeaveCriticalRegion();
    v60 = v291;
    v271 = v291;
  }
  else if ( v326 == 2 )
  {
    v326 = 0;
    v219 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v219, 0);
    KeLeaveCriticalRegion();
  }
  if ( (int)v48 < 0 )
  {
    if ( v60 )
    {
      v236 = 0;
      if ( *p_NumAllocations )
      {
        v237 = v282;
        do
        {
          v238 = *((_QWORD *)v60 + 6);
          if ( *(_QWORD *)(v238 + 8) && !a4 )
          {
            if ( (v239 = *(_DWORD *)(v238 + 4), (v239 & 1) != 0) && !*((_DWORD *)v17 + 116) || (v239 & 2) != 0 )
            {
              if ( (v239 & 0x10) != 0 )
              {
                WdLogSingleEntry1(1LL, 6365LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!pAllocation->m_pAllocation->m_Invalidated",
                  6365LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v237 + 95) + 8LL) + 184LL))(
                *((_QWORD *)*v237 + 96),
                *(_QWORD *)(*((_QWORD *)v60 + 6) + 8LL));
              *(_DWORD *)(*((_QWORD *)v60 + 6) + 4LL) |= 0x10u;
            }
          }
          ++v236;
          v60 = (struct DXGALLOCATION *)*((_QWORD *)v60 + 8);
        }
        while ( v236 < *p_NumAllocations );
        LODWORD(v48) = v273;
        v49 = v287;
      }
      v60 = v271;
    }
    if ( v272[0] )
    {
      v296 = 0LL;
      DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v308, &v296);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v296);
      DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v17, v49);
      DXGDEVICE::DestroyResource(v17, (struct DXGALLOCATION **)v49, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
    }
    else if ( v60 )
    {
      if ( v280 )
      {
        DXGDEVICE::RemoveAllocationsWithoutDestroy((struct _KTHREAD **)v17, v49, v60, *p_NumAllocations);
      }
      v240 = (char *)v49 + 56;
      if ( !v49 || *(_QWORD *)v240 )
      {
        v241 = v60;
        do
        {
          v242 = v241;
          v302 = (ADAPTER_RENDER *)*((_QWORD *)v241 + 8);
          *((_QWORD *)v241 + 7) = 0LL;
          *((_QWORD *)v241 + 8) = 0LL;
          if ( v49 && *(_QWORD *)v240 && *(_QWORD *)(*((_QWORD *)v241 + 6) + 48LL) )
          {
            DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(*(_QWORD *)v240 + 32LL));
            --*(_DWORD *)(*(_QWORD *)v240 + 132LL);
            v243 = *((_QWORD *)v242 + 6) + 48LL;
            v244 = *(_QWORD *)v243;
            v245 = *(_QWORD **)(*((_QWORD *)v242 + 6) + 56LL);
            if ( *(_QWORD *)(*(_QWORD *)v243 + 8LL) != v243 || *v245 != v243 )
            {
              __fastfail(3u);
            }
            *v245 = v244;
            *(_QWORD *)(v244 + 8) = v245;
            *(_QWORD *)(*((_QWORD *)v242 + 6) + 48LL) = 0LL;
            v246 = (unsigned __int64 *)(*(_QWORD *)v240 + 32LL);
            v246[1] = 0LL;
            ExReleasePushLockExclusiveEx(v246, 0);
            KeLeaveCriticalRegion();
          }
          DXGDEVICE::DestroyAllocations(v17, 0LL, 0, v242, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
          v241 = v302;
        }
        while ( v302 );
        v60 = v271;
      }
      if ( v49 )
      {
        if ( *(_QWORD *)v240 )
        {
          v247 = 0;
          DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(*(_QWORD *)v240 + 32LL));
          v248 = *((_DWORD *)v49 + 1);
          if ( (v248 & 0x10) == 0 )
          {
            *((_DWORD *)v49 + 1) = v248 | 0x10;
            v247 = 1;
          }
          v249 = (unsigned __int64 *)(*(_QWORD *)v240 + 32LL);
          v249[1] = 0LL;
          ExReleasePushLockExclusiveEx(v249, 0);
          KeLeaveCriticalRegion();
          if ( v247 )
          {
            DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v17, v49);
            v250 = v289;
            DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v333, v289);
            DXGPROCESS::GetResourceUnsafe((__int64)v250, (DXGRESOURCEREFERENCE *)&v312, *((_DWORD *)v49 + 4));
            if ( v312 )
            {
              Count = v312[2].Count;
              v252 = (Count >> 6) & 0xFFFFFF;
              if ( (unsigned int)v252 < *((_DWORD *)v250 + 74) )
              {
                v253 = *((_QWORD *)v250 + 35);
                v254 = *(_DWORD *)(v253 + 16 * v252 + 8);
                if ( ((Count >> 25) & 0x60) == (*(_BYTE *)(v253 + 16 * v252 + 8) & 0x60)
                  && (v254 & 0x2000) == 0
                  && (v254 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v253 + 16LL * ((Count >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                }
              }
              v296 = 0LL;
              DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v308, &v296);
              DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v296);
            }
            else
            {
              v247 = 0;
            }
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v312);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v333);
            if ( v247 )
            {
              DXGDEVICE::DestroyResource(
                v17,
                (struct DXGALLOCATION **)v49,
                0LL,
                (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
            }
          }
        }
        else
        {
          DXGDEVICE::DestroyAllocations(v17, v49, 0, v60, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
        }
      }
    }
  }
  else
  {
    if ( (unsigned int)Feature_1344054585__private_IsEnabledDeviceUsage() )
    {
      if ( v60 )
      {
        LODWORD(v279) = 0;
        if ( *p_NumAllocations )
        {
          v220 = 0;
          do
          {
            v221 = *((_QWORD *)v17 + 5);
            v222 = *((unsigned int *)v60 + 4);
            DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v221 + 248));
            v223 = ((unsigned int)v222 >> 6) & 0xFFFFFF;
            if ( v223 < *(_DWORD *)(v221 + 296) )
            {
              v224 = *(_QWORD *)(v221 + 280);
              if ( (((unsigned int)v222 >> 25) & 0x60) == (*(_BYTE *)(v224 + 16LL * v223 + 8) & 0x60)
                && (*(_DWORD *)(v224 + 16LL * v223 + 8) & 0x1F) != 0 )
              {
                v225 = 2 * ((v222 >> 6) & 0xFFFFFF);
                if ( (*(_DWORD *)(v224 + 8 * v225 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry1(1LL, 222LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    222LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                *(_DWORD *)(*(_QWORD *)(v221 + 280) + 8 * v225 + 8) &= ~0x2000u;
              }
              if ( v223 < *(_DWORD *)(v221 + 296) )
              {
                *(_DWORD *)(*(_QWORD *)(v221 + 280) + 16LL * v223 + 8) &= ~0x4000u;
              }
            }
            *(_QWORD *)(v221 + 256) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v221 + 248), 0);
            KeLeaveCriticalRegion();
            ++v220;
            v60 = (struct DXGALLOCATION *)*((_QWORD *)v271 + 8);
            v271 = v60;
          }
          while ( v220 < *p_NumAllocations );
          LODWORD(v48) = v273;
        }
      }
    }
    if ( v272[0] )
    {
      v226 = *((_QWORD *)v17 + 5);
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v226 + 248), 0) )
      {
        if ( bTracingEnabled )
        {
          v229 = *(_DWORD *)(v226 + 272);
          if ( v229 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v227, &EventBlockThread, v228, v229);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v226 + 248), 0);
      }
      *(_QWORD *)(v226 + 256) = KeGetCurrentThread();
      v230 = v287;
      v231 = *((_DWORD *)v287 + 4);
      v232 = (v231 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v232 < *(_DWORD *)(v226 + 296) )
      {
        v233 = *(_QWORD *)(v226 + 280);
        if ( ((v231 >> 25) & 0x60) == (*(_BYTE *)(v233 + 16 * v232 + 8) & 0x60)
          && (*(_DWORD *)(v233 + 16 * v232 + 8) & 0x1F) != 0 )
        {
          v234 = 2LL * ((v231 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v233 + 16LL * ((v231 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(1LL, 222LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              222LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*(_QWORD *)(v226 + 280) + 8 * v234 + 8) &= ~0x2000u;
        }
      }
      if ( (unsigned int)Feature_1344054585__private_IsEnabledDeviceUsage() )
      {
        v235 = (*((_DWORD *)v230 + 4) >> 6) & 0xFFFFFF;
        if ( v235 < *(_DWORD *)(v226 + 296) )
        {
          *(_DWORD *)(*(_QWORD *)(v226 + 280) + 16LL * v235 + 8) &= ~0x4000u;
        }
      }
      *(_QWORD *)(v226 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v226 + 248), 0);
      KeLeaveCriticalRegion();
    }
  }
  v255 = 0;
  for ( k = v281; v255 < *p_NumAllocations; ++v255 )
  {
    operator delete(k[v255]);
  }
  operator delete(v290);
  if ( (unsigned int)*p_NumAllocations > 5 )
  {
    operator delete(v277);
    operator delete(v283);
    operator delete(v304);
    operator delete(k);
    operator delete(v284);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v324);
  DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v322);
  if ( v308 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v308 + 9);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
  {
    v312 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v312) >= 0 && (v312 || DxgkThreadObjectCreateDxgThread(1)) )
    {
      v296 = 0LL;
      if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v296) >= 0 )
      {
        DxgThread = (struct DXGTHREAD *)v296;
        if ( !v296 )
        {
          DxgThread = DxgkThreadObjectCreateDxgThread(1);
          v296 = (_EX_RUNDOWN_REF *)DxgThread;
        }
      }
      else
      {
        DxgThread = 0LL;
      }
      if ( *((_DWORD *)DxgThread + 12) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
      }
    }
  }
  if ( Entry )
  {
    ExFreeToPagedLookasideList(v328 + 13, Entry);
  }
  return (unsigned int)v48;
}
