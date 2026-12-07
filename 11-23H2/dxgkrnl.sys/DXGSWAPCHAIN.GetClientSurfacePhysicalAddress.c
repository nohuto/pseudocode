/*
 * XREFs of ?GetClientSurfacePhysicalAddress@DXGSWAPCHAIN@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     DxgkGetSwapChainSurfacePhysicalAddress
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetAllocationPhysicalAddress@DXGDEVICE@@QEAAJPEBVDXGADAPTERALLOCATION@@PEAT_LARGE_INTEGER@@@Z
 *     ?GetClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::GetClientSurfacePhysicalAddress(DXGSWAPCHAIN *this, union _LARGE_INTEGER *a2)
{
  DXGDEVICE *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r8d
  _QWORD *v9; // rax
  void *v10; // rdi
  NTSTATUS v11; // eax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  unsigned int AllocationPhysicalAddress; // ebx
  _BYTE v16[8]; // [rsp+50h] [rbp-20h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+60h] [rbp-10h]
  PVOID Object; // [rsp+A0h] [rbp+30h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v20; // [rsp+B0h] [rbp+40h] BYREF

  if ( *((struct _KTHREAD **)this + 3) != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 3634LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3634LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 34) == -1 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 14), (__int64)this);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GetSetMetadata caller (0x%I64x) does not own the swapchain 0x%I64x",
      *((_QWORD *)this + 14),
      (__int64)this,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v5 = (DXGDEVICE *)*((_QWORD *)this + 13);
  if ( !v5 )
  {
    WdLogSingleEntry1(1LL, 3647LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice", 3647LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)v5 + 5) )
  {
    WdLogSingleEntry1(2LL, 3652LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3652LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v6, v7);
    return 3221225473LL;
  }
  v8 = *((_DWORD *)this + 34);
  v20 = 0LL;
  Object = 0LL;
  DXGSWAPCHAIN::GetClientSurfaceInfo(
    this,
    (DXGSWAPCHAIN *)((char *)this + 96),
    v8,
    &v20,
    (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO **)&Object);
  v9 = Object;
  Object = 0LL;
  v10 = (void *)v9[3];
  v11 = ObReferenceObjectByHandle(v10, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, 0LL);
  v12 = Object;
  if ( v11 >= 0 )
  {
    v13 = *((_QWORD *)Object + 2);
    if ( v13 && *(_QWORD *)(v13 + 80) )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16, (struct _KTHREAD **)(v13 + 32), 0);
      DXGPUSHLOCK::AcquireShared(PushLock);
      v18 = 1;
      v14 = (_QWORD *)(v12[2] + 136LL);
      if ( (_QWORD *)*v14 == v14 )
      {
        WdLogSingleEntry1(2LL, 3694LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Shared resource does not have an allocation",
          3694LL,
          0LL,
          0LL,
          0LL,
          0LL);
        AllocationPhysicalAddress = -1073741823;
      }
      else
      {
        AllocationPhysicalAddress = DXGDEVICE::GetAllocationPhysicalAddress(
                                      v5,
                                      (const struct DXGADAPTERALLOCATION *)(*v14 - 48LL),
                                      a2);
      }
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v16);
      goto LABEL_19;
    }
    WdLogSingleEntry1(2LL, 3682LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not get shared resource or render core",
      3682LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)v10);
  }
  AllocationPhysicalAddress = -1073741823;
LABEL_19:
  NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
  return AllocationPhysicalAddress;
}
