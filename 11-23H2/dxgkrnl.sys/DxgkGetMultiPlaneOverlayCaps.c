/*
 * XREFs of DxgkGetMultiPlaneOverlayCaps
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetMultiPlaneOverlayCaps@ADAPTER_DISPLAY@@QEAAJIPEAI00PEAU_D3DKMT_MULTIPLANE_OVERLAY_CAPS@@PEAM2@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetMultiPlaneOverlayCaps(ULONG64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  _OWORD *v6; // rax
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v8; // r14
  int PairingAdapters; // r15d
  ADAPTER_DISPLAY **v10; // rbx
  struct DXGADAPTER *v11; // r15
  int v12; // eax
  unsigned int MultiPlaneOverlayCaps; // r12d
  struct _D3DKMT_MULTIPLANE_OVERLAY_CAPS::$5ADCAAAAF0FF45A11EB6181E01A54CF6::$9635F7548140CCA051B6415A5B7A4347 Value; // r9d
  UINT v15; // r10d
  unsigned int v16; // r11d
  _D3DKMT_MULTIPLANE_OVERLAY_CAPS *v17; // r8
  _DWORD *v18; // rdx
  _DWORD *p_Value; // rdx
  _DWORD *v20; // rdx
  _DWORD *v21; // rdx
  _D3DKMT_MULTIPLANE_OVERLAY_CAPS *v22; // rdx
  _D3DKMT_MULTIPLANE_OVERLAY_CAPS *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // sf
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // [rsp+50h] [rbp-128h] BYREF
  __int64 v36; // [rsp+58h] [rbp-120h]
  char v37; // [rsp+60h] [rbp-118h]
  struct DXGADAPTER *v38; // [rsp+68h] [rbp-110h] BYREF
  unsigned int v39[4]; // [rsp+70h] [rbp-108h] BYREF
  _D3DKMT_MULTIPLANE_OVERLAY_CAPS v40[4]; // [rsp+80h] [rbp-F8h] BYREF
  struct DXGADAPTER *v41; // [rsp+90h] [rbp-E8h] BYREF
  DXGADAPTER *v42; // [rsp+98h] [rbp-E0h] BYREF
  unsigned __int64 v43; // [rsp+A8h] [rbp-D0h] BYREF
  ULONG64 v44; // [rsp+B0h] [rbp-C8h]
  unsigned __int64 v45; // [rsp+B8h] [rbp-C0h] BYREF
  _BYTE v46[144]; // [rsp+C0h] [rbp-B8h] BYREF

  v44 = a1;
  v35 = -1;
  v36 = 0LL;
  v4 = 1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2145;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2145);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v35, 2145);
  v6 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v39 = *v6;
  *(_OWORD *)&v40[0].0 = v6[1];
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(MmUserProbeAddress, v5);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( !v37 )
    {
      return 3221225485LL;
    }
    v29 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_44:
    if ( v29 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v35);
    }
    return 3221225485LL;
  }
  v38 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v42, v39[0], Current, &v38, 1);
  v8 = v38;
  if ( !v38 )
  {
    WdLogSingleEntry2(3LL, v39[0], -1073741811LL);
    if ( v42 )
    {
      DXGADAPTER::ReleaseReference(v42);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( !v37 )
    {
      return 3221225485LL;
    }
    LOBYTE(v27) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v29 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_44;
  }
  v38 = 0LL;
  v41 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v8, v39[1], &v38, &v43, &v41, &v45, 0);
  if ( PairingAdapters < 0 )
  {
    v10 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v8, v39[1], &v38, &v43, 0LL, 0LL, 0);
  }
  else
  {
    v10 = (ADAPTER_DISPLAY **)v41;
  }
  if ( PairingAdapters < 0 )
  {
    v30 = v39[1];
    WdLogSingleEntry2(2LL, (__int64)v8, v39[1]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
      (__int64)v8,
      v30,
      0LL,
      0LL,
      0LL);
    if ( v42 )
    {
      DXGADAPTER::ReleaseReference(v42);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v35);
    }
    return (unsigned int)PairingAdapters;
  }
  else
  {
    if ( v10 && !v10[365] )
    {
      WdLogSingleEntry1(1LL, 11488LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
        11488LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v11 = v38;
    if ( !v38 || !*((_QWORD *)v38 + 366) )
    {
      WdLogSingleEntry1(1LL, 11490LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
        11490LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, v11, (struct DXGADAPTER *const)v10);
    DXGADAPTER::ReleaseReference(v11);
    if ( v10 )
    {
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v10);
    }
    v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v46, 0LL);
    MultiPlaneOverlayCaps = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry4(3LL, v12, (__int64)v8, (__int64)v11, (__int64)v10);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
      if ( v42 )
      {
        DXGADAPTER::ReleaseReference(v42);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v35);
      }
      return 0LL;
    }
    else
    {
      if ( v10 )
      {
        MultiPlaneOverlayCaps = ADAPTER_DISPLAY::GetMultiPlaneOverlayCaps(
                                  v10[365],
                                  v39[1],
                                  &v39[2],
                                  &v39[3],
                                  (unsigned int *)v40,
                                  &v40[1],
                                  (float *)&v40[2],
                                  (float *)&v40[3]);
        Value = (struct _D3DKMT_MULTIPLANE_OVERLAY_CAPS::$5ADCAAAAF0FF45A11EB6181E01A54CF6::$9635F7548140CCA051B6415A5B7A4347)v40[1].Value;
        v15 = v40[0].Value;
        v16 = v39[3];
        v4 = v39[2];
      }
      else
      {
        v16 = 0;
        v15 = 0;
        Value = 0;
        v40[2].Value = 1065353216;
        v40[3].Value = 1065353216;
      }
      v17 = (_D3DKMT_MULTIPLANE_OVERLAY_CAPS *)v44;
      v18 = (_DWORD *)(v44 + 8);
      if ( v44 + 8 >= MmUserProbeAddress )
      {
        v18 = (_DWORD *)MmUserProbeAddress;
      }
      *v18 = v4;
      p_Value = &v17[3].Value;
      if ( (unsigned __int64)&v17[3] >= MmUserProbeAddress )
      {
        p_Value = (_DWORD *)MmUserProbeAddress;
      }
      *p_Value = v16;
      v20 = &v17[4].Value;
      if ( (unsigned __int64)&v17[4] >= MmUserProbeAddress )
      {
        v20 = (_DWORD *)MmUserProbeAddress;
      }
      *v20 = v15;
      v21 = &v17[5].Value;
      if ( (unsigned __int64)&v17[5] >= MmUserProbeAddress )
      {
        v21 = (_DWORD *)MmUserProbeAddress;
      }
      *v21 = Value;
      v22 = v17 + 6;
      if ( (unsigned __int64)&v17[6] >= MmUserProbeAddress )
      {
        v22 = (_D3DKMT_MULTIPLANE_OVERLAY_CAPS *)MmUserProbeAddress;
      }
      v22->0 = (struct _D3DKMT_MULTIPLANE_OVERLAY_CAPS::$5ADCAAAAF0FF45A11EB6181E01A54CF6::$9635F7548140CCA051B6415A5B7A4347)v40[2];
      v23 = v17 + 7;
      if ( (unsigned __int64)&v17[7] >= MmUserProbeAddress )
      {
        v23 = (_D3DKMT_MULTIPLANE_OVERLAY_CAPS *)MmUserProbeAddress;
      }
      v23->0 = (struct _D3DKMT_MULTIPLANE_OVERLAY_CAPS::$5ADCAAAAF0FF45A11EB6181E01A54CF6::$9635F7548140CCA051B6415A5B7A4347)v40[3];
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
      if ( v42 )
      {
        DXGADAPTER::ReleaseReference(v42);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v35);
        }
      }
      return MultiPlaneOverlayCaps;
    }
  }
}
