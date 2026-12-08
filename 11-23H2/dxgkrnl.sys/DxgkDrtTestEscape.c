/*
 * XREFs of ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiCollectDiagnosticInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DdiGetDisplayStateIntrusive@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDISPLAYSTATE_INTRUSIVE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?ForceGpupTdr@@YAJPEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?ForcePState@DXGADAPTER@@QEAAXW4_D3DKMT_DRT_FORCE_PSTATE_BEHAVIOR@@II@Z
 *     ?ForcePStateAcrossNodes@DXGADAPTER@@QEAAXI@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayDiagnosticsInterfaceSupported@ADAPTER_DISPLAY@@QEAA_NXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsEnabled@RAPID_HPD_MANAGER@@QEAA_NXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?QueryPStateEngineData@DXGADAPTER@@QEAAXIPEAU_DXGK_POWER_P_COMPONENT@@PEAI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 *     ?SetTestControl@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TEST_OVERRIDE@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkHandleThermalCoolingDrtEscape
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     DxgkPowerOnOffMonitor
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 *     memset
 *     MonitorDRTTest
 */

__int64 __fastcall DxgkDrtTestEscape(struct DXGADAPTER *a1, struct _D3DKMT_DRT_ESCAPE_HEAD *a2, DXGADAPTER **this)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int StandardAllocation; // esi
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // rdi
  char IsDrtEnabled; // al
  int v15; // edx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r8d
  char *v23; // r14
  __int64 v24; // r9
  __int64 v25; // rdx
  char *v26; // rax
  _OWORD *v27; // rcx
  __int64 v28; // r8
  struct DXGPROCESS *v29; // rax
  struct DXGPROCESS *v30; // rdi
  __int64 v31; // rdi
  const wchar_t *v32; // r9
  unsigned __int64 *v33; // r15
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  struct DXGPROCESS *v39; // rax
  struct CCD_BTL *v40; // rax
  struct _KTHREAD **v41; // rax
  ADAPTER_RENDER **v42; // rcx
  void *v43; // rcx
  NTSTATUS v44; // eax
  __int64 v45; // rdi
  struct _KTHREAD **v46; // rax
  __int64 v47; // r12
  struct DXGDEVICE *v48; // r15
  __int64 v49; // r9
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v51; // rdi
  _QWORD *v52; // r8
  struct _KTHREAD **v53; // rax
  struct DXGDEVICE *v54; // rax
  struct _KTHREAD **v55; // rax
  struct _KTHREAD **v56; // r15
  struct DXGDEVICE *v57; // r13
  __int64 v58; // rdi
  __int64 v59; // r12
  int v60; // esi
  int v61; // edi
  int HostProcess; // eax
  __int64 v63; // r9
  int v64; // ecx
  unsigned int v65; // r8d
  _EX_RUNDOWN_REF **v66; // rax
  _QWORD *v67; // r8
  __int64 v68; // rax
  _EX_RUNDOWN_REF **v69; // rcx
  _EX_RUNDOWN_REF **v70; // rax
  _EX_RUNDOWN_REF *v71; // rax
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  unsigned int v73; // r8d
  int v74; // edx
  int v75; // ecx
  struct _DXGKARG_COLLECTDIAGNOSTICINFO *DiagnosticInfoArgs; // rax
  __int64 v77; // r8
  struct _DXGKARG_COLLECTDIAGNOSTICINFO *v78; // rdi
  struct DXGPROCESS *v79; // rax
  void *v80; // rdi
  int v81; // eax
  int IsTargetInClientVidPnTopology; // edi
  unsigned int v83; // ebx
  PVOID v84; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v86; // rax
  NTSTATUS Status; // eax
  __int64 v88; // rdx
  int v89; // edi
  struct DXGPROCESS *v90; // rax
  __int64 v91; // r13
  struct DXGDEVICE *v92; // rdi
  __int64 v93; // r9
  UINT v94; // r12d
  __int64 v95; // rdi
  const wchar_t *v96; // r9
  UINT v97; // edi
  unsigned int v98; // edi
  struct _D3DDDI_ALLOCATIONLIST *v99; // r15
  _QWORD *v100; // rax
  _QWORD *v101; // r10
  unsigned __int8 IsDxgmms2; // r14
  struct DXGALLOCATION **v103; // rdi
  struct DXGDEVICE *v104; // rax
  _DEVICE_OBJECT **HeadIterator; // rax
  DXGCONTEXT *v106; // r10
  _DEVICE_OBJECT *v107; // rdx
  __int64 v108; // r8
  __int64 v109; // rcx
  struct DXGDEVICE *v110; // rdx
  unsigned int v111; // edx
  unsigned int MonitorHash; // eax
  int v113; // eax
  unsigned int v114; // eax
  RAPID_HPD_MANAGER *v115; // rdi
  __int64 v116; // rcx
  int v117; // edx
  __int64 v118; // rcx
  __int64 v119; // r8
  int v120; // ecx
  unsigned int v121; // [rsp+50h] [rbp-8F8h]
  unsigned __int8 v122; // [rsp+54h] [rbp-8F4h] BYREF
  _EX_RUNDOWN_REF *v123; // [rsp+58h] [rbp-8F0h] BYREF
  __int64 v124; // [rsp+60h] [rbp-8E8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-8E0h] BYREF
  PVOID v126; // [rsp+78h] [rbp-8D0h] BYREF
  _KEVENT Event; // [rsp+80h] [rbp-8C8h] BYREF
  unsigned int v128; // [rsp+98h] [rbp-8B0h] BYREF
  __int64 v129; // [rsp+A0h] [rbp-8A8h] BYREF
  _EX_RUNDOWN_REF *v130; // [rsp+A8h] [rbp-8A0h] BYREF
  PDEVICE_OBJECT DeviceObject[2]; // [rsp+B0h] [rbp-898h] BYREF
  struct DXGDEVICE *v132; // [rsp+C0h] [rbp-888h] BYREF
  _QWORD v133[2]; // [rsp+C8h] [rbp-880h] BYREF
  int v134; // [rsp+D8h] [rbp-870h]
  struct DXGDEVICE *v135; // [rsp+E0h] [rbp-868h] BYREF
  DXGDEVICE *v136; // [rsp+E8h] [rbp-860h] BYREF
  _BYTE v137[8]; // [rsp+F0h] [rbp-858h] BYREF
  struct DXGADAPTER *v138; // [rsp+F8h] [rbp-850h]
  char v139; // [rsp+100h] [rbp-848h]
  int v140; // [rsp+108h] [rbp-840h]
  struct DXGDEVICE *v141; // [rsp+110h] [rbp-838h] BYREF
  __int64 v142; // [rsp+118h] [rbp-830h] BYREF
  _BYTE v143[8]; // [rsp+120h] [rbp-828h] BYREF
  __int64 v144; // [rsp+128h] [rbp-820h]
  char v145; // [rsp+130h] [rbp-818h]
  int v146; // [rsp+138h] [rbp-810h] BYREF
  struct DXGDEVICE *v147; // [rsp+140h] [rbp-808h] BYREF
  _EX_RUNDOWN_REF *v148; // [rsp+148h] [rbp-800h] BYREF
  _EX_RUNDOWN_REF *v149; // [rsp+150h] [rbp-7F8h] BYREF
  _EX_RUNDOWN_REF *v150; // [rsp+158h] [rbp-7F0h] BYREF
  PVOID Object; // [rsp+160h] [rbp-7E8h] BYREF
  struct DXGDEVICE *v152; // [rsp+168h] [rbp-7E0h] BYREF
  struct DXGDEVICE *v153; // [rsp+170h] [rbp-7D8h] BYREF
  _QWORD v154[2]; // [rsp+178h] [rbp-7D0h] BYREF
  _BYTE v155[8]; // [rsp+188h] [rbp-7C0h] BYREF
  __int64 v156; // [rsp+190h] [rbp-7B8h]
  char v157; // [rsp+198h] [rbp-7B0h]
  __int64 v158; // [rsp+1A0h] [rbp-7A8h] BYREF
  _EX_RUNDOWN_REF *v159; // [rsp+1A8h] [rbp-7A0h] BYREF
  _EX_RUNDOWN_REF *v160; // [rsp+1B0h] [rbp-798h] BYREF
  _EX_RUNDOWN_REF *v161; // [rsp+1B8h] [rbp-790h] BYREF
  _QWORD v162[2]; // [rsp+1C0h] [rbp-788h] BYREF
  _BYTE v163[16]; // [rsp+1D0h] [rbp-778h] BYREF
  struct tagRECT v164; // [rsp+1E0h] [rbp-768h] BYREF
  unsigned __int8 v165[16]; // [rsp+1F0h] [rbp-758h] BYREF
  __int128 v166; // [rsp+200h] [rbp-748h]
  __int128 v167; // [rsp+210h] [rbp-738h]
  __int128 v168; // [rsp+220h] [rbp-728h]
  __int128 v169; // [rsp+230h] [rbp-718h]
  __int128 v170; // [rsp+240h] [rbp-708h]
  PVOID P; // [rsp+250h] [rbp-6F8h] BYREF
  _BYTE v172[256]; // [rsp+258h] [rbp-6F0h] BYREF
  int v173; // [rsp+358h] [rbp-5F0h]
  _QWORD v174[10]; // [rsp+360h] [rbp-5E8h] BYREF
  _QWORD v175[54]; // [rsp+3B0h] [rbp-598h] BYREF
  _D3DKMT_RENDER v176; // [rsp+560h] [rbp-3E8h] BYREF
  __int64 v177[10]; // [rsp+6D0h] [rbp-278h] BYREF
  _BYTE v178[160]; // [rsp+720h] [rbp-228h] BYREF
  _BYTE v179[160]; // [rsp+7C0h] [rbp-188h] BYREF
  _BYTE v180[160]; // [rsp+860h] [rbp-E8h] BYREF

  memset(v177, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v177[1]);
  v177[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v177[3]) = 45;
  LOBYTE(v177[6]) = -1;
  v8 = 0LL;
  StandardAllocation = 0;
  v121 = 0;
  if ( !*((_DWORD *)a2 + 2) )
  {
    if ( *((_DWORD *)a2 + 1) >= 0x10u )
    {
      v10 = *((_DWORD *)a2 + 3);
      Current = DXGPROCESS::GetCurrent(v7, v6);
      if ( Current )
      {
        if ( !v10 || (IsDrtEnabled = DxgkpIsDrtEnabled(v12, v11), v15 = 4096, !IsDrtEnabled) )
        {
          v15 = 0;
        }
        *((_DWORD *)Current + 106) = v15 | *((_DWORD *)Current + 106) & 0xFFFFEFFF;
      }
      return 0;
    }
    WdLogSingleEntry1(3LL, *((unsigned int *)a2 + 1));
    return (unsigned int)-1073741789;
  }
  if ( !g_OSTestSigningEnabled && !DxgkpIsDrtEnabled(v7, v6) )
  {
    WdLogSingleEntry1(3LL, 1686LL);
    return (unsigned int)-1073741811;
  }
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v7, v6) + 106) & 0x100) != 0 )
  {
    v17 = *((int *)a2 + 2);
    if ( (unsigned int)v17 > 0x31 || (v18 = 0x2000020010000LL, !_bittest64(&v18, v17)) )
    {
      WdLogSingleEntry1(4LL, 277LL);
      return -1073741811LL;
    }
  }
  v20 = *((int *)a2 + 2);
  if ( (int)v20 <= 24 )
  {
    if ( (_DWORD)v20 == 24 )
    {
      if ( *((_DWORD *)a2 + 1) >= 0x10u )
      {
        g_bDMgrIsSetupRunning = *((_DWORD *)a2 + 3) != 0;
        return StandardAllocation;
      }
    }
    else
    {
      if ( (int)v20 <= 14 )
      {
        switch ( (_DWORD)v20 )
        {
          case 0xE:
            if ( *((_DWORD *)a2 + 1) < 0x14u )
            {
              WdLogSingleEntry1(3LL, 1024LL);
              return (unsigned int)-1073741811;
            }
            v37 = *((_QWORD *)a1 + 27);
            if ( !v37 )
            {
              return (unsigned int)-1073741823;
            }
            return (unsigned int)DxgkHandleThermalCoolingDrtEscape(v37, (__int64)a2);
          case 1:
            return (unsigned int)MonitorDRTTest(a1, a2, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v177);
          case 2:
            return (unsigned int)-1073741637;
          case 3:
            if ( DXGADAPTER::IsCoreResourceSharedOwner(this[11]) )
            {
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
            }
            StandardAllocation = COREADAPTERACCESS::AcquireExclusive((__int64)this, 1, 0);
            if ( (StandardAllocation & 0x80000000) == 0 )
            {
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
            }
            return StandardAllocation;
          case 4:
            if ( *((_DWORD *)a2 + 1) >= 0x10u )
            {
              if ( (unsigned int)(*((_DWORD *)a2 + 3) - 1) <= 0x3FF )
              {
                g_HmgrTableSizeIncrement = *((_DWORD *)a2 + 3);
                return StandardAllocation;
              }
              WdLogSingleEntry1(3LL, 362LL);
            }
            else
            {
              WdLogSingleEntry1(3LL, 353LL);
            }
            return (unsigned int)-1073741811;
          case 5:
            if ( *((_DWORD *)a2 + 1) >= 0x14u )
            {
              g_DxgkDestroyAllocationFailMemoryAlloc = *((_DWORD *)a2 + 4);
              return StandardAllocation;
            }
            WdLogSingleEntry1(3LL, 376LL);
            return (unsigned int)-1073741811;
          case 6:
            if ( *((_DWORD *)a2 + 1) < 0x114u )
            {
              WdLogSingleEntry1(3LL, 450LL);
              return (unsigned int)-1073741811;
            }
            v29 = DXGPROCESS::GetCurrent((unsigned int)(v20 - 6), v20);
            v30 = v29;
            if ( !v29 )
            {
              v31 = 458LL;
              WdLogSingleEntry1(2LL, 458LL);
LABEL_49:
              v32 = L"Cannot get the current DXGPROCESS";
LABEL_50:
              DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, v31, 0LL, 0LL, 0LL, 0LL);
              return (unsigned int)-1073741811;
            }
            v33 = (unsigned __int64 *)((char *)v29 + 216);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v33, 0);
            v33[1] = (unsigned __int64)KeGetCurrentThread();
            v136 = 0LL;
            v34 = *((_DWORD *)a2 + 3);
            if ( v34 )
            {
              DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v141, v34, (struct _KTHREAD **)v30, &v136);
              if ( !v136 )
              {
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"The device handle is invalid: 0x%I64x",
                  *((unsigned int *)a2 + 3),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                StandardAllocation = -1073741811;
                if ( v141 )
                {
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v141 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v141 + 2), v141);
                  }
                  StandardAllocation = -1073741811;
                }
                goto LABEL_57;
              }
              if ( v141 && _InterlockedExchangeAdd64((volatile signed __int64 *)v141 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v141 + 2), v141);
              }
            }
            if ( !v136 )
            {
              v136 = (DXGDEVICE *)((*((_QWORD *)v30 + 40) - 24LL) & -(__int64)(*((_QWORD *)v30 + 40) != 0LL));
              if ( !v136 )
              {
                WdLogSingleEntry1(2LL, 485LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"The process does not have any devices",
                  485LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                StandardAllocation = -1073741811;
LABEL_57:
                v33[1] = 0LL;
                ExReleasePushLockExclusiveEx(v33, 0);
                KeLeaveCriticalRegion();
                return StandardAllocation;
              }
            }
            DXGDEVICE::GetContexts(v136, (unsigned int *)a2 + 4, (unsigned int *const)a2 + 5);
            *((_DWORD *)a2 + 3) = *(_DWORD *)(v35 + 468);
            v33[1] = 0LL;
            ExReleasePushLockExclusiveEx(v33, 0);
            KeLeaveCriticalRegion();
            return v121;
          case 0xA:
            if ( *((_DWORD *)a2 + 1) >= 0x10u )
            {
              *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 792);
              return StandardAllocation;
            }
            WdLogSingleEntry1(3LL, 393LL);
            return (unsigned int)-1073741811;
          case 0xB:
            v22 = *((_DWORD *)a1 + 792);
            if ( v22 && *((unsigned int *)a2 + 1) >= 344 * (unsigned __int64)(v22 - 1) + 360 )
            {
              v23 = (char *)a2 + 352;
              v24 = v22;
              do
              {
                v25 = *((_QWORD *)a1 + 378);
                v26 = v23 - 336;
                v27 = (_OWORD *)(v8 + v25 + 8);
                v28 = 2LL;
                do
                {
                  *(_OWORD *)v26 = *v27;
                  *((_OWORD *)v26 + 1) = v27[1];
                  *((_OWORD *)v26 + 2) = v27[2];
                  *((_OWORD *)v26 + 3) = v27[3];
                  *((_OWORD *)v26 + 4) = v27[4];
                  *((_OWORD *)v26 + 5) = v27[5];
                  *((_OWORD *)v26 + 6) = v27[6];
                  v26 += 128;
                  *((_OWORD *)v26 - 1) = v27[7];
                  v27 += 8;
                  --v28;
                }
                while ( v28 );
                *(_OWORD *)v26 = *v27;
                *((_OWORD *)v26 + 1) = v27[1];
                *((_OWORD *)v26 + 2) = v27[2];
                *((_OWORD *)v26 + 3) = v27[3];
                *((_OWORD *)v26 + 4) = v27[4];
                *(_DWORD *)v23 = *(_DWORD *)(v8 + v25 + 344);
                v23[4] = *(_BYTE *)(v8 + v25 + 356);
                v8 += 520LL;
                v23 += 344;
                --v24;
              }
              while ( v24 );
              return StandardAllocation;
            }
            WdLogSingleEntry1(3LL, 412LL);
            return (unsigned int)-1073741811;
          case 0xC:
            if ( *((_DWORD *)a2 + 1) >= 0x10u )
            {
              v21 = *((_QWORD *)a1 + 366);
              if ( v21 )
              {
                *(_BYTE *)(v21 + 1024) = *((_BYTE *)a2 + 12);
              }
              return StandardAllocation;
            }
            WdLogSingleEntry1(3LL, 431LL);
            return (unsigned int)-1073741811;
          default:
            goto LABEL_297;
        }
      }
      if ( (_DWORD)v20 != 15 )
      {
        if ( (_DWORD)v20 != 16 )
        {
          v38 = (unsigned int)(v20 - 17);
          if ( (_DWORD)v20 != 17 )
          {
            if ( (_DWORD)v20 == 18 )
            {
              if ( *((_DWORD *)a2 + 1) < 0x10u )
              {
                WdLogSingleEntry1(3LL, 993LL);
                return (unsigned int)-1073741811;
              }
              v53 = (struct _KTHREAD **)DXGPROCESS::GetCurrent((unsigned int)(v20 - 18), v20);
              if ( !v53 )
              {
                v31 = 1001LL;
                WdLogSingleEntry1(2LL, 1001LL);
                goto LABEL_49;
              }
              v153 = 0LL;
              DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v142, *((_DWORD *)a2 + 3), v53, &v153);
              v54 = v153;
              if ( v153 )
              {
                *((_BYTE *)v153 + 1903) = 1;
                *(_BYTE *)(*((_QWORD *)v54 + 5) + 337LL) = 1;
              }
              else
              {
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot get the device by handle: 0x%I64x",
                  *((unsigned int *)a2 + 3),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                StandardAllocation = -1073741811;
                v121 = -1073741811;
              }
              if ( !v142 )
              {
                return StandardAllocation;
              }
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v142 + 64), 0xFFFFFFFFFFFFFFFFuLL) != 1 )
              {
                return v121;
              }
              v42 = (ADAPTER_RENDER **)v142;
              goto LABEL_163;
            }
            if ( (_DWORD)v20 == 19 )
            {
              if ( *((_DWORD *)a2 + 1) < 0x10u )
              {
                return -1073741811LL;
              }
              if ( g_OSTestSigningEnabled )
              {
                *((_BYTE *)DXGGLOBAL::GetGlobal() + 1616) = *((_DWORD *)a2 + 3) != 0;
                return StandardAllocation;
              }
              return (unsigned int)-1073741637;
            }
            if ( (_DWORD)v20 != 20 )
            {
              if ( (_DWORD)v20 != 21 )
              {
                if ( (_DWORD)v20 == 22 )
                {
                  v39 = DXGPROCESS::GetCurrent((unsigned int)(v20 - 22), v20);
                  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)&Event, v39);
                  DXGUSERCRIT::Acquire((DXGUSERCRIT *)&Event, 0);
                  v40 = CCD_BTL::Global();
                  CCD_TOPOLOGY::Clear((void **)v40 + 1);
                  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)&Event);
                  return StandardAllocation;
                }
                if ( *((_DWORD *)a2 + 1) < 0x30u )
                {
                  WdLogSingleEntry1(3LL, 342LL);
                  return (unsigned int)-1073741811;
                }
                return (unsigned int)DxgkpSendTestVmBusCommand(a1, a2, v16);
              }
              if ( *((_DWORD *)a2 + 1) < 0x18u )
              {
                WdLogSingleEntry1(3LL, 756LL);
                return (unsigned int)-1073741811;
              }
              v41 = (struct _KTHREAD **)DXGPROCESS::GetCurrent((unsigned int)(v20 - 21), v20);
              if ( !v41 )
              {
                v31 = 764LL;
                WdLogSingleEntry1(2LL, 764LL);
                goto LABEL_49;
              }
              v147 = 0LL;
              DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v132, *((_DWORD *)a2 + 3), v41, &v147);
              if ( v147 )
              {
                v43 = (void *)*((_QWORD *)a2 + 2);
                Object = 0LL;
                v44 = ObReferenceObjectByHandle(v43, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
                StandardAllocation = v44;
                v121 = v44;
                if ( v44 >= 0 )
                {
                  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v162, v147);
                  KeWaitForSingleObject(Object, Executive, 0, 1u, 0LL);
                  if ( v162[0] )
                  {
                    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v162);
                  }
                }
                else
                {
                  v45 = v44;
                  WdLogSingleEntry1(2LL, v44);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"hEvent is invalid, returning 0x%I64x",
                    v45,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot get the device by handle: 0x%I64x",
                  *((unsigned int *)a2 + 3),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                StandardAllocation = -1073741811;
                v121 = -1073741811;
              }
              if ( !v132 )
              {
                return StandardAllocation;
              }
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v132 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
              {
                return v121;
              }
              v42 = (ADAPTER_RENDER **)v132;
