/*
 * XREFs of DxgkSetStablePowerState
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AddStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetStablePowerState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rbx
  struct DXGADAPTER *v8; // r14
  int PairingAdapters; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  ADAPTER_RENDER **v13; // r14
  ADAPTER_RENDER *v14; // rbx
  struct DXGADAPTER *v15; // r12
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rbx
  unsigned __int64 *v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  int v23; // eax
  unsigned __int64 *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-F0h]
  char v29; // [rsp+60h] [rbp-E8h]
  struct DXGADAPTER *v30; // [rsp+68h] [rbp-E0h] BYREF
  DXGADAPTER *v31; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v33; // [rsp+88h] [rbp-C0h] BYREF
  _BYTE v34[144]; // [rsp+90h] [rbp-B8h] BYREF

  v3 = (__int64 *)a1;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2124;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2124);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 2124);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 4175LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 4175LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_26;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  v7 = *v3;
  v32 = v7;
  v30 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v31, v7, (struct _KTHREAD **)Current, &v30, 1);
  v8 = v30;
  if ( !v30 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      (unsigned int)v7,
      0LL,
      0LL,
      0LL);
    if ( !v31 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  v30 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v8, 0, &v30, &v33, 0LL, 0LL, 0);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v8);
LABEL_15:
    if ( v31 )
    {
      DXGADAPTER::ReleaseReference(v31);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v27);
    }
    return (unsigned int)PairingAdapters;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
  *((_QWORD *)Current + 28) = KeGetCurrentThread();
  v13 = (ADAPTER_RENDER **)v30;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, v30, 0LL);
  PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v34, 0LL);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v13);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v13);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    *((_QWORD *)Current + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    KeLeaveCriticalRegion();
    goto LABEL_15;
  }
  v14 = v13[366];
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v14 + 9, 0);
  *((_QWORD *)v14 + 10) = KeGetCurrentThread();
  v15 = v30;
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(Current, *((_DWORD *)v30 + 60));
  v17 = (unsigned __int64 *)v13[366];
  if ( !RenderAdapterInfo )
  {
    v17[10] = 0LL;
    ExReleasePushLockExclusiveEx(v17 + 9, 0);
    KeLeaveCriticalRegion();
    WdLogSingleEntry2(3LL, (__int64)v15, (__int64)Current);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    *((_QWORD *)Current + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    KeLeaveCriticalRegion();
    if ( !v31 )
    {
LABEL_26:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v27);
        }
      }
      return 3221225485LL;
    }
LABEL_25:
    DXGADAPTER::ReleaseReference(v31);
    goto LABEL_26;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v17 + 225, 0);
  v17[226] = (unsigned __int64)KeGetCurrentThread();
  v22 = *((_DWORD *)RenderAdapterInfo + 15);
  if ( HIDWORD(v32) )
  {
    if ( !v22 )
    {
      ADAPTER_RENDER::AddStablePowerReference(v13[366], v20, v21);
    }
    ++*((_DWORD *)RenderAdapterInfo + 15);
  }
  else if ( v22 )
  {
    v23 = v22 - 1;
    *((_DWORD *)RenderAdapterInfo + 15) = v23;
    if ( !v23 )
    {
      ADAPTER_RENDER::ReleaseStablePowerReference(v13[366], v20, v21);
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)Current, (__int64)v30);
  }
  v17[226] = 0LL;
  ExReleasePushLockExclusiveEx(v17 + 225, 0);
  KeLeaveCriticalRegion();
  v24 = (unsigned __int64 *)((char *)v13[366] + 72);
  v24[1] = 0LL;
  ExReleasePushLockExclusiveEx(v24, 0);
  KeLeaveCriticalRegion();
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
  *((_QWORD *)Current + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
  KeLeaveCriticalRegion();
  if ( v31 )
  {
    DXGADAPTER::ReleaseReference(v31);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
  }
  return 0LL;
}
