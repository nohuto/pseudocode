/*
 * XREFs of ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 * Callers:
 *     ?VmBusDestroyDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyDevice
 *     DxgkDestroyDeviceInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAllContexts@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?DestroyAllPagingQueues@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllTrackedWorkloads@DXGDEVICE@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkDestroyDeviceImpl(const struct _D3DKMT_DESTROYDEVICE *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  D3DKMT_HANDLE hDevice; // edi
  unsigned int v10; // esi
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // r9
  char *v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // sf
  int v25; // [rsp+50h] [rbp-178h] BYREF
  __int64 v26; // [rsp+58h] [rbp-170h]
  char v27; // [rsp+60h] [rbp-168h]
  D3DKMT_HANDLE v28; // [rsp+68h] [rbp-160h]
  _QWORD v29[2]; // [rsp+70h] [rbp-158h] BYREF
  _BYTE v30[24]; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp-130h] BYREF
  _QWORD v32[10]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v33[160]; // [rsp+100h] [rbp-C8h] BYREF

  memset(v32, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v32[1]);
  v32[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v32[3]) = 50;
  LOBYTE(v32[6]) = -1;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2010);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2010);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      v24 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_42;
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (const struct _D3DKMT_DESTROYDEVICE *)MmUserProbeAddress;
    }
    hDevice = a1->hDevice;
  }
  else
  {
    hDevice = a1->hDevice;
  }
  v28 = hDevice;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30, Current);
  v10 = (hDevice >> 6) & 0xFFFFFF;
  if ( v10 < *((_DWORD *)Current + 74) )
  {
    v11 = *((_QWORD *)Current + 35);
    if ( ((hDevice >> 25) & 0x60) == (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60)
      && (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) == 0 )
    {
      v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F;
      if ( v12 )
      {
        if ( v12 == 3 )
        {
          v13 = *(_QWORD *)(v11 + 16LL * v10);
          goto LABEL_17;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v13 = 0LL;
LABEL_17:
  if ( !v13 )
  {
    WdLogSingleEntry2(2LL, hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      LOBYTE(v22) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v24 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_42:
      if ( v24 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v25);
      }
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( v10 < *((_DWORD *)Current + 74) )
  {
    v14 = *((_QWORD *)Current + 35);
    v15 = *(_DWORD *)(v14 + 16LL * v10 + 8);
    if ( ((hDevice >> 25) & 0x60) == (*(_BYTE *)(v14 + 16LL * v10 + 8) & 0x60)
      && (v15 & 0x2000) == 0
      && (v15 & 0x1F) != 0 )
    {
      *(_DWORD *)(v14 + 16LL * ((hDevice >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v29,
    (struct DXGDEVICE *)v13);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v31, (struct _KTHREAD **)(v13 + 144));
  DXGDEVICE::DestroyAllContexts((DXGDEVICE *)v13, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
  DXGDEVICE::DestroyAllPagingQueues((DXGDEVICE *)v13, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, v13, 2, v16, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v33, v17);
  DXGDEVICE::DestroyAllDeviceSyncObjects((DXGDEVICE *)v13);
  DXGDEVICE::DestroyAllTrackedWorkloads((DXGDEVICE *)v13);
  v18 = *(_QWORD *)(v13 + 1880);
  if ( v18 )
  {
    if ( !*(_QWORD *)(v18 + 2920) )
    {
      WdLogSingleEntry1(1LL, 2344LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        2344LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v18 + 2920), (const struct DXGDEVICE *)v13)
      || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v18 + 2920), (const struct DXGDEVICE *)v13) )
    {
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v33);
      DxgkReleaseVidPnSourceOwnerAndRestartCdds(
        (struct DXGDEVICE *)v13,
        (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v32,
        1);
    }
  }
  else if ( *(_DWORD *)(v13 + 1892) )
  {
    WdLogSingleEntry2(2LL, v13, *(unsigned int *)(v13 + 1892));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x is being destroyed but VidPnOwnershipCount = 0x%I64x",
      v13,
      *(unsigned int *)(v13 + 1892),
      0LL,
      0LL,
      0LL);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v31);
  if ( v29[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v13 + 16), (struct DXGDEVICE *)v13);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
    }
  }
  return 0LL;
}
