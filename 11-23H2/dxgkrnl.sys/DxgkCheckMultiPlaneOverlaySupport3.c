/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport3
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport3(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  int v11; // eax
  _OWORD *v12; // rax
  __int64 v13; // r13
  __int64 CurrentProcess; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  bool v27; // sf
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v34; // rbx
  char *v35; // r12
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  const void *v43; // rdx
  char *v44; // rcx
  unsigned int i; // edx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v46; // r8
  __int64 v47; // rax
  struct DXGDEVICE *v48; // rcx
  unsigned __int64 v49; // r8
  __int64 v50; // rax
  struct DXGDEVICE *v51; // rcx
  const void *v52; // rdx
  char *v53; // rcx
  unsigned int j; // edx
  unsigned __int64 v55; // r8
  __int64 v56; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v57; // r8
  __int64 v58; // rdx
  struct DXGDEVICE *v59; // r9
  struct DXGDEVICE *v60; // r10
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v61; // rbx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v62; // rcx
  __int64 v63; // rax
  unsigned int v64; // edx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v65; // rbx
  DXGDEVICE *v66; // rbx
  __int64 v67; // rbx
  __int64 v68; // r9
  int v69; // eax
  unsigned int v70; // r12d
  __int64 v71; // rcx
  __int64 v72; // r8
  int v73; // ebx
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v74; // r9
  _DWORD *v75; // r8
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  int *v79; // [rsp+30h] [rbp-3F8h]
  int *v80; // [rsp+30h] [rbp-3F8h]
  int v81; // [rsp+50h] [rbp-3D8h] BYREF
  __int64 v82; // [rsp+58h] [rbp-3D0h]
  char v83; // [rsp+60h] [rbp-3C8h]
  struct DXGDEVICE *v84; // [rsp+68h] [rbp-3C0h] BYREF
  PVOID P; // [rsp+70h] [rbp-3B8h] BYREF
  _BYTE v86[24]; // [rsp+78h] [rbp-3B0h] BYREF
  int v87; // [rsp+90h] [rbp-398h]
  PVOID v88; // [rsp+98h] [rbp-390h] BYREF
  _BYTE v89[24]; // [rsp+A0h] [rbp-388h] BYREF
  int v90; // [rsp+B8h] [rbp-370h]
  int v91; // [rsp+C0h] [rbp-368h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v92; // [rsp+C4h] [rbp-364h] BYREF
  struct DXGDEVICE *v93; // [rsp+C8h] [rbp-360h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v94; // [rsp+D0h] [rbp-358h]
  ULONG64 v95; // [rsp+D8h] [rbp-350h]
  unsigned int v96; // [rsp+E0h] [rbp-348h]
  unsigned int v97; // [rsp+E4h] [rbp-344h]
  BOOL v98; // [rsp+E8h] [rbp-340h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v99; // [rsp+F0h] [rbp-338h]
  struct DXGPROCESS *v100[2]; // [rsp+F8h] [rbp-330h] BYREF
  unsigned int v101[4]; // [rsp+108h] [rbp-320h]
  void *Src[2]; // [rsp+118h] [rbp-310h]
  void *v103[2]; // [rsp+128h] [rbp-300h]
  PVOID v104; // [rsp+140h] [rbp-2E8h] BYREF
  _BYTE v105[96]; // [rsp+148h] [rbp-2E0h] BYREF
  int v106; // [rsp+1A8h] [rbp-280h]
  PVOID v107; // [rsp+1B0h] [rbp-278h] BYREF
  _BYTE v108[132]; // [rsp+1B8h] [rbp-270h] BYREF
  int v109; // [rsp+23Ch] [rbp-1ECh]
  PVOID v110; // [rsp+240h] [rbp-1E8h] BYREF
  _BYTE v111[264]; // [rsp+248h] [rbp-1E0h] BYREF
  int v112; // [rsp+350h] [rbp-D8h]
  _BYTE v113[160]; // [rsp+360h] [rbp-C8h] BYREF

  v95 = a1;
  v81 = -1;
  v82 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v83 = 1;
    v81 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v83 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v81, 2093);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v100[0] = Current;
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
    goto LABEL_7;
  }
  v11 = *((_DWORD *)Current + 106) >> 2;
  LOBYTE(v11) = !(v11 & 1);
  v98 = v11;
  v12 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v101 = *v12;
  *(_OWORD *)Src = v12[1];
  *(_OWORD *)v103 = v12[2];
  v13 = v101[2];
  if ( !v101[2] )
  {
    CurrentProcess = PsGetCurrentProcess(MmUserProbeAddress, v7);
    WdLogSingleEntry3(2LL, 0LL, -1073741811LL, CurrentProcess);
    v79 = (int *)PsGetCurrentProcess(v16, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      0LL,
      -1073741811LL,
      (__int64)v79,
      0LL,
      0LL);
    goto LABEL_7;
  }
  v17 = LODWORD(Src[1]);
  if ( LODWORD(Src[1]) > 0x10 )
  {
    v18 = LODWORD(Src[1]);
    v19 = PsGetCurrentProcess(MmUserProbeAddress, v7);
    WdLogSingleEntry3(2LL, (unsigned int)v18, -1073741811LL, v19);
    v80 = (int *)PsGetCurrentProcess(v21, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 post composition count count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v18,
      -1073741811LL,
      (__int64)v80,
      0LL,
      0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( v83 )
    {
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_131:
      if ( v10 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v81);
      }
    }
    return 3221225485LL;
  }
  P = 0LL;
  v87 = 0;
  v94 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                             &P,
                                                             v101[2]);
  if ( !v94 )
  {
    v24 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry2(3LL, -1073741801LL, v24);
LABEL_17:
    if ( P != v86 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v87 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( !v83 )
    {
      return 3221225495LL;
    }
    v27 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_61:
    if ( v27 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v81);
    }
    return 3221225495LL;
  }
  v104 = 0LL;
  v106 = 0;
  v93 = (struct DXGDEVICE *)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3,3>::AllocateElements(
                              &v104,
                              v13);
  if ( !v93 )
  {
    v30 = PsGetCurrentProcess(v29, v28);
    WdLogSingleEntry2(3LL, -1073741801LL, v30);
LABEL_24:
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    goto LABEL_17;
  }
  v110 = 0LL;
  v112 = 0;
  v84 = (struct DXGDEVICE *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3,3>::AllocateElements(&v110, v13);
  if ( !v84 )
  {
    v33 = PsGetCurrentProcess(v32, v31);
    WdLogSingleEntry2(3LL, -1073741801LL, v33);
LABEL_30:
    if ( v110 != v111 && v110 )
    {
      ExFreePoolWithTag(v110, 0);
    }
    v110 = 0LL;
    v112 = 0;
    goto LABEL_24;
  }
  v88 = 0LL;
  v90 = 0;
  v107 = 0LL;
  v109 = 0;
  v34 = 0LL;
  v99 = 0LL;
  v35 = 0LL;
  if ( (_DWORD)v17 )
  {
    v34 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                                               &v88,
                                                                               v17);
    v99 = v34;
    if ( !v34 )
    {
      v38 = PsGetCurrentProcess(v37, v36);
      WdLogSingleEntry2(3LL, -1073741801LL, v38);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
      if ( v88 != v89 && v88 )
      {
        ExFreePoolWithTag(v88, 0);
      }
      v88 = 0LL;
      v90 = 0;
      goto LABEL_30;
    }
    v35 = (char *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                    &v107,
                    v17);
    if ( !v35 )
    {
      v41 = PsGetCurrentProcess(v40, v39);
      WdLogSingleEntry2(3LL, -1073741801LL, v41);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
      if ( v88 != v89 && v88 )
      {
        ExFreePoolWithTag(v88, 0);
      }
      v88 = 0LL;
      v90 = 0;
      if ( v110 != v111 && v110 )
      {
        ExFreePoolWithTag(v110, 0);
      }
      v110 = 0LL;
      v112 = 0;
      if ( v104 != v105 && v104 )
      {
        ExFreePoolWithTag(v104, 0);
      }
      v104 = 0LL;
      v106 = 0;
      if ( P != v86 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v87 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
      if ( !v83 )
      {
        return 3221225495LL;
      }
      LOBYTE(v25) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v27 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_61;
    }
  }
  v43 = Src[0];
  v44 = (char *)Src[0] + 8 * v13;
  if ( v44 < Src[0] || (unsigned __int64)v44 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v94, v43, 8 * v13);
  for ( i = 0; ; ++i )
  {
    v96 = i;
    if ( i >= (unsigned int)v13 )
    {
      break;
    }
    v46 = v94[i];
    if ( &v46[1] < v46 || (unsigned __int64)&v46[1] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v47 = 32LL * i;
    v48 = v93;
    *(_OWORD *)((char *)v93 + v47) = *(_OWORD *)&v46->LayerIndex;
    *(_OWORD *)((char *)v48 + v47 + 16) = *(_OWORD *)&v46->VidPnSourceId;
    v49 = *(_QWORD *)((char *)v48 + v47 + 24);
    if ( v49 + 88 < v49 || v49 + 88 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v50 = 88LL * i;
    v51 = v84;
    *(_OWORD *)((char *)v84 + v50) = *(_OWORD *)v49;
    *(_OWORD *)((char *)v51 + v50 + 16) = *(_OWORD *)(v49 + 16);
    *(_OWORD *)((char *)v51 + v50 + 32) = *(_OWORD *)(v49 + 32);
    *(_OWORD *)((char *)v51 + v50 + 48) = *(_OWORD *)(v49 + 48);
    *(_OWORD *)((char *)v51 + v50 + 64) = *(_OWORD *)(v49 + 64);
    *(_QWORD *)((char *)v51 + v50 + 80) = *(_QWORD *)(v49 + 80);
    *(_DWORD *)((char *)v51 + v50 + 60) = 0;
    *(_QWORD *)((char *)v51 + v50 + 64) = 0LL;
  }
  if ( (_DWORD)v17 )
  {
    v52 = v103[0];
    v53 = (char *)v103[0] + 8 * v17;
    if ( v53 < v103[0] || (unsigned __int64)v53 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v34, v52, 8 * v17);
  }
  for ( j = 0; ; ++j )
  {
    v97 = j;
    if ( j >= (unsigned int)v17 )
    {
      break;
    }
    v55 = (unsigned __int64)v34[j];
    if ( v55 + 44 < v55 || v55 + 44 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v56 = 44LL * j;
    *(_OWORD *)&v35[v56] = *(_OWORD *)v55;
    *(_OWORD *)&v35[v56 + 16] = *(_OWORD *)(v55 + 16);
    *(_QWORD *)&v35[v56 + 32] = *(_QWORD *)(v55 + 32);
    *(_DWORD *)&v35[v56 + 40] = *(_DWORD *)(v55 + 40);
  }
  v57 = v94;
  Src[0] = v94;
  v58 = 0LL;
  v59 = v84;
  v60 = v93;
  while ( (unsigned int)v58 < (unsigned int)v13 )
  {
    v61 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)((char *)v60 + 32 * (unsigned int)v58);
    v57[(unsigned int)v58] = v61;
    v62 = (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)((char *)v59 + 88 * (unsigned int)v58);
    v61->pPlaneAttributes = v62;
    if ( (v62->Flags & 4) != 0 )
    {
      _mm_lfence();
      v63 = PsGetCurrentProcess(v62, v58);
      WdLogSingleEntry3(3LL, v61->pPlaneAttributes->Flags, -1073741811LL, v63);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
      if ( v88 != v89 && v88 )
      {
        ExFreePoolWithTag(v88, 0);
      }
      v88 = 0LL;
      v90 = 0;
      if ( v110 != v111 && v110 )
      {
        ExFreePoolWithTag(v110, 0);
      }
      v110 = 0LL;
      v112 = 0;
      if ( v104 != v105 && v104 )
      {
        ExFreePoolWithTag(v104, 0);
      }
      v104 = 0LL;
      v106 = 0;
      if ( P != v86 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v87 = 0;
      goto LABEL_7;
    }
    v58 = (unsigned int)(v58 + 1);
  }
  v64 = 0;
  v65 = v99;
  while ( v64 < (unsigned int)v17 )
  {
    v65[v64] = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *)&v35[44 * v64];
    ++v64;
  }
  v93 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v84, v101[1], (struct _KTHREAD **)v100[0], &v93);
  v66 = v93;
  if ( !v93 )
  {
    v67 = v101[1];
    WdLogSingleEntry2(2LL, v101[1], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v67,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v84 && _InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v84 + 2), v84);
    }
    if ( v107 != v108 && v107 )
    {
      ExFreePoolWithTag(v107, 0);
    }
    v107 = 0LL;
    v109 = 0;
    if ( v88 != v89 && v88 )
    {
      ExFreePoolWithTag(v88, 0);
    }
    v88 = 0LL;
    v90 = 0;
    if ( v110 != v111 && v110 )
    {
      ExFreePoolWithTag(v110, 0);
    }
    v110 = 0LL;
    v112 = 0;
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    if ( P != v86 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v87 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( v83 )
    {
      LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_131;
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v100, v93);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v113, (__int64)v66, 2, v68, 0);
  v69 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v113, 0LL);
  v70 = v69;
  if ( v69 >= 0 )
  {
    v91 = 0;
    v92.0 = 0;
    v73 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(v66, v13, v94, v17, v99, v98, &v91, &v92);
    if ( v73 >= 0 )
    {
      v74 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)v95;
      v75 = (_DWORD *)(v95 + 40);
      if ( v95 + 40 >= MmUserProbeAddress )
      {
        v75 = (_DWORD *)MmUserProbeAddress;
      }
      *v75 = v91;
      v76 = v74 + 11;
      if ( (unsigned __int64)&v74[11] >= MmUserProbeAddress )
      {
        v76 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)MmUserProbeAddress;
      }
      v76->0 = v92.0;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v113);
    if ( v100[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v100);
    }
    if ( v84 && _InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v84 + 2), v84);
    }
    if ( v107 != v108 && v107 )
    {
      ExFreePoolWithTag(v107, 0);
    }
    v107 = 0LL;
    v109 = 0;
    if ( v88 != v89 && v88 )
    {
      ExFreePoolWithTag(v88, 0);
    }
    v88 = 0LL;
    v90 = 0;
    if ( v110 != v111 && v110 )
    {
      ExFreePoolWithTag(v110, 0);
    }
    v110 = 0LL;
    v112 = 0;
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    if ( P != v86 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v87 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( v83 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v77, &EventProfilerExit, v78, v81);
    }
    return (unsigned int)v73;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v66, v69);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v113);
    if ( v100[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v100);
    }
    if ( v84 && _InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v84 + 2), v84);
    }
    if ( v107 != v108 && v107 )
    {
      ExFreePoolWithTag(v107, 0);
    }
    v107 = 0LL;
    v109 = 0;
    if ( v88 != v89 && v88 )
    {
      ExFreePoolWithTag(v88, 0);
    }
    v88 = 0LL;
    v90 = 0;
    if ( v110 != v111 && v110 )
    {
      ExFreePoolWithTag(v110, 0);
    }
    v110 = 0LL;
    v112 = 0;
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    if ( P != v86 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v87 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( v83 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v71, &EventProfilerExit, v72, v81);
    }
    return v70;
  }
}
