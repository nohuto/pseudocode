/*
 * XREFs of DxgkReserveGpuVirtualAddress
 * Callers:
 *     ?VmBusReserveGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?VmBusSendReserveGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkReserveGpuVirtualAddress(ULONG64 a1, __int64 a2, __int64 a3)
{
  bool v4; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r12
  D3DDDI_RESERVEGPUVIRTUALADDRESS *v8; // rdi
  D3DDDI_RESERVEGPUVIRTUALADDRESS *v9; // rax
  struct DXGPAGINGQUEUE *v10; // r14
  struct DXGADAPTER *v11; // rsi
  __int64 v12; // r15
  struct DXGPAGINGQUEUE *v13; // r13
  int v14; // esi
  ULONG64 v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // sf
  DXGPAGINGQUEUE *v24; // rcx
  struct DXGADAPTER **v25; // rax
  int PairingAdapters; // r13d
  __int64 v27; // rcx
  __int64 v28; // r8
  DXG_GUEST_VIRTUALGPU_VMBUS *v29; // r15
  int v30; // esi
  int HostProcess; // eax
  bool v32; // [rsp+50h] [rbp-198h]
  int v33; // [rsp+58h] [rbp-190h] BYREF
  __int64 v34; // [rsp+60h] [rbp-188h]
  char v35; // [rsp+68h] [rbp-180h]
  DXGPAGINGQUEUE *v36; // [rsp+70h] [rbp-178h] BYREF
  struct DXGADAPTER *v37; // [rsp+78h] [rbp-170h] BYREF
  unsigned __int64 v38; // [rsp+80h] [rbp-168h] BYREF
  struct DXGPAGINGQUEUE *v39; // [rsp+88h] [rbp-160h] BYREF
  struct DXGADAPTER *v40; // [rsp+90h] [rbp-158h] BYREF
  DXGADAPTER *v41; // [rsp+98h] [rbp-150h] BYREF
  D3DDDI_RESERVEGPUVIRTUALADDRESS *v42; // [rsp+A8h] [rbp-140h]
  ULONG64 v43; // [rsp+B0h] [rbp-138h]
  struct DXGPROCESS *v44; // [rsp+B8h] [rbp-130h]
  D3DDDI_RESERVEGPUVIRTUALADDRESS v45; // [rsp+E0h] [rbp-108h] BYREF
  _BYTE v46[144]; // [rsp+130h] [rbp-B8h] BYREF

  v43 = a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2098;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2098);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v33, 2098);
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v32 = v4;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v44 = Current;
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
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( !v35 )
    {
      return 3221225485LL;
    }
    v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_65:
    if ( v23 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v33);
    }
    return 3221225485LL;
  }
  memset(&v45, 0, sizeof(v45));
  if ( v4 )
  {
    v8 = &v45;
    v42 = &v45;
    v9 = (D3DDDI_RESERVEGPUVIRTUALADDRESS *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = (D3DDDI_RESERVEGPUVIRTUALADDRESS *)MmUserProbeAddress;
    }
    v45 = *v9;
  }
  else
  {
    v8 = (D3DDDI_RESERVEGPUVIRTUALADDRESS *)a1;
    v42 = (D3DDDI_RESERVEGPUVIRTUALADDRESS *)a1;
  }
  if ( v8->ReservationType > D3DDDIGPUVIRTUALADDRESS_RESERVE_ZERO )
  {
    WdLogSingleEntry2(3LL, -1073741811LL, 13206LL);
    goto LABEL_35;
  }
  v39 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v36, v8->hPagingQueue, Current, &v39, 0);
  v40 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
    (DXGADAPTERBYHANDLE *)&v41,
    v8->hPagingQueue,
    (struct _KTHREAD **)Current,
    &v40,
    0);
  v10 = v39;
  v11 = v40;
  if ( !v39 && !v40 )
  {
    WdLogSingleEntry2(3LL, v8->hPagingQueue, -1073741811LL);
    if ( v41 )
    {
      DXGADAPTER::ReleaseReference(v41);
    }
    v24 = v36;
    if ( !v36 )
    {
      goto LABEL_35;
    }
    goto LABEL_57;
  }
  v12 = 0LL;
  if ( v39 )
  {
    v11 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL) + 16LL);
    v12 = *((_QWORD *)v39 + 4);
  }
  v37 = 0LL;
  if ( *((_QWORD *)v11 + 366) )
  {
    DXGADAPTER_REFERENCE::Assign(&v37, v11);
    goto LABEL_14;
  }
  v25 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v37);
  PairingAdapters = DxgkpGetPairingAdapters(v11, 0, v25, &v38, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
LABEL_14:
    v13 = (struct DXGPAGINGQUEUE *)*((_QWORD *)v37 + 366);
    v39 = v13;
    if ( *((_BYTE *)v37 + 209) )
    {
      v29 = (struct DXGADAPTER *)((char *)v37 + 4472);
      if ( v10 )
      {
        v30 = *((_DWORD *)v10 + 7);
      }
      else
      {
        v30 = *((_DWORD *)v37 + 1140);
      }
      HostProcess = DXGPROCESS::GetHostProcess(Current);
      v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReserveGpuVirtualAddress(v29, HostProcess, v30, v8);
    }
    else
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, v37, 0LL);
      v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v46, 0LL);
      if ( v14 < 0 )
      {
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
LABEL_26:
        DXGADAPTER_REFERENCE::Assign(&v37, 0LL);
        if ( v41 )
        {
          DXGADAPTER::ReleaseReference(v41);
        }
        if ( v36 )
        {
          DXGPAGINGQUEUE::ReleaseReference(v36);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v33);
          }
        }
        return (unsigned int)v14;
      }
      if ( v8->Reserved0 > 1 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
        DXGADAPTER_REFERENCE::Assign(&v37, 0LL);
        if ( v41 )
        {
          DXGADAPTER::ReleaseReference(v41);
        }
        v24 = v36;
        if ( !v36 )
        {
          goto LABEL_35;
        }
LABEL_57:
        DXGPAGINGQUEUE::ReleaseReference(v24);
        goto LABEL_35;
      }
      if ( v8->Reserved0 == 1 && !v12 )
      {
        WdLogSingleEntry2(3LL, -1073741811LL, 13273LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
        DXGADAPTER_REFERENCE::Assign(&v37, 0LL);
        if ( v41 )
        {
          DXGADAPTER::ReleaseReference(v41);
        }
        if ( v36 )
        {
          DXGPAGINGQUEUE::ReleaseReference(v36);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( !v35 )
        {
          return 3221225485LL;
        }
        LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
        goto LABEL_65;
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, struct DXGPROCESS *, __int64, D3DDDI_RESERVEGPUVIRTUALADDRESS *))(*(_QWORD *)(*((_QWORD *)v13 + 95) + 8LL) + 784LL))(
              *((_QWORD *)v13 + 96),
              Current,
              v12,
              v8);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
    }
    if ( v14 >= 0 && v32 )
    {
      v15 = v43;
      v16 = (_QWORD *)(v43 + 56);
      if ( v43 + 56 >= MmUserProbeAddress )
      {
        v16 = (_QWORD *)MmUserProbeAddress;
      }
      *v16 = v8->VirtualAddress;
      v17 = (_QWORD *)(v15 + 64);
      if ( v15 + 64 >= MmUserProbeAddress )
      {
        v17 = (_QWORD *)MmUserProbeAddress;
      }
      *v17 = v8->PagingFenceValue;
    }
    goto LABEL_26;
  }
  WdLogSingleEntry1(3LL, (__int64)v11);
  DXGADAPTER_REFERENCE::Assign(&v37, 0LL);
  if ( v41 )
  {
    DXGADAPTER::ReleaseReference(v41);
  }
  if ( v36 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v36);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v33);
  }
  return (unsigned int)PairingAdapters;
}
