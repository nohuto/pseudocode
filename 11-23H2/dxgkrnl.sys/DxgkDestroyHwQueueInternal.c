/*
 * XREFs of DxgkDestroyHwQueueInternal
 * Callers:
 *     ?VmBusDestroyHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyHwQueue
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGHWQUEUE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDestroyHwQueueInternal(__int64 a1, char a2, __int64 a3)
{
  unsigned int *v4; // rbx
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rdi
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // sf
  unsigned int v18; // eax
  __int64 v19; // r8
  int v20; // ecx
  volatile signed __int64 *v21; // rsi
  __int64 v22; // rdx
  __int64 v24; // rax
  __int64 v25; // r9
  int v26; // r8d
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+58h] [rbp-40h] BYREF
  __int64 v30; // [rsp+60h] [rbp-38h]
  char v31; // [rsp+68h] [rbp-30h]
  _BYTE v32[32]; // [rsp+70h] [rbp-28h] BYREF
  int v33; // [rsp+B0h] [rbp+18h] BYREF

  v4 = (unsigned int *)a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2154;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2154);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 2154);
  v33 = 0;
  if ( a2 )
  {
    v6 = MmUserProbeAddress;
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (unsigned int *)MmUserProbeAddress;
    }
    v33 = *v4;
    v4 = (unsigned int *)&v33;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_22;
    }
    return 3221225485LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v32, Current);
  v18 = (*v4 >> 6) & 0xFFFFFF;
  if ( v18 >= *((_DWORD *)v10 + 74) )
  {
    goto LABEL_18;
  }
  v19 = *((_QWORD *)v10 + 35);
  if ( ((*v4 >> 25) & 0x60) != (*(_BYTE *)(v19 + 16LL * v18 + 8) & 0x60) )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v19 + 16LL * v18 + 8) & 0x2000) != 0 )
  {
    goto LABEL_18;
  }
  v20 = *(_DWORD *)(v19 + 16LL * v18 + 8) & 0x1F;
  if ( !v20 )
  {
    goto LABEL_18;
  }
  if ( v20 != 15 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
    v21 = 0LL;
    goto LABEL_19;
  }
  v21 = *(volatile signed __int64 **)(v19 + 16LL * v18);
LABEL_19:
  v22 = *v4;
  if ( !v21 )
  {
    WdLogSingleEntry2(3LL, v22, -1073741811LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_22:
      if ( v17 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v29);
      }
    }
    return 3221225485LL;
  }
  v24 = ((unsigned int)v22 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v24 < *((_DWORD *)v10 + 74) )
  {
    v25 = *((_QWORD *)v10 + 35);
    v26 = *(_DWORD *)(v25 + 16 * v24 + 8);
    if ( (((unsigned int)v22 >> 25) & 0x60) == (*(_BYTE *)(v25 + 16 * v24 + 8) & 0x60)
      && (v26 & 0x2000) == 0
      && (v26 & 0x1F) != 0 )
    {
      *(_DWORD *)(v25 + 16LL * (((unsigned int)v22 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
  DXGHWQUEUE::ReleaseReference(v21);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
  }
  return 0LL;
}
