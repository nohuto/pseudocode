/*
 * XREFs of ?DxgkSubmitSignalSyncObjectsToHwQueueInternal@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@_N@Z
 * Callers:
 *     ?DxgkCddSubmitSignalSyncObjectsToHwQueue@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@@Z
 *     DxgkSubmitSignalSyncObjectsToHwQueue
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$0BA@@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkSubmitSignalSyncObjectsToHwQueueInternal(
        struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *a1,
        char a2,
        __int64 a3)
{
  void **v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  PVOID v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  size_t v22; // r8
  const void *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  PVOID v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  size_t v29; // r8
  const void *v30; // rdx
  unsigned int v31; // edi
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-E0h]
  char v36; // [rsp+60h] [rbp-D8h]
  void *v37[2]; // [rsp+68h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-C0h]
  void *v39; // [rsp+88h] [rbp-B0h]
  struct DXGPROCESS *v40; // [rsp+90h] [rbp-A8h]
  void **v41; // [rsp+98h] [rbp-A0h]
  PVOID v42; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v43[16]; // [rsp+A8h] [rbp-90h] BYREF
  unsigned int v44; // [rsp+B8h] [rbp-80h]
  PVOID P; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v46[64]; // [rsp+C8h] [rbp-70h] BYREF
  unsigned int v47; // [rsp+108h] [rbp-30h]

  v4 = (void **)a1;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2161;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2161);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v34, 2161);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v40 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v34);
      }
    }
    return 3221225485LL;
  }
  v42 = 0LL;
  v44 = 0;
  P = 0LL;
  v47 = 0;
  *(_OWORD *)v37 = 0LL;
  *(_OWORD *)Src = 0LL;
  v39 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (void **)MmUserProbeAddress;
    }
    *(_OWORD *)v37 = *(_OWORD *)v4;
    *(_OWORD *)Src = *((_OWORD *)v4 + 1);
    v39 = v4[4];
    if ( !LODWORD(Src[0]) )
    {
      WdLogSingleEntry1(2LL, 2134LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"There should be at least one sync object passed to signal.",
        2134LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v42 != v43 && v42 )
      {
        ExFreePoolWithTag(v42, 0);
      }
      v42 = 0LL;
      v44 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v34);
      }
      return 3221225485LL;
    }
    v19 = PagedPoolZeroedArray<unsigned int,4>::AllocateElements(&v42, (unsigned int)Src[0]);
    if ( !v19 )
    {
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v42 != v43 && v42 )
      {
        ExFreePoolWithTag(v42, 0);
      }
      v42 = 0LL;
      v44 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v34);
      }
      return 3221225495LL;
    }
    v22 = 4LL * v44;
    v23 = Src[1];
    if ( (char *)Src[1] + v22 < Src[1] || (char *)Src[1] + v22 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v19, v23, v22);
    Src[1] = v19;
    if ( !HIDWORD(v37[0]) )
    {
      WdLogSingleEntry1(2LL, 2151LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"There should be at least one broadcast hardware queue passed to signal.",
        2151LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v42 != v43 && v42 )
      {
        ExFreePoolWithTag(v42, 0);
      }
      v42 = 0LL;
      v44 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v34);
      }
      return 3221225485LL;
    }
    v26 = PagedPoolZeroedArray<unsigned int,16>::AllocateElements(&P, HIDWORD(v37[0]));
    if ( !v26 )
    {
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v42 != v43 && v42 )
      {
        ExFreePoolWithTag(v42, 0);
      }
      v42 = 0LL;
      v44 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v34);
      }
      return 3221225495LL;
    }
    v29 = 4LL * v47;
    v30 = v37[1];
    if ( (char *)v37[1] + v29 < v37[1] || (char *)v37[1] + v29 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v26, v30, v29);
    v37[1] = v26;
    v4 = v37;
    v41 = v37;
  }
  v31 = SubmitSignalSyncObjectsToHwQueue(
          *((_DWORD *)v4 + 4),
          (unsigned int *)v4[3],
          *(struct _D3DDDICB_SIGNALFLAGS *)v4,
          *((_DWORD *)v4 + 1),
          (unsigned int *)v4[1],
          (unsigned __int64 *)v4[4],
          Current,
          a2,
          0);
  if ( P != v46 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v47 = 0;
  if ( v42 != v43 && v42 )
  {
    ExFreePoolWithTag(v42, 0);
  }
  v42 = 0LL;
  v44 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v34);
  }
  return v31;
}
