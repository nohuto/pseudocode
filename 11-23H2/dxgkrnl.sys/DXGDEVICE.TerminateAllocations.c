/*
 * XREFs of ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?DeleteTerminationTracker@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkUnreferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?RemoveDirectFlipAllocationFromList@DXGDEVICE@@AEAAEIPEAVDXGALLOCATION@@@Z
 *     ?RemoveResourceFromDeviceList@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_41457977__private_IsEnabledDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::TerminateAllocations(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        int a3,
        struct DXGALLOCATION *a4,
        struct COREDEVICEACCESS *a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  DXGDEVICE *v7; // r14
  BOOL v8; // ebp
  __int64 v11; // r15
  BOOL v12; // esi
  struct DXGALLOCATION *v13; // rdi
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 v20; // r15
  __int64 v21; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v24; // r14
  struct DXGTHREAD *Current; // rax
  struct DXGPROCESS *v26; // rax
  struct _ETHREAD *v27; // rdi
  KSPIN_LOCK *Global; // rax
  DXGDEVICE *v29; // r14
  void *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  struct DXGALLOCATION *v33; // r9
  __int64 v34; // rsi
  char v35; // r12
  struct DXGPROCESS *v36; // r14
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // r9d
  unsigned int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // r9
  int v43; // edx
  char v44; // bp
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rbp
  unsigned int v48; // edx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rax
  struct DXGPROCESS *v52; // rsi
  struct DXGTHREAD *v53; // rax
  struct DXGPROCESS *v54; // rdi
  struct _ETHREAD *v55; // rdi
  KSPIN_LOCK *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // r9d
  char v60; // si
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rsi
  __int64 v66; // rcx
  __int64 v67; // r8
  int v68; // r9d
  __int64 v69; // [rsp+50h] [rbp-68h]
  struct DXGTERMINATIONTRACKER *v70; // [rsp+58h] [rbp-60h]
  _BYTE v71[88]; // [rsp+60h] [rbp-58h] BYREF
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v74; // [rsp+E8h] [rbp+30h]

  v7 = this;
  v69 = 0LL;
  v8 = (*(_BYTE *)&a6.0 & 2) == 0;
  v74.0 = 0;
  v11 = 0LL;
  v12 = *((_DWORD *)this + 116) == 2;
  v13 = a4;
  if ( a4 )
  {
    while ( 1 )
    {
      v14 = *(_DWORD *)(*((_QWORD *)v13 + 6) + 4LL);
      if ( (v14 & 0x2B) != 0 )
      {
        break;
      }
      if ( (*((_DWORD *)v13 + 18) & 0x800) != 0 )
      {
        break;
      }
      if ( (v14 & 0x20000800) != 0 )
      {
        break;
      }
      v15 = *((_QWORD *)v7 + 2);
      if ( *(_BYTE *)(*(_QWORD *)(v15 + 16) + 209LL) )
      {
        break;
      }
      v16 = *((_QWORD *)v13 + 3);
      if ( !v16 )
      {
        break;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v15 + 760) + 8LL) + 624LL))(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 1) + 16LL) + 768LL),
              v16,
              0LL);
      if ( !v17 )
      {
        WdLogSingleEntry1(1LL, 983LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"IndividualAllocationSize > 0",
          983LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v11 += v17;
      v7 = this;
      v69 = v11;
      *(_DWORD *)&v74.0 += (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 640LL))(
                             *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 1) + 16LL) + 768LL),
                             *((_QWORD *)v13 + 3));
      if ( v12
        && (*(_BYTE *)&a6.0 & 1) == 0
        && (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                         + 8LL)
                                                             + 600LL))(
             *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
             *((_QWORD *)v13 + 3)) )
      {
        v12 = 0;
      }
      v13 = (struct DXGALLOCATION *)*((_QWORD *)v13 + 8);
      if ( !v13 )
      {
        goto LABEL_14;
      }
    }
    v8 = 0;
  }
LABEL_14:
  if ( a3 )
  {
    DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v7, a2);
  }
  if ( !v8 || v12 || (!a3 || !*((_QWORD *)a2 + 3)) && a2 )
  {
    goto LABEL_128;
  }
  v18 = *((_QWORD *)v7 + 2);
  v70 = (struct DXGTERMINATIONTRACKER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v18 + 1536));
  if ( !v70 )
  {
    WdLogSingleEntry1(6LL, 4771LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for deferred allocation tracker, destroying allocation synchronously.",
      4771LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_128:
    if ( a3 )
    {
      DXGDEVICE::DestroyResource(this, (struct DXGALLOCATION **)a2, (PERESOURCE **)a5, a6);
    }
    else
    {
      DXGDEVICE::DestroyAllocations(this, a2, 0, a4, a5, a6);
    }
    return;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v18 + 1392), 0);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(v18 + 1400) = CurrentThread;
  v20 = *(_QWORD *)(v18 + 1376) + v11;
  CurrentProcess = PsGetCurrentProcess(CurrentThread, v21);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v24 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_30;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    v27 = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v26 = DXGGLOBAL::SearchDxgThreadList(Global, v27);
    if ( v26 )
    {
      goto LABEL_31;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_30;
  }
  v26 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  if ( !v26 )
  {
LABEL_30:
    v26 = v24;
  }
LABEL_31:
  if ( (*((_DWORD *)v26 + 106) & 4) == 0 && v20 > *((_QWORD *)DXGGLOBAL::GetGlobal() + 110)
    || v20 < *(_QWORD *)(v18 + 1376) )
  {
    *(_QWORD *)(v18 + 1400) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 1392), 0);
    KeLeaveCriticalRegion();
    WdLogSingleEntry1(4LL, 4762LL);
    ADAPTER_RENDER::DeleteTerminationTracker((_PAGED_LOOKASIDE_LIST *)v18, v70);
    goto LABEL_128;
  }
  *(_QWORD *)(v18 + 1376) = v20;
  *(_QWORD *)(v18 + 1400) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 1392), 0);
  KeLeaveCriticalRegion();
  v29 = this;
  *(_QWORD *)v70 = a2;
  *((_QWORD *)v70 + 1) = a4;
  v30 = *(void **)(*((_QWORD *)this + 5) + 56LL);
  *((_QWORD *)v70 + 5) = v69;
  *((struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)v70 + 8) = v74;
  *((_QWORD *)v70 + 2) = v30;
  *((_QWORD *)v70 + 3) = this;
  *((struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)v70 + 12) = a6;
  ObfReferenceObject(v30);
  v34 = *(_QWORD *)v70;
  v35 = 0;
  if ( !*(_QWORD *)v70 )
  {
    goto LABEL_66;
  }
  v36 = DXGPROCESS::GetCurrent(v32, v31);
  if ( (unsigned int)Feature_41457977__private_IsEnabledDeviceUsage() )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v71, v36);
    v40 = *(_DWORD *)(v34 + 16);
    v41 = (v40 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v41 < *((_DWORD *)v36 + 74) )
    {
      v42 = *((_QWORD *)v36 + 35);
      v43 = *(_DWORD *)(v42 + 16 * v41 + 8);
      if ( ((v40 >> 25) & 0x60) == (*(_BYTE *)(v42 + 16 * v41 + 8) & 0x60) && (v43 & 0x2000) == 0 && (v43 & 0x1F) != 0 )
      {
        *(_DWORD *)(v42 + 16LL * ((v40 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DxgkUnreferenceDxgResource((_EX_RUNDOWN_REF *)v34);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v71);
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v36 + 31, 0) )
    {
      if ( bTracingEnabled )
      {
        v39 = *((_DWORD *)v36 + 68);
        if ( v39 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, v39);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v36 + 31, 0);
    }
    *((_QWORD *)v36 + 32) = KeGetCurrentThread();
    HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v36 + 280), *(_DWORD *)(v34 + 16));
    DxgkUnreferenceDxgResource((_EX_RUNDOWN_REF *)v34);
    *((_QWORD *)v36 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v36 + 31, 0);
    KeLeaveCriticalRegion();
  }
  v44 = 0;
  if ( !a5 )
  {
    goto LABEL_59;
  }
  v45 = *((_QWORD *)a5 + 3);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v45 + 184) )
  {
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v45 + 168)) )
    {
      v44 = 1;
      if ( !*((_BYTE *)a5 + 32) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5 + 8, 0LL, 0LL);
      }
      v46 = *((_QWORD *)a5 + 3);
      *((_BYTE *)a5 + 32) = 0;
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v46 + 184) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v46, *((char **)a5 + 5));
      }
      *((_QWORD *)a5 + 5) = 0LL;
      if ( *((_BYTE *)a5 + 144) )
      {
        COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a5 + 72));
        ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v34 + 72));
        goto LABEL_60;
      }
    }
LABEL_59:
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v34 + 72));
    if ( !v44 )
    {
      goto LABEL_63;
    }
LABEL_60:
    if ( *((_BYTE *)a5 + 144) )
    {
      COREACCESS::AcquireShared((struct COREDEVICEACCESS *)((char *)a5 + 72), 0LL);
    }
    COREACCESS::AcquireShared((struct COREDEVICEACCESS *)((char *)a5 + 8), 0LL);
    goto LABEL_63;
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v34 + 72));
LABEL_63:
  if ( (unsigned int)Feature_41457977__private_IsEnabledDeviceUsage() )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(v36, *(_DWORD *)(v34 + 16));
  }
  v29 = this;
LABEL_66:
  v47 = *((_QWORD *)v70 + 1);
  if ( v47 )
  {
    while ( 1 )
    {
      v48 = *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL);
      if ( (v48 & 0x2000) != 0 && *(_QWORD *)(v47 + 24) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromList(
          (struct _KTHREAD **)v29,
          (v48 >> 6) & 0xF,
          (struct DXGALLOCATION *)v47);
      }
      v49 = *(unsigned int *)(*(_QWORD *)(v47 + 48) + 4LL);
      if ( (v49 & 0x200B) != 0 )
      {
        DXGDEVICE::TestAndSetDisplayedPrimary(
          (struct _KTHREAD **)v29,
          ((unsigned int)v49 >> 6) & 0xF,
          (const struct DXGALLOCATION *)v47,
          v33);
      }
      v50 = PsGetCurrentProcess(v32, v49);
      v51 = PsGetProcessDxgProcess(v50);
      v52 = (struct DXGPROCESS *)v51;
      if ( v51 && (*(_DWORD *)(v51 + 424) & 0x80) == 0 )
      {
        goto LABEL_79;
      }
      v53 = DXGTHREAD::GetCurrent();
      if ( !v53 )
      {
        break;
      }
      v54 = (struct DXGPROCESS *)*((_QWORD *)v53 + 3);
      if ( !v54 )
      {
        goto LABEL_79;
      }
LABEL_80:
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v54 + 31, 0) )
      {
        if ( bTracingEnabled )
        {
          v59 = *((_DWORD *)v54 + 68);
          if ( v59 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v57, &EventBlockThread, v58, v59);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v54 + 31, 0);
      }
      *((_QWORD *)v54 + 32) = KeGetCurrentThread();
      HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v54 + 280), *(_DWORD *)(v47 + 16));
      DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)v47);
      *((_QWORD *)v54 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v54 + 31, 0);
      KeLeaveCriticalRegion();
      v60 = 0;
      if ( a5 )
      {
        v61 = *((_QWORD *)a5 + 3);
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v61 + 184) )
        {
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v47 + 88));
          goto LABEL_109;
        }
        if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v61 + 168)) )
        {
          v60 = 1;
          if ( !*((_BYTE *)a5 + 32) )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5 + 8, 0LL, 0LL);
          }
          v62 = *((_QWORD *)a5 + 3);
          *((_BYTE *)a5 + 32) = 0;
          if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v62 + 184) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v62, *((char **)a5 + 5));
          }
          *((_QWORD *)a5 + 5) = 0LL;
          if ( *((_BYTE *)a5 + 144) )
          {
            COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a5 + 72));
            ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v47 + 88));
LABEL_97:
            if ( *((_BYTE *)a5 + 144) )
            {
              COREACCESS::AcquireShared((struct COREDEVICEACCESS *)((char *)a5 + 72), 0LL);
            }
            if ( *((_BYTE *)a5 + 32) )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5 + 8, 0LL, 0LL);
            }
            v32 = *((_QWORD *)a5 + 3);
            if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v32 + 184) )
            {
              if ( !KeReadStateEvent((PRKEVENT)(v32 + 48)) )
              {
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v63, &EventBlockThread, v64, 72);
                }
                KeWaitForSingleObject((PVOID)(*((_QWORD *)a5 + 3) + 48LL), Executive, 0, 0, 0LL);
              }
              DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a5 + 3), 0LL);
            }
            *((_QWORD *)a5 + 5) = 0LL;
            *((_BYTE *)a5 + 32) = 1;
            goto LABEL_109;
          }
        }
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v47 + 88));
      if ( v60 )
      {
        goto LABEL_97;
      }
LABEL_109:
      v65 = *(_QWORD *)(v47 + 64);
      if ( *(_QWORD *)(v47 + 24) )
      {
        if ( !v35 )
        {
          v35 = 1;
          if ( v29 != (DXGDEVICE *)-176LL && *((struct _KTHREAD **)v29 + 23) == KeGetCurrentThread() )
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
          KeEnterCriticalRegion();
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v29 + 22, 0) )
          {
            if ( bTracingEnabled )
            {
              v68 = *((_DWORD *)v29 + 50);
              if ( v68 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v66, &EventBlockThread, v67, v68);
              }
            }
            ExAcquirePushLockExclusiveEx((PULONG_PTR)v29 + 22, 0);
          }
          *((_QWORD *)v29 + 23) = KeGetCurrentThread();
          if ( ++*((_DWORD *)v29 + 476) == 1 )
          {
            KeClearEvent(*((PRKEVENT *)v29 + 239));
          }
          *((_QWORD *)v29 + 23) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v29 + 22, 0);
          KeLeaveCriticalRegion();
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct DXGTERMINATIONTRACKER *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v29 + 2) + 760LL) + 8LL)
                                                                                               + 136LL))(
          *(_QWORD *)(*((_QWORD *)v29 + 2) + 768LL),
          *(_QWORD *)(v47 + 24),
          (*(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) >> 6) & 0xF,
          a6.Value,
          v70);
      }
      v47 = v65;
      if ( !v65 )
      {
        return;
      }
    }
    v55 = KeGetCurrentThread();
    v56 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v54 = DXGGLOBAL::SearchDxgThreadList(v56, v55);
    if ( v54 )
    {
      goto LABEL_80;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_79:
    v54 = v52;
    goto LABEL_80;
  }
}