LABEL_163:
              ADAPTER_RENDER::DestroyDeviceNoLocks(v42[2], (struct DXGDEVICE *)v42);
              return v121;
            }
            if ( *((_DWORD *)a2 + 1) < 0x18u )
            {
              WdLogSingleEntry1(3LL, 664LL);
              return (unsigned int)-1073741811;
            }
            v46 = (struct _KTHREAD **)DXGPROCESS::GetCurrent((unsigned int)(v20 - 20), v20);
            v47 = (__int64)v46;
            if ( !v46 )
            {
              v31 = 672LL;
              WdLogSingleEntry1(2LL, 672LL);
              goto LABEL_49;
            }
            v152 = 0LL;
            DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v124, *((_DWORD *)a2 + 3), v46, &v152);
            v48 = v152;
            if ( !v152 )
            {
              WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Cannot get the device by handle: 0x%I64x",
                *((unsigned int *)a2 + 3),
                0LL,
                0LL,
                0LL,
                0LL);
              StandardAllocation = -1073741811;
              v121 = -1073741811;
LABEL_117:
              if ( !v124 )
              {
                return StandardAllocation;
              }
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v124 + 64), 0xFFFFFFFFFFFFFFFFuLL) != 1 )
              {
                return v121;
              }
              v42 = (ADAPTER_RENDER **)v124;
              goto LABEL_163;
            }
            COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v133, v48);
            v144 = *(_QWORD *)(*((_QWORD *)v48 + 2) + 16LL);
            v145 = 0;
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v179, (__int64)v48, 0, v49, 0);
            StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v179, 0LL);
            v121 = StandardAllocation;
            if ( (StandardAllocation & 0x80000000) != 0 )
            {
LABEL_121:
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v179);
              if ( v145 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
              }
              if ( v133[0] )
              {
                DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v133);
              }
              goto LABEL_117;
            }
            v130 = 0LL;
            AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                   v47,
                                                   (DXGALLOCATIONREFERENCE *)&v161,
                                                   *((_DWORD *)a2 + 4));
            DXGALLOCATIONREFERENCE::MoveAssign(&v130, AllocationSafe);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v161);
            v51 = v130;
            if ( v130 )
            {
              v52 = (_QWORD *)*((_QWORD *)v48 + 2);
              if ( *(_QWORD *)(*(_QWORD *)(v130[1].Count + 16) + 16LL) != v52[2] )
              {
                StandardAllocation = -1073741811;
                WdLogSingleEntry3(2LL, (__int64)v48, (__int64)v130, -1073741811LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                  (__int64)v48,
                  (__int64)v51,
                  -1073741811LL,
                  0LL,
                  0LL);
                goto LABEL_128;
              }
              if ( *((_BYTE *)a2 + 20) )
              {
                if ( (v130[9].Count & 0x800) == 0 )
                {
                  v146 = 0;
                  v158 = 0LL;
                  StandardAllocation = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD, int *, __int64 *, _QWORD))(*(_QWORD *)(v52[95] + 8LL) + 216LL))(
                                         v52[96],
                                         v130[3].Count,
                                         0LL,
                                         &v146,
                                         &v158,
                                         0LL);
                  v121 = StandardAllocation;
                  if ( (StandardAllocation & 0x80000000) == 0 )
                  {
                    LODWORD(v51[9].Count) |= 0x800u;
                  }
                  goto LABEL_129;
                }
                WdLogSingleEntry1(2LL, 720LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Allocation is already pinned",
                  720LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              else
              {
                if ( _bittest((const signed __int32 *)&v130[9], 0xBu) )
                {
                  (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v52[95] + 8LL) + 224LL))(
                    v52[96],
                    v130[3].Count);
                  LODWORD(v51[9].Count) &= ~0x800u;
                  goto LABEL_129;
                }
                WdLogSingleEntry1(2LL, 741LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Allocation is not pinned",
                  741LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 4));
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Cannot get the allocation by handle: 0x%I64x",
                *((unsigned int *)a2 + 4),
                0LL,
                0LL,
                0LL,
                0LL);
            }
            StandardAllocation = -1073741811;
