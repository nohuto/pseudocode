/*
 * XREFs of ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGDEVICE::CreateDriverAllocations(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct _DXGK_ALLOCATIONINFO *a4,
        struct DXGALLOCATION *a5,
        struct DXGRESOURCE *a6,
        void **a7,
        void **a8,
        void *Src,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a10,
        int a11,
        struct _D3DKMT_CREATESTANDARDALLOCATION *a12)
{
  __int64 v12; // r10
  struct DXGRESOURCE *v13; // rdi
  DXGDEVICE *v14; // r13
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 NumAllocations; // rcx
  unsigned int v19; // ebx
  struct _DXGK_ALLOCATIONINFO *v20; // r13
  struct _D3DDDI_ALLOCATIONINFO2 *v21; // rcx
  UINT PrivateDriverDataSize; // r9d
  __int64 v23; // r8
  void *v24; // rcx
  SIZE_T v25; // rax
  struct _DXGK_ALLOCATIONINFO *v26; // rdi
  const struct _D3DKM_CREATESTANDARDALLOCATION *v27; // r9
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v33; // r15
  struct DXGPROCESS *v34; // rdi
  unsigned __int64 *v35; // rbx
  int v36; // r13d
  __int64 v37; // rcx
  __int64 v38; // r8
  KIRQL CurrentIrql; // al
  __int64 v40; // r12
  struct DXGTHREAD *v41; // rdi
  __int64 v42; // r15
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  struct DXGALLOCATION *v47; // r10
  __int64 v48; // r14
  __int64 v49; // rbx
  struct DXGRESOURCE *v50; // r12
  struct _D3DDDI_ALLOCATIONINFO2 *v51; // r8
  struct _DXGK_ALLOCATIONINFO *v52; // rdi
  int Value; // r8d
  int v54; // edx
  __int64 v55; // rcx
  int v56; // r8d
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // eax
  __int64 v58; // rcx
  __int64 (__fastcall **v59)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *); // rcx
  int v60; // r11d
  D3DKMT_CREATEALLOCATIONFLAGS v61; // eax
  UINT v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v65; // edx
  UINT v66; // ecx
  unsigned int v67; // r12d
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rcx
  UINT v73; // eax
  UINT v74; // eax
  __int64 v75; // rcx
  SIZE_T v76; // rax
  __int64 v77; // rdx
  DXGADAPTER *v78; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v79; // eax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  int v81; // ecx
  int v82; // ecx
  int v83; // eax
  int v84; // ecx
  unsigned int v85; // eax
  PVOID v86; // rax
  int v87; // r9d
  UINT v89; // edx
  __int64 v90; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  KIRQL v94; // al
  struct _DXGK_ALLOCATIONINFO *v95; // rdx
  _DWORD *pPrivateDriverData; // rcx
  __int64 v97; // rdx
  __int64 v98; // r8
  const wchar_t *v99; // r9
  __int64 (__fastcall **v100)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *); // rcx
  int v101; // ecx
  int v102; // ecx
  int v103; // eax
  int v104; // r8d
  __int64 v105; // rcx
  unsigned int v106; // eax
  int v107; // r8d
  struct _D3DDDI_ALLOCATIONINFO2 *v108; // [rsp+50h] [rbp-B0h]
  int v109; // [rsp+58h] [rbp-A8h]
  unsigned int v110; // [rsp+60h] [rbp-A0h]
  void *v111; // [rsp+68h] [rbp-98h] BYREF
  unsigned int Size; // [rsp+70h] [rbp-90h]
  int Size_4; // [rsp+74h] [rbp-8Ch]
  struct _DXGK_ALLOCATIONINFO *v114; // [rsp+78h] [rbp-88h]
  __int64 v115; // [rsp+80h] [rbp-80h]
  int v116; // [rsp+88h] [rbp-78h]
  int v117; // [rsp+8Ch] [rbp-74h]
  struct DXGALLOCATION *v118; // [rsp+90h] [rbp-70h]
  struct _DXGK_ALLOCATIONINFO *v119; // [rsp+98h] [rbp-68h]
  struct DXGTHREAD *DxgThread; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGRESOURCE *v121; // [rsp+A8h] [rbp-58h]
  DXGDEVICE *v122; // [rsp+B0h] [rbp-50h]
  struct _D3DKMT_CREATESTANDARDALLOCATION *v123; // [rsp+B8h] [rbp-48h]
  int v124; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v125; // [rsp+C8h] [rbp-38h]
  char v126; // [rsp+D0h] [rbp-30h]
  char v127[8]; // [rsp+D8h] [rbp-28h] BYREF
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-20h] BYREF

  v12 = 0LL;
  v13 = a6;
  v14 = this;
  v118 = a5;
  v117 = 0;
  v123 = a12;
  v16 = *((_QWORD *)this + 2);
  v122 = this;
  v119 = a4;
  v108 = a3;
  v17 = *(_QWORD *)(v16 + 16);
  v121 = a6;
  v110 = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v17 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v17 + 168)) )
    {
      WdLogSingleEntry1(1LL, 3054LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        3054LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    a3 = v108;
    v12 = 0LL;
  }
  NumAllocations = a2->NumAllocations;
  v19 = 0;
  v111 = 0LL;
  if ( (_DWORD)NumAllocations )
  {
    v20 = v119;
    do
    {
      v21 = &a3[v19];
      if ( v21->pPrivateDriverData )
      {
        PrivateDriverDataSize = v21->PrivateDriverDataSize;
        v23 = v19;
        v20[v23].PrivateDriverDataSize = PrivateDriverDataSize;
        if ( !a11 || (*(_DWORD *)&a2->Flags & 0x10000) != 0 )
        {
          v20[v23].pPrivateDriverData = v21->pPrivateDriverData;
        }
        else
        {
          v24 = a7[v19];
          v20[v23].pPrivateDriverData = v24;
          memmove(v24, a8[v19], PrivateDriverDataSize);
        }
        a3 = v108;
      }
      NumAllocations = a2->NumAllocations;
      ++v19;
    }
    while ( v19 < (unsigned int)NumAllocations );
    v14 = v122;
    v12 = 0LL;
    v13 = v121;
  }
  v116 = 0;
  if ( v13 )
  {
    v69 = *((_DWORD *)v13 + 1);
    v70 = *((_QWORD *)v13 + 7);
    v116 = 1;
    if ( (v69 & 1) != 0 )
    {
      v115 = *(_QWORD *)(v70 + 16);
    }
    else
    {
      v115 = v70;
    }
  }
  else
  {
    v115 = 0LL;
  }
  v25 = a2->PrivateDriverDataSize;
  v26 = v119;
  Size_4 = NumAllocations;
  v114 = v119;
  if ( (_DWORD)v25 && a2->pStandardAllocation )
  {
    Size = v25;
    v86 = operator new[](v25, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v111 = v86;
    if ( !v86 )
    {
      v67 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v14, Size, -1073741801LL);
      goto LABEL_82;
    }
    if ( a11 )
    {
      memmove(v86, Src, Size);
    }
    else
    {
      memmove(v86, a2->pStandardAllocation, Size);
    }
    v12 = 0LL;
  }
  else
  {
    Size = 0;
  }
  v27 = a10;
  if ( a10 )
  {
    if ( (*(_DWORD *)a10 & 0x3000) != 0 )
    {
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL)) )
      {
        v89 = v12;
        if ( a2->NumAllocations )
        {
          do
          {
            v90 = v89++;
            NumAllocations = 88 * v90;
            v114[v90].Flags.Value |= 0x400u;
          }
          while ( v89 < a2->NumAllocations );
        }
      }
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
  {
    goto LABEL_48;
  }
  v28 = *((_QWORD *)v14 + 2);
  v124 = -1;
  v125 = v12;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v126 = 1;
    v124 = 5002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(NumAllocations, &EventProfilerEnter, (__int64)a3, 5002);
    }
  }
  else
  {
    v126 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v124, 5002);
  CurrentProcess = PsGetCurrentProcess(v30, v29);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v33 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v34 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v34 )
      {
        goto LABEL_24;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v34 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v34 )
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
        goto LABEL_24;
      }
    }
LABEL_25:
    v35 = (unsigned __int64 *)((char *)v34 + 152);
    v36 = 0;
    if ( v34 != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)v34 + 20) == KeGetCurrentThread() )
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
    if ( v34 )
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v34 + 19, 0) )
      {
        if ( bTracingEnabled )
        {
          v87 = *((_DWORD *)v34 + 44);
          if ( v87 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, v87);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v34 + 19, 0);
      }
      v36 = 2;
      *((_QWORD *)v34 + 20) = KeGetCurrentThread();
    }
    goto LABEL_31;
  }
LABEL_24:
  v34 = v33;
  if ( v33 )
  {
    goto LABEL_25;
  }
  v35 = 0LL;
  v36 = 0;
LABEL_31:
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v28 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 16) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v40 = CurrentIrql;
  v41 = 0LL;
  if ( CurrentIrql < 2u
    && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
    && ((v41 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v41 = DxgThread) != 0LL)) )
  {
    v109 = *((_DWORD *)v41 + 12);
  }
  else
  {
    v109 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v127,
    *(struct DXGADAPTER **)(v28 + 16));
  v42 = (*(int (__fastcall **)(_QWORD, void **))(*(_QWORD *)(v28 + 16) + 464LL))(
          *(_QWORD *)(*(_QWORD *)(v28 + 16) + 280LL),
          &v111);
  if ( v127[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v40 != KeGetCurrentIrql() )
  {
    v94 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v28, v40, v94);
  }
  if ( v41 )
  {
    v43 = *((int *)v41 + 12);
    if ( (_DWORD)v43 != v109 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v41 + 12), v109, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 16) + 4612LL));
  v44 = (_QWORD *)WdLogNewEntry5_WdTrace(v43);
  v44[3] = v42;
  v44[4] = v115;
  v44[5] = v114->hAllocation;
  v44[6] = v114->Flags.Value;
  v44[7] = v114->PreferredSegment.Value;
  if ( (_DWORD)v42 && (_DWORD)v42 != -1073741811 && (_DWORD)v42 != -1073741801 )
  {
    WdLogSingleEntry1(2LL, v42);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v42,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v28 + 16));
  if ( v36 == 2 )
  {
    v35[1] = 0LL;
    ExReleasePushLockExclusiveEx(v35, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
  if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v124);
  }
  v110 = v42;
  if ( (int)v42 < 0 )
  {
    goto LABEL_81;
  }
  v14 = v122;
  v27 = a10;
  v26 = v119;
LABEL_48:
  v47 = v118;
  v48 = 0LL;
  v49 = (__int64)v118;
  v50 = v121;
  if ( !a2->NumAllocations )
  {
LABEL_80:
    if ( v50 )
    {
      v71 = *((_QWORD *)v50 + 7);
      if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
      {
        v72 = *(_QWORD *)(v71 + 16);
        if ( v72 && v115 && v115 != v72 )
        {
          WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
        }
        *(_QWORD *)(*((_QWORD *)v50 + 7) + 16LL) = v115;
      }
      else
      {
        if ( v71 && v115 && v71 != v115 )
        {
          WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
        }
        *((_QWORD *)v50 + 7) = v115;
      }
    }
LABEL_81:
    v67 = v110;
    goto LABEL_82;
  }
  v51 = v108;
  while ( 1 )
  {
    if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
    {
      v95 = &v26[(unsigned int)v48];
      if ( v95->PrivateDriverDataSize < 0x40 )
      {
        WdLogSingleEntry1(2LL, 3182LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid private driver data size for NoKmdAccess",
          3182LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_222;
      }
      if ( (v51[v48].Flags.Value & 1) != 0 )
      {
        WdLogSingleEntry1(2LL, 3188LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Primary cannot be used with NoKmdAccess",
          3188LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_222;
      }
      *(_DWORD *)(v49 + 72) |= 0x200000u;
      *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 0x10000000u;
      pPrivateDriverData = v95->pPrivateDriverData;
      v95->Alignment = *(_DWORD *)v95->pPrivateDriverData;
      v95->Size = *((_QWORD *)pPrivateDriverData + 1);
      v95->PitchAlignedSize = *((_QWORD *)pPrivateDriverData + 2);
      v95->HintedBank.Value = pPrivateDriverData[6];
      v95->PreferredSegment.Value = pPrivateDriverData[7];
      v95->SupportedReadSegmentSet = pPrivateDriverData[8];
      v95->SupportedWriteSegmentSet = pPrivateDriverData[9];
      v95->EvictionSegmentSet = pPrivateDriverData[10];
      v95->MaximumRenamingListLength = pPrivateDriverData[11];
      v95->Flags.Value = pPrivateDriverData[12];
      v95->AllocationPriority = pPrivateDriverData[13];
      *(&v95->AllocationPriority + 1) = pPrivateDriverData[14];
    }
    v52 = &v26[(unsigned int)v48];
    *(_QWORD *)(*(_QWORD *)(v49 + 48) + 16LL) = v52->hAllocation;
    *(_QWORD *)(*(_QWORD *)(v49 + 48) + 24LL) = v52->pAllocationUsageHint;
    *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) = *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) & 0xFFFFF7FF | ((v52->Flags.Value & 0x30) != 0 ? 0x800 : 0);
    *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) ^ (v52->Flags.Value << 17)) & 0x80000;
    v52->Flags.Value &= 0x807FFFFu;
    Value = v52->Flags.Value;
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 2552LL) >= 12288 )
    {
      break;
    }
    if ( (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
    {
      *(&v52->AllocationPriority + 1) = 0;
    }
LABEL_53:
    v54 = Value;
    v55 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
    if ( (*(_DWORD *)(v55 + 2284) & 0x40) != 0 && *(_BYTE *)(v55 + 2854) )
    {
      v54 = Value | 0x8000;
      v52->Flags.Value = Value | 0x8000;
    }
    v56 = v54;
    if ( (v54 & 0x8000) != 0 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 2855LL) )
    {
      v56 = v54 | 0x10000;
      v52->Flags.Value = v54 | 0x10000;
    }
    if ( v27 )
    {
      if ( (*(_DWORD *)v27 & 0x1000) != 0 )
      {
        v52->Flags.Value = v56 | 0x20000;
      }
      v73 = *((_DWORD *)v27 + 96);
      if ( v73 )
      {
        v52->SupportedWriteSegmentSet = v73;
        v52->PreferredSegment.Value = *((_DWORD *)v27 + 97);
      }
      v74 = *((_DWORD *)v27 + 98);
      if ( v74 )
      {
        v52->Alignment = v74;
      }
      v75 = 96 * v48;
      if ( (*(_DWORD *)v27 & 0x2000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)((char *)v47 + v75 + 48) + 4LL) |= 0x8000u;
      }
      v76 = *((_QWORD *)v27 + 50);
      if ( v76 )
      {
        v52->Size = v76;
      }
      if ( (*(_DWORD *)v27 & 0x8000) != 0 )
      {
        v52->Flags.Value |= 0x8000u;
      }
      if ( *((_DWORD *)v27 + 4) == 5 )
      {
        *(_DWORD *)(*(_QWORD *)((char *)v47 + v75 + 48) + 4LL) |= 0x10000u;
        v52->Flags.Value |= 0x8000u;
      }
    }
    Flags = a2->Flags;
    if ( (*(_DWORD *)&Flags & 0x10000) != 0 )
    {
      v97 = v52->Size;
      v98 = v123->ExistingHeapData.Size;
      if ( v97 != v98 )
      {
        WdLogSingleEntry3(2LL, v97, v98, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Mismatch between Driver returned allocation size:0x%I64x and ExistingSysMem                     buffer size:0x"
           "I64x, returning 0x%I64x",
          v52->Size,
          v123->ExistingHeapData.Size,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_222;
      }
      if ( (*(_DWORD *)&Flags & 0x20020) != 0 )
      {
        goto LABEL_174;
      }
    }
    if ( v27 && (*((_QWORD *)v27 + 42) || *((_QWORD *)v27 + 41)) )
    {
LABEL_174:
      v52->Flags.Value |= 1u;
    }
    if ( *((_DWORD *)v14 + 116) == 2
      && (unsigned int)DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL)) > 1
      && !DXGADAPTER::ReplicateGdiContent(v78, v77)
      && (v108[v48].Flags.Value & 1) == 0 )
    {
      v52->MaximumRenamingListLength = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 2948LL);
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL)) )
    {
      v58 = *(_QWORD *)(v49 + 48);
      *(_DWORD *)(v49 + 72) ^= (*(_DWORD *)(v49 + 72) ^ (v52->MaximumRenamingListLength << 12)) & 0x3F000;
      *(_DWORD *)(v58 + 4) ^= (*(_DWORD *)(v58 + 4) ^ (v52->MaximumRenamingListLength << 21)) & 0x7E00000;
    }
    else
    {
      *(_DWORD *)(v49 + 72) &= 0xFFFC0FFF;
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL)) )
    {
      v61 = a2->Flags;
      if ( (*(_DWORD *)&v61 & 0x80000) != 0 && (*(_WORD *)&v61 & 0x800) == 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)v14, (__int64)v59, -1073741637LL);
        v99 = L"Device 0x%I64x: Driver tried to create non-cross adapter physically contiguous buffer, adapter 0x%I64x, returning 0x%I64x";
LABEL_189:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          v99,
          (__int64)v14,
          *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL),
          -1073741637LL,
          0LL,
          0LL);
        v67 = -1073741637;
        goto LABEL_82;
      }
    }
    v62 = v52->Flags.Value;
    if ( (v62 & 0x200) != 0 && v59[85] == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
    {
      WdLogSingleEntry3(2LL, (__int64)v14, (__int64)v59, -1073741637LL);
      v99 = L"Device 0x%I64x: Driver tried to create capture buffer but didn't supply StopCapture, adapter 0x%I64x, returning 0x%I64x";
      goto LABEL_189;
    }
    if ( (v62 & 0x100) != 0
      && (!DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v59)
       || v100[87] == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
       || v100[95] == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
       || v100[94] == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
       || v100[93] == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange) )
    {
      WdLogSingleEntry3(2LL, (__int64)v14, (__int64)v100, -1073741637LL);
      v99 = L"Device 0x%I64x: Driver tried to create overlay but didn't supply Overlay DDI, adapter 0x%I64x, returning 0x%I64x";
      goto LABEL_189;
    }
    v63 = *(_QWORD *)(v49 + 48);
    if ( !*(_QWORD *)(v63 + 16) && (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v14, v49, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Driver did not return an allocation handle for 0x%I64x, returning 0x%I64x",
        (__int64)v14,
        v49,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_222;
    }
    v64 = v48;
    if ( (v51[v48].Flags.Value & 2) != 0 )
    {
      *(_DWORD *)(v63 + 4) |= 0x1000u;
    }
    if ( (v51[v64].Flags.Value & 1) != 0 && (v52->Flags.Value & 0x100) == 0 )
    {
      v79 = a2->Flags;
      VidPnSourceId = v51[v64].VidPnSourceId;
      if ( (*(_BYTE *)&v79 & 2) != 0 )
      {
        v81 = *((_DWORD *)v14 + 116);
        if ( v81 != 2 )
        {
          if ( (*(_WORD *)&v79 & 0x800) != 0 )
          {
            if ( (*(_WORD *)&v79 & 0x400) != 0 )
            {
              if ( v81 == 1 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 2755LL) )
              {
                v104 = 0x2000;
              }
              else
              {
                v104 = 0;
              }
              v105 = *(_QWORD *)(v49 + 48);
              v106 = v104 | *(_DWORD *)(v105 + 4) & 0xFFFFDFFF;
              v51 = v108;
              *(_DWORD *)(v105 + 4) = v106;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 1u;
              v52->Flags.Value |= 0x80000u;
            }
          }
          else if ( v81 == 1 )
          {
            if ( (*(_WORD *)&v79 & 0x400) != 0 )
            {
              if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 2755LL) )
              {
                *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 0x2000u;
              }
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 1u;
            }
          }
          if ( *((_DWORD *)v14 + 116) == 1 )
          {
            v82 = v60;
          }
          else
          {
            v82 = 0;
          }
          v83 = v82 | v52->Flags.Value & 0x7FFFFFFF;
          v52->Flags.Value = v83;
          if ( *((_DWORD *)v14 + 116) )
          {
            v84 = 0;
          }
          else
          {
            v84 = 0x40000000;
          }
          v85 = v84 | v83 & 0xBFFFFFFF | 0x20000000;
          goto LABEL_131;
        }
        *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 2u;
        v52->Flags.Value |= 0x40000000u;
      }
      else
      {
        v101 = 0;
        *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 1u;
        if ( *((_DWORD *)v14 + 116) == 1 )
        {
          v101 = v60;
        }
        v102 = v52->Flags.Value & 0x7FFFFFFF | v101;
        v103 = 0;
        v52->Flags.Value = v102;
        if ( !*((_DWORD *)v14 + 116) )
        {
          v103 = 0x40000000;
        }
        v85 = v102 & 0xBFFFFFFF | v103;
LABEL_131:
        v52->Flags.Value = v85;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v14 + 5) + 424LL) & 0x100) == 0
        && *((_QWORD *)v14 + 235) != *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) )
      {
        *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 4u;
        v107 = v52->Flags.Value & 0x3DFFFFFF | 0x2000000;
        v52->Flags.Value = v107;
        if ( (*(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) & 2) != 0 )
        {
          v52->Flags.Value = v107 | 0x20400000;
        }
        v51 = v108;
      }
      *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) ^ (VidPnSourceId << 6)) & 0x3C0;
      goto LABEL_74;
    }
    v65 = a2->Flags;
    if ( (*(_BYTE *)&v65 & 2) != 0 )
    {
      v52->Flags.Value |= 0x20000000u;
      v65 = a2->Flags;
    }
    if ( *((_DWORD *)v14 + 116) == 2
      && *((_QWORD *)v14 + 235) != *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL)
      && (*(_DWORD *)(*((_QWORD *)v14 + 5) + 424LL) & 0x100) == 0
      && v27
      && *((_QWORD *)v27 + 4)
      && *((_QWORD *)v27 + 5)
      && *((_DWORD *)v27 + 4) == 2
      && (*(_BYTE *)&v65 & 0x22) == 2 )
    {
      *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 2u;
      *(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) |= 4u;
      v52->Flags.Value = v52->Flags.Value & 0x3DBFFFFF | 0x2400000;
    }
LABEL_74:
    if ( v50 && (*((_DWORD *)v50 + 1) & 8) != 0 )
    {
      v52->Flags.Value |= 0x88000u;
    }
    v66 = v52->Flags.Value;
    if ( (*(_DWORD *)&a2->Flags & 0x1800) != 0 )
    {
      v66 |= 0x20100000u;
      v52->Flags.Value = v66;
    }
    if ( (*(_DWORD *)&a2->Flags & 0x400) != 0 )
    {
      v52->Flags.Value = v66 | 0x200000;
    }
    v49 = *(_QWORD *)(v49 + 64);
    v48 = (unsigned int)(v48 + 1);
    if ( (unsigned int)v48 >= a2->NumAllocations )
    {
      goto LABEL_80;
    }
    v26 = v119;
  }
  if ( *(&v52->AllocationPriority + 1) < 2 )
  {
    goto LABEL_53;
  }
  WdLogSingleEntry1(2LL, 3243LL);
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Flags2.Reserved is not zero", 3243LL, 0LL, 0LL, 0LL, 0LL);
LABEL_222:
  v67 = -1073741811;
LABEL_82:
  operator delete(v111);
  return v67;
}
