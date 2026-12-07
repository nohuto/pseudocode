/*
 * XREFs of ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DrainAllocations@DXGDEVICE@@QEAAXXZ
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 *     ??1DXGALLOCATION@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?Destroy@DXGOVERLAY@@QEAAXXZ
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?RemoveDirectFlipAllocationFromList@DXGDEVICE@@AEAAEIPEAVDXGALLOCATION@@@Z
 *     ?RemovePrimaryAllocation@DXGDEVICE@@QEAAXPEBVDXGALLOCATION@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

void __fastcall DXGDEVICE::DestroyAllocations(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        int a3,
        struct DXGALLOCATION *a4,
        struct COREDEVICEACCESS *a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  __int64 v7; // rax
  struct DXGALLOCATION *v8; // r14
  struct DXGRESOURCE *v10; // r12
  __int64 v11; // rcx
  struct DXGRESOURCE *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rsi
  struct DXGALLOCATION *v17; // rsi
  struct DXGALLOCATION *v18; // r12
  COREDEVICEACCESS *v19; // r14
  __int64 v20; // r15
  __int64 v21; // rax
  struct DXGALLOCATION *v22; // r9
  unsigned int v23; // edx
  __int64 v24; // rcx
  unsigned int v25; // edx
  unsigned int v26; // edx
  __int64 v27; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v30; // r15
  struct DXGPROCESS *v31; // rdi
  unsigned __int64 *v32; // r15
  __int64 v33; // rcx
  __int64 v34; // r8
  HMGRTABLE *v35; // rcx
  struct DXGALLOCATION *v36; // rdi
  char v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  void *v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  struct DXGPROCESS *v49; // r15
  struct DXGPROCESS *v50; // rdi
  unsigned __int64 *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  KIRQL CurrentIrql; // al
  __int64 v55; // r12
  struct DXGTHREAD *v56; // rdi
  __int64 v57; // r15
  __int64 v58; // rcx
  _QWORD *v59; // rax
  COREDEVICEACCESS *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // r8
  void *v63; // rcx
  char v64; // r15
  struct DXGALLOCATION *v65; // rbx
  struct DXGALLOCATION *v66; // r12
  struct DXGALLOCATION *v67; // rdi
  struct DXGRESOURCE *v68; // r14
  struct DXGALLOCATION *v69; // rsi
  __int64 v70; // rdi
  void *v71; // rcx
  void **v72; // rbx
  int v73; // ebx
  struct DXGALLOCATION *v74; // rbx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v81; // rcx
  __int64 v82; // rdi
  __int64 v83; // rax
  unsigned int j; // r8d
  volatile signed __int32 *v85; // rcx
  unsigned int v86; // r8d
  __int64 v87; // rax
  int v88; // r15d
  int v89; // edi
  struct DXGPROCESS *Current; // rax
  int v91; // edi
  struct DXGPROCESS *v92; // rax
  DXGOVERLAY *i; // rdi
  __int64 v94; // rax
  char *v95; // rdx
  struct DXGTHREAD *v96; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  int v99; // r9d
  struct DXGTHREAD *v100; // rax
  struct _ETHREAD *v101; // rbx
  KSPIN_LOCK *v102; // rax
  int v103; // r9d
  KIRQL v104; // al
  DXGADAPTER *v105; // rcx
  int v106; // [rsp+40h] [rbp-140h]
  int v107; // [rsp+48h] [rbp-138h]
  int v108; // [rsp+50h] [rbp-130h]
  int v109; // [rsp+60h] [rbp-120h]
  int v110; // [rsp+68h] [rbp-118h]
  int v111; // [rsp+70h] [rbp-110h]
  int v112; // [rsp+78h] [rbp-108h]
  int v113; // [rsp+88h] [rbp-F8h]
  int v114; // [rsp+E0h] [rbp-A0h]
  int v115; // [rsp+E8h] [rbp-98h]
  unsigned __int8 v116; // [rsp+100h] [rbp-80h]
  struct DXGALLOCATION *v117; // [rsp+108h] [rbp-78h] BYREF
  void *v118; // [rsp+110h] [rbp-70h]
  int v119; // [rsp+118h] [rbp-68h]
  int v120; // [rsp+11Ch] [rbp-64h]
  struct DXGRESOURCE *v121; // [rsp+120h] [rbp-60h]
  void **v122; // [rsp+128h] [rbp-58h]
  COREDEVICEACCESS *v123; // [rsp+130h] [rbp-50h]
  unsigned int v124; // [rsp+138h] [rbp-48h] BYREF
  __int128 v125; // [rsp+140h] [rbp-40h] BYREF
  PVOID Object; // [rsp+150h] [rbp-30h] BYREF
  struct DXGTHREAD *DxgThread; // [rsp+158h] [rbp-28h] BYREF
  struct _DXGKARG_DESTROYALLOCATION v128; // [rsp+160h] [rbp-20h] BYREF
  struct DXGALLOCATION *v129; // [rsp+180h] [rbp+0h]
  int v130; // [rsp+188h] [rbp+8h] BYREF
  __int64 v131; // [rsp+190h] [rbp+10h]
  char v132; // [rsp+198h] [rbp+18h]
  _BYTE v133[16]; // [rsp+1A0h] [rbp+20h] BYREF
  _BYTE v134[16]; // [rsp+1B0h] [rbp+30h] BYREF
  char v135[8]; // [rsp+1C0h] [rbp+40h] BYREF
  _KAPC_STATE ApcState; // [rsp+1C8h] [rbp+48h] BYREF
  _BYTE v137[128]; // [rsp+200h] [rbp+80h] BYREF

  v123 = a5;
  v7 = *((_QWORD *)this + 2);
  v8 = a4;
  v129 = a4;
  v119 = a3;
  v10 = a2;
  v121 = a2;
  v11 = *(_QWORD *)(v7 + 16);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v11 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v11 + 168)) )
  {
    WdLogSingleEntry1(1LL, 1296LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1296LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = 0LL;
  if ( a3 )
  {
    v12 = v10;
  }
  memset(v137, 0, sizeof(v137));
  if ( !v12 || (v122 = (void **)*((_QWORD *)v12 + 8)) == 0LL )
  {
    v122 = (void **)v137;
  }
  v125 = 0LL;
  if ( v10 && a3 )
  {
    v77 = ((__int64 (*)(void))WdLogNewEntry5_WdTrace)();
    *(_QWORD *)(v77 + 24) = v10;
    v14 = *((_QWORD *)v10 + 1);
    v13 = *(_QWORD *)(v14 + 40);
    *(_QWORD *)(v77 + 32) = v13;
  }
  LOBYTE(v13) = 0;
  v116 = 0;
  v16 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v16 + 209) )
  {
    if ( a3 )
    {
      if ( v10 )
      {
        v88 = *((_DWORD *)v10 + 5);
        if ( v88 )
        {
          v89 = *((_DWORD *)this + 118);
          Current = DXGPROCESS::GetCurrent(v14, v13);
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v16 + 4472),
            *((_DWORD *)Current + 126),
            v89,
            v88,
            0,
            0LL,
            a6);
          LOBYTE(v13) = 1;
          *((_DWORD *)v10 + 5) = 0;
          v116 = 1;
        }
      }
    }
  }
  v117 = v8;
  v17 = v8;
  if ( v8 )
  {
    v18 = v8;
    v14 = (__int64)v8;
    v19 = v123;
    while ( 1 )
    {
      v18 = (struct DXGALLOCATION *)*((_QWORD *)v18 + 8);
      v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( *(_BYTE *)(v20 + 209) )
      {
        if ( !(_BYTE)v13 && (*(_BYTE *)(v14 + 128) & 4) != 0 )
        {
          v91 = *((_DWORD *)this + 118);
          v92 = DXGPROCESS::GetCurrent(v14, v13);
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v20 + 4472),
            *((_DWORD *)v92 + 126),
            v91,
            0,
            1u,
            &v117,
            a6);
        }
        *((_BYTE *)v17 + 128) &= ~4u;
      }
      v21 = WdLogNewEntry5_WdTrace(v14);
      *(_QWORD *)(v21 + 24) = v17;
      *(_QWORD *)(v21 + 32) = *(_QWORD *)(*((_QWORD *)v17 + 1) + 40LL);
      v23 = *(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL);
      if ( (v23 & 1) != 0 )
      {
        v86 = *((_DWORD *)this + 472);
        if ( v86 || (*(_DWORD *)(*((_QWORD *)this + 5) + 424LL) & 0x100) == 0 )
        {
          if ( ((v23 >> 6) & 0xF) >= v86 )
          {
            WdLogSingleEntry1(1LL, 1392LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"VidPnSourceId < this->GetNumVidPnSources()",
              1392LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGDEVICE::RemovePrimaryAllocation(this, v17);
        }
      }
      v24 = *(unsigned int *)(*((_QWORD *)v17 + 6) + 4LL);
      if ( (v24 & 8) != 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v133, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v133);
        for ( i = (DXGOVERLAY *)*((_QWORD *)this + 64); i != (DXGDEVICE *)((char *)this + 512) && i; i = *(DXGOVERLAY **)i )
        {
          if ( *((struct DXGALLOCATION **)i + 6) == v17 )
          {
            DXGOVERLAY::Destroy(i);
          }
        }
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v133);
        if ( v133[8] )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v133);
        }
      }
      v25 = *(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL);
      if ( (v25 & 0x2000) != 0 && *((_QWORD *)v17 + 3) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromList((struct _KTHREAD **)this, (v25 >> 6) & 0xF, v17);
      }
      v26 = *(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL);
      if ( (v26 & 0x200A) != 0 )
      {
        DXGDEVICE::TestAndSetDisplayedPrimary((struct _KTHREAD **)this, (v26 >> 6) & 0xF, v17, v22);
      }
      v27 = *((_QWORD *)v17 + 3);
      if ( v27 && (*((_DWORD *)v17 + 18) & 0x800) != 0 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL) & 0x2000) != 0 )
        {
          v94 = *((_QWORD *)this + 2);
          v124 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v94 + 760)
                                                                                              + 8LL)
                                                                                  + 688LL))(
                 *(_QWORD *)(v94 + 768),
                 v27,
                 &v124) )
          {
            if ( v124 <= 1 && v19 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)v19 + 3)) )
            {
              COREDEVICEACCESS::Release(v19);
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                         + 8LL)
                                                             + 696LL))(
                *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                *((_QWORD *)v17 + 3),
                (*(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL) >> 6) & 0xF);
              COREDEVICEACCESS::AcquireSharedUncheck(v19, v95);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 224LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
          *((_QWORD *)v17 + 3));
        *((_DWORD *)v17 + 18) &= ~0x800u;
      }
      CurrentProcess = PsGetCurrentProcess(v24, v27);
      ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
      v30 = (struct DXGPROCESS *)ProcessDxgProcess;
      if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
      {
        goto LABEL_22;
      }
      v96 = DXGTHREAD::GetCurrent();
      if ( v96 )
      {
        v31 = (struct DXGPROCESS *)*((_QWORD *)v96 + 3);
        if ( !v31 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v31 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
        if ( !v31 )
        {
          WdLogSingleEntry1(2LL, 2923LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find DXGPROCESS",
            2923LL,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_22:
          v31 = v30;
        }
      }
      v32 = (unsigned __int64 *)((char *)v31 + 248);
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v31 + 31, 0) )
      {
        if ( bTracingEnabled )
        {
          v99 = *((_DWORD *)v31 + 68);
          if ( v99 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v33, &EventBlockThread, v34, v99);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v31 + 31, 0);
      }
      v35 = (struct DXGPROCESS *)((char *)v31 + 280);
      v36 = v117;
      v32[1] = (unsigned __int64)KeGetCurrentThread();
      HMGRTABLE::FreeHandle(v35, *((_DWORD *)v36 + 4));
      DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)v36);
      v32[1] = 0LL;
      ExReleasePushLockExclusiveEx(v32, 0);
      KeLeaveCriticalRegion();
      v37 = 0;
      if ( v19 )
      {
        v75 = *((_QWORD *)v19 + 3);
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v75 + 184) )
        {
          v36 = v117;
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v117 + 11);
          goto LABEL_26;
        }
        if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v75 + 168)) )
        {
          v37 = 1;
          COREACCESS::Release((COREDEVICEACCESS *)((char *)v19 + 8));
          if ( *((_BYTE *)v19 + 144) )
          {
            COREACCESS::Release((COREDEVICEACCESS *)((char *)v19 + 72));
            v36 = v117;
            ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v117 + 11);
LABEL_99:
            if ( *((_BYTE *)v19 + 144) )
            {
              COREACCESS::AcquireShared((COREDEVICEACCESS *)((char *)v19 + 72), 0LL);
            }
            COREACCESS::AcquireShared((COREDEVICEACCESS *)((char *)v19 + 8), 0LL);
            goto LABEL_26;
          }
        }
        v36 = v117;
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v36 + 11);
      if ( v37 )
      {
        goto LABEL_99;
      }
LABEL_26:
      v38 = *((_QWORD *)v17 + 3);
      if ( v38 )
      {
        v39 = *((_QWORD *)this + 2);
        Object = 0LL;
        v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, PVOID *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v39 + 760) + 8LL)
                                                                          + 160LL))(
                *(_QWORD *)(v39 + 768),
                v38,
                &Object,
                a6.Value);
        if ( v40 < 0 )
        {
          if ( v40 != -1071775486 )
          {
            WdLogSingleEntry1(1LL, 1505LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"ntStatus == STATUS_GRAPHICS_ALLOCATION_BUSY",
              1505LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v42 = WdLogNewEntry5_WdTrace(v41);
          *(_QWORD *)(v42 + 24) = *((_QWORD *)this + 99);
          *(_QWORD *)(v42 + 32) = *((_QWORD *)v17 + 3);
          if ( v19 )
          {
            v76 = *((_QWORD *)v19 + 3);
            if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v76 + 184)
              && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v76 + 168)) )
            {
              COREACCESS::Release((COREDEVICEACCESS *)((char *)v19 + 8));
              if ( *((_BYTE *)v19 + 144) )
              {
                COREACCESS::Release((COREDEVICEACCESS *)((char *)v19 + 72));
              }
              if ( Object )
              {
                if ( KeWaitForSingleObject(Object, Executive, 0, 1u, 0LL) == STATUS_ALERTED )
                {
                  DXGDEVICE::FlushScheduler(this, 3, 0xFFFFFFFD, 0);
                  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
                }
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 608LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  *((_QWORD *)v17 + 3),
                  0LL,
                  4LL);
              }
              if ( *((_BYTE *)v19 + 144) )
              {
                COREACCESS::AcquireShared((COREDEVICEACCESS *)((char *)v19 + 72), 0LL);
              }
              COREACCESS::AcquireShared((COREDEVICEACCESS *)((char *)v19 + 8), 0LL);
            }
            v36 = v117;
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                             + 8LL)
                                                                 + 152LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            *((_QWORD *)v17 + 3),
            0LL,
            a6.Value);
        }
        *((_QWORD *)v17 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation(this, v36);
      }
      v43 = (void *)*((_QWORD *)v36 + 4);
      if ( v43 )
      {
        v122[(unsigned int)v125] = v43;
        LODWORD(v125) = v125 + 1;
        *((_QWORD *)v36 + 4) = 0LL;
      }
      v13 = v116;
      v117 = v18;
      v17 = v18;
      v14 = (__int64)v18;
      if ( !v18 )
      {
        v8 = v129;
        v10 = v121;
        break;
      }
    }
  }
  if ( (_DWORD)v125 )
  {
    v44 = *((_QWORD *)this + 2);
    *((_QWORD *)&v125 + 1) = v122;
    v123 = (COREDEVICEACCESS *)*((_QWORD *)this + 77);
    v130 = -1;
    v131 = 0LL;
    if ( (qword_1C013F870 & 2) != 0 )
    {
      v132 = 1;
      v130 = 5029;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerEnter, v15, 5029);
      }
    }
    else
    {
      v132 = 0;
    }
    DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v130, 5029);
    v47 = PsGetCurrentProcess(v46, v45);
    v48 = PsGetProcessDxgProcess(v47);
    v49 = (struct DXGPROCESS *)v48;
    if ( !v48 || (*(_DWORD *)(v48 + 424) & 0x80) != 0 )
    {
      v100 = DXGTHREAD::GetCurrent();
      if ( v100 )
      {
        v50 = (struct DXGPROCESS *)*((_QWORD *)v100 + 3);
        if ( v50 )
        {
          goto LABEL_43;
        }
      }
      else
      {
        v101 = KeGetCurrentThread();
        v102 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v50 = DXGGLOBAL::SearchDxgThreadList(v102, v101);
        if ( v50 )
        {
          goto LABEL_43;
        }
        WdLogSingleEntry1(2LL, 2923LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          2923LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v50 = v49;
    if ( !v49 )
    {
      v51 = 0LL;
      LODWORD(v118) = 0;
LABEL_49:
      DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v44 + 16), 1);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 16) + 4612LL));
      CurrentIrql = KeGetCurrentIrql();
      v55 = CurrentIrql;
      v56 = 0LL;
      if ( CurrentIrql < 2u
        && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
        && ((v56 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v56 = DxgThread) != 0LL)) )
      {
        v120 = *((_DWORD *)v56 + 12);
      }
      else
      {
        v120 = 0;
      }
      DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
        (DXGVALIDATIONPROCESSATTACH *)v135,
        *(struct DXGADAPTER **)(v44 + 16));
      v57 = (*(int (__fastcall **)(COREDEVICEACCESS *, __int128 *))(*(_QWORD *)(v44 + 16) + 720LL))(v123, &v125);
      if ( v135[0] )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      if ( (_BYTE)v55 != KeGetCurrentIrql() )
      {
        v104 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, v44, v55, v104);
      }
      if ( v56 )
      {
        v58 = *((int *)v56 + 12);
        if ( (_DWORD)v58 != v120 )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v56 + 12), v120, 0LL);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 16) + 4612LL));
      v59 = (_QWORD *)WdLogNewEntry5_WdTrace(v58);
      v60 = v123;
      v59[3] = v57;
      v59[4] = v60;
      v59[5] = (unsigned int)v125;
      v59[6] = **((_QWORD **)&v125 + 1);
      if ( (_DWORD)v57 )
      {
        WdLogSingleEntry1(2LL, v57);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v57,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v44 + 16));
      if ( (_DWORD)v118 == 2 )
      {
        v51[1] = 0LL;
        ExReleasePushLockExclusiveEx(v51, 0);
        KeLeaveCriticalRegion();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v61, &EventProfilerExit, v62, v130);
      }
      v10 = v121;
      goto LABEL_66;
    }
LABEL_43:
    v51 = (unsigned __int64 *)((char *)v50 + 152);
    LODWORD(v118) = 0;
    if ( v50 != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)v50 + 20) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v50 )
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v50 + 19, 0) )
      {
        if ( bTracingEnabled )
        {
          v103 = *((_DWORD *)v50 + 44);
          if ( v103 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v52, &EventBlockThread, v53, v103);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v50 + 19, 0);
      }
      *((_QWORD *)v50 + 20) = KeGetCurrentThread();
      LODWORD(v118) = 2;
    }
    goto LABEL_49;
  }
LABEL_66:
  v63 = 0LL;
  v64 = 1;
  v118 = 0LL;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 1) & 1) != 0 )
    {
      v78 = *((_QWORD *)v10 + 7);
      if ( v78 )
      {
        v79 = *(_QWORD *)(v78 + 152);
        if ( v79 )
        {
          if ( *(DXGDEVICE **)(v79 + 80) == this && (*(_DWORD *)(v79 + 72))-- == 1 )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX(
              (DXGAUTOMUTEX *)v134,
              (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)v10 + 7) + 152LL) + 8LL),
              0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v134);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 7) + 152LL) + 80LL) = 0LL;
            if ( v134[8] )
            {
              DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v134);
            }
          }
        }
        v81 = *((_QWORD *)v10 + 7);
        v82 = *(_QWORD *)(v81 + 136);
        if ( (*(_DWORD *)(v82 - 44) & 2) != 0 )
        {
          if ( *(_DWORD *)(v81 + 132) != 1 )
          {
            v105 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
            if ( *((_DWORD *)v105 + 72) <= 1u || !DXGADAPTER::IsDxgmms2(v105) )
            {
              WdLogSingleEntry1(1LL, 1625LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"1 == pResource->m_pSharedResource->m_AllocationCount || GetRenderAdapter()->GetPhysicalAdapterCount() > "
                 "1 && GetRenderAdapter()->IsDxgmms2()",
                1625LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          if ( ((*(_DWORD *)(v82 - 44) >> 6) & 0xFu) >= *((_DWORD *)this + 472)
            && (*(_DWORD *)(*((_QWORD *)this + 5) + 424LL) & 0x100) == 0 )
          {
            WdLogSingleEntry1(1LL, 1626LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapterAlloc->m_VidPnSourceId < this->GetNumVidPnSources() || GetProcess()->IsVmProcess()",
              1626LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v87 = (*(_DWORD *)(v82 - 44) >> 6) & 0xF;
          if ( *((struct DXGRESOURCE **)this + v87 + 83) == v10 )
          {
            *((_QWORD *)this + v87 + 83) = 0LL;
          }
        }
        v83 = *((_QWORD *)v10 + 3);
        for ( j = 0; v83; ++j )
        {
          v83 = *(_QWORD *)(v83 + 64);
        }
        v85 = (volatile signed __int32 *)*((_QWORD *)v10 + 7);
        if ( _InterlockedExchangeAdd(v85 + 17, 0xFFFFFFFF) == 1 )
        {
          DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)v85, v122, j);
        }
        v63 = v118;
        *((_QWORD *)v10 + 7) = 0LL;
      }
      v64 = 0;
    }
    else
    {
      v63 = (void *)*((_QWORD *)v10 + 7);
      v118 = v63;
    }
  }
  v65 = v8;
  memset(&v128, 0, sizeof(v128));
  if ( v8 )
  {
    v66 = v8;
    v67 = v8;
    v68 = v121;
    while ( 1 )
    {
      v69 = (struct DXGALLOCATION *)*((_QWORD *)v66 + 8);
      v66 = v69;
      if ( (*((_DWORD *)v67 + 18) & 0x800) != 0 )
      {
        WdLogSingleEntry1(1LL, 1678LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_Pinned == FALSE",
          1678LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)v67 + 18) & 0x7FE) != 0 )
      {
        WdLogSingleEntry1(1LL, 1679LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_DirectFlipIndex == 0",
          1679LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v70 = *((_QWORD *)v65 + 6);
      if ( v70 )
      {
        if ( !v64 )
        {
          goto LABEL_133;
        }
        if ( (*((_BYTE *)this + 1901) & 1) != 0 )
        {
          if ( bTracingEnabled )
          {
            v13 = *(_DWORD *)(v70 + 4) >> 21;
            LOWORD(v13) = v13 & 0x3F;
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
            {
              McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
                *(_QWORD *)(*((_QWORD *)this + 5) + 64LL),
                &EventDestroyAdapterAllocation,
                *(_QWORD *)(v70 + 112),
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + 80LL),
                (char)this,
                *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
                0,
                *(_QWORD *)(v70 + 112),
                v106,
                v107,
                v108,
                0,
                v109,
                v110,
                v111,
                v112,
                v70,
                v113,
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
                v114,
                v115,
                v13,
                0);
            }
          }
        }
        else if ( *(_QWORD *)(v70 + 8) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 120LL))(
            *((_QWORD *)this + 99),
            0LL);
          *(_QWORD *)(v70 + 8) = 0LL;
        }
        v71 = *(void **)(*((_QWORD *)v65 + 6) + 16LL);
        if ( v71 )
        {
          v13 = (__int64)v122;
          v122[v128.NumAllocations++] = v71;
          *(_QWORD *)(*((_QWORD *)v65 + 6) + 16LL) = 0LL;
        }
      }
      else if ( !v64 )
      {
LABEL_133:
        if ( !v68 )
        {
          WdLogSingleEntry1(1LL, 1701LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 1701LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_DWORD *)v68 + 1) & 1) == 0 )
        {
          WdLogSingleEntry1(1LL, 1702LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pResource->m_SharedResource",
            1702LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !v119 )
        {
          WdLogSingleEntry1(1LL, 1703LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bDestroyResource", 1703LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      v72 = (void **)*((_QWORD *)v65 + 6);
      if ( (!v68 || (*((_DWORD *)v68 + 1) & 1) == 0) && v72 )
      {
        DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(v72);
        operator delete(v72);
      }
      v65 = v69;
      v67 = v69;
      if ( !v69 )
      {
        v8 = v129;
        v63 = v118;
        v10 = v121;
        break;
      }
    }
  }
  if ( v64 )
  {
    v73 = v119;
    v128.Flags.Value = 0;
    if ( v10 )
    {
      v128.Flags.Value = v119 != 0;
    }
    v128.hResource = v63;
    if ( v128.NumAllocations )
    {
      v128.pAllocationList = v122;
    }
    else
    {
      v128.pAllocationList = 0LL;
      if ( !v119 || !v63 )
      {
        goto LABEL_91;
      }
    }
    ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)this + 2), &v128, 0LL);
    if ( v10 && !v73 )
    {
      if ( (*((_DWORD *)v10 + 1) & 1) != 0 )
      {
        WdLogSingleEntry1(1LL, 1751LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!(pResource->m_SharedResource)",
          1751LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)v10 + 7) = v128.hResource;
    }
  }
LABEL_91:
  if ( v8 )
  {
    v74 = v8;
    do
    {
      v74 = (struct DXGALLOCATION *)*((_QWORD *)v74 + 8);
      DXGALLOCATION::~DXGALLOCATION(v8, v13);
      ExFreePoolWithTag(v8, 0);
      v8 = v74;
    }
    while ( v74 );
  }
}