LABEL_128:
            v121 = -1073741811;
LABEL_129:
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v130);
            goto LABEL_121;
          }
LABEL_300:
          if ( *((_DWORD *)a2 + 1) < 0xA8u )
          {
            WdLogSingleEntry1(3LL, 835LL);
            return -1073741811LL;
          }
          v90 = DXGPROCESS::GetCurrent(v38, v20);
          v91 = (__int64)v90;
          if ( !v90 )
          {
            WdLogSingleEntry1(2LL, 842LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot get the current DXGPROCESS",
              842LL,
              0LL,
              0LL,
              0LL,
              0LL);
            return -1073741811LL;
          }
          v126 = 0LL;
          DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
            (DXGCONTEXTBYHANDLE *)v163,
            *((_DWORD *)a2 + 3),
            v90,
            (struct DXGCONTEXT **)&v126,
            0,
            1);
          if ( !v126 )
          {
            WdLogSingleEntry1(2LL, 851LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot get the context",
              851LL,
              0LL,
              0LL,
              0LL,
              0LL);
LABEL_319:
            StandardAllocation = -1073741811;
LABEL_358:
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v163);
            return StandardAllocation;
          }
          if ( DXGADAPTER::IsCoreResourceSharedOwner(this[11]) )
          {
            COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
          }
          v92 = (struct DXGDEVICE *)*((_QWORD *)v126 + 2);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock,
            v92);
          DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&Event, (struct _KTHREAD **)v126 + 56, 0);
          DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Event.Header.WaitListHead.Flink);
          LODWORD(Event.Header.WaitListHead.Blink) = 2;
          v138 = a1;
          v139 = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v137);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v178, (__int64)v92, 0, v93, 0);
          StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v178, 0LL);
          if ( (StandardAllocation & 0x80000000) == 0 )
          {
            v94 = *((_DWORD *)a2 + 8);
            if ( v94 > 0x10 )
            {
              v95 = 873LL;
              WdLogSingleEntry1(2LL, 873LL);
              v96 = L"Invalid number of allocations";
LABEL_314:
              DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v96, v95, 0LL, 0LL, 0LL, 0LL);
LABEL_315:
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v178);
              if ( v139 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v137);
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&Event);
              if ( IoStatusBlock.Pointer )
              {
                DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock);
              }
              goto LABEL_319;
            }
            v97 = *((_DWORD *)a2 + 4);
            if ( !v97 && *((_DWORD *)a2 + 2) == 17 )
            {
              v95 = 879LL;
              WdLogSingleEntry1(2LL, 879LL);
              v96 = L"Invalid command buffer size";
              goto LABEL_314;
            }
            if ( *((_BYTE *)a1 + 209) )
            {
              *((_DWORD *)a2 + 3) = *((_DWORD *)v126 + 7);
              v98 = 0;
              if ( !v94 )
              {
LABEL_324:
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v178);
                if ( v139 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v137);
                }
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&Event);
                if ( IoStatusBlock.Pointer )
                {
                  DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock);
                }
                StandardAllocation = 0;
                goto LABEL_358;
              }
              while ( 1 )
              {
                DXGPROCESS::GetAllocationSafe(
                  v91,
                  (DXGALLOCATIONREFERENCE *)DeviceObject,
                  *((_DWORD *)a2 + 2 * v98 + 9));
                if ( !DeviceObject[0] )
                {
                  break;
                }
                *((_DWORD *)a2 + 2 * v98 + 9) = HIDWORD(DeviceObject[0]->NextDevice);
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)DeviceObject);
                if ( ++v98 >= *((_DWORD *)a2 + 8) )
                {
                  goto LABEL_324;
                }
              }
              WdLogSingleEntry1(2LL, 893LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid allocation handle",
                893LL,
                0LL,
                0LL,
                0LL,
                0LL);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)DeviceObject);
              goto LABEL_315;
            }
            memset(&v176, 0, sizeof(v176));
            v176.hDevice = *((_DWORD *)a2 + 3);
            v176.AllocationCount = v94;
            v99 = (struct _D3DDDI_ALLOCATIONLIST *)((char *)a2 + 36);
            v176.pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)((char *)a2 + 36);
            *(_DWORD *)&v176.Flags |= 0x20u;
            if ( *((_DWORD *)a2 + 2) == 17 )
            {
              v176.CommandLength = v97;
              v100 = (_QWORD *)*((_QWORD *)a2 + 3);
            }
            else
            {
              v176.CommandLength = 80;
              v100 = v174;
            }
            v176.pNewCommandBuffer = v100;
            IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v126 + 2) + 16LL) + 16LL));
            v122 = IsDxgmms2;
            v128 = v94;
            P = 0LL;
            v173 = 0;
            v103 = 0LL;
            v135 = 0LL;
            if ( IsDxgmms2 )
            {
              v104 = (struct DXGDEVICE *)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&P, v94);
              v103 = (struct DXGALLOCATION **)v104;
              v135 = v104;
              if ( !v104 )
              {
                WdLogSingleEntry1(3LL, 951LL);
                if ( P != v172 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                P = 0LL;
                v173 = 0;
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v178);
                if ( v139 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v137);
                }
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&Event);
                if ( IoStatusBlock.Pointer )
                {
                  DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock);
                }
                StandardAllocation = -1073741801;
                goto LABEL_358;
              }
              StandardAllocation = DxgkReferenceAllocationList(
                                     &v128,
                                     v99,
                                     (struct DXGALLOCATION **)v104,
                                     *((struct DXGDEVICE **)v126 + 2));
              v101 = v126;
            }
            if ( (StandardAllocation & 0x80000000) == 0 )
            {
              HeadIterator = (_DEVICE_OBJECT **)DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator(v101 + 51, &v164);
              v107 = HeadIterator[1];
              if ( v107 == *HeadIterator )
              {
                v107 = 0LL;
              }
              DeviceObject[0] = v107;
              v164 = 0LL;
              StandardAllocation = DXGCONTEXT::Render(
                                     v106,
                                     &v176,
                                     (__int64)v178,
                                     (struct DXGADAPTERSTOPRESETLOCKSHARED *)v137,
                                     (struct DXGCONTEXT **)&v126,
                                     v103,
                                     (struct DXGHWQUEUE **)DeviceObject);
            }
            if ( IsDxgmms2 )
            {
              DxgkUnreferenceAllocationList(v128, (_EX_RUNDOWN_REF **)v103);
            }
            if ( P != v172 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v173 = 0;
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v178);
          if ( v139 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v137);
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&Event);
          if ( IoStatusBlock.Pointer )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock);
          }
          goto LABEL_358;
        }
        if ( *((_DWORD *)a2 + 1) < 0x60u )
        {
          WdLogSingleEntry1(3LL, 500LL);
          return (unsigned int)-1073741811;
        }
        v55 = (struct _KTHREAD **)DXGPROCESS::GetCurrent((unsigned int)(v20 - 16), v20);
        v56 = v55;
        if ( !v55 )
        {
          v31 = 508LL;
          WdLogSingleEntry1(2LL, 508LL);
          goto LABEL_49;
        }
        v135 = 0LL;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v129, *((_DWORD *)a2 + 3), v55, &v135);
        v57 = v135;
        if ( !v135 )
        {
          WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot get the device by handle: 0x%I64x",
            *((unsigned int *)a2 + 3),
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_159:
          StandardAllocation = -1073741811;
          v121 = -1073741811;
LABEL_160:
          if ( !v129 )
          {
            return StandardAllocation;
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v129 + 64), 0xFFFFFFFFFFFFFFFFuLL) != 1 )
          {
            return v121;
          }
          v42 = (ADAPTER_RENDER **)v129;
          goto LABEL_163;
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
        v140 = 0;
        v134 = 0;
        v58 = 0LL;
        v59 = *(_QWORD *)(*((_QWORD *)v57 + 2) + 16LL);
        if ( *(_BYTE *)(v59 + 209) )
        {
          *(_OWORD *)v165 = *(_OWORD *)a2;
          v166 = *((_OWORD *)a2 + 1);
          v167 = *((_OWORD *)a2 + 2);
          v168 = *((_OWORD *)a2 + 3);
          v169 = *((_OWORD *)a2 + 4);
          v170 = *((_OWORD *)a2 + 5);
          *(_DWORD *)&v165[12] = *((_DWORD *)v57 + 118);
          v60 = *(_DWORD *)&v165[12];
          v61 = *(_DWORD *)(v59 + 4560);
          HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)v56);
          if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                      (DXG_GUEST_VIRTUALGPU_VMBUS *)(v59 + 4472),
                      HostProcess,
                      v61,
                      v60,
                      0,
                      D3DKMT_ESCAPE_DRT_TEST,
                      0,
                      0x60u,
                      v165) < 0 )
          {
            WdLogSingleEntry1(2LL, 550LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"VmBusSendEscape failed to create standard allocation",
              550LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_159;
          }
          v140 = HIDWORD(v167);
          v134 = v168;
          v58 = v170;
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v154, v57);
        v156 = *(_QWORD *)(*((_QWORD *)v57 + 2) + 16LL);
        v157 = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v155);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v180, (__int64)v57, 0, v63, 0);
        StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v180, 0LL);
        v121 = StandardAllocation;
        if ( (StandardAllocation & 0x80000000) == 0 )
        {
          memset(v175, 0, 0x1A8uLL);
          HIDWORD(v175[0]) = *((_DWORD *)a2 + 3);
          LODWORD(v175[2]) = 4;
          v175[3] = (char *)a2 + 16;
          v64 = LODWORD(v175[0]) | 0x200;
          LODWORD(v175[0]) |= 0x200u;
          if ( *((_BYTE *)a2 + 60) )
          {
            v64 |= 1u;
            LODWORD(v175[0]) = v64;
          }
          if ( *((_BYTE *)a2 + 65) )
          {
            v64 |= 0x20u;
            LODWORD(v175[0]) = v64;
          }
          if ( *((_BYTE *)a2 + 61) )
          {
            v64 |= 0x400u;
            LODWORD(v175[0]) = v64;
          }
          if ( *((_BYTE *)a2 + 62) )
          {
            v64 |= 0x1000u;
            LODWORD(v175[0]) = v64;
          }
          if ( *((_BYTE *)a2 + 63) )
          {
            v64 |= 0x2000u;
            LODWORD(v175[0]) = v64;
          }
          if ( (*((_DWORD *)a2 + 22) & 1) != 0 )
          {
            LODWORD(v175[0]) = v64 | 0x8000;
          }
          LOBYTE(v175[51]) = *((_BYTE *)a2 + 64);
          LODWORD(v175[48]) = *((_DWORD *)a2 + 14);
          HIDWORD(v175[48]) = *((_DWORD *)a2 + 17);
          HIDWORD(v175[47]) = *((_DWORD *)a2 + 10);
          LODWORD(v175[49]) = *((_DWORD *)a2 + 18);
          v175[50] = *((_QWORD *)a2 + 10);
          StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                 v57,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v175,
                                 (struct COREDEVICEACCESS *)v180);
          v121 = StandardAllocation;
          if ( (StandardAllocation & 0x80000000) == 0 )
          {
            v65 = HIDWORD(v175[6]);
            *((_DWORD *)a2 + 11) = HIDWORD(v175[6]);
            *((_QWORD *)a2 + 6) = v175[1];
            if ( ((_DWORD)v56[53] & 0x100) != 0 )
            {
              v148 = 0LL;
              v66 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                          (__int64)v56,
                                          (DXGALLOCATIONREFERENCE *)&v159,
                                          v65);
              DXGALLOCATIONREFERENCE::MoveAssign(&v148, v66);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v159);
              if ( v148
                && (v67 = (_QWORD *)*((_QWORD *)v57 + 2), *(_QWORD *)(*(_QWORD *)(v148[1].Count + 16) + 16LL) == v67[2]) )
              {
                v68 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD))(*(_QWORD *)(v67[95] + 8LL) + 624LL))(
                        v67[96],
                        v148[3].Count,
                        0LL);
              }
              else
              {
                v68 = 0LL;
              }
              *((_QWORD *)a2 + 10) = v68;
              v69 = &v148;
            }
            else
            {
              if ( !*(_BYTE *)(v59 + 209) )
              {
                goto LABEL_169;
              }
              v150 = 0LL;
              v70 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                          (__int64)v56,
                                          (DXGALLOCATIONREFERENCE *)&v160,
                                          v65);
              DXGALLOCATIONREFERENCE::MoveAssign(&v150, v70);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v160);
              v71 = v150;
              if ( v150 )
              {
                HIDWORD(v150[2].Ptr) = v140;
                LOBYTE(v71[16].Count) |= 4u;
                *(_QWORD *)(v71[6].Count + 112) = v58;
                LODWORD(v71[15].Count) = v58;
              }
              v149 = 0LL;
              ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe(
                                                   (__int64)v56,
                                                   (DXGRESOURCEREFERENCE *)&v123,
                                                   *((_DWORD *)a2 + 12));
              DXGRESOURCEREFERENCE::MoveAssign(&v149, ResourceSafe);
              DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v123);
              if ( v149 )
              {
                HIDWORD(v149[2].Ptr) = v134;
              }
              DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v149);
              v69 = &v150;
            }
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v69);
            goto LABEL_169;
          }
          StandardAllocation = -1073741811;
          v121 = -1073741811;
        }
