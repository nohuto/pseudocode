/*
 * XREFs of DxgkGetPostCompositionCaps
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPostCompositionCaps@ADAPTER_DISPLAY@@QEAAJIPEAM0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetPostCompositionCaps(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _OWORD *v5; // rax
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v7; // r14
  int PairingAdapters; // esi
  struct DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v10; // rsi
  _DWORD *v11; // rdx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // sf
  __int64 v19; // rbx
  int v20; // [rsp+50h] [rbp-118h] BYREF
  __int64 v21; // [rsp+58h] [rbp-110h]
  char v22; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v23; // [rsp+68h] [rbp-100h] BYREF
  unsigned int v24[4]; // [rsp+70h] [rbp-F8h] BYREF
  struct DXGADAPTER *v25; // [rsp+80h] [rbp-E8h] BYREF
  DXGADAPTER *v26; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp-D0h] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v29[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v20 = -1;
  v21 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2146;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2146);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 2146);
  v5 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v24 = *v5;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(MmUserProbeAddress, v4);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( !v22 )
    {
      return 3221225485LL;
    }
    v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_39:
    if ( v18 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v20);
    }
    return 3221225485LL;
  }
  v23 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v26, v24[0], Current, &v23, 1);
  v7 = v23;
  if ( !v23 )
  {
    WdLogSingleEntry2(3LL, v24[0], -1073741811LL);
    if ( v26 )
    {
      DXGADAPTER::ReleaseReference(v26);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( !v22 )
    {
      return 3221225485LL;
    }
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_39;
  }
  v23 = 0LL;
  v25 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v7, v24[1], &v23, &v27, &v25, &v28, 0);
  if ( PairingAdapters < 0 )
  {
    v9 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v7, v24[1], &v23, &v27, 0LL, 0LL, 0);
  }
  else
  {
    v9 = v25;
  }
  if ( PairingAdapters < 0 )
  {
    v19 = v24[1];
    WdLogSingleEntry2(2LL, (__int64)v7, v24[1]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
      (__int64)v7,
      v19,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    if ( v9 && !*((_QWORD *)v9 + 365) )
    {
      WdLogSingleEntry1(1LL, 11641LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
        11641LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v10 = v23;
    if ( !v23 || !*((_QWORD *)v23 + 366) )
    {
      WdLogSingleEntry1(1LL, 11643LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
        11643LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v29, v10, v9);
    DXGADAPTER::ReleaseReference(v10);
    if ( v9 )
    {
      DXGADAPTER::ReleaseReference(v9);
    }
    PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v29, 0LL);
    if ( PairingAdapters >= 0 )
    {
      if ( !v9 || (**((_DWORD **)v9 + 353) & 0x800000) != 0 )
      {
        v24[2] = 1065353216;
        v24[3] = 1065353216;
      }
      else
      {
        PairingAdapters = ADAPTER_DISPLAY::GetPostCompositionCaps(
                            *((ADAPTER_DISPLAY **)v9 + 365),
                            v24[1],
                            (float *)&v24[2],
                            (float *)&v24[3]);
      }
      v11 = (_DWORD *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v11 = (_DWORD *)MmUserProbeAddress;
      }
      *v11 = v24[2];
      v12 = (_DWORD *)(a1 + 12);
      if ( a1 + 12 >= MmUserProbeAddress )
      {
        v12 = (_DWORD *)MmUserProbeAddress;
      }
      *v12 = v24[3];
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v29);
  }
  if ( v26 )
  {
    DXGADAPTER::ReleaseReference(v26);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v20);
    }
  }
  return (unsigned int)PairingAdapters;
}
