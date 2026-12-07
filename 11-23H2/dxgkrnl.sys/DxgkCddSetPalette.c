/*
 * XREFs of ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DdiSetPalette@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddSetPalette(struct DXGADAPTER *this, const struct _DXGKARG_SETPALETTE *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  __int64 v9; // r12
  int PairingAdapters; // eax
  __int64 v11; // rdi
  __int64 *v12; // rbx
  ADAPTER_DISPLAY **v13; // rsi
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGADAPTER *v19; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  char v23; // [rsp+70h] [rbp-90h]
  unsigned __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[144]; // [rsp+90h] [rbp-70h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v23 = 1;
    v21 = 3010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 3010);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v21, 3010);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  VidPnSourceId = a2->VidPnSourceId;
  v9 = (__int64)Current;
  v20 = 0LL;
  v19 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(this, VidPnSourceId, &v20, &v25, &v19, &v24, 0);
  v11 = PairingAdapters;
  if ( PairingAdapters >= 0 )
  {
    v12 = (__int64 *)v20;
    v13 = (ADAPTER_DISPLAY **)v19;
    if ( !v20 || !v19 )
    {
      WdLogSingleEntry1(1LL, 2364LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
        2364LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS(
      (COREADAPTERACCESS *)v26,
      (struct DXGADAPTER *const)v12,
      (struct DXGADAPTER *const)v13);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v13);
    v14 = COREADAPTERACCESS::AcquireExclusive((__int64)v26, 2, 0);
    LODWORD(v11) = v14;
    if ( v14 >= 0 )
    {
      if ( !v12[366] )
      {
        WdLogSingleEntry1(1LL, 2381LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          2381LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !v13[365] )
      {
        WdLogSingleEntry1(1LL, 2382LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          2382LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_RENDER::FlushScheduler(v12[366], 6, 0xFFFFFFFF, 0);
      v11 = (int)ADAPTER_DISPLAY::DdiSetPalette(v13[365], a2, v15);
      ADAPTER_RENDER::FlushScheduler(v12[366], 7, 0xFFFFFFFF, 0);
      if ( (int)v11 < 0 )
      {
        WdLogSingleEntry4(2LL, v11, (__int64)v13, a2->VidPnSourceId, v9);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DdiSetPalette() failed 0x%I64x 0x%I64x 0x%I64x",
          v11,
          (__int64)v13,
          a2->VidPnSourceId,
          v9,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry4(4LL, v14, (__int64)v12, (__int64)v13, v9);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)this, PairingAdapters);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x in DxgkCddSetPalette (ntStatus = 0x%I64x).",
      (__int64)this,
      v11,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v21);
  }
  return (unsigned int)v11;
}
