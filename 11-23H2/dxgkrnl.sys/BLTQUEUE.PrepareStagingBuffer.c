/*
 * XREFs of ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall BLTQUEUE::PrepareStagingBuffer(
        BLTQUEUE *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  struct COREDEVICEACCESS *v5; // r13
  __int64 v6; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // r9
  int v12; // edx
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rsi
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r13
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v28; // esi
  struct DXGPROCESS *v29; // r13
  volatile signed __int32 *v30; // r14
  unsigned int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // ecx
  _EX_RUNDOWN_REF *v36; // rdx
  struct COREDEVICEACCESS *v37; // rax
  int Resident; // eax
  D3DKMT_HANDLE v39; // eax
  int v40; // eax
  UINT Width; // ecx
  UINT Height; // eax
  unsigned int v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v45; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v46; // [rsp+60h] [rbp-A0h] BYREF
  struct _D3DKMT_LOCK2 v47; // [rsp+90h] [rbp-70h] BYREF
  DXGSYNCOBJECT *v48; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v49[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v50[54]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v51[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v52; // [rsp+2C8h] [rbp+1C8h]

  *(_QWORD *)v44 = a4;
  v5 = a4;
  v6 = a3;
  LODWORD(v8) = 0;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 4381LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      4381LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_QWORD *)a2 + 5);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
  v10 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v10 < *(_DWORD *)(v9 + 296)
    && (v11 = *(_QWORD *)(v9 + 280), (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60))
    && (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) == 0
    && (v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F) != 0 )
  {
    if ( v12 == 5 )
    {
      v13 = *(_EX_RUNDOWN_REF **)(v11 + 16LL * v10);
    }
    else
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      v13 = 0LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v45, v13);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
  KeLeaveCriticalRegion();
  memset(&v46, 0, sizeof(v46));
  if ( !v45 )
  {
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v6);
    goto LABEL_18;
  }
  v14 = *((_QWORD *)a2 + 2);
  v15 = *(_QWORD *)(v45[1].Count + 16);
  if ( *(_QWORD *)(v15 + 16) == *(_QWORD *)(v14 + 16) )
  {
    v46.hAllocation = *(HANDLE *)(v45[6].Count + 16);
    v17 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v14 + 16) + 2928LL), &v46, v15);
    v16 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DdiDescribeAllocation failed: 0x%I64x",
        v16,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_54;
    }
LABEL_18:
    if ( !*((_DWORD *)this + 704) )
    {
      *((_QWORD *)this + 354) = 0LL;
      memset(v49, 0, sizeof(v49));
      v18 = *((_DWORD *)a2 + 117);
      v19 = *((_QWORD *)a2 + 2);
      HIDWORD(v49[1]) |= 0x80u;
      LODWORD(v49[0]) = v18;
      LODWORD(v49[1]) = 5;
      v20 = CreateSynchronizationObjectInternal(
              (__int64)a2,
              0,
              v19,
              (__int64)v49,
              12,
              0,
              &v48,
              (struct DXGDEVICESYNCOBJECT **)this + 353,
              0LL);
      v8 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry2(2LL, v20, 4440LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkCreateSynchronizationObjectInternal failed: 0x%I64x",
          v8,
          4440LL,
          0LL,
          0LL,
          0LL);
LABEL_53:
        LODWORD(v16) = v8;
        goto LABEL_54;
      }
      v21 = *((_QWORD *)a2 + 5);
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v21 + 248));
      v22 = (LODWORD(v49[11]) >> 6) & 0xFFFFFF;
      if ( (unsigned int)v22 < *(_DWORD *)(v21 + 296) )
      {
        v23 = *(_QWORD *)(v21 + 280);
        if ( ((LODWORD(v49[11]) >> 25) & 0x60) == (*(_BYTE *)(v23 + 16 * v22 + 8) & 0x60)
          && (*(_DWORD *)(v23 + 16 * v22 + 8) & 0x1F) != 0 )
        {
          v24 = 2 * ((v49[11] >> 6) & 0xFFFFFFLL);
          if ( (*(_DWORD *)(v23 + 16 * ((v49[11] >> 6) & 0xFFFFFFLL) + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(1LL, 222LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              222LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*(_QWORD *)(v21 + 280) + 8 * v24 + 8) &= ~0x2000u;
        }
      }
      *(_QWORD *)(v21 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 248), 0);
      KeLeaveCriticalRegion();
      v5 = *(struct COREDEVICEACCESS **)v44;
      *((_DWORD *)this + 704) = v49[11];
    }
    if ( *((_DWORD *)this + 698) )
    {
      if ( v46.Width != *((_DWORD *)this + 700) || v46.Height != *((_DWORD *)this + 701) )
      {
        BLTQUEUE::DestroyStagingBuffer(this);
      }
      if ( *((_DWORD *)this + 698) )
      {
        goto LABEL_53;
      }
    }
    memset(v50, 0, 0x1A8uLL);
    v51[0] = v46.Width;
    v51[1] = v46.Height;
    v52 = 0;
    v50[3] = v51;
    HIDWORD(v50[0]) = 0;
    LODWORD(v50[2]) = 3;
    LODWORD(v8) = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v50, v5);
    if ( (int)v8 < 0 )
    {
      goto LABEL_53;
    }
    *((_DWORD *)this + 696) = HIDWORD(v50[6]);
    *((_DWORD *)this + 698) = v50[1];
    Current = DXGPROCESS::GetCurrent(v26, v25);
    v28 = HIDWORD(v50[6]);
    v29 = Current;
    v30 = (volatile signed __int32 *)((char *)Current + 248);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v31 = (v28 >> 6) & 0xFFFFFF;
    if ( v31 < *((_DWORD *)v29 + 74) )
    {
      v32 = *((_QWORD *)v29 + 35);
      v33 = 2LL * v31;
      v34 = *(_DWORD *)(v32 + 16LL * v31 + 8);
      if ( ((v28 >> 25) & 0x60) == (v34 & 0x60) && (v34 & 0x2000) == 0 )
      {
        v35 = v34 & 0x1F;
        if ( v35 )
        {
          if ( v35 == 5 )
          {
            v36 = *(_EX_RUNDOWN_REF **)(v32 + 8 * v33);
            goto LABEL_41;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v36 = 0LL;
LABEL_41:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v44, v36);
    _InterlockedDecrement(v30 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v30, 0);
    KeLeaveCriticalRegion();
    v37 = *(struct COREDEVICEACCESS **)v44;
    if ( !*(_QWORD *)v44 )
    {
      WdLogSingleEntry1(1LL, 4485LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"AllocRef.m_pAllocation != NULL",
        4485LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v37 = *(struct COREDEVICEACCESS **)v44;
    }
    *((_DWORD *)this + 697) = *((_DWORD *)v37 + 5);
    Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 4472LL),
                 *((_DWORD *)v29 + 126),
                 *((_DWORD *)a2 + 118),
                 0,
                 (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                 1u,
                 (const struct DXGALLOCATIONREFERENCE *)v44,
                 0LL,
                 0LL);
    v8 = Resident;
    if ( Resident >= 0 )
    {
      v39 = *((_DWORD *)this + 696);
      memset(&v47, 0, sizeof(v47));
      v47.hAllocation = v39;
      LODWORD(v8) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
                      (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 4472LL),
                      v29,
                      a2,
                      &v47,
                      0);
      if ( (int)v8 < 0 )
      {
        WdLogSingleEntry1(2LL, 4511LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendLock2 failed", 4511LL, 0LL, 0LL, 0LL, 0LL);
      }
      *((_QWORD *)this + 351) = v47.pData;
      if ( (int)v8 >= 0 )
      {
        v40 = v52;
        if ( !v52 )
        {
          WdLogSingleEntry1(1LL, 4517LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"0 != StagingSurfaceData.Pitch",
            4517LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v40 = v52;
        }
        Width = v46.Width;
        *((_QWORD *)this + 355) = 0LL;
        *((_DWORD *)this + 699) = v40;
        Height = v46.Height;
        *((_DWORD *)this + 701) = v46.Height;
        *((_DWORD *)this + 713) = Height;
        *((_DWORD *)this + 700) = Width;
        *((_DWORD *)this + 712) = Width;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, Resident);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendMakeResident failed: 0x%I64x",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v44);
    goto LABEL_53;
  }
  LODWORD(v16) = -1073741811;
  WdLogSingleEntry3(2LL, (__int64)a2, (__int64)v45, -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
    (__int64)a2,
    (__int64)v45,
    -1073741811LL,
    0LL,
    0LL);
LABEL_54:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v45);
  return (unsigned int)v16;
}
