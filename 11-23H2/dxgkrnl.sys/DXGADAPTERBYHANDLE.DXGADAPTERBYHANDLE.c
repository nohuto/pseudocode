/*
 * XREFs of ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 * Callers:
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?VmBusFlushAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAdjustFullscreenGamma
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCheckMonitorPowerState
 *     DxgkCheckVidPnExclusiveOwnership
 *     DxgkFlushHeapTransitions
 *     DxgkFlushPresentHistory
 *     DxgkFreeGpuVirtualAddress
 *     DxgkGetDisplayModeList
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkGetPresentStats
 *     DxgkGetScanLine
 *     DxgkGetSharedPrimaryHandle
 *     DxgkInvalidateActiveVidPn
 *     DxgkQueryClockCalibration
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReserveGpuVirtualAddress
 *     DxgkSetDodIndirectSwapchain
 *     DxgkSetStablePowerState
 *     DxgkSetVidPnSourceHwProtection
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGADAPTERBYHANDLE *__fastcall DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
        DXGADAPTERBYHANDLE *this,
        unsigned int a2,
        struct _KTHREAD **a3,
        struct DXGADAPTER **a4,
        bool a5)
{
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  struct _KTHREAD *v13; // rdx
  __int64 v14; // rbx
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct _KTHREAD *v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rbx
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _BYTE v29[8]; // [rsp+60h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-30h]
  int v31; // [rsp+70h] [rbp-28h]

  *(_QWORD *)this = 0LL;
  if ( !a4 )
  {
    return this;
  }
  PushLock = (PULONG_PTR)(a3 + 31);
  if ( a3 != (struct _KTHREAD **)-248LL && a3[32] == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v20,
          v19,
          v21,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          173,
          0,
          0,
          0,
          0);
      }
    }
  }
  DXGPUSHLOCK::AcquireShared(PushLock);
  v9 = (a2 >> 6) & 0xFFFFFF;
  v10 = *((_DWORD *)a3 + 106) >> 8;
  v31 = 1;
  if ( (v10 & 1) != 0 )
  {
    v22 = a3[76];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v22 + 31);
    if ( (unsigned int)v9 < *((_DWORD *)v22 + 74) )
    {
      v23 = *((_QWORD *)v22 + 35);
      v24 = 2 * v9;
      if ( ((a2 >> 25) & 0x60) == (*(_BYTE *)(v23 + 8 * v24 + 8) & 0x60)
        && (*(_DWORD *)(v23 + 8 * v24 + 8) & 0x2000) == 0 )
      {
        v25 = *(_DWORD *)(v23 + 8 * v24 + 8) & 0x1F;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            v11 = *(_QWORD *)(v23 + 8 * v24);
            goto LABEL_33;
          }
          if ( a5 )
          {
            WdLogSingleEntry1(2LL, 316LL);
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  v27,
                  v26,
                  v28,
                  0LL,
                  0,
                  -1,
                  L"Handle type mismatch",
                  60,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
        }
      }
    }
    v11 = 0LL;
LABEL_33:
    _InterlockedDecrement((volatile signed __int32 *)v22 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v22 + 31, 0);
    KeLeaveCriticalRegion();
    goto LABEL_7;
  }
  if ( (unsigned int)v9 < *((_DWORD *)a3 + 74) )
  {
    v13 = a3[35];
    v14 = 2 * v9;
    if ( ((a2 >> 25) & 0x60) == (*((_BYTE *)v13 + 8 * v14 + 8) & 0x60) && (*((_DWORD *)v13 + 2 * v14 + 2) & 0x2000) == 0 )
    {
      v15 = *((_DWORD *)v13 + 2 * v14 + 2) & 0x1F;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          v11 = *((_QWORD *)v13 + v14);
          goto LABEL_7;
        }
        if ( a5 )
        {
          WdLogSingleEntry1(2LL, 316LL);
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v17, v16, v18, 0LL, 0, -1, L"Handle type mismatch", 60, 0, 0, 0, 0);
            }
          }
        }
      }
    }
  }
  v11 = 0LL;
LABEL_7:
  *(_QWORD *)this = v11;
  if ( v11 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24));
    *((_QWORD *)this + 1) = -1LL;
  }
  *a4 = *(struct DXGADAPTER **)this;
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v29);
  return this;
}
