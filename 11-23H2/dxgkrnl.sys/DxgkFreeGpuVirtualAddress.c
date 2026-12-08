/*
 * XREFs of DxgkFreeGpuVirtualAddress
 * Callers:
 *     ?VmBusFreeGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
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
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendFreeGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJII_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkFreeGpuVirtualAddress(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rbx
  __int64 v4; // rcx
  bool v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _KTHREAD **Current; // r12
  unsigned int v9; // ebx
  unsigned int *v10; // rdi
  struct DXGADAPTER *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // sf
  struct DXGADAPTER **v15; // rax
  int PairingAdapters; // esi
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // eax
  DXG_GUEST_VIRTUALGPU_VMBUS *v21; // r14
  unsigned __int64 v22; // rbx
  __int64 v23; // rdi
  int v24; // esi
  int HostProcess; // eax
  int v26; // [rsp+50h] [rbp-118h] BYREF
  __int64 v27; // [rsp+58h] [rbp-110h]
  char v28; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v29; // [rsp+68h] [rbp-100h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp-F8h] BYREF
  struct DXGADAPTER *v31; // [rsp+78h] [rbp-F0h] BYREF
  DXGADAPTER *v32; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v33; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-C8h]
  _BYTE v35[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = a1;
  v26 = -1;
  v27 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2099;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2099);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v26, 2099);
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v4) == 1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    v9 = -1073741811;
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
LABEL_33:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( !v28 )
    {
      return v9;
    }
    v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_35:
    if ( v14 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v26);
    }
    return v9;
  }
  v33 = 0LL;
  v34 = 0LL;
  if ( v5 )
  {
    v10 = (unsigned int *)&v33;
    if ( v3 >= MmUserProbeAddress )
    {
      v3 = MmUserProbeAddress;
    }
    v33 = *(_OWORD *)v3;
    v34 = *(_QWORD *)(v3 + 16);
  }
  else
  {
    v10 = (unsigned int *)v3;
  }
  v31 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v32, *v10, Current, &v31, 1);
  v11 = v31;
  if ( !v31 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, *v10);
    if ( v32 )
    {
      DXGADAPTER::ReleaseReference(v32);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( !v28 )
    {
      return v9;
    }
    LOBYTE(v12) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_35;
  }
  v29 = 0LL;
  if ( *((_QWORD *)v31 + 366) )
  {
    DXGADAPTER_REFERENCE::Assign(&v29, v31);
    goto LABEL_26;
  }
  v15 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v29);
  PairingAdapters = DxgkpGetPairingAdapters(v11, 0, v15, &v30, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
LABEL_26:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v35, v29, 0LL);
    v9 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v35, 0LL);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *((_BYTE *)v29 + 209) )
      {
        v21 = (struct DXGADAPTER *)((char *)v29 + 4472);
        v22 = *((_QWORD *)v10 + 2);
        v23 = *((_QWORD *)v10 + 1);
        v24 = *((_DWORD *)v29 + 1140);
        HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)Current);
        v20 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFreeGpuVirtualAddress(v21, HostProcess, v24, v23, v22);
      }
      else
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, struct _KTHREAD **, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v29 + 366) + 760LL)
                                                                                                + 8LL)
                                                                                    + 800LL))(
                *(_QWORD *)(*((_QWORD *)v29 + 366) + 768LL),
                Current,
                v10);
      }
      v9 = v20;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
    DXGADAPTER_REFERENCE::Assign(&v29, 0LL);
    if ( v32 )
    {
      DXGADAPTER::ReleaseReference(v32);
    }
    goto LABEL_33;
  }
  WdLogSingleEntry1(3LL, (__int64)v11);
  DXGADAPTER_REFERENCE::Assign(&v29, 0LL);
  if ( v32 )
  {
    DXGADAPTER::ReleaseReference(v32);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v26);
  }
  return (unsigned int)PairingAdapters;
}
