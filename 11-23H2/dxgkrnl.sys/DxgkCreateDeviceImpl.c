/*
 * XREFs of ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callers:
 *     ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateDevice
 *     DxgkCreateDeviceInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetSchedulerCrossAdapterData@DXGGLOBAL@@QEAAXPEAU_KEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreateDeviceImpl(
        struct _D3DKMT_CREATEDEVICE *a1,
        struct DXGADAPTER **a2,
        struct DXG_SET_GUEST_DATA **a3,
        char a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 *Current; // r13
  struct DXGADAPTER *v10; // rdx
  struct _D3DKMT_CREATEDEVICE *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  struct DXGADAPTER **v14; // r9
  struct DXGADAPTER *v15; // r12
  struct DXGADAPTER **v16; // rbx
  struct DXGADAPTER **v17; // rax
  struct DXGADAPTER *v18; // rdx
  unsigned __int64 *v19; // rbx
  _QWORD *v20; // r12
  unsigned __int64 *v21; // r13
  struct DXGADAPTER *v22; // rdx
  struct DXGADAPTER *v23; // r8
  int v24; // eax
  unsigned int v25; // r15d
  unsigned int v26; // eax
  unsigned int v27; // ebx
  _DWORD *p_hDevice; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGADAPTER **v32; // rax
  int PairingAdapters; // eax
  __int64 v34; // r13
  struct DXGADAPTER **v35; // rax
  const wchar_t *v36; // r9
  bool v37; // sf
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  struct DXGADAPTER *v45; // rbx
  struct _KEVENT *v46; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGADAPTER *v49; // [rsp+68h] [rbp-1B0h] BYREF
  unsigned __int64 v50; // [rsp+70h] [rbp-1A8h] BYREF
  int v51; // [rsp+78h] [rbp-1A0h] BYREF
  __int64 v52; // [rsp+80h] [rbp-198h]
  char v53; // [rsp+88h] [rbp-190h]
  struct DXGADAPTER *v54; // [rsp+90h] [rbp-188h] BYREF
  unsigned __int64 v55; // [rsp+98h] [rbp-180h] BYREF
  _QWORD *v56; // [rsp+A0h] [rbp-178h]
  DXGDEVICE *v57; // [rsp+A8h] [rbp-170h] BYREF
  struct DXGADAPTER *v58; // [rsp+B0h] [rbp-168h]
  struct DXGADAPTER *v59; // [rsp+B8h] [rbp-160h] BYREF
  _QWORD *v60; // [rsp+C0h] [rbp-158h]
  DXGADAPTER *v61; // [rsp+C8h] [rbp-150h] BYREF
  DXGADAPTER *v62; // [rsp+D8h] [rbp-140h] BYREF
  unsigned __int64 v63; // [rsp+E0h] [rbp-138h] BYREF
  _QWORD *v64; // [rsp+E8h] [rbp-130h]
  struct DXGK_VIRTUAL_GPU_PARAV *v65; // [rsp+F0h] [rbp-128h]
  struct _D3DKMT_CREATEDEVICE *v66; // [rsp+F8h] [rbp-120h]
  __int64 v67; // [rsp+100h] [rbp-118h]
  PULONG_PTR PushLock; // [rsp+108h] [rbp-110h]
  unsigned int v69[4]; // [rsp+110h] [rbp-108h]
  __int128 v70; // [rsp+120h] [rbp-F8h]
  __int128 v71; // [rsp+130h] [rbp-E8h]
  __int128 v72; // [rsp+140h] [rbp-D8h]
  _BYTE v73[144]; // [rsp+150h] [rbp-C8h] BYREF

  v64 = a3;
  v65 = (struct DXGK_VIRTUAL_GPU_PARAV *)a2;
  v66 = a1;
  v51 = -1;
  v52 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v53 = 1;
    v51 = 2009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2009);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v51, 2009);
  Current = (unsigned __int64 *)DXGPROCESS::GetCurrent(v8, v7);
  v57 = (DXGDEVICE *)Current;
  if ( !Current )
  {
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v36 = L"Invalid process context, returning 0x%I64x";
    goto LABEL_51;
  }
  if ( a2 )
  {
    v10 = a2[2];
  }
  else
  {
    v10 = 0LL;
  }
  v59 = v10;
  if ( a4 )
  {
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (struct _D3DKMT_CREATEDEVICE *)MmUserProbeAddress;
    }
    *(_OWORD *)v69 = *(_OWORD *)&v11->hAdapter;
    v70 = *(_OWORD *)&v11->pCommandBuffer;
    v12 = *(_OWORD *)&v11->pAllocationList;
    v13 = *(_OWORD *)&v11->pPatchLocationList;
  }
  else
  {
    *(_OWORD *)v69 = *(_OWORD *)&a1->hAdapter;
    v70 = *(_OWORD *)&a1->pCommandBuffer;
    v12 = *(_OWORD *)&a1->pAllocationList;
    v13 = *(_OWORD *)&a1->pPatchLocationList;
  }
  v72 = v13;
  v71 = v12;
  if ( (v69[2] & 8) != 0 && !g_OSTestSigningEnabled )
  {
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v36 = L"TestDevice flag cannot be used, returning 0x%I64x";
LABEL_51:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v36, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_40:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( !v53 )
    {
      return v27;
    }
    v37 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_62;
  }
  v14 = &v59;
  if ( v10 )
  {
    v14 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v61, v69[0], (struct _KTHREAD **)Current, v14, 1);
  v15 = v59;
  if ( !v59 )
  {
    v27 = -1073741811;
    WdLogSingleEntry2(3LL, v69[0], -1073741811LL);
LABEL_58:
    if ( v61 )
    {
      DXGADAPTER::ReleaseReference(v61);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( !v53 )
    {
      return v27;
    }
    LOBYTE(v29) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v37 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_62:
    if ( v37 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v51);
    }
    return v27;
  }
  v58 = 0LL;
  while ( 1 )
  {
    v49 = 0LL;
    v54 = 0LL;
    v16 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v54);
    v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v49);
    if ( (int)DxgkpGetPairingAdapters(v15, 0, v17, &v50, v16, &v55, 0) < 0 )
    {
      v32 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v49);
      PairingAdapters = DxgkpGetPairingAdapters(v15, 0, v32, &v50, 0LL, 0LL, 0);
      v34 = PairingAdapters;
      if ( PairingAdapters < 0 )
      {
        v38 = v69[0];
        WdLogSingleEntry2(2LL, v69[0], PairingAdapters);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get bound render adapter from hAdapter 0x%I64x (ntStatus = 0x%I64x).",
          v38,
          v34,
          0LL,
          0LL,
          0LL);
        DXGADAPTER_REFERENCE::Assign(&v54, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
        if ( v61 )
        {
          DXGADAPTER::ReleaseReference(v61);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
        if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v51);
        }
        return (unsigned int)v34;
      }
      Current = (unsigned __int64 *)v57;
    }
    v18 = v49;
    if ( !v49 || !*((_QWORD *)v49 + 366) )
    {
      WdLogSingleEntry1(1LL, 2077LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RenderAdapterRef && RenderAdapterRef->IsRenderAdapter()",
        2077LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v18 = v49;
    }
    if ( v54 && !*((_QWORD *)v54 + 365) )
    {
      WdLogSingleEntry1(1LL, 2078LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!DisplayAdapterRef || DisplayAdapterRef->IsDisplayAdapter()",
        2078LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v18 = v49;
    }
    if ( v58 == v18 )
    {
      v27 = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v18, (__int64)v15, -1073741275LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v49,
        (__int64)v15,
        -1073741275LL,
        0LL,
        0LL);
      DXGADAPTER_REFERENCE::Assign(&v54, 0LL);
      DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
      goto LABEL_58;
    }
    v19 = Current + 27;
    PushLock = Current + 27;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(Current + 27, 0);
    v20 = Current + 28;
    v60 = Current + 28;
    Current[28] = (unsigned __int64)KeGetCurrentThread();
    v67 = *((_QWORD *)v49 + 366) + 24LL;
    v21 = (unsigned __int64 *)v67;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v21, 0);
    v56 = v21 + 1;
    v21[1] = (unsigned __int64)KeGetCurrentThread();
    v22 = v49;
    v23 = v54;
    if ( v49 == v54 )
    {
      break;
    }
    v62 = 0LL;
    v35 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v62);
    v15 = v59;
    LODWORD(v58) = DxgkpGetPairingAdapters(v59, 0, v35, &v63, 0LL, 0LL, 0);
    if ( (int)v58 < 0 )
    {
      DXGADAPTER_REFERENCE::Assign(&v62, 0LL);
      *v56 = 0LL;
      ExReleasePushLockExclusiveEx(v21, 0);
      KeLeaveCriticalRegion();
      *v60 = 0LL;
      ExReleasePushLockExclusiveEx(v19, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER_REFERENCE::Assign(&v54, 0LL);
      DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
      if ( v61 )
      {
        DXGADAPTER::ReleaseReference(v61);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
      if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v51);
      }
      return (unsigned int)v58;
    }
    v58 = v49;
    if ( v62 == v49 )
    {
      DXGADAPTER_REFERENCE::Assign(&v62, 0LL);
      v22 = v49;
      v23 = v54;
      v20 = v60;
      break;
    }
    WdLogSingleEntry1(3LL, (__int64)v49);
    DXGADAPTER_REFERENCE::Assign(&v62, 0LL);
    *v56 = 0LL;
    ExReleasePushLockExclusiveEx(v21, 0);
    KeLeaveCriticalRegion();
    *v60 = 0LL;
    ExReleasePushLockExclusiveEx(v19, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v54, 0LL);
    DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
    Current = (unsigned __int64 *)v57;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v73, v22, v23);
  v24 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v73, 0LL);
  v25 = v24;
  if ( v24 >= 0 )
  {
    if ( !*((_BYTE *)v49 + 209) )
    {
      if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 889) )
      {
        v45 = v49;
        if ( (*DXGADAPTER::GetAdapterType(v49, (int *)&v59) & 0x10) != 0 )
        {
          v46 = (struct _KEVENT *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v45 + 366)
                                                                                            + 736LL)
                                                                                + 8LL)
                                                                    + 904LL))(*(_QWORD *)(*((_QWORD *)v45 + 366) + 744LL));
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::SetSchedulerCrossAdapterData(Global, v46);
          *((_BYTE *)v49 + 206) = 1;
        }
      }
    }
    v57 = 0LL;
    if ( v49 == v54 )
    {
      v26 = (v69[2] >> 1) & 1;
    }
    else
    {
      LOBYTE(v26) = 0;
    }
    v27 = ADAPTER_RENDER::CreateDevice(
            *((_QWORD *)v49 + 366),
            &v57,
            v69[2],
            (v69[2] & 1) == 0,
            v54,
            v26,
            (v69[2] & 4) != 0,
            0,
            (__int64)v65,
            v64,
            0);
    if ( (v27 & 0x80000000) == 0 )
    {
      p_hDevice = &v66->hDevice;
      if ( a4 && (unsigned __int64)p_hDevice >= MmUserProbeAddress )
      {
        p_hDevice = (_DWORD *)MmUserProbeAddress;
      }
      *p_hDevice = *((_DWORD *)v57 + 117);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v73);
    *v56 = 0LL;
    ExReleasePushLockExclusiveEx(v21, 0);
    KeLeaveCriticalRegion();
    *v60 = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
    if ( v54 )
    {
      DXGADAPTER::ReleaseReference(v54);
    }
    v54 = 0LL;
    if ( v49 )
    {
      DXGADAPTER::ReleaseReference(v49);
    }
    v49 = 0LL;
    if ( v61 )
    {
      DXGADAPTER::ReleaseReference(v61);
    }
    goto LABEL_40;
  }
  if ( v49 != v54 && (*((_DWORD *)v49 + 50) != 1 || *((_BYTE *)v49 + 2833)) )
  {
    WdLogSingleEntry2(3LL, (__int64)v49, v24);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v73);
  *v56 = 0LL;
  ExReleasePushLockExclusiveEx(v21, 0);
  KeLeaveCriticalRegion();
  *v20 = 0LL;
  ExReleasePushLockExclusiveEx(v19, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER_REFERENCE::Assign(&v54, 0LL);
  DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
  if ( v61 )
  {
    DXGADAPTER::ReleaseReference(v61);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v51);
  }
  return v25;
}
