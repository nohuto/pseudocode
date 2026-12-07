/*
 * XREFs of ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 * Callers:
 *     ?VmBusDestroyContext@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyContext
 *     DxgkDestroyContextInternal
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDestroyContextImpl(const struct _D3DKMT_DESTROYCONTEXT *a1, char a2, __int64 a3)
{
  const struct _D3DKMT_DESTROYCONTEXT *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  D3DKMT_HANDLE hContext; // edi
  unsigned int v9; // esi
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  bool v20; // sf
  _QWORD v21[2]; // [rsp+50h] [rbp-78h] BYREF
  int v22; // [rsp+60h] [rbp-68h] BYREF
  __int64 v23; // [rsp+68h] [rbp-60h]
  char v24; // [rsp+70h] [rbp-58h]
  _BYTE v25[24]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v26[32]; // [rsp+90h] [rbp-38h] BYREF

  v4 = a1;
  v22 = -1;
  v23 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2040;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2040);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 2040);
  Current = DXGPROCESS::GetCurrent(v6, v5);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      v20 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_32;
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const struct _D3DKMT_DESTROYCONTEXT *)MmUserProbeAddress;
    }
    hContext = v4->hContext;
  }
  else
  {
    hContext = v4->hContext;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25, Current);
  v9 = (hContext >> 6) & 0xFFFFFF;
  if ( v9 < *((_DWORD *)Current + 74) )
  {
    v10 = *((_QWORD *)Current + 35);
    if ( ((hContext >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
      && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
    {
      v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
      if ( v11 )
      {
        if ( v11 == 7 )
        {
          v12 = *(_QWORD *)(v10 + 16LL * v9);
          goto LABEL_17;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v12 = 0LL;
LABEL_17:
  if ( !v12 )
  {
    WdLogSingleEntry2(3LL, hContext, -1073741811LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      LOBYTE(v18) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v20 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_32:
      if ( v20 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v22);
      }
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( v9 < *((_DWORD *)Current + 74) )
  {
    v13 = *((_QWORD *)Current + 35);
    v14 = *(_DWORD *)(v13 + 16LL * v9 + 8);
    if ( ((hContext >> 25) & 0x60) == (*(_BYTE *)(v13 + 16LL * v9 + 8) & 0x60)
      && (v14 & 0x2000) == 0
      && (v14 & 0x1F) != 0 )
    {
      *(_DWORD *)(v13 + 16LL * ((hContext >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  if ( (*(_DWORD *)(v12 + 404) & 0x10) != 0 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v21,
      *(struct DXGDEVICE **)(v12 + 16));
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v26,
      (struct _KTHREAD **)(*(_QWORD *)(v12 + 16) + 144LL));
    DXGCONTEXT::DestroyAllHwQueues((DXGCONTEXT *)v12, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v26);
    if ( v21[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
    }
  }
  DXGCONTEXT::ReleaseReference((DXGCONTEXT *)v12);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v22);
    }
  }
  return 0LL;
}
