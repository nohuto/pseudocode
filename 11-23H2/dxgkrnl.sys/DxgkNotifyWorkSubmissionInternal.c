/*
 * XREFs of ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 * Callers:
 *     NtDxgkNotifyWorkSubmission
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?DdiNotifyWorkSubmission@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_NOTIFYWORKSUBMISSION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkNotifyWorkSubmissionInternal(struct DXGHWQUEUE **a1, __int64 a2, __int64 a3)
{
  struct DXGHWQUEUE **v3; // rbx
  __int64 v4; // rdx
  struct DXGHWQUEUE *v5; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // sf
  __int64 v15; // rbx
  struct DXGHWQUEUE *v16; // r14
  __int64 v17; // r8
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-178h]
  int v24; // [rsp+50h] [rbp-148h] BYREF
  __int64 v25; // [rsp+58h] [rbp-140h]
  char v26; // [rsp+60h] [rbp-138h]
  struct DXGHWQUEUE *v27; // [rsp+68h] [rbp-130h] BYREF
  int v28; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-120h] BYREF
  _QWORD v30[3]; // [rsp+88h] [rbp-110h] BYREF
  _BYTE v31[224]; // [rsp+A0h] [rbp-F8h] BYREF

  v3 = a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2223;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2223);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 2223);
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (struct DXGHWQUEUE **)MmUserProbeAddress;
  }
  v5 = *v3;
  v27 = v5;
  Current = DXGPROCESS::GetCurrent(MmUserProbeAddress, v4);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v23 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v23,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  if ( HIDWORD(v27) )
  {
    v15 = HIDWORD(v27);
    WdLogSingleEntry2(2LL, HIDWORD(v27), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x",
      v15,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  v27 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29, (unsigned int)v5, Current, &v27, 0);
  v16 = v27;
  if ( !v27 || !*((_BYTE *)v27 + 140) )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v5, -1073741811LL);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      LOBYTE(v12) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_28:
      if ( v14 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v24);
      }
    }
    return 3221225485LL;
  }
  v28 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v31, v27, &v28);
  v18 = v28;
  if ( v28 >= 0 )
  {
    v22 = *((_QWORD *)v16 + 18);
    if ( v22 )
    {
      if ( (unsigned int)**(_QWORD **)(v22 + 120) == 1 )
      {
        v30[1] = 0LL;
        v30[0] = *((_QWORD *)v27 + 4);
        v18 = ADAPTER_RENDER::DdiNotifyWorkSubmission(
                *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)v27 + 2) + 16LL) + 16LL),
                (struct _DXGKARG_NOTIFYWORKSUBMISSION *)v30,
                v17);
        goto LABEL_16;
      }
      WdLogSingleEntry2(3LL, *((_QWORD *)v27 + 18), -1073741811LL);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v16, -1073741811LL);
    }
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v31);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_28;
    }
    return 3221225485LL;
  }
LABEL_16:
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v31);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 )
  {
    LOBYTE(v19) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v24);
    }
  }
  return v18;
}
