/*
 * XREFs of DxgkSignalSynchronizationObjectInternal
 * Callers:
 *     ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 *     ?DxgkCddSignalSynchronizationObject@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2@@@Z
 *     DxgkSignalSynchronizationObject
 *     DxgkWslSignalSynchronizationObject
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$0BA@@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkSignalSynchronizationObjectInternal(
        const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 *a1,
        int a2,
        void *a3,
        unsigned __int8 a4)
{
  int v4; // r12d
  _OWORD *p_hContext; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // r14
  void **v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  unsigned int *v16; // rax
  unsigned int *v17; // r8
  __int64 v18; // rax
  int v19; // r9d
  int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 CurrentProcess; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  void **v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // [rsp+50h] [rbp-288h] BYREF
  __int64 v38; // [rsp+58h] [rbp-280h]
  char v39; // [rsp+60h] [rbp-278h]
  struct DXGPROCESS *v40; // [rsp+68h] [rbp-270h]
  void *v41[58]; // [rsp+70h] [rbp-268h] BYREF
  PVOID P; // [rsp+240h] [rbp-98h] BYREF
  _BYTE v43[64]; // [rsp+248h] [rbp-90h] BYREF
  int v44; // [rsp+288h] [rbp-50h]

  v4 = a4;
  p_hContext = &a1->hContext;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2044);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 2044);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v40 = Current;
  if ( Current )
  {
    memset(v41, 0, sizeof(v41));
    if ( !a2 )
    {
      v13 = v41;
      v14 = 3LL;
      do
      {
        *(_OWORD *)v13 = *p_hContext;
        *((_OWORD *)v13 + 1) = p_hContext[1];
        *((_OWORD *)v13 + 2) = p_hContext[2];
        *((_OWORD *)v13 + 3) = p_hContext[3];
        *((_OWORD *)v13 + 4) = p_hContext[4];
        *((_OWORD *)v13 + 5) = p_hContext[5];
        *((_OWORD *)v13 + 6) = p_hContext[6];
        v13 += 16;
        *((_OWORD *)v13 - 1) = p_hContext[7];
        p_hContext += 8;
        --v14;
      }
      while ( v14 );
      *(_OWORD *)v13 = *p_hContext;
      *((_OWORD *)v13 + 1) = p_hContext[1];
      *((_OWORD *)v13 + 2) = p_hContext[2];
      *((_OWORD *)v13 + 3) = p_hContext[3];
      *((_OWORD *)v13 + 4) = p_hContext[4];
      v15 = HIDWORD(v41[17]);
LABEL_8:
      P = 0LL;
      v44 = 0;
      v16 = (unsigned int *)PagedPoolZeroedArray<unsigned int,16>::AllocateElements(&P, v15 + 1);
      v17 = v16;
      if ( v16 )
      {
        *v16 = (unsigned int)v41[0];
        v18 = 0LL;
        v19 = HIDWORD(v41[17]);
        if ( HIDWORD(v41[17]) )
        {
          do
          {
            v34 = (unsigned int)(v18 + 1);
            v17[v34] = *((_DWORD *)&v41[18] + v18);
            v18 = v34;
            v19 = HIDWORD(v41[17]);
          }
          while ( (unsigned int)v34 < HIDWORD(v41[17]) );
        }
        v20 = SignalSynchronizationObjectInternal(
                HIDWORD(v41[0]),
                (unsigned int *)&v41[1],
                (unsigned int)v41[17],
                v19 + 1,
                v17,
                0LL,
                (unsigned __int64)v41[50],
                &v41[50],
                Current,
                (a2 != 0) | (unsigned int)(4 * v4));
        if ( v20 < 0 )
        {
          if ( P != v43 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v44 = 0;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
          if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v37);
          }
          return (unsigned int)v20;
        }
        else
        {
          if ( P != v43 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v44 = 0;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
          if ( v39 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v37);
            }
          }
          return 0LL;
        }
      }
      else
      {
        if ( P != v43 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v44 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
        if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v37);
        }
        return 3221225495LL;
      }
    }
    if ( (unsigned __int64)p_hContext >= MmUserProbeAddress )
    {
      p_hContext = (_OWORD *)MmUserProbeAddress;
    }
    v28 = v41;
    v29 = 3LL;
    do
    {
      *(_OWORD *)v28 = *p_hContext;
      *((_OWORD *)v28 + 1) = p_hContext[1];
      *((_OWORD *)v28 + 2) = p_hContext[2];
      *((_OWORD *)v28 + 3) = p_hContext[3];
      *((_OWORD *)v28 + 4) = p_hContext[4];
      *((_OWORD *)v28 + 5) = p_hContext[5];
      *((_OWORD *)v28 + 6) = p_hContext[6];
      v28 += 16;
      *((_OWORD *)v28 - 1) = p_hContext[7];
      p_hContext += 8;
      --v29;
    }
    while ( v29 );
    *(_OWORD *)v28 = *p_hContext;
    *((_OWORD *)v28 + 1) = p_hContext[1];
    *((_OWORD *)v28 + 2) = p_hContext[2];
    *((_OWORD *)v28 + 3) = p_hContext[3];
    *((_OWORD *)v28 + 4) = p_hContext[4];
    v15 = HIDWORD(v41[17]);
    if ( HIDWORD(v41[17]) <= 0x40 )
    {
      if ( HIDWORD(v41[0]) <= 0x20 )
      {
        if ( a3 )
        {
          v41[50] = a3;
        }
        goto LABEL_8;
      }
      WdLogSingleEntry1(2LL, HIDWORD(v41[0]));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Signaling too many objects %d",
        HIDWORD(v41[0]),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(3LL, HIDWORD(v41[17]));
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v27 = PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v27,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v37);
  }
  return 3221225485LL;
}
