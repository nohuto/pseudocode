/*
 * XREFs of ?DxgkDestroyDoorbellInternal@@YAJPEAU_D3DKMT_DESTROY_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkDestroyDoorbell
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??_GDXGDOORBELL@@IEAAPEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDestroyDoorbellInternal(struct _D3DKMT_DESTROY_DOORBELL *a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_DESTROY_DOORBELL *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // sf
  struct DXGHWQUEUE *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  DXGDOORBELL *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rdx
  int v25; // [rsp+50h] [rbp-128h] BYREF
  __int64 v26; // [rsp+58h] [rbp-120h]
  char v27; // [rsp+60h] [rbp-118h]
  struct DXGHWQUEUE *v28; // [rsp+68h] [rbp-110h] BYREF
  _BYTE v29[16]; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v30[224]; // [rsp+80h] [rbp-F8h] BYREF

  v3 = a1;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2221;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2221);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2221);
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (struct _D3DKMT_DESTROY_DOORBELL *)MmUserProbeAddress;
  }
  v5 = *(unsigned int *)v3;
  Current = DXGPROCESS::GetCurrent(MmUserProbeAddress, v4);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  v28 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29, v5, Current, &v28, 0);
  v17 = v28;
  if ( !v28 || !*((_BYTE *)v28 + 140) )
  {
    v24 = v5;
    v10 = -1073741811;
    WdLogSingleEntry2(3LL, v24, -1073741811LL);
LABEL_22:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_24:
      if ( v16 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v25);
      }
    }
    return v10;
  }
  LODWORD(v28) = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v30, v17, (int *)&v28);
  v10 = (unsigned int)v28;
  if ( (int)v28 < 0 )
  {
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v30);
    goto LABEL_22;
  }
  v20 = (DXGDOORBELL *)*((_QWORD *)v17 + 18);
  if ( !v20 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v17, -1073741811LL);
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v30);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_24;
    }
    return v10;
  }
  DXGDOORBELL::`scalar deleting destructor'(v20, v18, v19);
  *((_QWORD *)v17 + 18) = 0LL;
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v30);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
  }
  return 0LL;
}
