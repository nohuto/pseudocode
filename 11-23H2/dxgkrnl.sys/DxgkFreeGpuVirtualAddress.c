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
  bool v4; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // r12
  unsigned int v8; // ebx
  unsigned int *v9; // rdi
  struct DXGADAPTER *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  bool v13; // sf
  struct DXGADAPTER **v14; // rax
  int PairingAdapters; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v19; // eax
  DXG_GUEST_VIRTUALGPU_VMBUS *v20; // r14
  unsigned __int64 v21; // rbx
  __int64 v22; // rdi
  int v23; // esi
  int HostProcess; // eax
  int v25; // [rsp+50h] [rbp-118h] BYREF
  __int64 v26; // [rsp+58h] [rbp-110h]
  char v27; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v28; // [rsp+68h] [rbp-100h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-F8h] BYREF
  struct DXGADAPTER *v30; // [rsp+78h] [rbp-F0h] BYREF
  DXGADAPTER *v31; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v32; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-C8h]
  _BYTE v34[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = a1;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2099;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2099);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2099);
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    v8 = -1073741811;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( !v27 )
    {
      return v8;
    }
    v13 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_35:
    if ( v13 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v25);
    }
    return v8;
  }
  v32 = 0LL;
  v33 = 0LL;
  if ( v4 )
  {
    v9 = (unsigned int *)&v32;
    if ( v3 >= MmUserProbeAddress )
    {
      v3 = MmUserProbeAddress;
    }
    v32 = *(_OWORD *)v3;
    v33 = *(_QWORD *)(v3 + 16);
  }
  else
  {
    v9 = (unsigned int *)v3;
  }
  v30 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v31, *v9, Current, &v30, 1);
  v10 = v30;
  if ( !v30 )
  {
    v8 = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, *v9);
    if ( v31 )
    {
      DXGADAPTER::ReleaseReference(v31);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( !v27 )
    {
      return v8;
    }
    LOBYTE(v11) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v13 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_35;
  }
  v28 = 0LL;
  if ( *((_QWORD *)v30 + 366) )
  {
    DXGADAPTER_REFERENCE::Assign(&v28, v30);
    goto LABEL_26;
  }
  v14 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v28);
  PairingAdapters = DxgkpGetPairingAdapters(v10, 0, v14, &v29, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
LABEL_26:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, v28, 0LL);
    v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v34, 0LL);
    if ( (v8 & 0x80000000) == 0 )
    {
      if ( *((_BYTE *)v28 + 209) )
      {
        v20 = (struct DXGADAPTER *)((char *)v28 + 4472);
        v21 = *((_QWORD *)v9 + 2);
        v22 = *((_QWORD *)v9 + 1);
        v23 = *((_DWORD *)v28 + 1140);
        HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)Current);
        v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFreeGpuVirtualAddress(v20, HostProcess, v23, v22, v21);
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, struct _KTHREAD **, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 366) + 760LL)
                                                                                                + 8LL)
                                                                                    + 800LL))(
                *(_QWORD *)(*((_QWORD *)v28 + 366) + 768LL),
                Current,
                v9);
      }
      v8 = v19;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    DXGADAPTER_REFERENCE::Assign(&v28, 0LL);
    if ( v31 )
    {
      DXGADAPTER::ReleaseReference(v31);
    }
    goto LABEL_33;
  }
  WdLogSingleEntry1(3LL, (__int64)v10);
  DXGADAPTER_REFERENCE::Assign(&v28, 0LL);
  if ( v31 )
  {
    DXGADAPTER::ReleaseReference(v31);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
  }
  return (unsigned int)PairingAdapters;
}
