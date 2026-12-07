/*
 * XREFs of DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 * Callers:
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitWaitForSyncObjectsToHwQueue
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkSubmitWaitForSyncObjectsToHwQueueInternal(__int64 a1, bool a2, __int64 a3)
{
  unsigned int *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r8
  PVOID v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  size_t v23; // r8
  char *v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // [rsp+50h] [rbp-98h] BYREF
  __int64 v29; // [rsp+58h] [rbp-90h]
  char v30; // [rsp+60h] [rbp-88h]
  unsigned int *v31; // [rsp+68h] [rbp-80h]
  struct DXGPROCESS *v32; // [rsp+70h] [rbp-78h]
  __int128 v33; // [rsp+78h] [rbp-70h] BYREF
  __int64 v34; // [rsp+88h] [rbp-60h]
  size_t v35; // [rsp+90h] [rbp-58h]
  char *v36; // [rsp+98h] [rbp-50h]
  PVOID P; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v38[16]; // [rsp+A8h] [rbp-40h] BYREF
  unsigned int v39; // [rsp+B8h] [rbp-30h]

  v4 = (unsigned int *)a1;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2162;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2162);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2162);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v32 = Current;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
      }
    }
    return 3221225485LL;
  }
  P = 0LL;
  v39 = 0;
  v33 = 0LL;
  v34 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (unsigned int *)MmUserProbeAddress;
    }
    v33 = *(_OWORD *)v4;
    v34 = *((_QWORD *)v4 + 2);
    v4 = (unsigned int *)&v33;
  }
  v31 = v4;
  v17 = v4[1];
  if ( !v17 )
  {
    WdLogSingleEntry2(2LL, *v4, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
      *v4,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v39 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v28);
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    v20 = PagedPoolZeroedArray<unsigned int,4>::AllocateElements(&P, v17);
    if ( !v20 )
    {
      if ( P != v38 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v39 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
      }
      return 3221225495LL;
    }
    v23 = 4LL * v39;
    v35 = v23;
    v24 = (char *)*((_QWORD *)v4 + 1);
    v36 = v24;
    if ( &v24[v23] < v24 || (unsigned __int64)&v24[v23] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v20, v24, v23);
    *((_QWORD *)v4 + 1) = v20;
  }
  v25 = SubmitWaitForSyncObjectsFromGpu(
          v4[1],
          *((const unsigned int **)v4 + 1),
          *((unsigned __int64 **)v4 + 2),
          *v4,
          Current,
          a2,
          0);
  if ( P != v38 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v39 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v28);
  }
  return v25;
}
