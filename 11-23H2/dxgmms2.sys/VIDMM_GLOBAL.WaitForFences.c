/*
 * XREFs of ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1@Z
 * Callers:
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?Lock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAVVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?VidMmEvictAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     ?VidMmWaitForFences@@YAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     ?WaitForAllPagingOperations@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?xWaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1I@Z
 * Callees:
 *     ??1?$NonPagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$01$0DIGBGJFG@@@QEAA@XZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0DIGBGJFG@@@QEAAPEA_KI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchIsMonitoredFenceSignaled
 *     VidSchSubmitWaitFromCpu
 */

void __fastcall VIDMM_GLOBAL::WaitForFences(
        VIDMM_GLOBAL *this,
        struct _VIDSCH_SYNC_OBJECT **a2,
        const unsigned __int64 *a3,
        unsigned int a4,
        const unsigned __int64 *a5)
{
  const unsigned __int64 *v5; // rsi
  struct _VIDSCH_SYNC_OBJECT **v6; // rax
  unsigned int v7; // ebx
  unsigned int v9; // r14d
  const unsigned __int64 *v10; // r15
  char v11; // r12
  unsigned int v12; // edi
  unsigned __int64 *v13; // rbx
  signed __int64 v14; // rsi
  __int64 v15; // rcx
  int Object; // eax
  __int64 v17; // rdi
  int v18; // eax
  char *v19; // rdi
  __int64 v20; // r9
  char *v21; // r11
  const unsigned __int64 *v22; // rdx
  signed __int64 v23; // r10
  signed __int64 v24; // rbx
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+38h] [rbp-C8h]
  PRKEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-A8h]
  struct _VIDSCH_SYNC_OBJECT **v39; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v41[16]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-80h]
  const unsigned __int64 *v43; // [rsp+88h] [rbp-78h]
  struct _VIDSCH_SYNC_OBJECT **v44; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER Interval; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v46[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-40h]
  PVOID v48; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v49[16]; // [rsp+D8h] [rbp-28h] BYREF
  int v50; // [rsp+E8h] [rbp-18h]

  v5 = a5;
  v6 = a2;
  v44 = a2;
  v7 = a4;
  v38 = a4;
  Event = 0LL;
  v43 = a3;
  v9 = a4;
  v10 = a3;
  v39 = a2;
  v11 = 1;
  while ( 1 )
  {
    v48 = 0LL;
    v50 = 0;
    P = 0LL;
    v42 = 0;
    if ( !v5 || *((_BYTE *)this + 4640) )
    {
      goto LABEL_4;
    }
    v19 = (char *)NonPagedPoolZeroedArray<unsigned __int64,2,945908054>::AllocateElements(&v48, v7);
    if ( v7 <= 2 )
    {
      P = v41;
      if ( v7 )
      {
        memset(v41, 0, 8LL * v7);
      }
    }
    else
    {
      v20 = v7;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 8 )
      {
        v21 = 0LL;
        goto LABEL_31;
      }
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v7, '8aiV');
    }
    v21 = (char *)P;
    v42 = v7;
    v20 = v7;
LABEL_31:
    if ( !v19 || !v21 )
    {
      LODWORD(v17) = -1073741801;
      WdLogSingleEntry1(1LL, -1073741801LL);
      DxgkLogInternalTriageEvent(
        v28,
        0x40000LL,
        v29,
        (__int64)L"Could not wait on fence array - filtered fence object storage allocation failed. Status = 0x%I64p",
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_14;
    }
    v9 = 0;
    if ( v7 )
    {
      v22 = v5;
      v23 = (char *)v43 - (char *)v5;
      v24 = (char *)v44 - (char *)v5;
      do
      {
        v25 = *(const unsigned __int64 *)((char *)v22 + v23);
        if ( *v22 <= v25 || *v22 - v25 < 0x7FFFFFFF )
        {
          v26 = v9++;
          v27 = 8 * v26;
          *(_QWORD *)&v19[v27] = v25;
          *(_QWORD *)&v21[v27] = *(const unsigned __int64 *)((char *)v22 + v24);
        }
        ++v22;
        --v20;
      }
      while ( v20 );
    }
    v6 = (struct _VIDSCH_SYNC_OBJECT **)P;
    v10 = (const unsigned __int64 *)v48;
    v39 = (struct _VIDSCH_SYNC_OBJECT **)P;
LABEL_4:
    v12 = 0;
    if ( !v9 )
    {
LABEL_9:
      NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,945908054>::~NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,945908054>((__int64)&P);
      NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,945908054>::~NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,945908054>((__int64)&v48);
      return;
    }
    v13 = (unsigned __int64 *)v10;
    v14 = (char *)v6 - (char *)v10;
    while ( 1 )
    {
      v15 = *(unsigned __int64 *)((char *)v13 + v14);
      if ( v15 )
      {
        if ( !VidSchIsMonitoredFenceSignaled(v15, *v13) )
        {
          break;
        }
      }
      ++v12;
      ++v13;
      if ( v12 >= v9 )
      {
        goto LABEL_9;
      }
    }
    LODWORD(v36) = 0;
    LODWORD(v35) = 0;
    v46[0] = 48LL;
    v46[3] = 512LL;
    v46[1] = 0LL;
    v46[2] = 0LL;
    v47 = 0LL;
    LODWORD(v34) = 24;
    Object = ObCreateObject(0LL, (__int64)ExEventObjectType, (__int64)v46, 0LL, 0LL, v34, v35, v36, (__int64)&Event);
    v17 = Object;
    if ( Object < 0 )
    {
      WdLogSingleEntry1(1LL, Object);
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"Could not wait on fence array - kernel event object creation failed. Status = 0x%I64p",
        v17,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      KeInitializeEvent(Event, SynchronizationEvent, 0);
      ObfReferenceObject(Event);
      v18 = VidSchSubmitWaitFromCpu(
              v9,
              (__int64)v39,
              (__int64)v10,
              (__int64)Event,
              0,
              1,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL) + 256LL),
              0LL);
      v17 = v18;
      if ( v18 < 0 )
      {
        ObfDereferenceObject(Event);
        WdLogSingleEntry1(1LL, v17);
        DxgkLogInternalTriageEvent(
          v32,
          0x40000LL,
          v33,
          (__int64)L"Could not wait on fence array - scheduler submission of the CPU wait failed. Status = 0x%I64p",
          v17,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v11 = 0;
        LODWORD(v17) = KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
      }
    }
    v5 = a5;
    v7 = v38;
LABEL_14:
    if ( Event )
    {
      ObfDereferenceObject(Event);
      Event = 0LL;
    }
    if ( (int)v17 >= 0 || !v11 )
    {
      break;
    }
    Interval.QuadPart = 50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( P != v41 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v6 = v39;
    v42 = 0;
    if ( v48 != v49 && v48 )
    {
      ExFreePoolWithTag(v48, 0);
      v6 = v39;
    }
  }
  if ( P != v41 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v42 = 0;
  if ( v48 != v49 )
  {
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 0);
    }
  }
}
