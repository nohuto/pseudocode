/*
 * XREFs of ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 * Callers:
 *     DxgkReclaimAllocations
 *     DxgkReclaimAllocations2
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VmBusSendReclaimAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@PEBI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::ReclaimAllocations(
        DXGDEVICE *this,
        struct DXGPAGINGQUEUE *a2,
        struct _D3DKMT_RECLAIMALLOCATIONS2 *a3,
        char a4)
{
  _EX_RUNDOWN_REF *v6; // rbx
  unsigned __int64 NumAllocations; // rsi
  const unsigned int *pResources; // r14
  const unsigned int *v9; // r13
  UINT j; // ecx
  UINT k; // esi
  __int64 v12; // r12
  DXGALLOCATIONREFERENCE *AllocationSafe; // r14
  struct DXGTHREAD *DxgThread; // rax
  DXGDEVICE *Count; // r8
  ULONG_PTR v16; // r8
  BOOL *v17; // r10
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r14d
  BOOL *pDiscarded; // rcx
  BOOL *v22; // rcx
  __int64 v23; // r8
  const unsigned int *v24; // rdx
  int *v25; // rax
  UINT i; // edx
  BOOL *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  struct DXGPROCESS *Current; // rax
  unsigned int v33; // ebx
  UINT n; // edx
  __int64 m; // rax
  unsigned int v36; // esi
  PVOID v37; // rcx
  DXGDEVICE *v38; // r8
  ULONG_PTR v39; // rsi
  int v40; // r14d
  __int64 v41; // r8
  int *v42; // rdx
  __int64 v43; // r10
  int v44; // eax
  int v45; // edx
  BOOL *v46; // rax
  BOOL *v47; // rdx
  PVOID v48; // rcx
  char v49; // [rsp+50h] [rbp-108h]
  _EX_RUNDOWN_REF *v50; // [rsp+58h] [rbp-100h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-F8h]
  _EX_RUNDOWN_REF *v52; // [rsp+68h] [rbp-F0h] BYREF
  BOOL v53; // [rsp+70h] [rbp-E8h] BYREF
  struct DXGPAGINGQUEUE *v54; // [rsp+78h] [rbp-E0h] BYREF
  int v55; // [rsp+80h] [rbp-D8h] BYREF
  int v56; // [rsp+84h] [rbp-D4h]
  __int64 v57; // [rsp+88h] [rbp-D0h]
  DXGDEVICE *v58; // [rsp+90h] [rbp-C8h]
  UINT v59; // [rsp+98h] [rbp-C0h]
  unsigned int v60; // [rsp+9Ch] [rbp-BCh]
  struct DXGTHREAD *v61; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE v62[16]; // [rsp+A8h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v63; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID P; // [rsp+C0h] [rbp-98h]
  _BYTE v65[64]; // [rsp+C8h] [rbp-90h] BYREF
  int v66; // [rsp+108h] [rbp-50h]

  v49 = a4;
  v54 = a2;
  v58 = this;
  v6 = 0LL;
  v50 = 0LL;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2837LL) )
  {
    if ( a3->pDiscarded )
    {
      for ( i = 0; ; ++i )
      {
        v59 = i;
        if ( i >= a3->NumAllocations )
        {
          break;
        }
        v28 = &a3->pDiscarded[i];
        if ( a4 && (unsigned __int64)v28 >= MmUserProbeAddress )
        {
          v28 = (BOOL *)MmUserProbeAddress;
        }
        *v28 = 0;
      }
    }
    WdLogSingleEntry2(4LL, (__int64)this, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
    return 0LL;
  }
  NumAllocations = a3->NumAllocations;
  if ( !(_DWORD)NumAllocations || (v51 = 0, pResources = a3->pResources, (pResources != 0LL) == (a3->HandleList != 0LL)) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
    return 3221225485LL;
  }
  if ( !pResources )
  {
    pResources = a3->HandleList;
  }
  v9 = pResources;
  P = 0LL;
  v66 = 0;
  if ( (unsigned int)NumAllocations > 0x10 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / NumAllocations < 4 )
    {
      goto LABEL_9;
    }
    P = ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumAllocations, 'KgxD');
  }
  else
  {
    P = v65;
    memset(v65, 0, 4 * NumAllocations);
  }
  v66 = NumAllocations;
  a4 = v49;
LABEL_9:
  if ( a4 )
  {
    v9 = (const unsigned int *)P;
    if ( !P )
    {
      WdLogSingleEntry2(6LL, (__int64)this, a3->NumAllocations);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Cannot allocate allocation handle array 0x%I64x",
        (__int64)this,
        a3->NumAllocations,
        0LL,
        0LL,
        0LL);
      P = 0LL;
      v66 = 0;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
      return 3221225495LL;
    }
    for ( j = 0; j < a3->NumAllocations; ++j )
    {
      v23 = j;
      v24 = &pResources[v23];
      if ( (unsigned __int64)&pResources[v23] >= MmUserProbeAddress )
      {
        v24 = (const unsigned int *)MmUserProbeAddress;
      }
      v9[v23] = *v24;
    }
  }
  if ( (*((_BYTE *)this + 1901) & 1) == 0 )
  {
    if ( !a3->pResources )
    {
      for ( k = 0; ; ++k )
      {
        if ( k >= a3->NumAllocations )
        {
          goto LABEL_45;
        }
        v57 = 4LL * k;
        v12 = v9[(unsigned __int64)v57 / 4];
        AllocationSafe = DXGPROCESS::GetAllocationSafe(
                           *((_QWORD *)this + 5),
                           (DXGALLOCATIONREFERENCE *)&v63,
                           v9[(unsigned __int64)v57 / 4]);
        if ( v6 )
        {
          ExReleaseRundownProtection(v6 + 11);
        }
        v6 = *(_EX_RUNDOWN_REF **)AllocationSafe;
        v50 = *(_EX_RUNDOWN_REF **)AllocationSafe;
        *(_QWORD *)AllocationSafe = 0LL;
        if ( v63 )
        {
          ExReleaseRundownProtection(v63 + 11);
        }
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
        {
          v61 = 0LL;
          if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v61) >= 0 )
          {
            DxgThread = v61;
            if ( v61 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v61 = DxgThread) != 0LL) )
            {
              if ( *((_DWORD *)DxgThread + 12) )
              {
                WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
              }
            }
          }
        }
        if ( !v6 )
        {
          break;
        }
        Count = (DXGDEVICE *)v6[1].Count;
        if ( Count != this )
        {
          WdLogSingleEntry2(2LL, (__int64)this, (__int64)Count);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Mismatch between device and allocation device. Device: 0x%I64x, Allocation Device: 0x%I64x",
            (__int64)this,
            v6[1].Count,
            0LL,
            0LL,
            0LL);
          goto LABEL_124;
        }
        v16 = v6[3].Count;
        if ( !v16 )
        {
          WdLogSingleEntry1(2LL, (__int64)v6);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Allocation 0x%p does not have a VidMm handle",
            (__int64)v6,
            0LL,
            0LL,
            0LL,
            0LL);
          v48 = P;
          if ( P != v65 && P )
          {
LABEL_129:
            ExFreePoolWithTag(v48, 0);
          }
LABEL_112:
          P = 0LL;
          v66 = 0;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
          return 3221225485LL;
        }
        v53 = 0;
        if ( a3->pDiscarded )
        {
          v17 = &v53;
        }
        else
        {
          v17 = 0LL;
        }
        if ( v54 )
        {
          v18 = *((_QWORD *)v54 + 4);
        }
        else
        {
          v18 = 0LL;
        }
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, ULONG_PTR, UINT64 *, BOOL *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                                  + 8LL)
                                                                                      + 672LL))(
                *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                v18,
                v16,
                &a3->PagingFenceValue,
                v17);
        v20 = v19;
        if ( v19 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, (__int64)v6, v19);
          if ( P != v65 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v66 = 0;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
          return v20;
        }
        if ( v19 == 259 )
        {
          v51 = 259;
        }
        pDiscarded = a3->pDiscarded;
        if ( pDiscarded )
        {
          if ( v49 )
          {
            v22 = &pDiscarded[(unsigned __int64)v57 / 4];
            if ( (unsigned __int64)v22 >= MmUserProbeAddress )
            {
              v22 = (BOOL *)MmUserProbeAddress;
            }
            *v22 = v53;
          }
          else
          {
            pDiscarded[(unsigned __int64)v57 / 4] = v53;
          }
        }
      }
      WdLogSingleEntry3(3LL, (__int64)this, v12, -1073741811LL);
LABEL_124:
      v48 = P;
      if ( P != v65 && P )
      {
        goto LABEL_129;
      }
      goto LABEL_112;
    }
    for ( m = 0LL; ; m = (unsigned int)(v56 + 1) )
    {
      v56 = m;
      if ( (unsigned int)m >= a3->NumAllocations )
      {
LABEL_45:
        if ( P != v65 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v66 = 0;
        if ( v6 )
        {
          ExReleaseRundownProtection(v6 + 11);
        }
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
        {
          v54 = 0LL;
          if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v54) >= 0 )
          {
            v25 = (int *)v54;
            if ( v54 || (v25 = (int *)DxgkThreadObjectCreateDxgThread(1), (v54 = (struct DXGPAGINGQUEUE *)v25) != 0LL) )
            {
              if ( v25[12] )
              {
                WdLogSingleEntry5(0LL, 275LL, 38LL, v25[12], 0LL, 0LL);
              }
            }
          }
        }
        return v51;
      }
      v57 = 4 * m;
      v36 = v9[m];
      DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v52, v36);
      if ( !v52 )
      {
        break;
      }
      v38 = (DXGDEVICE *)v52[1].Count;
      if ( v38 != this )
      {
        WdLogSingleEntry2(2LL, (__int64)this, (__int64)v38);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Mismatch between device and resource device. Device: 0x%I64x, Resource Device: 0x%I64x",
          (__int64)this,
          v52[1].Count,
          0LL,
          0LL,
          0LL);
        goto LABEL_85;
      }
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v62, (struct DXGFASTMUTEX *const)&v52[10], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v62);
      v39 = v52[3].Count;
      v40 = 0;
      while ( 1 )
      {
        if ( !v39 )
        {
          goto LABEL_113;
        }
        v41 = *(_QWORD *)(v39 + 24);
        if ( !v41 )
        {
          WdLogSingleEntry1(2LL, v39);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Allocation 0x%p does not have a VidMm handle",
            v39,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v62);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v52);
          v37 = P;
          if ( P == v65 || !P )
          {
            goto LABEL_112;
          }
LABEL_111:
          ExFreePoolWithTag(v37, 0);
          goto LABEL_112;
        }
        v55 = 0;
        v42 = &v55;
        if ( !a3->pDiscarded )
        {
          v42 = 0LL;
        }
        if ( v54 )
        {
          v43 = *((_QWORD *)v54 + 4);
        }
        else
        {
          v43 = 0LL;
        }
        v44 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, UINT64 *, int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                               + 8LL)
                                                                                   + 672LL))(
                *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                v43,
                v41,
                &a3->PagingFenceValue,
                v42);
        v60 = v44;
        if ( v44 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, v39, v44);
          DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v62);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v52);
          if ( P != v65 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v66 = 0;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
          return v60;
        }
        v45 = v51;
        if ( v44 == 259 )
        {
          v45 = 259;
        }
        v51 = v45;
        if ( v55 == 2 )
        {
          break;
        }
        if ( v55 == 1 )
        {
          v40 = 1;
        }
        v39 = *(_QWORD *)(v39 + 64);
      }
      v40 = 2;
LABEL_113:
      v46 = a3->pDiscarded;
      if ( v46 )
      {
        if ( v49 )
        {
          v47 = &v46[(unsigned __int64)v57 / 4];
          if ( (unsigned __int64)&v46[(unsigned __int64)v57 / 4] >= MmUserProbeAddress )
          {
            v47 = (BOOL *)MmUserProbeAddress;
          }
          *v47 = v40;
        }
        else
        {
          v46[(unsigned __int64)v57 / 4] = v40;
        }
      }
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v62);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v52);
    }
    WdLogSingleEntry3(3LL, (__int64)this, v36, -1073741811LL);
LABEL_85:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v52);
    v37 = P;
    if ( P == v65 || !P )
    {
      goto LABEL_112;
    }
    goto LABEL_111;
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) <= 0x10u )
  {
    if ( a3->pDiscarded )
    {
      for ( n = 0; n < a3->NumAllocations; ++n )
      {
        a3->pDiscarded[n] = 0;
      }
    }
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
    return 0LL;
  }
  else
  {
    v31 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    Current = DXGPROCESS::GetCurrent(v30, v29);
    v33 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReclaimAllocations(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v31 + 4472),
            Current,
            this,
            (_EX_RUNDOWN_REF *)v54,
            a3,
            v9);
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
    return v33;
  }
}
