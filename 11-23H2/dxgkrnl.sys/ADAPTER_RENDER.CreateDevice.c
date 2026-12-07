/*
 * XREFs of ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGDEVICE@@QEAA@PEAVADAPTER_RENDER@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@U_D3DKMT_CREATEDEVICEFLAGS@@PEAVDXGPROCESS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EE@Z
 *     ??_GDXGDEVICE@@QEAAPEAXI@Z
 *     ?AddDevice@DXGPROCESS@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::CreateDevice(
        __int64 a1,
        DXGDEVICE **a2,
        int a3,
        int a4,
        DXGADAPTER *a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        char a8,
        __int64 a9,
        _QWORD *a10,
        char a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  DXGPROCESS *Current; // rbp
  PVOID Pool2; // rax
  DXGDEVICE *v19; // rax
  __int64 v20; // rdx
  DXGDEVICE *v21; // rbx
  int v22; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v24; // rsi
  __int64 v25; // rax

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(a1 + 16)) )
  {
    WdLogSingleEntry1(1LL, 1734LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 1734LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a5 && (!DXGADAPTER::IsCoreResourceSharedOwner(a5) || !*((_QWORD *)a5 + 365)) )
  {
    WdLogSingleEntry1(1LL, 1737LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsCoreResourceSharedOwner() && pDisplayAdapter->IsDisplayAdapter())",
      1737LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 1738LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppDevice != NULL", 1738LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent(v16, v15);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 1744LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1744LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a2 = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + 24LL));
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x7A0uLL, 'KgxD');
  if ( !Pool2
    || (v19 = (DXGDEVICE *)DXGDEVICE::DXGDEVICE(
                             (__int64)Pool2,
                             a1,
                             a9,
                             a10,
                             a3,
                             (__int64)Current,
                             a4,
                             (__int64)a5,
                             a8,
                             a11),
        (v21 = v19) == 0LL) )
  {
    v22 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGDEVICE class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_27;
  }
  LOBYTE(v20) = a6;
  v22 = DXGDEVICE::Initialize(v19, v20, a7);
  if ( v22 < 0 )
  {
    DXGDEVICE::DestroyAllDeviceState(v21, 0LL);
    DXGDEVICE::`scalar deleting destructor'(v21);
LABEL_27:
    DXGADAPTER::ReleaseReferenceNoTracking(*(DXGADAPTER **)(a1 + 16));
    return (unsigned int)v22;
  }
  CurrentThread = KeGetCurrentThread();
  if ( *((_DWORD *)v21 + 116) == 2 )
  {
    if ( *(struct _KTHREAD **)(a1 + 56) != CurrentThread )
    {
      WdLogSingleEntry1(1LL, 1804LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DeviceCreationLockCdd.IsExclusiveOwner()",
        1804LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v24 = a1 + 160;
  }
  else
  {
    if ( *(struct _KTHREAD **)(a1 + 32) != CurrentThread )
    {
      WdLogSingleEntry1(1LL, 1809LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DeviceCreationLock.IsExclusiveOwner()",
        1809LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v24 = a1 + 144;
  }
  v25 = *(_QWORD *)v24;
  if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v21 = v25;
  *((_QWORD *)v21 + 1) = v24;
  *(_QWORD *)(v25 + 8) = v21;
  *(_QWORD *)v24 = v21;
  DXGPROCESS::AddDevice(Current, v21);
  *a2 = v21;
  return (unsigned int)v22;
}
