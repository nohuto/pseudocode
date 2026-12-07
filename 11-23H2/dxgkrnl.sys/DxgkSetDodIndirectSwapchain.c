/*
 * XREFs of DxgkSetDodIndirectSwapchain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DodSetIndirectSwapchain@ADAPTER_DISPLAY@@QEAAJIPEAX@Z
 *     ?DodTerminateIndirectOutput@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetDodIndirectSwapchain(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // r14
  struct DXGADAPTER *v7; // rdi
  int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  ADAPTER_DISPLAY *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGDEVICE *v21; // [rsp+50h] [rbp-108h] BYREF
  int v22; // [rsp+58h] [rbp-100h] BYREF
  __int64 v23; // [rsp+60h] [rbp-F8h]
  char v24; // [rsp+68h] [rbp-F0h]
  struct DXGADAPTER *v25; // [rsp+70h] [rbp-E8h] BYREF
  struct DXGDEVICE *v26; // [rsp+78h] [rbp-E0h] BYREF
  DXGADAPTER *v27; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v28[4]; // [rsp+90h] [rbp-C8h]
  void *v29[2]; // [rsp+A0h] [rbp-B8h]
  _BYTE v30[144]; // [rsp+B0h] [rbp-A8h] BYREF

  v3 = (_OWORD *)a1;
  v22 = -1;
  v23 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2114;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2114);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 2114);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 9594LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 9594LL, 0LL, 0LL, 0LL, 0LL);
LABEL_53:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v22);
      }
    }
    return 3221225485LL;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v28 = *v3;
  *(_OWORD *)v29 = v3[1];
  v26 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v21, v28[1], Current, &v26);
  if ( !v26 )
  {
    WdLogSingleEntry1(3LL, v28[1]);
LABEL_50:
    if ( v21 && _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
    }
    goto LABEL_53;
  }
  v25 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v27, v28[0], Current, &v25, 1);
  v7 = v25;
  if ( !v25 )
  {
    WdLogSingleEntry1(3LL, v28[0]);
    goto LABEL_48;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v30, v25, 0LL);
  v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, 0LL);
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)v7 + 366) || (*((_DWORD *)v7 + 109) & 0x100) == 0 )
    {
      WdLogSingleEntry1(3LL, v28[0]);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
LABEL_48:
      if ( v27 )
      {
        DXGADAPTER::ReleaseReference(v27);
      }
      goto LABEL_50;
    }
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*((DXGADAPTER ***)v7 + 365), v26, v28[2]) )
    {
      v14 = (ADAPTER_DISPLAY *)*((_QWORD *)v7 + 365);
      if ( LODWORD(v29[1]) )
      {
        v15 = ADAPTER_DISPLAY::DodTerminateIndirectOutput(v14, v28[2]);
      }
      else
      {
        v15 = ADAPTER_DISPLAY::DodSetIndirectSwapchain(v14, v28[2], v29[0]);
      }
      v16 = v15;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
      if ( v27 )
      {
        DXGADAPTER::ReleaseReference(v27);
      }
      if ( v21 && _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
      if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v22);
      }
      return v16;
    }
    else
    {
      WdLogSingleEntry3(3LL, (__int64)v26, (__int64)v7, v28[2]);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
      if ( v27 )
      {
        DXGADAPTER::ReleaseReference(v27);
      }
      if ( v21 && _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
      if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v22);
      }
      return 3221225506LL;
    }
  }
  else
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    if ( v27 )
    {
      DXGADAPTER::ReleaseReference(v27);
    }
    if ( v21 && _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v22);
    }
    return (unsigned int)v8;
  }
}
