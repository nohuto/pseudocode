/*
 * XREFs of DxgkMarkDeviceAsError
 * Callers:
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?VmBusMarkDeviceAsError@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?MarkDeviceAsError@DXGDEVICE@@QEAAXW4_VIDSCH_ERROR_CODE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?VmBusSendMarkDeviceAsError@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEBU_D3DKMT_MARKDEVICEASERROR@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkMarkDeviceAsError(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rcx
  bool v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _KTHREAD **Current; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  __int64 v12; // rbx
  struct DXGDEVICE *v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // r8
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD v24[2]; // [rsp+50h] [rbp-68h] BYREF
  int v25; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26; // [rsp+68h] [rbp-50h]
  char v27; // [rsp+70h] [rbp-48h]
  _BYTE v28[8]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v29; // [rsp+80h] [rbp-38h]
  char v30; // [rsp+88h] [rbp-30h]
  struct DXGDEVICE *v31; // [rsp+C8h] [rbp+10h] BYREF
  struct DXGDEVICE *v32; // [rsp+D0h] [rbp+18h] BYREF
  struct _D3DKMT_MARKDEVICEASERROR v33; // [rsp+D8h] [rbp+20h] BYREF

  v3 = (__int64 *)a1;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2131;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2131);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2131);
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v4) == 1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v7, v6);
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( !v27 )
    {
      return 3221225485LL;
    }
    v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_40:
    if ( v11 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v25);
    }
    return 3221225485LL;
  }
  if ( v5 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int64 *)MmUserProbeAddress;
    }
    v12 = *v3;
    v33 = (struct _D3DKMT_MARKDEVICEASERROR)v12;
  }
  else
  {
    v12 = *v3;
    v33 = (struct _D3DKMT_MARKDEVICEASERROR)v12;
  }
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v31, v12, Current, &v32);
  v13 = v32;
  if ( !v32 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v12, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
    }
    goto LABEL_7;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24, v32);
  v29 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL);
  v14 = v29;
  v30 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
  if ( *(_DWORD *)(v14 + 200) == 1 )
  {
    if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v32 + 2) + 16LL)) )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      if ( v30 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
      }
      if ( v24[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
      }
      if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( !v27 )
      {
        return 3221225485LL;
      }
      LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_40;
    }
    *(_BYTE *)(v18 + 73) = 1;
    if ( (*(_BYTE *)(v18 + 1901) & 1) != 0 )
    {
      v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMarkDeviceAsError(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL) + 4472LL),
              (struct DXGPROCESS *)Current,
              (struct DXGDEVICE *)v18,
              &v33);
      if ( v30 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
      }
      if ( v24[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
      }
      if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v25);
      }
      return v19;
    }
    else
    {
      DXGDEVICE::MarkDeviceAsError((_QWORD *)v18, v33.Reason | 0x80000000);
      if ( v30 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
      }
      if ( v24[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
      }
      if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v25);
      }
      return 0LL;
    }
  }
  else
  {
    if ( v30 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
    }
    if ( v24[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
    }
    if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v25);
    }
    return 3221226166LL;
  }
}
