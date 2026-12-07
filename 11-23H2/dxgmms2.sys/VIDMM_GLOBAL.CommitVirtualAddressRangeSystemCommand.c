/*
 * XREFs of ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ResetAddressSpaceForFailure@CVirtualAddressAllocator@@QEAAXI@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
        VIDMM_GLOBAL *this,
        struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *a2,
        DXGK_MULTIPLANE_OVERLAY_PLANE3 **a3)
{
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 **v14; // rcx
  __int64 v15; // rbp
  unsigned __int64 LogicalAddress; // rbx
  struct _MDL *FullMDL; // rax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // r8d
  VIDMM_GLOBAL *v23; // rcx
  _OWORD v25[2]; // [rsp+50h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)a2 + 56LL;
  if ( *(_QWORD *)a2 != -56LL && *(struct _KTHREAD **)(*(_QWORD *)a2 + 64LL) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      v7,
      262146LL,
      v8,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v6, 0) )
  {
    if ( bTracingEnabled )
    {
      v11 = *(_DWORD *)(v6 + 24);
      if ( v11 != -1 && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"g", v10, v11);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v6, 0);
  }
  *(_QWORD *)(v6 + 8) = KeGetCurrentThread();
  v12 = *((_QWORD *)a2 + 4);
  if ( v12 && (!**(_QWORD **)(v12 + 16) || !**((_QWORD **)a2 + 1)) )
  {
    WdLogSingleEntry0(3LL);
    goto LABEL_32;
  }
  v13 = *((_QWORD *)a2 + 1);
  switch ( (int)(*(_DWORD *)(v13 + 64) << 28) >> 28 )
  {
    case 1:
      v14 = *(__int64 ***)(v13 + 56);
      if ( (*((_DWORD *)v14 + 7) & 3) == 2 )
      {
        v15 = **v14;
        v25[0] = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(v15 + 120) + 80LL) & 0x1001) != 0 )
        {
          LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(v15 + 544));
          FullMDL = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)v15, 0LL);
          VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)v25, FullMDL, LogicalAddress);
          v18 = 0;
        }
        else
        {
          v19 = *(_QWORD *)(v15 + 128) >> 12;
          LODWORD(v25[0]) = *(_DWORD *)(v15 + 16) >> 12;
          *((_QWORD *)&v25[0] + 1) = v19;
          DWORD1(v25[0]) = 1;
          v18 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v15 + 120));
        }
        v20 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                *(_QWORD *)a2,
                *((_QWORD *)a2 + 1),
                *(_DWORD *)(v15 + 68) & 0x3F,
                v18,
                *(_QWORD *)(*((_QWORD *)a2 + 1) + 72LL),
                (struct _DXGK_ADL *)v25,
                1,
                a3,
                0LL);
      }
      else
      {
        v20 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
                *(CVirtualAddressAllocator **)a2,
                (struct VIDMM_MAPPED_VA_RANGE *)v13,
                (struct VIDMM_ALLOC **)a3,
                1u);
      }
      v5 = v20;
      if ( v20 >= 0 )
      {
        Feature_3828576571__private_IsEnabledDeviceUsage();
      }
      break;
    case 2:
      goto LABEL_18;
    case 6:
      v5 = CVirtualAddressAllocator::CommitVirtualAddressRange(
             *(_QWORD *)a2,
             v13,
             0,
             -2,
             0LL,
             (struct _DXGK_ADL *)&xmmword_1C004F0D8,
             1,
             a3,
             0LL);
      break;
    case 7:
LABEL_18:
      v5 = CVirtualAddressAllocator::CommitVirtualAddressRange(
             *(_QWORD *)a2,
             v13,
             0,
             0,
             0LL,
             (struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *)((char *)a2 + 16),
             1,
             a3,
             0LL);
      break;
  }
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    if ( v5 >= 0 )
    {
      v21 = *((_QWORD *)a2 + 1);
      v22 = *(_DWORD *)(v21 + 64);
      if ( (v22 & 0x4000) != 0 )
      {
        v5 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
               *(CVirtualAddressAllocator **)a2,
               *(struct VIDMM_VAD **)v21,
               (v22 >> 4) & 0x3F,
               0LL,
               *((struct VIDMM_MAPPED_VA_RANGE **)a2 + 1));
      }
    }
  }
LABEL_32:
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    if ( v5 == -1073741267 )
    {
      if ( *((_BYTE *)a2 + 40) )
      {
        goto LABEL_44;
      }
      v5 = -1073741823;
    }
    else if ( v5 >= 0 )
    {
LABEL_43:
      VIDMM_GLOBAL::CleanupVadReference(v23, (struct VIDMM_VAD_PENDING_OPERATION **)a2);
      goto LABEL_44;
    }
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(*((VIDMM_MAPPED_VA_RANGE **)a2 + 1));
    CVirtualAddressAllocator::ResetAddressSpaceForFailure(*(CVirtualAddressAllocator **)a2);
    goto LABEL_43;
  }
  if ( *((_BYTE *)a2 + 40) && v5 == -1073741267
    || (VIDMM_GLOBAL::CleanupVadReference(v23, (struct VIDMM_VAD_PENDING_OPERATION **)a2), v5 == -1073741267) )
  {
    if ( !*((_BYTE *)a2 + 40) )
    {
      v5 = -1073741823;
    }
  }
LABEL_44:
  *(_QWORD *)(v6 + 8) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v6, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
