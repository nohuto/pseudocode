/*
 * XREFs of ?DxgkSignalSynchronizationObjectFromGpu2Impl@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2@@PEAX@Z
 * Callers:
 *     DxgkSignalSynchronizationObjectFromGpu2
 *     DxgkWslSignalSynchronizationObjectFromGpu2
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpu2Impl(
        const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  struct DXGPROCESS *v10; // rdi
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // r15
  __int64 v13; // rbx
  _BYTE *Pool2; // rdi
  const void *v15; // rdx
  char *v16; // rax
  __int64 v17; // rbx
  _BYTE *v18; // rdi
  const void *v19; // rdx
  char *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // [rsp+50h] [rbp-128h] BYREF
  __int64 v42; // [rsp+58h] [rbp-120h]
  char v43; // [rsp+60h] [rbp-118h]
  struct DXGPROCESS *v44; // [rsp+68h] [rbp-110h]
  void *Src[2]; // [rsp+70h] [rbp-108h]
  void *v46[2]; // [rsp+80h] [rbp-F8h]
  __int128 v47; // [rsp+90h] [rbp-E8h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-D8h]
  __int128 v49; // [rsp+B0h] [rbp-C8h]
  __int128 v50; // [rsp+C0h] [rbp-B8h]
  PVOID v51; // [rsp+D0h] [rbp-A8h]
  _BYTE v52[16]; // [rsp+D8h] [rbp-A0h] BYREF
  int v53; // [rsp+E8h] [rbp-90h]
  PVOID P; // [rsp+F0h] [rbp-88h]
  _BYTE v55[64]; // [rsp+F8h] [rbp-80h] BYREF
  int v56; // [rsp+138h] [rbp-40h]

  v4 = a1;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2191;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2191);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 2191);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v11 = *(_DWORD *)(ProcessDxgProcess + 424) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
    {
      goto LABEL_5;
    }
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v12 )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v12 = v10;
    goto LABEL_6;
  }
  v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  if ( !v12 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v44 = v12;
  if ( !v12 )
  {
    v34 = PsGetCurrentProcess(v11, v9);
    WdLogSingleEntry2(2LL, v34, -1073741811LL);
    v37 = PsGetCurrentProcess(v36, v35);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v37,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v38, v41);
    }
    return 3221225485LL;
  }
  v51 = 0LL;
  v53 = 0;
  P = 0LL;
  v56 = 0;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v4 = (const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *)MmUserProbeAddress;
  }
  *(_OWORD *)Src = *(_OWORD *)&v4->ObjectCount;
  *(_OWORD *)v46 = *(_OWORD *)&v4->Flags.0;
  v47 = *(_OWORD *)&v4->FenceValue;
  v48 = *(_OWORD *)&v4->Reserved[2];
  v49 = *(_OWORD *)&v4->Reserved[4];
  v50 = *(_OWORD *)&v4->Reserved[6];
  v13 = LODWORD(Src[0]);
  if ( LODWORD(Src[0]) )
  {
    if ( LODWORD(Src[0]) > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / LODWORD(Src[0]) < 4 )
      {
        Pool2 = v51;
        goto LABEL_27;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * LODWORD(Src[0]), 'KgxD');
      v51 = Pool2;
    }
    else
    {
      v51 = v52;
      memset(v52, 0, 4LL * LODWORD(Src[0]));
      Pool2 = v51;
    }
    v53 = v13;
    if ( Pool2 )
    {
      v15 = Src[1];
      v16 = (char *)Src[1] + 4 * v13;
      if ( v16 < Src[1] || (unsigned __int64)v16 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, v15, 4 * v13);
      Src[1] = Pool2;
      goto LABEL_16;
    }
LABEL_27:
    if ( P != v55 && P )
    {
      ExFreePoolWithTag(P, 0);
      Pool2 = v51;
    }
    P = 0LL;
    v56 = 0;
    if ( Pool2 != v52 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v51 = 0LL;
    v53 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v41);
    }
    return 3221225495LL;
  }
LABEL_16:
  v17 = HIDWORD(v46[0]);
  if ( HIDWORD(v46[0]) )
  {
    if ( HIDWORD(v46[0]) > 0x10 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(v46[0]) < 4 )
      {
        v18 = P;
LABEL_51:
        if ( v18 != v55 && v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
        P = 0LL;
        v56 = 0;
        if ( v51 != v52 && v51 )
        {
          ExFreePoolWithTag(v51, 0);
        }
        v51 = 0LL;
        v53 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v41);
        }
        return 3221225495LL;
      }
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * HIDWORD(v46[0]), 'KgxD');
      P = v18;
    }
    else
    {
      P = v55;
      memset(v55, 0, 4LL * HIDWORD(v46[0]));
      v18 = P;
    }
    v56 = v17;
    if ( v18 )
    {
      v19 = v46[1];
      v20 = (char *)v46[1] + 4 * v17;
      if ( v20 < v46[1] || (unsigned __int64)v20 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v18, v19, 4 * v17);
      v46[1] = v18;
      if ( a2 )
      {
        *(_QWORD *)&v47 = a2;
      }
      else
      {
        a2 = (unsigned __int64 *)v47;
      }
      v28 = SignalSynchronizationObjectInternal(
              (unsigned int)Src[0],
              (unsigned int *)Src[1],
              (unsigned int)v46[0],
              HIDWORD(v46[0]),
              (unsigned int *)v18,
              a2,
              (unsigned __int64)a2,
              (void **)&v47,
              v12,
              1u);
      if ( v28 < 0 )
      {
        if ( P != v55 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v56 = 0;
        if ( v51 != v52 && v51 )
        {
          ExFreePoolWithTag(v51, 0);
        }
        v51 = 0LL;
        v53 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v41);
        }
        return (unsigned int)v28;
      }
      else
      {
        if ( P != v55 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v56 = 0;
        if ( v51 != v52 && v51 )
        {
          ExFreePoolWithTag(v51, 0);
        }
        v51 = 0LL;
        v53 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v41);
          }
        }
        return 0LL;
      }
    }
    goto LABEL_51;
  }
  WdLogSingleEntry1(2LL, 976LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"There should be at least one broadcast context passed to signal.",
    976LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( P != v55 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v56 = 0;
  if ( v51 != v52 && v51 )
  {
    ExFreePoolWithTag(v51, 0);
  }
  v51 = 0LL;
  v53 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v41);
  }
  return 3221225485LL;
}
