/*
 * XREFs of ?DxgkUpdateGdiInfo@Win81@@YAJPEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     DxgkGetLegacyDpiInfo
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall Win81::DxgkUpdateGdiInfo(Win81 *this, void *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // r14d
  struct DXGADAPTER *v7; // rdi
  __int64 v8; // rbx
  unsigned int updated; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 CurrentProcess; // rax
  const wchar_t *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  Win81 *v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  char v27; // [rsp+68h] [rbp-98h]
  _BYTE v28[144]; // [rsp+70h] [rbp-90h] BYREF

  v25 = -1;
  v26 = 0LL;
  v6 = a3;
  v7 = this;
  v8 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2172;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 2172);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2172);
  if ( v7 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, v7, 0LL);
    v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL);
    v13 = v10;
    if ( v10 >= 0 )
    {
      v24 = 0LL;
      v20 = DxgkQueryDmmInterface(v7, v11, &v24);
      LODWORD(v13) = v20;
      if ( v20 >= 0 )
      {
        updated = Win81::UpdateGdiInfoForVidPnSource(v24, v7, (void *const)(unsigned int)v8, v6, a4, a5);
        goto LABEL_13;
      }
      v14 = v20;
      WdLogSingleEntry3(2LL, v20, (__int64)v7, v8);
      v19 = (__int64)v7;
      v16 = L"Failed DxgkQueryDmmInterface with Status = 0x%I64x, adapter = 0x%I64x, SourceId = 0x%I64x";
      v7 = (struct DXGADAPTER *)v8;
    }
    else
    {
      v14 = v10;
      CurrentProcess = PsGetCurrentProcess(v12, v11);
      WdLogSingleEntry3(2LL, v13, CurrentProcess, (__int64)v7);
      v16 = L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x";
      v19 = PsGetCurrentProcess(v18, v17);
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, v14, v19, (__int64)v7, 0LL, 0LL);
    updated = v13;
LABEL_13:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    goto LABEL_14;
  }
  updated = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Caller specified an invalid adapter handle, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_14:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 )
  {
    LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
    }
  }
  return updated;
}
