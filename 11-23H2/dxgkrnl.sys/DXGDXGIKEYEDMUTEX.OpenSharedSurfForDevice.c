/*
 * XREFs of ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendWaitForSyncObjectFromCpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::OpenSharedSurfForDevice(DXGDXGIKEYEDMUTEX *this, struct DXGDEVICE *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int Resident; // edi
  __int64 hAsyncEvent_high; // r14
  struct _D3DDDI_WAITFORSYNCHRONIZATIONOBJECTFROMCPU_FLAGS::$F7AD40C7F43293C52D6341E48450DADD::$5E26B6FB14B4CB4C08E82C1CB39B605A Value; // r12d
  UINT v10; // r15d
  int hAsyncEvent; // r13d
  UINT v12; // eax
  __int64 v13; // rdi
  int v14; // edi
  _BYTE *Pool2; // rcx
  void *v16; // rax
  char v17; // r12
  __int64 v18; // r9
  __int64 v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // r13
  unsigned int v22; // eax
  __int64 v23; // r8
  int v24; // ecx
  _EX_RUNDOWN_REF *v25; // rdx
  _EX_RUNDOWN_REF *v26; // rax
  ULONG_PTR Count; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // r14
  ULONG_PTR v30; // r13
  struct DXGPROCESS *Current; // rax
  char v32; // r15
  char v33; // r15
  __int64 v34; // rcx
  int v35; // eax
  D3DKMT_HANDLE v36; // r8d
  int v37; // [rsp+20h] [rbp-E0h]
  unsigned __int64 PagingFenceValue; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h]
  struct DXGPROCESS *v42; // [rsp+70h] [rbp-90h]
  _EX_RUNDOWN_REF *v43; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  _EX_RUNDOWN_REF *v46; // [rsp+90h] [rbp-70h] BYREF
  void *v47; // [rsp+98h] [rbp-68h]
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU v48; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v49[14]; // [rsp+D0h] [rbp-30h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v50; // [rsp+140h] [rbp+40h] BYREF
  PVOID P; // [rsp+1B0h] [rbp+B0h]
  _BYTE v52[320]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v53; // [rsp+2F8h] [rbp+1F8h]

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 231LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      231LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = *(_QWORD *)this;
  memset(&v48, 0, sizeof(v48));
  Resident = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>((__int64)a2, &v48, v4, v5);
  if ( Resident < 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    return (unsigned int)Resident;
  }
  hAsyncEvent_high = HIDWORD(v48.hAsyncEvent);
  Value = (struct _D3DDDI_WAITFORSYNCHRONIZATIONOBJECTFROMCPU_FLAGS::$F7AD40C7F43293C52D6341E48450DADD::$5E26B6FB14B4CB4C08E82C1CB39B605A)v48.Flags.Value;
  v10 = HIDWORD(v48.hAsyncEvent) + v48.Flags.Value;
  if ( HIDWORD(v48.hAsyncEvent) + v48.Flags.Value < HIDWORD(v48.hAsyncEvent) )
  {
    WdLogSingleEntry1(2LL, 247LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Overflow while calculating buffer size",
      247LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    hAsyncEvent = (int)v48.hAsyncEvent;
    v12 = v10 + LODWORD(v48.hAsyncEvent);
    if ( v10 + LODWORD(v48.hAsyncEvent) >= v10 )
    {
      v13 = v12;
      v47 = operator new[](v12, 0x674D444Fu, POOL_FLAG_PAGED);
      if ( !v47 )
      {
        WdLogSingleEntry2(6LL, (__int64)this, (unsigned int)v13);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"KeyedMutex 0x%I64x failed to allocate PrivateDriverData buffer of 0x%I64d bytes",
          (__int64)this,
          v13,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      memset(v49, 0, 0x68uLL);
      P = 0LL;
      v53 = 0;
      v14 = *((_DWORD *)&v48.Flags + 1);
      if ( *((_DWORD *)&v48.Flags + 1) <= 4u )
      {
        Pool2 = v52;
        P = v52;
        if ( *((_DWORD *)&v48.Flags + 1) )
        {
          memset(v52, 0, 80LL * *((unsigned int *)&v48.Flags + 1));
          Pool2 = P;
        }
      }
      else
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / *((unsigned int *)&v48.Flags + 1) < 0x50 )
        {
LABEL_16:
          WdLogSingleEntry1(6LL, 274LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for D3DDDI_OPENALLOCATIONINFO2",
            274LL,
            0LL,
            0LL,
            0LL,
            0LL);
          Resident = -1073741801;
          goto LABEL_61;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 80LL * *((unsigned int *)&v48.Flags + 1), 'KgxD');
        P = Pool2;
      }
      v53 = v14;
      if ( !Pool2 )
      {
        goto LABEL_16;
      }
      LODWORD(v49[0]) = *((_DWORD *)a2 + 117);
      v16 = (void *)v49[9];
      v49[3] = Pool2;
      if ( (_DWORD)hAsyncEvent_high )
      {
        v16 = v47;
      }
      LODWORD(v49[2]) = v14;
      v49[9] = v16;
      LODWORD(v49[8]) = hAsyncEvent_high;
      if ( Value )
      {
        v49[7] = (char *)v47 + hAsyncEvent_high;
      }
      LODWORD(v49[6]) = Value;
      v17 = 0;
      if ( hAsyncEvent )
      {
        v49[5] = (char *)v47 + v10;
      }
      v18 = *(_QWORD *)this;
      LODWORD(v49[4]) = hAsyncEvent;
      Resident = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
                   a2,
                   (__int64)v49,
                   0,
                   v18,
                   0,
                   0LL,
                   0,
                   0LL,
                   0LL,
                   0LL);
      if ( Resident < 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)this, *(_QWORD *)this);
        goto LABEL_60;
      }
      v19 = *((_QWORD *)this + 1);
      v20 = v49[10];
      *((_DWORD *)this + 22) = v49[10];
      v21 = *(_QWORD *)(v19 + 40);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v21 + 248));
      v22 = (v20 >> 6) & 0xFFFFFF;
      if ( v22 < *(_DWORD *)(v21 + 296) )
      {
        v23 = *(_QWORD *)(v21 + 280);
        if ( ((v20 >> 25) & 0x60) == (*(_BYTE *)(v23 + 16LL * v22 + 8) & 0x60)
          && (*(_DWORD *)(v23 + 16LL * v22 + 8) & 0x2000) == 0 )
        {
          v24 = *(_DWORD *)(v23 + 16LL * v22 + 8) & 0x1F;
          if ( v24 )
          {
            if ( v24 == 4 )
            {
              v25 = *(_EX_RUNDOWN_REF **)(v23 + 16LL * v22);
LABEL_31:
              DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v46, v25);
              _InterlockedDecrement((volatile signed __int32 *)(v21 + 264));
              ExReleasePushLockSharedEx((PULONG_PTR)(v21 + 248), 0);
              KeLeaveCriticalRegion();
              v26 = v46;
              if ( !v46 )
              {
                WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 22));
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"KeyedMutex 0x%I64x failed to find resource for handle 0x%I64x",
                  (__int64)this,
                  *((unsigned int *)this + 22),
                  0LL,
                  0LL,
                  0LL);
                Resident = -1073741811;
                goto LABEL_58;
              }
              Count = v46[3].Count;
              v28 = *(unsigned int *)(Count + 16);
              *((_DWORD *)this + 23) = v28;
              v29 = (_QWORD *)*((_QWORD *)a2 + 2);
              PagingFenceValue = 0LL;
              v40 = 0LL;
              v45 = 0LL;
              v30 = v26[3].Count;
              Current = DXGPROCESS::GetCurrent(Count, v28);
              v32 = *((_BYTE *)a2 + 1901);
              v42 = Current;
              v41 = v29[2];
              v33 = v32 & 1;
              if ( !v33
                && (DXGDEVICE::UmdManagesResidency(a2)
                 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2284LL) & 0x40) != 0) )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)(v29[95] + 8LL) + 976LL))(
                  *((_QWORD *)a2 + 99),
                  (*(_DWORD *)(v30 + 72) >> 12) & 0x3F,
                  &v40,
                  &v45);
              }
              if ( DXGDEVICE::UmdManagesResidency(a2) )
              {
                v39 = 0LL;
                v44 = 0LL;
                if ( v33 )
                {
                  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v43, (_EX_RUNDOWN_REF *)v30);
                  Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                               (DXG_GUEST_VIRTUALGPU_VMBUS *)(v41 + 4472),
                               *((_DWORD *)v42 + 126),
                               *((_DWORD *)a2 + 118),
                               0,
                               (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                               1u,
                               (const struct DXGALLOCATIONREFERENCE *)&v43,
                               &v39,
                               &v44);
                  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
                }
                else
                {
                  Resident = (*(__int64 (__fastcall **)(_QWORD, __int64, ULONG_PTR, __int64, int, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)(v29[95] + 8LL) + 768LL))(
                               v29[96],
                               v40,
                               v30 + 24,
                               1LL,
                               3,
                               &v39,
                               &v44);
                }
                if ( Resident < 0 )
                {
                  WdLogSingleEntry1(3LL, Resident);
LABEL_58:
                  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v46);
LABEL_60:
                  operator delete(v47);
LABEL_61:
                  if ( P != v52 )
                  {
                    if ( P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                  }
                  return (unsigned int)Resident;
                }
                if ( Resident == 259 )
                {
                  v17 = 1;
                  PagingFenceValue = v39;
                  Resident = 0;
                }
              }
              if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2284LL) & 0x40) != 0 )
              {
                memset(&v50, 0, sizeof(v50));
                v34 = v29[2];
                v50.Protection.Value = 1LL;
                v50.MinimumAddress = *(_QWORD *)(v34 + 2768);
                v50.MaximumAddress = *(_QWORD *)(v34 + 2776);
                if ( v33 )
                {
                  v35 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                          (DXG_GUEST_VIRTUALGPU_VMBUS *)(v41 + 4472),
                          *((_DWORD *)v42 + 126),
                          a2,
                          0,
                          *(_DWORD *)(v30 + 16),
                          &v50);
                }
                else
                {
                  LOBYTE(v37) = 1;
                  v35 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(v29[95] + 8LL) + 792LL))(
                          v29[96],
                          v40,
                          *(_QWORD *)(v30 + 24),
                          &v50,
                          v37,
                          -2);
                }
                Resident = v35;
                if ( v35 >= 0 )
                {
                  if ( v35 == 259 )
                  {
                    PagingFenceValue = v50.PagingFenceValue;
                    Resident = 0;
                    goto LABEL_52;
                  }
                }
                else
                {
                  WdLogSingleEntry1(3LL, v35);
                }
              }
              if ( !v17 )
              {
                goto LABEL_58;
              }
LABEL_52:
              if ( v33 )
              {
                v36 = *((_DWORD *)a2 + 118);
                v48.ObjectHandleArray = 0LL;
                *(_OWORD *)&v48.hAsyncEvent = 0LL;
                v48.hDevice = v36;
                v48.ObjectCount = 1;
                v48.FenceValueArray = &PagingFenceValue;
                Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
                             (DXG_GUEST_VIRTUALGPU_VMBUS *)(v41 + 4472),
                             v42,
                             v36,
                             &v48,
                             1u);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, __int64 *, unsigned __int64 *, __int64))(*(_QWORD *)(v29[95] + 8LL)
                                                                                       + 984LL))(
                  v29[96],
                  &v45,
                  &PagingFenceValue,
                  1LL);
              }
              goto LABEL_58;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v25 = 0LL;
      goto LABEL_31;
    }
    WdLogSingleEntry1(2LL, 253LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Overflow while calculating buffer size",
      253LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 3221225621LL;
}
