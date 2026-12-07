/*
 * XREFs of DxgkFlushPresentHistory
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkFlushPresentHistory(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v7; // rbx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DXGADAPTER *v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  char v18; // [rsp+68h] [rbp-98h]
  DXGADAPTER *v19; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[144]; // [rsp+80h] [rbp-80h] BYREF

  v16 = -1;
  v17 = 0LL;
  v3 = (unsigned int)a1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2189;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2189);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 2189);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_14;
  }
  v15 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v19, v3, Current, &v15, 1);
  v7 = v15;
  if ( v15 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v20, v15, 0LL);
    v9 = COREADAPTERACCESS::AcquireExclusive((__int64)v20, v8 + 2, v8);
    if ( v9 != -1073741130 )
    {
      if ( v9 < 0 )
      {
LABEL_16:
        v11 = v9;
LABEL_11:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v20);
        goto LABEL_12;
      }
      v10 = *((_QWORD *)v7 + 366);
      if ( v10 )
      {
        if ( !*((_BYTE *)v7 + 209) )
        {
          ADAPTER_RENDER::FlushScheduler(v10, 1, 0xFFFFFFFF, 0);
        }
        v11 = 0;
        goto LABEL_11;
      }
      WdLogSingleEntry2(3LL, v3, -1073741637LL);
    }
    v9 = 0;
    goto LABEL_16;
  }
  v11 = -1073741811;
  WdLogSingleEntry2(3LL, v3, -1073741811LL);
LABEL_12:
  if ( v19 )
  {
    DXGADAPTER::ReleaseReference(v19);
  }
LABEL_14:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 )
  {
    LOBYTE(v12) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v16);
    }
  }
  return v11;
}
