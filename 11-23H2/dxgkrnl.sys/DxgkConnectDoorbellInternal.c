/*
 * XREFs of ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkConnectDoorbell
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?Connect@DXGDOORBELL@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConnectDoorbellInternal(struct DXGHWQUEUE **a1, __int64 a2, __int64 a3)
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
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // [rsp+20h] [rbp-168h]
  int v31; // [rsp+50h] [rbp-138h] BYREF
  __int64 v32; // [rsp+58h] [rbp-130h]
  char v33; // [rsp+60h] [rbp-128h]
  struct DXGHWQUEUE *v34; // [rsp+68h] [rbp-120h] BYREF
  int v35; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v36[24]; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v37[224]; // [rsp+90h] [rbp-F8h] BYREF

  v3 = a1;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2222;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2222);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v31, 2222);
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (struct DXGHWQUEUE **)MmUserProbeAddress;
  }
  v5 = *v3;
  v34 = v5;
  Current = DXGPROCESS::GetCurrent(MmUserProbeAddress, v4);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v30 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v30,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  if ( HIDWORD(v34) )
  {
    v15 = HIDWORD(v34);
    WdLogSingleEntry2(2LL, HIDWORD(v34), -1073741811LL);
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
  v34 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v36, (unsigned int)v5, Current, &v34, 0);
  v16 = v34;
  if ( !v34 || !*((_BYTE *)v34 + 140) )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v5, -1073741811LL);
  }
  v35 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v37, v16, &v35);
  if ( v35 >= 0 )
  {
    v22 = *((_QWORD *)v16 + 18);
    if ( !v22 )
    {
      WdLogSingleEntry2(3LL, (__int64)v16, -1073741811LL);
      DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v37);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v36);
LABEL_9:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 )
      {
        v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
        goto LABEL_32;
      }
      return 3221225485LL;
    }
    v23 = **(_QWORD **)(v22 + 120);
    if ( (_DWORD)v23 && (v24 = v23 - 1) != 0 )
    {
      if ( v24 == 2 )
      {
        WdLogSingleEntry3(3LL, *((_QWORD *)v34 + 18), (int)**(_QWORD **)(*((_QWORD *)v34 + 18) + 120LL), -1073741811LL);
        DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v37);
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v36);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
        if ( v33 )
        {
          LOBYTE(v12) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
          v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_32:
          if ( v14 )
          {
            McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v31);
          }
        }
        return 3221225485LL;
      }
      v25 = DXGDOORBELL::Connect(*((DXGDOORBELL **)v34 + 18), v17, v18);
      DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v37);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v36);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 )
      {
        LOBYTE(v26) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v31);
        }
      }
      return v25;
    }
    else
    {
      WdLogSingleEntry2(3LL, *((_QWORD *)v34 + 18), 0LL);
      DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v37);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v36);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v31);
      }
      return 0LL;
    }
  }
  else
  {
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v37);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v36);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      LOBYTE(v19) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v31);
      }
    }
    return (unsigned int)v35;
  }
}
