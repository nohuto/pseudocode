/*
 * XREFs of ?DxgkWaitForSynchronizationObjectInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@H_N@Z
 * Callers:
 *     ?DxgkCddWaitForSynchronizationObject@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@@Z
 *     DxgkWaitForSynchronizationObject
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectInternal(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *a1,
        int a2,
        __int64 a3)
{
  bool v3; // r15
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rsi
  D3DKMT_HANDLE *v11; // rbx
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 CurrentProcess; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  D3DKMT_HANDLE *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // [rsp+60h] [rbp-128h] BYREF
  __int64 v29; // [rsp+68h] [rbp-120h]
  char v30; // [rsp+70h] [rbp-118h]
  struct DXGPROCESS *v31; // [rsp+78h] [rbp-110h]
  unsigned int v32[52]; // [rsp+80h] [rbp-108h] BYREF

  v3 = a3;
  v5 = a1;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2043);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v31 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v20 = PsGetCurrentProcess(v19, v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v20,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_12:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
    }
    return (unsigned int)v13;
  }
  memset(v32, 0, 0xC8uLL);
  if ( !a2 )
  {
    *(_OWORD *)v32 = *(_OWORD *)&v5->hContext;
    *(_OWORD *)&v32[4] = *(_OWORD *)&v5->ObjectHandleArray[2];
    *(_OWORD *)&v32[8] = *(_OWORD *)&v5->ObjectHandleArray[6];
    *(_OWORD *)&v32[12] = *(_OWORD *)&v5->ObjectHandleArray[10];
    *(_OWORD *)&v32[16] = *(_OWORD *)&v5->ObjectHandleArray[14];
    *(_OWORD *)&v32[20] = *(_OWORD *)&v5->ObjectHandleArray[18];
    *(_OWORD *)&v32[24] = *(_OWORD *)&v5->ObjectHandleArray[22];
    *(_OWORD *)&v32[28] = *(_OWORD *)&v5->ObjectHandleArray[26];
    v11 = &v5->ObjectHandleArray[30];
    *(_OWORD *)&v32[32] = *(_OWORD *)v11;
    *(_OWORD *)&v32[36] = *((_OWORD *)v11 + 1);
    *(_OWORD *)&v32[40] = *((_OWORD *)v11 + 2);
    *(_OWORD *)&v32[44] = *((_OWORD *)v11 + 3);
    *(_QWORD *)&v32[48] = *((_QWORD *)v11 + 8);
    v12 = *(_QWORD *)v32;
    goto LABEL_6;
  }
  if ( (unsigned __int64)v5 >= MmUserProbeAddress )
  {
    v5 = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *)MmUserProbeAddress;
  }
  *(_OWORD *)v32 = *(_OWORD *)&v5->hContext;
  *(_OWORD *)&v32[4] = *(_OWORD *)&v5->ObjectHandleArray[2];
  *(_OWORD *)&v32[8] = *(_OWORD *)&v5->ObjectHandleArray[6];
  *(_OWORD *)&v32[12] = *(_OWORD *)&v5->ObjectHandleArray[10];
  *(_OWORD *)&v32[16] = *(_OWORD *)&v5->ObjectHandleArray[14];
  *(_OWORD *)&v32[20] = *(_OWORD *)&v5->ObjectHandleArray[18];
  *(_OWORD *)&v32[24] = *(_OWORD *)&v5->ObjectHandleArray[22];
  *(_OWORD *)&v32[28] = *(_OWORD *)&v5->ObjectHandleArray[26];
  v23 = &v5->ObjectHandleArray[30];
  *(_OWORD *)&v32[32] = *(_OWORD *)v23;
  *(_OWORD *)&v32[36] = *((_OWORD *)v23 + 1);
  *(_OWORD *)&v32[40] = *((_OWORD *)v23 + 2);
  *(_OWORD *)&v32[44] = *((_OWORD *)v23 + 3);
  *(_QWORD *)&v32[48] = *((_QWORD *)v23 + 8);
  v12 = *(_QWORD *)v32;
  if ( v32[1] )
  {
    if ( v32[1] <= 0x20 )
    {
LABEL_6:
      v13 = WaitForSynchronizationObjectFromGpu(
              HIDWORD(v12),
              &v32[2],
              0LL,
              *(unsigned __int64 *)&v32[34],
              v12,
              Current,
              a2 != 0,
              0,
              0,
              0,
              v3);
      if ( v13 >= 0 )
      {
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
        if ( v30 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
          }
        }
        return 0LL;
      }
      goto LABEL_12;
    }
    WdLogSingleEntry3(2LL, v32[0], v32[1], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x waiting on too many objects %I64d, returning 0x%I64x",
      v32[0],
      v32[1],
      -1073741811LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v28);
    }
    return 3221225485LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, v32[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
      v32[0],
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v28);
    }
    return 3221225485LL;
  }
}