LABEL_169:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v180);
        if ( v157 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v155);
        }
        if ( v154[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v154);
        }
        goto LABEL_160;
      }
      if ( *((_DWORD *)a2 + 1) >= 0xA8u )
      {
        v73 = *((_DWORD *)a2 + 4);
        if ( v73 < *((_DWORD *)a1 + 792) )
        {
          v74 = *((_DWORD *)a2 + 3);
          switch ( v74 )
          {
            case 0:
              DXGADAPTER::ForcePStateAcrossNodes(a1, *((_DWORD *)a2 + 6));
              return StandardAllocation;
            case 1:
            case 2:
            case 3:
              DXGADAPTER::ForcePState((__int64)a1, v74, v73, *((_DWORD *)a2 + 6));
              return StandardAllocation;
            case 4:
              *((_DWORD *)a2 + 7) = *((_DWORD *)a1 + 1060);
              return StandardAllocation;
            case 5:
              DXGADAPTER::QueryPStateEngineData(
                a1,
                *((_DWORD *)a2 + 5),
                (struct _DXGK_POWER_P_COMPONENT *)((char *)a2 + 32),
                (unsigned int *)a2 + 4);
              return StandardAllocation;
          }
        }
      }
    }
    return -1073741811LL;
  }
  if ( (int)v20 > 37 )
  {
    switch ( (_DWORD)v20 )
    {
      case '&':
        if ( *((_DWORD *)a2 + 1) >= 0x30u )
        {
          if ( *((int *)a1 + 705) < 2700 || !DXGADAPTER::IsFullWDDMAdapter(a1) )
          {
            WdLogSingleEntry1(2LL, 1403LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DRT Test: Test is only valid for full WDDM2.7 and above adapters.",
              1403LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *((_QWORD *)a2 + 3) != 28LL || *((_DWORD *)a2 + 10) != 264 )
          {
            WdLogSingleEntry1(2LL, 1411LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DRT Test: Wrong value of ArgSize passed for D3DKMT_DRT_TEST_COMMAND_DISPLAY_DIAGNOSTICS_TEST.",
              1411LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v120 = *((_DWORD *)a2 + 3);
          if ( !v120 )
          {
            *((_DWORD *)a2 + 11) = !ADAPTER_DISPLAY::IsDisplayDiagnosticsInterfaceSupported(*((ADAPTER_DISPLAY **)a1
                                                                                            + 365))
                                 ? 0xC00000BB
                                 : 0;
            return 0;
          }
          if ( v120 == 1 )
          {
            DeviceObject[0] = *((PDEVICE_OBJECT *)a2 + 4);
            IoStatusBlock.Pointer = (PVOID)0x10800000001LL;
            IoStatusBlock.Information = (ULONG_PTR)DeviceObject;
            StandardAllocation = ADAPTER_DISPLAY::DdiGetDisplayStateIntrusive(
                                   *((ADAPTER_DISPLAY **)a1 + 365),
                                   (struct _DXGKARG_GETDISPLAYSTATE_INTRUSIVE *)&IoStatusBlock,
                                   v119);
            *((_DWORD *)a2 + 11) = StandardAllocation;
            if ( (StandardAllocation & 0x80000000) != 0 )
            {
              WdLogSingleEntry1(2LL, 1437LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DRT Test: DdiGetDisplayStateIntrusive failed.",
                1437LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            return StandardAllocation;
          }
          WdLogSingleEntry1(3LL, 1444LL);
        }
        else
        {
          WdLogSingleEntry1(3LL, 1392LL);
        }
        return (unsigned int)-1073741811;
      case '(':
        if ( *((_DWORD *)a2 + 1) < 0x1Cu )
        {
          WdLogSingleEntry1(3LL, 1524LL);
          return (unsigned int)-1073741811;
        }
        DXGTRACKEDWORKLOAD::m_enableBypassPowerLevel = *((_DWORD *)a2 + 3);
        DXGTRACKEDWORKLOAD::m_bypassPowerLevel = *((_DWORD *)a2 + 4);
        *((_DWORD *)a2 + 5) = DXGTRACKEDWORKLOAD::m_lastTrackedWorkloadPhysicalAdapterIndex;
        MonitorHash = DXGTRACKEDWORKLOAD::m_lastTrackedWorkloadNodeOrdinal;
        break;
      case ',':
        if ( *((_DWORD *)a2 + 1) < 0x14u )
        {
          WdLogSingleEntry1(3LL, 803LL);
          return (unsigned int)-1073741811;
        }
        if ( !DXGPROCESS::GetCurrent((unsigned int)(v20 - 44), v20) )
        {
          v31 = 810LL;
          WdLogSingleEntry1(2LL, 810LL);
          goto LABEL_49;
        }
        Event.Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
        LOBYTE(Event.Header.WaitListHead.Blink) = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
        if ( *((_DWORD *)a1 + 50) == 1 )
        {
          v118 = *(_QWORD *)(*((_QWORD *)a1 + 27) + 64LL);
          *((_DWORD *)a2 + 3) = *(_DWORD *)(v118 + 284);
          *((_DWORD *)a2 + 4) = *(_DWORD *)(v118 + 4308);
          *(_DWORD *)(v118 + 4308) = 0;
          if ( LOBYTE(Event.Header.WaitListHead.Blink) )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
          }
          return v121;
        }
        StandardAllocation = -1073741130;
        goto LABEL_408;
      case '-':
        if ( *((_DWORD *)a2 + 1) >= 0x40u )
        {
          v115 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 305192);
          if ( RAPID_HPD_MANAGER::IsEnabled(v115) )
          {
            if ( *((_DWORD *)a2 + 5) )
            {
              if ( *((_DWORD *)a2 + 6) )
              {
                v117 = 2 - (*((_DWORD *)a2 + 7) != 0);
              }
              else
              {
                v117 = 0;
              }
              RAPID_HPD_MANAGER::SetTestControl(v116, v117);
            }
            if ( *((_DWORD *)a2 + 3) )
            {
              RAPID_HPD_MANAGER::ReportTriggerEvent((__int64)v115, 4u, 0LL);
            }
            if ( *((_DWORD *)a2 + 4) )
            {
              RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)v115, 4u, 0LL);
            }
            if ( *((_DWORD *)a2 + 8) )
            {
              RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
                v115,
                1u,
                (struct _D3DKMT_DRT_ESCAPE_HEAD *)((char *)a2 + 36),
                (struct _GUID *)((char *)a2 + 40),
                0LL);
            }
            *((_DWORD *)a2 + 14) = *((_DWORD *)v115 + 6);
            *((_DWORD *)a2 + 15) = *((_DWORD *)v115 + 7);
          }
          else
          {
            return (unsigned int)-1073740959;
          }
          return StandardAllocation;
        }
        WdLogSingleEntry1(3LL, 1537LL);
        return (unsigned int)-1073741811;
      case '.':
LABEL_377:
        if ( !_bittest((const signed __int32 *)a1 + 571, 0xBu) )
        {
          return StandardAllocation;
        }
        Event.Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
        LOBYTE(Event.Header.WaitListHead.Blink) = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
        if ( *((_QWORD *)a1 + 366) )
        {
          if ( *((_DWORD *)a1 + 50) == 1 )
          {
            v113 = *((_DWORD *)a2 + 2);
            if ( v113 == 30 )
            {
              v114 = ADAPTER_RENDER::EnableIommuForDrt(
                       *((ADAPTER_RENDER **)a1 + 366),
                       *((struct SYSMM_ADAPTER **)a1 + 28));
LABEL_382:
              StandardAllocation = v114;
              goto LABEL_408;
            }
            if ( v113 == 46 )
            {
              v114 = ADAPTER_RENDER::DisableIommuForDrt(
                       *((ADAPTER_RENDER **)a1 + 366),
                       *((struct SYSMM_ADAPTER **)a1 + 28));
              goto LABEL_382;
            }
          }
          StandardAllocation = 0;
        }
LABEL_408:
        if ( LOBYTE(Event.Header.WaitListHead.Blink) )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
        }
        return StandardAllocation;
      case '/':
        v111 = *((_DWORD *)a2 + 1);
        if ( v111 < 0x23 )
        {
          WdLogSingleEntry1(3LL, 1600LL);
          return (unsigned int)-1073741811;
        }
        if ( v111 < 20 * *((_DWORD *)a2 + 7) + 35 )
        {
          WdLogSingleEntry1(3LL, 1608LL);
          return (unsigned int)-1073741811;
        }
        MonitorHash = DxgkGetMonitorHash(
                        *(struct _LUID *)((char *)a2 + 12),
                        *((_DWORD *)a2 + 5),
                        (unsigned int *)a2 + 7,
                        (struct _D3DKMT_DRT_ESCAPE_HEAD *)((char *)a2 + 32));
        break;
      default:
        v38 = (unsigned int)(v20 - 48);
        if ( (_DWORD)v20 == 48 )
        {
          if ( a1 )
          {
            if ( !this || DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this[11]) )
            {
              v31 = 1631LL;
              WdLogSingleEntry1(2LL, 1631LL);
              v32 = L"Caller should not set the HardwareAccess so DxgkEscape will acquire the adapter lock shared.";
            }
            else if ( *((_DWORD *)a2 + 1) >= 0x10u )
            {
              if ( *((_DWORD *)a2 + 3) < *(_DWORD *)(*((_QWORD *)a1 + 365) + 96LL) )
              {
                COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
                StandardAllocation = COREADAPTERACCESS::AcquireExclusive((__int64)this, 2, 0);
                if ( (StandardAllocation & 0x80000000) == 0 )
                {
                  v108 = *((unsigned int *)a2 + 3);
                  v109 = *((_QWORD *)a1 + 365);
                  v110 = *(struct DXGDEVICE **)(4000 * v108 + *(_QWORD *)(v109 + 128) + 728);
                  if ( v110 )
                  {
                    ADAPTER_DISPLAY::ReleaseVidPnSourceOwner((PERESOURCE **)v109, v110, v108);
                  }
                  return 0;
                }
                WdLogSingleEntry1(2LL, 1661LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to acquire the adapter core access exclusively.",
                  1661LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                return StandardAllocation;
              }
              v31 = 1647LL;
              WdLogSingleEntry1(2LL, 1647LL);
              v32 = L"Caller specified VidPn source ID is invalid.";
            }
            else
            {
              v31 = 1639LL;
              WdLogSingleEntry1(2LL, 1639LL);
              v32 = L"DRT test specified invalid buffer size for D3DKMT_DRT_RESET_DISPLAY_OWNERSHIP.";
            }
          }
          else
          {
            v31 = 1624LL;
            WdLogSingleEntry1(2LL, 1624LL);
            v32 = L"Caller should specify the adapter.";
          }
          goto LABEL_50;
        }
        if ( (_DWORD)v20 == 49 )
        {
          if ( *((_DWORD *)a2 + 1) < 0xD0u )
          {
            WdLogSingleEntry1(3LL, 827LL);
            return -1073741811LL;
          }
          goto LABEL_300;
        }
LABEL_297:
        WdLogSingleEntry1(3LL, v20);
        return (unsigned int)-1073741811;
    }
    *((_DWORD *)a2 + 6) = MonitorHash;
    return StandardAllocation;
  }
  if ( (_DWORD)v20 == 37 )
  {
    if ( *((_DWORD *)a2 + 1) >= 0x14u )
    {
      v88 = *(_QWORD *)(*((_QWORD *)a1 + 365) + 448LL);
      if ( v88 )
      {
        v89 = *(_DWORD *)(2920LL * *((unsigned int *)a2 + 3) + *(_QWORD *)(v88 + 8) + 136);
      }
      else
      {
        v89 = -1;
      }
      *((_DWORD *)a2 + 4) = v89;
      return StandardAllocation;
    }
    WdLogSingleEntry1(3LL, 1508LL);
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v20 == 25 )
  {
    if ( *((_DWORD *)a2 + 1) < 0x1Cu )
    {
      return -1073741811LL;
    }
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    DeviceObject[0] = 0LL;
    v126 = 0LL;
    result = DxgkGetMonitorDeviceObject(
               (const struct _LUID *)((char *)a2 + 12),
               *((_DWORD *)a2 + 5),
               &v126,
               DeviceObject);
    if ( (int)result < 0 )
    {
      return result;
    }
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject[0]);
    IoStatusBlock = 0LL;
    v86 = IoBuildDeviceIoControlRequest(
            0x232433u,
            AttachedDeviceReference,
            (char *)a2 + 24,
            4u,
            0LL,
            0,
            1u,
            &Event,
            &IoStatusBlock);
    if ( v86 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v86);
      if ( Status == STATUS_PENDING )
      {
        while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
        {
          ;
        }
        Status = IoStatusBlock.Status;
      }
      v83 = Status;
    }
    else
    {
      v83 = -1073741823;
    }
    ObfDereferenceObject(AttachedDeviceReference);
    v84 = v126;
    goto LABEL_281;
  }
  if ( (_DWORD)v20 != 26 )
  {
    if ( (_DWORD)v20 == 28 )
    {
      if ( !g_OSTestSigningEnabled || *((_DWORD *)a2 + 1) < 0x10u )
      {
        return -1073741811LL;
      }
      v79 = DXGPROCESS::GetCurrent((unsigned int)(v20 - 28), v20);
      if ( v79 )
      {
        *((_DWORD *)v79 + 106) = *((_DWORD *)v79 + 106) & 0xFFFFDFFF | (*((_BYTE *)a2 + 12) != 0 ? 0x2000 : 0);
        return StandardAllocation;
      }
      return 3221225506LL;
    }
    if ( (_DWORD)v20 == 29 )
    {
      return (unsigned int)DrtTestSignalEventCb(a1, a2);
    }
    if ( (_DWORD)v20 != 30 )
    {
      if ( (_DWORD)v20 == 31 )
      {
        if ( *((_DWORD *)a2 + 1) < 0x1Cu )
        {
          WdLogSingleEntry1(3LL, 1336LL);
          return (unsigned int)-1073741811;
        }
        return (unsigned int)DrtTestUpdateRegistryForNewOverride(
                               *(struct _LUID *)((char *)a2 + 12),
                               *((_DWORD *)a2 + 5),
                               *((_DWORD *)a2 + 6));
      }
      if ( (_DWORD)v20 == 34 )
      {
        if ( *((_DWORD *)a2 + 1) >= 0x10u )
        {
          v75 = *((_DWORD *)a2 + 3);
          if ( (unsigned int)(v75 - 1) <= 2 )
          {
            if ( *((int *)a1 + 705) >= 2600 && *((_QWORD *)a1 + 365) && *((_QWORD *)a1 + 366) )
            {
              DiagnosticInfoArgs = (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)DxgAllocateDiagnosticInfoArgs(v75);
              v78 = DiagnosticInfoArgs;
              if ( DiagnosticInfoArgs )
              {
                StandardAllocation = DXGADAPTER::DdiCollectDiagnosticInfo(a1, DiagnosticInfoArgs, v77);
                DxgFreeDiagnosticInfoArgs(v78);
              }
              else
              {
                return (unsigned int)-1073741801;
              }
            }
            return StandardAllocation;
          }
          WdLogSingleEntry1(3LL, 1365LL);
        }
        else
        {
          WdLogSingleEntry1(3LL, 1350LL);
        }
        return (unsigned int)-1073741811;
      }
      if ( (_DWORD)v20 != 35 )
      {
        if ( (_DWORD)v20 == 36 )
        {
          return (unsigned int)ForceGpupTdr(a2);
        }
        goto LABEL_297;
      }
      if ( g_OSTestSigningEnabled )
      {
        if ( *((_DWORD *)a2 + 1) >= 0x18u )
        {
          if ( *((_QWORD *)a2 + 2) )
          {
            StandardAllocation = DxgkSetIndirectDisplayRenderAdapterByHandle(
                                   *((_DWORD *)a2 + 3),
                                   (struct _LUID *)a2 + 2);
          }
          DeviceObject[0] = 0LL;
          DXGADAPTER_REFERENCE::AssignByHandle((struct DXGADAPTER **)DeviceObject, *((unsigned int *)a2 + 3));
          if ( DeviceObject[0] )
          {
            IoStatusBlock.Pointer = 0LL;
            ADAPTER_DISPLAY::GetPairedRenderAdapter(
              (ADAPTER_DISPLAY *)DeviceObject[0][8].Dpc.DeferredContext,
              (DXGADAPTER **)&IoStatusBlock,
              0LL);
            if ( IoStatusBlock.Pointer )
            {
              v8 = *(_QWORD *)((char *)IoStatusBlock.Pointer + 404);
            }
            *((_QWORD *)a2 + 2) = v8;
            DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&IoStatusBlock, 0LL);
          }
          DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)DeviceObject, 0LL);
          return StandardAllocation;
        }
        WdLogSingleEntry1(3LL, 1466LL);
        return (unsigned int)-1073741811;
      }
      return 3221225506LL;
    }
    goto LABEL_377;
  }
  if ( !g_OSTestSigningEnabled )
  {
    return 3221225506LL;
  }
  if ( *((_DWORD *)a2 + 1) < 0x14u )
  {
    return -1073741811LL;
  }
  v80 = 0LL;
  Event.Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
  LOBYTE(Event.Header.WaitListHead.Blink) = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
  if ( *((_DWORD *)a1 + 50) != 1 )
  {
LABEL_267:
    if ( LOBYTE(Event.Header.WaitListHead.Blink) )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
    }
    if ( !v80 )
    {
      return (unsigned int)-1073741823;
    }
    memset(v174, 0, 0x48uLL);
    EtwActivityIdControl(3u, (LPGUID)&v174[1]);
    v174[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(v174[3]) = 45;
    LOBYTE(v174[6]) = -1;
    v128 = *((_BYTE *)a2 + 16) != 0 ? 1 : 4;
    v83 = DxgkPowerOnOffMonitor(
            (__int64)v80,
            1u,
            (unsigned int *)a2 + 3,
            (int *)&v128,
            1,
            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v174);
    v84 = v80;
LABEL_281:
    ObfDereferenceObject(v84);
    return v83;
  }
  v81 = *((_DWORD *)a2 + 3);
  if ( v81 == -1 )
  {
LABEL_266:
    v80 = (void *)*((_QWORD *)a1 + 27);
    ObfReferenceObject(v80);
    goto LABEL_267;
  }
  v122 = 0;
  IsTargetInClientVidPnTopology = DmmIsTargetInClientVidPnTopology(a1, v81, (bool *)&v122);
  if ( IsTargetInClientVidPnTopology >= 0 )
  {
    if ( !v122 )
    {
      if ( LOBYTE(Event.Header.WaitListHead.Blink) )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
      }
      return -1073741811LL;
    }
    goto LABEL_266;
  }
  if ( LOBYTE(Event.Header.WaitListHead.Blink) )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&Event);
  }
  return (unsigned int)IsTargetInClientVidPnTopology;
}
