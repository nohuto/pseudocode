/*
 * XREFs of ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAPEAU_VIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 * Callers:
 *     ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?VidMmMakeResident@@YAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_PAGING_QUEUE@@PEAPEAU_VIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     VidMmiShouldChargeAllocationAgainstBudget
 *     VidSchIsMonitoredFenceSignaled
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::MakeResident(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 ***a3,
        __int64 a4,
        char a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  struct VIDMM_PAGING_QUEUE *v8; // r12
  __int64 v11; // rsi
  char v12; // bp
  _QWORD *v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  struct _VIDMM_MULTI_ALLOC **v17; // rdi
  __int64 ***v18; // r9
  __int64 v19; // r9
  __int64 **v20; // r10
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct _VIDMM_MULTI_ALLOC **v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  struct _VIDMM_MULTI_ALLOC **v29; // r10
  struct _VIDMM_MULTI_ALLOC *v30; // r9
  __int64 v31; // rbp
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // r11
  __int64 v37; // rcx
  _QWORD *v38; // r8
  unsigned int j; // edx
  __int64 v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // ebp
  int *v44; // rsi
  unsigned __int64 *v45; // r15
  unsigned int v46; // eax
  __int64 v47; // rcx
  unsigned __int64 v48; // r15
  bool v49; // zf
  _QWORD *VaPagingHistoryEntry; // rax
  _QWORD *v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v56; // rcx
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rax
  unsigned __int64 *v59; // [rsp+20h] [rbp-B8h]
  char v60[8]; // [rsp+30h] [rbp-A8h] BYREF
  PULONG_PTR PushLock; // [rsp+38h] [rbp-A0h]
  int i; // [rsp+40h] [rbp-98h]
  _QWORD v63[12]; // [rsp+50h] [rbp-88h] BYREF

  v8 = a2;
  *a6 = 0LL;
  *a7 = 0LL;
  v11 = *((_QWORD *)a2 + 17);
  v12 = a5 & 1;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60, (struct _KTHREAD **)(*(_QWORD *)(v11 + 16) + 360LL), 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v13 = *(_QWORD **)(v11 + 16);
  v14 = 0;
  for ( i = 2; v14 < *(_DWORD *)(*v13 + 7016LL); v16[16] = v16[12] )
  {
    v15 = v14++;
    v16 = (_QWORD *)(v13[6] + 296 * v15);
    v16[13] = v16[9];
    v16[14] = v16[10];
    v16[15] = v16[11];
  }
  v17 = (struct _VIDMM_MULTI_ALLOC **)&a3[a4];
  v18 = a3;
  if ( a3 == (__int64 ***)v17 )
  {
    VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(*(VIDMM_PROCESS_ADAPTER_INFO **)(v11 + 16), a7, v12, 0);
  }
  else
  {
    do
    {
      if ( VidMmiShouldChargeAllocationAgainstBudget(*v18)
        && !(*((_BYTE *)v20 + 25) & 1 | *((_DWORD *)v20 + 42))
        && !*((_BYTE *)v20 + 27) )
      {
        v23 = **v20;
        if ( (*((_BYTE *)v20 + 36) & 1) != 0 && (*(_DWORD *)(v23 + 68) & 0x1E0000) == 0x40000 )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = (*(_DWORD *)(v23 + 68) >> 17) & 0xF;
        }
        v22 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 48LL) + 296LL * (*(_DWORD *)(v21 + 68) & 0x3F);
        *(_QWORD *)(v22 + 8 * v24 + 104) += *(_QWORD *)(v21 + 16);
        *((_BYTE *)v20 + 27) = 1;
      }
      v18 = (__int64 ***)(v19 + 8);
    }
    while ( v18 != (__int64 ***)v17 );
    VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(*(VIDMM_PROCESS_ADAPTER_INFO **)(v11 + 16), a7, v12, 0);
    v25 = (struct _VIDMM_MULTI_ALLOC **)a3;
    do
    {
      v26 = (__int64)*v25++;
      *(_BYTE *)(v26 + 27) = 0;
    }
    while ( v25 != v17 );
  }
  if ( *a7 )
  {
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v60);
    if ( (a5 & 2) != 0 )
    {
      VidSchMarkDeviceAsError(*(_QWORD *)(v11 + 32), 0xCu, 0LL);
    }
    return 3221225495LL;
  }
  else
  {
    VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*(VIDMM_PROCESS_ADAPTER_INFO **)(v11 + 16));
    v29 = (struct _VIDMM_MULTI_ALLOC **)a3;
    if ( a3 != (__int64 ***)v17 )
    {
      do
      {
        v30 = *v29;
        v31 = **(_QWORD **)*v29;
        if ( !(*((_BYTE *)*v29 + 25) & 1 | *((_DWORD *)*v29 + 42)) )
        {
          v32 = (_QWORD *)*((_QWORD *)v30 + 14);
          v33 = (_QWORD *)((char *)v30 + 112);
          if ( (struct _VIDMM_MULTI_ALLOC *)v32[1] != (struct _VIDMM_MULTI_ALLOC *)((char *)v30 + 112)
            || (v34 = (_QWORD *)*((_QWORD *)v30 + 15), (_QWORD *)*v34 != v33)
            || (*v34 = v32, v32[1] = v34, v35 = *(_QWORD **)(v11 + 168), *v35 != v11 + 160) )
          {
            __fastfail(3u);
          }
          *v33 = v11 + 160;
          *((_QWORD *)v30 + 15) = v35;
          *v35 = v33;
          *(_QWORD *)(v11 + 168) = v33;
          if ( VidMmiShouldChargeAllocationAgainstBudget((__int64 **)v30) )
          {
            v37 = (*(_DWORD *)(v31 + 68) >> 13) & 0xF;
            *(_QWORD *)(v36 + 8 * v37 + 136) += *(_QWORD *)(v31 + 16);
          }
        }
        ++v29;
        ++*((_DWORD *)v30 + 42);
      }
      while ( v29 != v17 );
    }
    VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*(VIDMM_PROCESS_ADAPTER_INFO **)(v11 + 16), v27, v28);
    v38 = *(_QWORD **)(v11 + 16);
    for ( j = 0; j < *(_DWORD *)(*v38 + 7016LL); v41[12] = v41[16] )
    {
      v40 = j++;
      v41 = (_QWORD *)(v38[6] + 296 * v40);
      v41[9] = v41[13];
      v41[10] = v41[14];
      v41[11] = v41[15];
    }
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v60);
    v43 = 0;
    while ( a3 != (__int64 ***)v17 )
    {
      v44 = (int *)*a3;
      if ( *((int *)*a3 + 45) <= 0
        && (v44[7] & 3) == 2
        && (*((_DWORD *)this + 2) != 206 || *((int **)this + 880) != v44)
        && ((v56 = **(_QWORD **)v44,
             v57 = *(_QWORD *)(v56 + 152),
             v47 = *(_DWORD *)(v56 + 68) & 0x3F,
             v58 = *((_QWORD *)this + v47 + 685),
             v58 > v57)
         && v58 - v57 >= 0x7FFFFFFF
         || VidSchIsMonitoredFenceSignaled(*((_QWORD *)this + v47 + 749), v57)) )
      {
        v45 = a6;
      }
      else
      {
        memset(v63, 0, 0x58uLL);
        LODWORD(v63[0]) = 206;
        v63[2] = v44;
        v63[4] = 0LL;
        v45 = a6;
        v46 = VIDMM_GLOBAL::QueueDeferredCommand(
                this,
                v8,
                (struct _VIDMM_DEFERRED_COMMAND *)v63,
                dword_1C007646C == 0,
                a6);
        v47 = (unsigned int)v44[7];
        v43 = v46;
        if ( (v47 & 0x20) != 0 && v46 == 259 )
        {
          *((_QWORD *)v44 + 32) = v8;
          v47 = *a6;
          *((_QWORD *)v44 + 35) = *a6;
        }
      }
      if ( (byte_1C0076A41 & 0x10) != 0 )
      {
        LODWORD(v59) = v44[42];
        McTemplateK0pq_EtwWriteTransfer(v47, &EventVidMmMakeResident, v42, v44, v59);
      }
      ++a3;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
      {
        v48 = *v45;
        if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5123) )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5125, 0);
          v49 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
          *((_QWORD *)this + 5126) = KeGetCurrentThread();
          if ( v49 )
          {
            VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 11, 0x30uLL);
          }
          else
          {
            VaPagingHistoryEntry = operator new(48, (VIDMM_GLOBAL *)((char *)this + 41024), 0xBu, 0);
          }
          v51 = VaPagingHistoryEntry;
          if ( VaPagingHistoryEntry )
          {
            VaPagingHistoryEntry[1] = a2;
            v52 = 0LL;
            v51[2] = v44;
            *((_BYTE *)v51 + 32) = v43 == 259;
            if ( v43 == 259 )
            {
              v52 = v48;
            }
            v51[5] = v52;
            v53 = *((_QWORD *)v44 + 2);
            if ( v53 )
            {
              v54 = *(_QWORD *)(v53 + 32);
            }
            else
            {
              v54 = 0LL;
            }
            v8 = a2;
            *v51 = 0LL;
            v51[3] = v54;
            *v51 = **(_QWORD **)(*((_QWORD *)a2 + 17) + 8LL);
          }
          else
          {
            v8 = a2;
          }
          *((_QWORD *)this + 5126) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5125, 0);
          KeLeaveCriticalRegion();
        }
        else
        {
          v8 = a2;
        }
      }
    }
    return v43;
  }
}
