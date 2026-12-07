/*
 * XREFs of ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@H@Z
 * Callers:
 *     VidMmEscape
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ApertureCorruptionCheck@VIDMM_GLOBAL@@QEAAJE@Z
 *     ?Flush@VIDMM_WORKER_THREAD@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS@@QEAAXKPEA_K@Z
 *     ?GetVads@CVirtualAddressAllocator@@QEAAXPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?PerformDefragmentationEscape@VIDMM_GLOBAL@@QEAAXW4_D3DKMT_DEFRAG_ESCAPE_OPERATION@@IPEA_K111@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DelayedForceEviction__private_ReportDeviceUsage
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::Escape(
        struct _KTHREAD **this,
        struct VIDMM_DEVICE *a2,
        struct _D3DKMT_VIDMM_ESCAPE *a3,
        int a4)
{
  unsigned int v7; // edi
  __int64 v8; // r8
  unsigned __int64 *v9; // r9
  D3DKMT_VIDMMESCAPETYPE Type; // edx
  __int32 v11; // edx
  __int32 v12; // edx
  __int32 v13; // edx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  ULONG v18; // ecx
  D3DKMT_HANDLE v19; // edx
  UINT v20; // r8d
  PRKEVENT *v21; // rcx
  __int32 v22; // edx
  __int32 v23; // edx
  __int32 v24; // edx
  UINT64 v25; // rdx
  struct DXGPROCESS *Current; // rax
  D3DKMT_VIDMMESCAPETYPE v27; // ecx
  __int32 v28; // ecx
  __int32 v29; // ecx
  VIDMM_PROCESS *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  HANDLE hProcess; // r9
  UINT64 NtHandle; // r10
  VIDMM_GLOBAL **v35; // rdx
  VIDMM_GLOBAL *v36; // rcx
  unsigned int i; // r8d
  __int64 v38; // rax
  __int64 v39; // rcx
  D3DKMT_VAD_ESCAPE_COMMAND Command; // eax
  __int64 Value; // rax
  __int64 v42; // r10
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r8
  __int64 v49; // r10
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rcx
  __int64 v52; // rdx
  VIDMM_PROCESS *v53; // rcx
  struct _KTHREAD **VirtualAddressAllocator; // rax
  char v55[8]; // [rsp+50h] [rbp-88h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-80h]
  int v57; // [rsp+60h] [rbp-78h]
  _DWORD v58[24]; // [rsp+70h] [rbp-68h] BYREF

  v7 = -1073741811;
  memset(v58, 0, 0x58uLL);
  Type = a3->Type;
  if ( a3->Type > D3DKMT_VIDMMESCAPETYPE_SET_TRIM_INTERVALS )
  {
    v22 = Type - 14;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( !v24 )
        {
          Current = DXGPROCESS::GetCurrent();
          if ( !Current || (*((_DWORD *)Current + 106) & 0x1000) == 0 )
          {
            goto LABEL_26;
          }
          v58[10] = a3->SetFault.0;
          v58[0] = 132;
          v15 = VIDMM_GLOBAL::QueueSystemCommandAndWait((VIDMM_GLOBAL *)this, (struct _VIDMM_SYSTEM_COMMAND *)v58, 1);
LABEL_25:
          v7 = v15;
          if ( v15 != -1073741811 )
          {
            return v7;
          }
LABEL_26:
          DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v55, this + 5134, 0);
          DXGPUSHLOCK::AcquireShared(PushLock);
          v27 = a3->Type;
          v57 = 1;
          v28 = v27 - 7;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              if ( v29 != 3 )
              {
                WdLogSingleEntry0(3LL);
LABEL_59:
                DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v55);
                return v7;
              }
              v30 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
              if ( v30 )
              {
                v30 = (VIDMM_PROCESS *)*((_QWORD *)v30 + 1);
              }
              VIDMM_PROCESS::GetNumBytesToTrim(v30, *((_DWORD *)this[3] + 60), &a3->EvictByNtHandle.NtHandle);
            }
            else
            {
              v31 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
              if ( v31 )
              {
                v32 = *(_QWORD *)(v31 + 8);
              }
              else
              {
                v32 = 0LL;
              }
              hProcess = a3->Evict.hProcess;
              NtHandle = a3->EvictByNtHandle.NtHandle;
              v35 = *(VIDMM_GLOBAL ***)(*(_QWORD *)(v32 + 16) + 8LL * *((unsigned int *)this[3] + 60));
              if ( v35 )
              {
                v36 = *v35;
                for ( i = 0; i < *((_DWORD *)*v35 + 1754); v36 = *v35 )
                {
                  v38 = i++;
                  v39 = (__int64)v35[6] + 296 * v38;
                  *(_QWORD *)(v39 + 40) = NtHandle;
                  *(_QWORD *)(v39 + 48) = hProcess;
                }
                VIDMM_GLOBAL::RequestNewBudget(v36, 0);
              }
            }
LABEL_58:
            v7 = 0;
            goto LABEL_59;
          }
          if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
          {
            Command = a3->GetVads.Command;
            if ( Command == D3DKMT_VAD_ESCAPE_GET_GPUMMU_CAPS )
            {
              Value = a3->SetFault.Value;
              if ( (unsigned int)Value >= *((_DWORD *)this + 1754) )
              {
LABEL_43:
                v7 = -1073741811;
                WdLogSingleEntry0(3LL);
                goto LABEL_59;
              }
              v42 = 0LL;
              v43 = (__int64)this[5028] + 1616 * Value;
              v44 = *(_QWORD *)(v43 + 448);
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.ReadOnlyMemorySupported = *(_BYTE *)v44 & 1;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.NoExecuteMemorySupported = (*(_DWORD *)v44 & 2) != 0;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.ZeroInPteSupported = (*(_DWORD *)v44 & 4) != 0;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.CacheCoherentMemorySupported = (*(_DWORD *)v44 & 0x10) != 0;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.LargePageSupported = (*(_DWORD *)v44 & 0x40) != 0;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.DualPteSupported = (*(_DWORD *)v44 & 0x80) != 0;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.AllowNonAlignedLargePageAddress = BYTE1(*(_DWORD *)v44) & 1;
              a3->GetVads.GetVad.NumMappedRanges = *(_DWORD *)(v44 + 8);
              a3->GetVads.GetVad.VadType = *(_DWORD *)(v44 + 16);
              if ( *(_DWORD *)(v44 + 16) )
              {
                do
                {
                  v45 = 5 * v42;
                  v46 = 3 * v42;
                  v42 = (unsigned int)(v42 + 1);
                  v46 *= 2LL;
                  a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[v45 / 5].IndexBitCount = *(_DWORD *)(v43 + 8 * v46 + 100);
                  *(&a3->GetVads.GetVad.EndAddress + v45) = *(_QWORD *)(v43 + 8 * v46 + 112);
                  a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[v45 / 5].IndexShift = *(_QWORD *)(v43 + 8 * v46 + 120);
                  *(&a3->GetVads.GetVadRange.pOwner + v45) = *(_QWORD *)(v43 + 8 * v46 + 128);
                  *(&a3->GetVads.GetVadRange.OwnerOffset + v45) = *(_QWORD *)(v43 + 8 * v46 + 136);
                }
                while ( (unsigned int)v42 < *(_DWORD *)(v44 + 16) );
              }
LABEL_46:
              a3->GetVads.Status = 0;
              goto LABEL_58;
            }
            if ( Command == D3DKMT_VAD_ESCAPE_GET_SEGMENT_CAPS )
            {
              v47 = a3->SetFault.Value;
              if ( (unsigned int)v47 >= *((_DWORD *)this + 1754) )
              {
                goto LABEL_43;
              }
              v48 = (__int64)this[5028] + 1616 * v47;
              v49 = 0LL;
              a3->Evict.AllocationHandle = *(_DWORD *)(v48 + 32);
              while ( 1 )
              {
                v50 = *(unsigned int *)(v48 + 32);
                if ( (unsigned int)v50 > 0x20 )
                {
                  v50 = 32LL;
                }
                if ( (unsigned int)v49 >= v50 )
                {
                  break;
                }
                v51 = 3 * v49;
                v52 = *((_QWORD *)this[464]
                      + (unsigned int)(v49 + *((_DWORD *)this[5028] + 404 * a3->SetFault.Value + 7)));
                a3->GetVads.GetSegmentCaps.SegmentCaps[v51 / 3].bAperture = *(_BYTE *)(v52 + 80) & 1;
                *(&a3->GetVads.GetVad.VadAddress + v51) = *(_QWORD *)(v52 + 48);
                *(&a3->GetVads.GetVad.NumMappedRanges + 2 * v51) = *(_DWORD *)(v52 + 376);
                *(&a3->GetVads.GetVad.VadType + 2 * v51) = *(_DWORD *)(v52 + 20);
                a3->GetVads.GetPte.PageTableIndex[2 * v51 + 5] = *(_DWORD *)(v52 + 476);
                a3->GetVads.GetSegmentCaps.SegmentCaps[v51 / 3].bReservedSysMem = (*(_DWORD *)(v52 + 80) & 0x1000) != 0;
                v49 = (unsigned int)(v49 + 1);
              }
              goto LABEL_46;
            }
          }
          v53 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
          if ( v53 )
          {
            v53 = (VIDMM_PROCESS *)*((_QWORD *)v53 + 1);
          }
          VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                          v53,
                                                          *((_DWORD *)this[3] + 60),
                                                          0xFFFFFFFF);
          if ( VirtualAddressAllocator )
          {
            CVirtualAddressAllocator::GetVads(VirtualAddressAllocator, a3);
          }
          goto LABEL_58;
        }
        if ( v24 != 1 )
        {
          goto LABEL_26;
        }
        Feature_DelayedForceEviction__private_ReportDeviceUsage();
        v25 = qword_1C0076600 / 10000000;
        qword_1C0076600 = 10000000 * a3->EvictByNtHandle.NtHandle;
        a3->EvictByNtHandle.NtHandle = v25;
      }
      else
      {
        VIDMM_GLOBAL::PerformDefragmentationEscape((VIDMM_GLOBAL *)this, a3->Defrag.Operation, v8, v9);
      }
      return 0;
    }
    v21 = (PRKEVENT *)*this;
    if ( a3->SetFault.Value )
    {
      VIDMM_WORKER_THREAD::Flush((VIDMM_WORKER_THREAD *)v21);
      return 0;
    }
LABEL_14:
    KeSetEvent(v21[22], 0, 0);
    return 0;
  }
  if ( Type == D3DKMT_VIDMMESCAPETYPE_SET_TRIM_INTERVALS )
  {
    v18 = dword_1C00764C8;
    v19 = dword_1C00764C4;
    v20 = dword_1C00764BC;
    dword_1C00764C8 = a3->Wake.bFlush;
    dword_1C00764C4 = a3->Evict.AllocationHandle;
    dword_1C00764BC = a3->SuspendProcess.bAllowWakeOnSubmission;
    a3->SetFault.Value = v18;
    a3->Evict.AllocationHandle = v19;
    a3->GetVads.GetVadRange.VaRangeIndex = v20;
    v21 = (PRKEVENT *)*this;
    goto LABEL_14;
  }
  if ( Type == D3DKMT_VIDMMESCAPETYPE_SETFAULT )
  {
    WdLogSingleEntry1(1LL, 19721LL);
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Application should no longer use the SETFAULT command. Instead, use the new process/adapter verifier config",
      19721LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741823;
  }
  v11 = Type - 1;
  if ( !v11 )
  {
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    return 0;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = VIDMM_GLOBAL::ApertureCorruptionCheck((VIDMM_GLOBAL *)this, 0);
    goto LABEL_25;
  }
  if ( v13 != 1 )
  {
    goto LABEL_26;
  }
  if ( a4 )
  {
    return 0LL;
  }
  return (unsigned int)-1073741790;
}
