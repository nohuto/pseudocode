/*
 * XREFs of ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCddPrimaryShareResourceHandle@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenCddPrimaryHandle(DXGDEVICE *this, unsigned int a2, char a3, int a4)
{
  int v4; // r12d
  char v5; // r15
  __int64 v7; // r14
  DXGADAPTER **v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  D3DKMT_HANDLE CddPrimaryShareResourceHandle; // eax
  unsigned int v12; // r14d
  __int64 TotalPrivateDriverDataSize; // r15
  UINT ResourcePrivateDriverDataSize; // r13d
  UINT v15; // eax
  __int64 v16; // rsi
  char *v17; // r12
  UINT NumAllocations; // esi
  _BYTE *Pool2; // rax
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  int v25; // [rsp+20h] [rbp-E0h]
  struct _D3DKMT_QUERYRESOURCEINFO v28; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v29[14]; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+F0h] [rbp-10h]
  _BYTE v31[320]; // [rsp+F8h] [rbp-8h] BYREF
  UINT v32; // [rsp+238h] [rbp+138h]

  v4 = a4;
  v5 = a3;
  v7 = a2;
  v8 = *(DXGADAPTER ***)(*((_QWORD *)this + 235) + 2920LL);
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry1(1LL, 9732LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 9732LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 9733LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      9733LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(v8[2]) )
  {
    WdLogSingleEntry1(1LL, 9734LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayCore->IsCoreResourceSharedOwner()",
      9734LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_QWORD *)this + v7 + 83);
  v10 = v7;
  if ( v9 && *((_DWORD *)this + 116) == 1 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 9743LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pCddPrimaryResource[nOutput]->m_SharedResource",
        9743LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v7 + 83) + 24LL) + 16LL) )
    {
      WdLogSingleEntry1(1LL, 9744LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pCddPrimaryResource[nOutput]->m_pAllocationList->m_hAllocationHandle",
        9744LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + v7 + 83) + 24LL) + 48LL) + 4LL) & 0x10) != 0 )
    {
      DXGDEVICE::CloseInternalCddPrimaryHandle(this, 0LL);
    }
  }
  if ( !*((_QWORD *)this + v7 + 83) )
  {
    CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle((ADAPTER_DISPLAY *)v8, v7);
    v12 = CddPrimaryShareResourceHandle;
    if ( CddPrimaryShareResourceHandle )
    {
      memset(&v28, 0, sizeof(v28));
      v28.hGlobalShare = CddPrimaryShareResourceHandle;
      if ( (int)DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
                  (__int64)this,
                  &v28,
                  CddPrimaryShareResourceHandle) >= 0 )
      {
        TotalPrivateDriverDataSize = v28.TotalPrivateDriverDataSize;
        ResourcePrivateDriverDataSize = v28.ResourcePrivateDriverDataSize;
        v15 = v28.TotalPrivateDriverDataSize + v28.ResourcePrivateDriverDataSize;
        if ( v28.TotalPrivateDriverDataSize + v28.ResourcePrivateDriverDataSize >= v28.TotalPrivateDriverDataSize )
        {
          v16 = v15;
          v17 = (char *)operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
          if ( v17 )
          {
            memset(v29, 0, 0x48uLL);
            P = 0LL;
            v32 = 0;
            NumAllocations = v28.NumAllocations;
            if ( v28.NumAllocations <= 4 )
            {
              Pool2 = v31;
              P = v31;
              if ( v28.NumAllocations )
              {
                memset(v31, 0, 80LL * v28.NumAllocations);
                Pool2 = P;
              }
            }
            else
            {
              if ( 0xFFFFFFFFFFFFFFFFuLL / v28.NumAllocations < 0x50 )
              {
                goto LABEL_27;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v28.NumAllocations, 'KgxD');
              P = Pool2;
            }
            v32 = NumAllocations;
            if ( !Pool2 )
            {
LABEL_27:
              WdLogSingleEntry1(6LL, 9785LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate memory for D3DDDI_OPENALLOCATIONINFO2",
                9785LL,
                0LL,
                0LL,
                0LL,
                0LL);
              operator delete(v17);
              if ( P != v31 )
              {
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                }
              }
              return 0LL;
            }
            HIDWORD(v29[0]) = v12;
            LODWORD(v29[1]) = NumAllocations;
            v29[2] = Pool2;
            if ( ResourcePrivateDriverDataSize )
            {
              v29[5] = &v17[TotalPrivateDriverDataSize];
            }
            else
            {
              v29[5] = 0LL;
            }
            LODWORD(v29[6]) = ResourcePrivateDriverDataSize;
            v29[7] = v17;
            LODWORD(v29[8]) = TotalPrivateDriverDataSize;
            if ( v28.PrivateRuntimeDataSize )
            {
              WdLogSingleEntry1(1LL, 9807LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"QueryResInfo.PrivateRuntimeDataSize == 0",
                9807LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v12 = HIDWORD(v29[0]);
            }
            if ( (int)DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                        this,
                        (__int64)v29,
                        v12,
                        0LL,
                        0,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        0LL) < 0 )
            {
              WdLogSingleEntry2(4LL, (__int64)this, v10);
            }
            else
            {
              *((_BYTE *)this + v10 + 648) = 1;
              if ( !*((_QWORD *)this + v10 + 83) )
              {
                WdLogSingleEntry1(1LL, 9818LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_pCddPrimaryResource[nOutput]",
                  9818LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            operator delete(v17);
            if ( P != v31 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
          else
          {
            WdLogSingleEntry2(6LL, (__int64)this, v16);
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Device 0x%I64x failed to allocate PrivateDriverData buffer of 0x%I64d bytes",
              (__int64)this,
              v16,
              0LL,
              0LL,
              0LL);
          }
          v4 = a4;
        }
        v5 = a3;
      }
    }
  }
  v21 = *((_QWORD *)this + v10 + 83);
  if ( !v21 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v21 + 4) & 1) == 0 )
  {
    WdLogSingleEntry1(1LL, 9838LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pCddPrimaryResource[nOutput]->m_SharedResource",
      9838LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v10 + 83) + 24LL) + 16LL) )
  {
    WdLogSingleEntry1(1LL, 9839LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pCddPrimaryResource[nOutput]->m_pAllocationList->m_hAllocationHandle",
      9839LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v5 )
  {
    memset(v29, 0, 0x68uLL);
    v22 = (_QWORD *)*((_QWORD *)this + 2);
    v29[7] = 1LL;
    LOBYTE(v25) = 0;
    v29[2] = *(_QWORD *)(v22[2] + 2768LL);
    v23 = *((_QWORD *)this + v10 + 83);
    v29[3] = *(_QWORD *)(v22[2] + 2776LL);
    v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, int, int))(*(_QWORD *)(v22[95] + 8LL) + 792LL))(
            v22[96],
            0LL,
            *(_QWORD *)(*(_QWORD *)(v23 + 24) + 24LL),
            v29,
            v25,
            v4);
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(3LL, v24);
      DXGDEVICE::CloseInternalCddPrimaryHandle(this, 0LL);
      return 0LL;
    }
  }
  return *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + v10 + 83) + 24LL) + 16LL);
}
