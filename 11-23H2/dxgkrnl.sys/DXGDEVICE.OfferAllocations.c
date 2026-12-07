/*
 * XREFs of ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 * Callers:
 *     DxgkOfferAllocations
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
 *     ?VmBusSendOfferAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_OFFERALLOCATIONS@@PEBI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::OfferAllocations(DXGDEVICE *this, struct _D3DKMT_OFFERALLOCATIONS *a2, char a3)
{
  _EX_RUNDOWN_REF *v6; // rbx
  unsigned __int64 NumAllocations; // rsi
  const unsigned int *pResources; // r14
  const unsigned int *v9; // r12
  _BYTE *Pool2; // rcx
  __int64 i; // rcx
  __int64 j; // rsi
  __int64 v13; // r13
  DXGALLOCATIONREFERENCE *AllocationSafe; // r14
  struct DXGTHREAD *DxgThread; // rax
  ULONG_PTR Count; // rdx
  int v17; // eax
  unsigned int v18; // r14d
  const unsigned int *v19; // rdx
  struct DXGTHREAD *v20; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  struct DXGPROCESS *Current; // rax
  unsigned int v26; // ebx
  __int64 k; // r14
  __int64 v28; // rsi
  ULONG_PTR m; // rsi
  __int64 v30; // rdx
  int v31; // eax
  unsigned int v32; // r13d
  PVOID v33; // rcx
  PVOID v34; // rcx
  _EX_RUNDOWN_REF *v35; // [rsp+50h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v36; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v37[2]; // [rsp+60h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-88h]
  _BYTE v39[64]; // [rsp+78h] [rbp-80h] BYREF
  int v40; // [rsp+B8h] [rbp-40h]

  v35 = (_EX_RUNDOWN_REF *)this;
  v6 = 0LL;
  v36 = 0LL;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2837LL) )
  {
    WdLogSingleEntry2(4LL, (__int64)this, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
    return 0LL;
  }
  NumAllocations = a2->NumAllocations;
  if ( !(_DWORD)NumAllocations || (pResources = a2->pResources, (pResources != 0LL) == (a2->HandleList != 0LL)) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
    return 3221225485LL;
  }
  if ( !pResources )
  {
    pResources = a2->HandleList;
  }
  v9 = pResources;
  Pool2 = 0LL;
  P = 0LL;
  v40 = 0;
  if ( (unsigned int)NumAllocations <= 0x10 )
  {
    P = v39;
    memset(v39, 0, 4 * NumAllocations);
    Pool2 = v39;
LABEL_8:
    v40 = NumAllocations;
    goto LABEL_9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumAllocations >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumAllocations, 'KgxD');
    P = Pool2;
    goto LABEL_8;
  }
LABEL_9:
  if ( a3 )
  {
    v9 = (const unsigned int *)Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry2(6LL, (__int64)this, a2->NumAllocations);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Cannot allocate allocation handle array 0x%I64x",
        (__int64)this,
        a2->NumAllocations,
        0LL,
        0LL,
        0LL);
      if ( P != v39 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v40 = 0;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
      return 3221225495LL;
    }
    for ( i = 0LL; (unsigned int)i < a2->NumAllocations; i = (unsigned int)(i + 1) )
    {
      v19 = &pResources[i];
      if ( (unsigned __int64)v19 >= MmUserProbeAddress )
      {
        v19 = (const unsigned int *)MmUserProbeAddress;
      }
      v9[i] = *v19;
    }
  }
  if ( (*((_BYTE *)this + 1901) & 1) == 0 )
  {
    if ( !a2->pResources )
    {
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= a2->NumAllocations )
        {
          goto LABEL_34;
        }
        v13 = v9[j];
        AllocationSafe = DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)v37, v9[j]);
        if ( v6 )
        {
          ExReleaseRundownProtection(v6 + 11);
        }
        v6 = *(_EX_RUNDOWN_REF **)AllocationSafe;
        v36 = *(_EX_RUNDOWN_REF **)AllocationSafe;
        *(_QWORD *)AllocationSafe = 0LL;
        if ( v37[0] )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v37[0] + 88LL));
        }
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
        {
          v35 = 0LL;
          if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v35) >= 0 )
          {
            DxgThread = (struct DXGTHREAD *)v35;
            if ( v35 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v35 = (_EX_RUNDOWN_REF *)DxgThread) != 0LL) )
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
        if ( (DXGDEVICE *)v6[1].Count != this )
        {
          WdLogSingleEntry3(2LL, (__int64)this, (__int64)v6, -1073741811LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: Allocation 0x%p does not belong to the provided adapter, returning 0x%I64x",
            (__int64)this,
            (__int64)v6,
            -1073741811LL,
            0LL,
            0LL);
          goto LABEL_92;
        }
        Count = v6[3].Count;
        if ( !Count )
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
LABEL_92:
          v34 = P;
          if ( P == v39 || !P )
          {
LABEL_83:
            P = 0LL;
            v40 = 0;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
            return 3221225485LL;
          }
LABEL_97:
          ExFreePoolWithTag(v34, 0);
          goto LABEL_83;
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                       + 8LL)
                                                                           + 664LL))(
                *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                Count,
                (unsigned int)a2->Priority,
                a2->Flags.Value);
        v18 = v17;
        if ( v17 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, (__int64)v6, v17);
          if ( P != v39 )
          {
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
          P = 0LL;
          v40 = 0;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
          return v18;
        }
      }
      WdLogSingleEntry3(3LL, (__int64)this, v13, -1073741811LL);
      v34 = P;
      if ( P == v39 || !P )
      {
        goto LABEL_83;
      }
      goto LABEL_97;
    }
    for ( k = 0LL; (unsigned int)k < a2->NumAllocations; k = (unsigned int)(k + 1) )
    {
      v28 = v9[k];
      DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v35, v9[k]);
      if ( !v35 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, v28, -1073741811LL);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v35);
        v33 = P;
        if ( P == v39 || !P )
        {
          goto LABEL_83;
        }
        goto LABEL_82;
      }
      if ( (DXGDEVICE *)v35[1].Count != this )
      {
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v35, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Resource 0x%p does not belong to the provided adapter, returning 0x%I64x",
          (__int64)this,
          (__int64)v35,
          -1073741811LL,
          0LL,
          0LL);
LABEL_77:
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v35);
        v33 = P;
        if ( P == v39 || !P )
        {
          goto LABEL_83;
        }
LABEL_82:
        ExFreePoolWithTag(v33, 0);
        goto LABEL_83;
      }
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v37, (struct DXGFASTMUTEX *const)&v35[10], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v37);
      for ( m = v35[3].Count; m; m = *(_QWORD *)(m + 64) )
      {
        v30 = *(_QWORD *)(m + 24);
        if ( !v30 )
        {
          WdLogSingleEntry1(2LL, m);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Allocation 0x%p does not have a VidMm handle",
            m,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v37);
          goto LABEL_77;
        }
        v31 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                 + 760LL)
                                                                                     + 8LL)
                                                                         + 664LL))(
                *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                v30,
                (unsigned int)a2->Priority,
                a2->Flags.Value);
        v32 = v31;
        if ( v31 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, m, v31);
          DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v37);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v35);
          if ( P != v39 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v40 = 0;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
          return v32;
        }
      }
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v37);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v35);
    }
LABEL_34:
    if ( P != v39 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v40 = 0;
    if ( v6 )
    {
      ExReleaseRundownProtection(v6 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v35 = 0LL;
      if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v35) >= 0 )
      {
        v20 = (struct DXGTHREAD *)v35;
        if ( v35 || (v20 = DxgkThreadObjectCreateDxgThread(1), (v35 = (_EX_RUNDOWN_REF *)v20) != 0LL) )
        {
          if ( *((_DWORD *)v20 + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v20 + 12), 0LL, 0LL);
          }
        }
      }
    }
    return 0LL;
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) <= 0x10u )
  {
    if ( P != v39 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v40 = 0;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
    return 0LL;
  }
  v24 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  Current = DXGPROCESS::GetCurrent(v23, v22);
  v26 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOfferAllocations(
          (DXG_GUEST_VIRTUALGPU_VMBUS *)(v24 + 4472),
          Current,
          this,
          a2,
          v9);
  if ( P != v39 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v40 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v36);
  return v26;
}
