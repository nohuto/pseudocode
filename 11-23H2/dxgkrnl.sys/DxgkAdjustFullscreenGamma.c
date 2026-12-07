/*
 * XREFs of DxgkAdjustFullscreenGamma
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetFullscreenGammaRampAdjustment@DXGDEVICE@@QEAAXIPEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     MonitorNotifyDXGIGammaRampChange
 */

__int64 __fastcall DxgkAdjustFullscreenGamma(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  struct DXGADAPTER *v10; // rbx
  __int64 v11; // rbx
  int v12; // r8d
  int v13; // eax
  __int64 v14; // rdi
  const wchar_t *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  ADAPTER_DISPLAY *v19; // rcx
  __int64 v20; // r14
  DXGDEVICE *v21; // r15
  struct DXGDEVICE *VidPnSourceOwner; // rax
  float v23; // xmm6_4
  float v24; // xmm7_4
  float *v25; // rax
  __int64 v26; // r15
  __int64 v27; // r8
  int v28; // eax
  int v29; // [rsp+50h] [rbp-128h] BYREF
  __int64 v30; // [rsp+58h] [rbp-120h]
  char v31; // [rsp+60h] [rbp-118h]
  struct DXGADAPTER *v32; // [rsp+68h] [rbp-110h] BYREF
  unsigned int v33[4]; // [rsp+70h] [rbp-108h]
  __int128 v34; // [rsp+80h] [rbp-F8h]
  DXGADAPTER *v35; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v36[144]; // [rsp+A0h] [rbp-D8h] BYREF

  v3 = (_OWORD *)a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2127;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2127);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 2127);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 10598LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10598LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_67:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v29);
    }
    return 3221225485LL;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v33 = *v3;
  v34 = v3[1];
  v32 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v35, v33[0], Current, &v32, 1);
  v10 = v32;
  if ( !v32 )
  {
    v11 = v33[0];
    WdLogSingleEntry2(2LL, (__int64)Current, v33[0]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      v11,
      0LL,
      0LL,
      0LL);
    goto LABEL_13;
  }
  if ( !*((_QWORD *)v32 + 365) )
  {
    WdLogSingleEntry2(3LL, (__int64)v32, -1073741811LL);
    if ( v35 )
    {
      DXGADAPTER::ReleaseReference(v35);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_67;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v32, 0LL);
  v13 = COREADAPTERACCESS::AcquireExclusive((__int64)v36, v12 + 1, v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(2LL, v13);
    v15 = L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!";
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_19;
  }
  v19 = (ADAPTER_DISPLAY *)*((_QWORD *)v10 + 365);
  v20 = v33[1];
  if ( v33[1] >= *((_DWORD *)v19 + 24) )
  {
LABEL_26:
    WdLogSingleEntry2(3LL, v20, -1073741811LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
LABEL_13:
    if ( v35 )
    {
      DXGADAPTER::ReleaseReference(v35);
    }
    goto LABEL_7;
  }
  v21 = 0LL;
  if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v19, v33[1]) == 2
    || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v10 + 365), v20) == 3 )
  {
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(*((ADAPTER_DISPLAY **)v10 + 365), v20);
  }
  else
  {
    if ( !ADAPTER_DISPLAY::IsVidPnSourceOwnerEmulated(*((DXGADAPTER ***)v10 + 365), v20) )
    {
      goto LABEL_33;
    }
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwnerEmulated(*((ADAPTER_DISPLAY **)v10 + 365), v20);
  }
  v21 = VidPnSourceOwner;
LABEL_33:
  if ( !v21 )
  {
    goto LABEL_26;
  }
  LODWORD(v14) = 0;
  v23 = *(float *)&v33[2];
  if ( *(float *)&v33[2] > 4.0
    || *(float *)&v33[2] < 0.2
    || *(float *)&v33[3] > 4.0
    || *(float *)&v33[3] < 0.2
    || *(float *)&v34 > 4.0
    || *(float *)&v34 < 0.2 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    LODWORD(v14) = -1073741811;
  }
  v24 = *((float *)&v34 + 1);
  if ( *((float *)&v34 + 1) > 0.6
    || *((float *)&v34 + 1) < -0.6
    || *((float *)&v34 + 2) > 0.6
    || *((float *)&v34 + 2) < -0.6
    || *((float *)&v34 + 3) > 0.6
    || *((float *)&v34 + 3) < -0.6 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    LODWORD(v14) = -1073741811;
  }
  v25 = 0LL;
  if ( (int)v14 >= 0 )
  {
    if ( v23 != 1.0
      || *(float *)&v33[3] != 1.0
      || *(float *)&v34 != 1.0
      || v24 != 0.0
      || *((float *)&v34 + 2) != 0.0
      || *((float *)&v34 + 3) != 0.0 )
    {
      v25 = (float *)operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v25 )
      {
        LODWORD(v14) = -1073741801;
        WdLogSingleEntry2(3LL, (__int64)v21, -1073741801LL);
        goto LABEL_19;
      }
      *v25 = v23;
      v25[1] = *(float *)&v33[3];
      *((_DWORD *)v25 + 2) = v34;
      v25[3] = v24;
      *((_QWORD *)v25 + 2) = *((_QWORD *)&v34 + 1);
    }
    DXGDEVICE::SetFullscreenGammaRampAdjustment(v21, v20, (struct DXGK_GAMMA_ADJUSTMENT *)v25);
    v26 = 0LL;
    LODWORD(v32) = -1;
    while ( 1 )
    {
      v27 = v26++;
      if ( (int)DmmEnumClientVidPnPathTargetsFromSource(v10, v20, v27, (unsigned int *const)&v32) < 0
        || (_DWORD)v32 == -1 )
      {
        break;
      }
      v28 = MonitorNotifyDXGIGammaRampChange(v10, (unsigned int)v32);
      v14 = v28;
      if ( v28 < 0 )
      {
        WdLogSingleEntry1(2LL, v28);
        v15 = L"Failed to setfullscreen gamma ramp, (Status == 0x%I64x)!";
        goto LABEL_18;
      }
    }
  }
LABEL_19:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
  if ( v35 )
  {
    DXGADAPTER::ReleaseReference(v35);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v29);
  }
  return (unsigned int)v14;
}
