/*
 * XREFs of ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::DestroyCddAllocations(ADAPTER_DISPLAY *this, struct DXGDEVICE *a2, unsigned int a3)
{
  __int64 v4; // r12
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // rbp
  struct DXGALLOCATION *v18; // r8
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  void *v24; // rcx

  v4 = a3;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2))
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 1204LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      1204LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = 4000 * v4;
  if ( DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4000 * v4 + *((_QWORD *)this + 16))) )
  {
    if ( *((_QWORD *)DXGPROCESS::GetCurrent(v8, v7) + 7) != *(_QWORD *)(**(_QWORD **)(*((_QWORD *)this + 16) + v6 + 24)
                                                                      + 18648LL) )
    {
      WdLogSingleEntry1(1LL, 1221LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSessio"
         "n().GetEProcessCSRSS()",
        1221LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v9 = *((_QWORD *)this + 2);
    if ( *(int *)(v9 + 2552) < 0x2000 )
    {
      v10 = 1;
    }
    else
    {
      v10 = *(_DWORD *)(v9 + 288);
    }
    if ( *((_DWORD *)a2 + 152) == 4 )
    {
      if ( v10 )
      {
        v22 = v6 + 88;
        v23 = v10;
        do
        {
          *(_QWORD *)(v22 + *((_QWORD *)this + 16)) = 0LL;
          v22 += 8LL;
          --v23;
        }
        while ( v23 );
      }
      *(_QWORD *)(*((_QWORD *)this + 16) + v6 + 600) = 0LL;
      return 0LL;
    }
    v11 = *((_QWORD *)this + 16);
    if ( !*(_QWORD *)(v11 + v6 + 88) )
    {
LABEL_10:
      v12 = *((_QWORD *)this + 16);
      v13 = *(_QWORD *)(v12 + v6 + 600);
      if ( v13 )
      {
        if ( *((_QWORD *)a2 + 235) == *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) || (*((_BYTE *)a2 + 1901) & 1) != 0 )
        {
          DXGDEVICE::DestroyAllocationInternal(
            a2,
            0,
            0LL,
            *(struct DXGRESOURCE **)(v13 + 40),
            0LL,
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
        }
        else
        {
          v24 = *(void **)(v12 + v6 + 616);
          if ( v24 )
          {
            ObfDereferenceObject(v24);
            *(_QWORD *)(*((_QWORD *)this + 16) + v6 + 616) = 0LL;
          }
        }
        *(_QWORD *)(*((_QWORD *)this + 16) + v6 + 600) = 0LL;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
      {
        OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), v4, 0LL, 0, 0, 1);
      }
      return 0LL;
    }
    v15 = v6 + 88;
    if ( v10 )
    {
      v16 = v6 + 88;
      v17 = v10;
      do
      {
        v18 = *(struct DXGALLOCATION **)(v16 + v11);
        if ( v18 )
        {
          ADAPTER_DISPLAY::DisablePrimaryAllocation((PERESOURCE **)this, a2, v18);
          v11 = *((_QWORD *)this + 16);
        }
        v16 += 8LL;
        --v17;
      }
      while ( v17 );
    }
    DXGDEVICE::DestroyAllocationInternal(
      a2,
      0,
      0LL,
      *(struct DXGRESOURCE **)(*(_QWORD *)(v6 + v11 + 88) + 40LL),
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
    v19 = *((_QWORD *)this + 2);
    if ( *(int *)(v19 + 2552) < 0x2000 )
    {
      v20 = 1;
    }
    else
    {
      v20 = *(_DWORD *)(v19 + 288);
      if ( !v20 )
      {
        goto LABEL_10;
      }
    }
    v21 = v20;
    do
    {
      *(_QWORD *)(v15 + *((_QWORD *)this + 16)) = 0LL;
      v15 += 8LL;
      --v21;
    }
    while ( v21 );
    goto LABEL_10;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Current adapter 0x%I64x is no owned by current session, returning 0x%I64x.",
    *((_QWORD *)this + 2),
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
