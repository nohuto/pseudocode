/*
 * XREFs of ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9___
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     MonitorGetAdvancedColorMetadataOverride
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall AllocateAndPopulateHDRMetadataFromDisplay(
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        unsigned __int8 **a2,
        enum _D3DDDI_HDR_METADATA_TYPE *a3,
        unsigned int *a4)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rdi
  struct DXGPROCESS *v8; // r14
  D3DKMT_HANDLE v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rdi
  int v14; // ecx
  _QWORD *v15; // rdi
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 VidPnSourceId; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 v29; // rcx
  __int64 v30; // r8
  struct _KTHREAD *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rsi
  DXGFASTMUTEX *v35; // rbx
  _ERESOURCE *v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rbx
  __int64 v40; // rax
  unsigned __int64 *v41; // rcx
  __int64 v42; // rbx
  struct _D3DDDI_HDR_METADATA_HDR10 *v43; // r14
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v48; // r9d
  __int64 v49; // rax
  int v50; // r9d
  __int64 v51; // rax
  __int64 v52; // rax
  struct _D3DDDI_HDR_METADATA_HDR10 *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  int AdvancedColorMetadataOverride; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rsi
  __int64 v61; // rax
  __int64 v62; // r9
  char *v63; // rdx
  DXGFASTMUTEX *v64; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v65; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v67[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v68; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v69; // [rsp+90h] [rbp-78h]
  char v70; // [rsp+98h] [rbp-70h]
  __int64 v71; // [rsp+A0h] [rbp-68h] BYREF
  struct DXGADAPTER *v72; // [rsp+A8h] [rbp-60h]
  char v73; // [rsp+B0h] [rbp-58h]
  enum _D3DDDI_HDR_METADATA_TYPE *v74; // [rsp+B8h] [rbp-50h]
  unsigned int *v75; // [rsp+C0h] [rbp-48h]
  _BYTE v76[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-38h]
  char v78; // [rsp+D8h] [rbp-30h]
  __int128 v79; // [rsp+E8h] [rbp-20h] BYREF
  PERESOURCE *v80; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v81[64]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v82[88]; // [rsp+140h] [rbp+38h] BYREF

  v75 = a4;
  v74 = a3;
  v67[0] = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v8 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v8 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v8 = v7;
LABEL_8:
  v9 = *a1->pContextList;
  if ( v8 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v8 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v8 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v48 = *((_DWORD *)v8 + 68);
      if ( v48 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, v48);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v8 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 66);
  v12 = (v9 >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)v8 + 74) )
  {
    goto LABEL_23;
  }
  v13 = *((_QWORD *)v8 + 35) + 16LL * v12;
  if ( ((v9 >> 25) & 0x60) != (*(_BYTE *)(v13 + 8) & 0x60) )
  {
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v13 + 8) & 0x2000) != 0 )
  {
    goto LABEL_23;
  }
  v14 = *(_DWORD *)(v13 + 8) & 0x1F;
  if ( !v14 )
  {
    goto LABEL_23;
  }
  if ( v14 != 7 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_23;
  }
  v15 = *(_QWORD **)v13;
  if ( !v15 )
  {
    goto LABEL_24;
  }
  _m_prefetchw(v15 + 4);
  v16 = v15[4];
  if ( !v16 )
  {
LABEL_23:
    v15 = 0LL;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v17 = v16;
    v16 = _InterlockedCompareExchange64(v15 + 4, v16 + 1, v16);
    if ( v17 == v16 )
    {
      break;
    }
    if ( !v16 )
    {
      goto LABEL_23;
    }
  }
LABEL_24:
  v65 = v15;
  _InterlockedDecrement((volatile signed __int32 *)v8 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v8 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v15
    || (v18 = v65[2]) == 0
    || (v19 = *(_QWORD *)(v18 + 1880)) == 0
    || (v20 = *(_QWORD *)(v19 + 2920),
        VidPnSourceId = a1->VidPnSourceId,
        *(_DWORD *)(v20 + 96) <= (unsigned int)VidPnSourceId)
    || !*(_BYTE *)(4000 * VidPnSourceId + *(_QWORD *)(v20 + 128) + 760) )
  {
LABEL_70:
    LODWORD(v42) = 0;
    v43 = 0LL;
    goto LABEL_71;
  }
  v72 = *(struct DXGADAPTER **)(*(_QWORD *)(v65[2] + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v72 + 3);
  v71 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v72 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v72 + 38);
  v66 = 0LL;
  v73 = 1;
  v22 = *(_QWORD *)(v65[2] + 1880LL);
  v23 = *(_QWORD *)(*(_QWORD *)(v22 + 2920) + 128LL);
  v24 = *(unsigned int *)(4000LL * a1->VidPnSourceId + v23 + 1088);
  v25 = WdLogNewEntry5_WdTrace(v23);
  *(_QWORD *)(v25 + 24) = v24;
  *(_QWORD *)(v25 + 32) = v22;
  if ( !v22 || (_DWORD)v24 == -1 )
  {
    goto LABEL_87;
  }
  if ( !*(_QWORD *)(v22 + 2920) )
  {
    WdLogSingleEntry0(1LL);
  }
  v28 = *(_QWORD *)(*(_QWORD *)(v22 + 2920) + 112LL);
  if ( !v28 )
  {
    WdLogSingleEntry1(2LL, v22);
LABEL_87:
    LODWORD(v42) = -1073741811;
LABEL_88:
    v49 = PsGetCurrentProcess(v27, v26);
    WdLogSingleEntry2(3LL, (int)v42, v49);
    v43 = 0LL;
    goto LABEL_89;
  }
  v64 = (DXGFASTMUTEX *)(v28 + 80);
  if ( v28 == -80 )
  {
    WdLogSingleEntry0(1LL);
  }
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v28 + 104) == KeGetCurrentThread() )
  {
    if ( *(int *)(v28 + 112) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v28 + 112);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v28 + 88), 0) )
    {
      if ( bTracingEnabled )
      {
        v50 = *(_DWORD *)(v28 + 116);
        if ( v50 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, v50);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)v64 + 2);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v28 + 88), 0);
    }
    if ( *(_QWORD *)(v28 + 104) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((_DWORD *)v64 + 8) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    v31 = KeGetCurrentThread();
    *((_DWORD *)v64 + 8) = 1;
    *(_QWORD *)(v28 + 104) = v31;
  }
  v32 = *(_QWORD *)(v28 + 40);
  v33 = v28 + 40;
  if ( v32 == v28 + 40 )
  {
    goto LABEL_102;
  }
  v34 = v32 - 152;
  if ( !v32 )
  {
    v34 = 0LL;
  }
  if ( !v34 )
  {
    goto LABEL_102;
  }
  while ( *(_DWORD *)(v34 + 180) != (_DWORD)v24 )
  {
    v51 = *(_QWORD *)(v34 + 152);
    if ( v51 != v33 )
    {
      v34 = v51 - 152;
      if ( !v51 )
      {
        v34 = 0LL;
      }
      if ( v34 )
      {
        continue;
      }
    }
    goto LABEL_102;
  }
  if ( *(_DWORD *)(v34 + 312) != 1 )
  {
    v34 = *(_QWORD *)(v34 + 320);
  }
  if ( !v34 )
  {
LABEL_102:
    v52 = WdLogNewEntry5_WdTrace(v33);
    *(_QWORD *)(v52 + 24) = v24;
    *(_QWORD *)(v52 + 32) = v28;
    MUTEX_LOCK::~MUTEX_LOCK(&v64);
    WdLogSingleEntry2(7LL, v24, v28);
    LODWORD(v42) = -1073741275;
    goto LABEL_88;
  }
  v35 = v64;
  if ( *(struct _KTHREAD **)(v28 + 104) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v64, 0LL, 0LL);
  }
  if ( *((int *)v64 + 8) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)v64 + 8))-- == 1 )
  {
    *(_QWORD *)(v28 + 104) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v35 + 1, 0);
  }
  KeLeaveCriticalRegion();
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v34 + 280), AllocateAndPopulateHDRMetadataFromDisplay, File, 1u, 0x20u) < 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  v66 = v34;
  *(_QWORD *)&v79 = &v65;
  *((_QWORD *)&v79 + 1) = &v66;
  DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9_((__int64)&v68, &v79);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v34 + 24), 1u);
  v37 = (_ERESOURCE *)(v34 + 24);
  if ( !*(_BYTE *)(*(_QWORD *)(v34 + 224) + 428LL) )
  {
    ExReleaseResourceLite(v37);
    KeLeaveCriticalRegion();
    goto LABEL_61;
  }
  ExReleaseResourceLite(v37);
  KeLeaveCriticalRegion();
  v53 = (struct _D3DDDI_HDR_METADATA_HDR10 *)operator new[](0x1CuLL, 0x4B677844u, POOL_FLAG_PAGED);
  v43 = v53;
  if ( v53 )
  {
    AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(v66, v53);
    v42 = AdvancedColorMetadataOverride;
    if ( AdvancedColorMetadataOverride >= 0 )
    {
      *v74 = D3DDDI_HDR_METADATA_TYPE_HDR10;
      *v75 = 28;
      *(_QWORD *)v67[0] = v43;
LABEL_61:
      if ( v70 )
      {
        v38 = *v69;
        v39 = *(_QWORD *)(*(_QWORD *)(*v68 + 16LL) + 1880LL);
        v40 = WdLogNewEntry5_WdTrace(*v68);
        *(_QWORD *)(v40 + 24) = v38;
        *(_QWORD *)(v40 + 32) = v39;
        if ( v39 )
        {
          if ( v38 )
          {
            if ( !*(_QWORD *)(v39 + 2920) )
            {
              WdLogSingleEntry0(1LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(v39 + 2920) + 112LL) )
            {
              IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v38 + 280), AllocateAndPopulateHDRMetadataFromDisplay, 0x20u);
            }
            else
            {
              WdLogSingleEntry1(2LL, v39);
            }
          }
        }
      }
      v41 = (unsigned __int64 *)((char *)v72 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v72 + 38);
      ExReleasePushLockSharedEx(v41, 0);
      KeLeaveCriticalRegion();
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v72 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v72 + 2), v72);
      }
      goto LABEL_70;
    }
    v59 = PsGetCurrentProcess(v58, v57);
  }
  else
  {
    v59 = PsGetCurrentProcess(v55, v54);
    v42 = -1073741801LL;
  }
  WdLogSingleEntry2(3LL, v42, v59);
  if ( v70 )
  {
    MonitorReleaseMonitorHandle(
      *(_QWORD *)(*(_QWORD *)(*v68 + 16LL) + 1880LL),
      *v69,
      AllocateAndPopulateHDRMetadataFromDisplay);
  }
LABEL_89:
  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v71);
LABEL_71:
  if ( v15 && _InterlockedExchangeAdd64(v15 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v60 = v15[2];
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v67,
      (struct DXGDEVICE *)v60);
    v61 = v15[2];
    v78 = 0;
    v77 = *(_QWORD *)(*(_QWORD *)(v61 + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v80, v60, 2, v62, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v80, v63);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v60, (struct DXGCONTEXT *)v15, &v80);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v82);
    COREACCESS::~COREACCESS((COREACCESS *)v81);
    if ( v78 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
    }
    if ( v67[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v60 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v60 + 16), (struct DXGDEVICE *)v60);
    }
  }
  if ( v43 )
  {
    operator delete(v43);
  }
  return (unsigned int)v42;
}
