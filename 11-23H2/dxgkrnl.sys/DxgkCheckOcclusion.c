/*
 * XREFs of DxgkCheckOcclusion
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCheckOcclusion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  DXGGLOBAL *Global; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // sf
  bool v18; // sf
  int v19; // [rsp+50h] [rbp-68h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h]
  char v21; // [rsp+60h] [rbp-58h]
  _BYTE v22[24]; // [rsp+68h] [rbp-50h] BYREF
  struct tagRECT v23; // [rsp+80h] [rbp-38h] BYREF

  v3 = (__int64 *)a1;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2038);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v19, 2038);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int64 *)MmUserProbeAddress;
    }
    v7 = *v3;
    if ( v7 )
    {
      v8 = *((_QWORD *)Current + 11);
      if ( (*(unsigned int (**)(void))(v8 + 208))() )
      {
        v10 = -1071775738;
        v23 = 0LL;
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v22, Current);
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v22, 1u);
        if ( (*(unsigned int (__fastcall **)(__int64, struct tagRECT *))(v8 + 360))(v7, &v23) == 1 )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( DXGGLOBAL::IsWindowVisible(Global, &v23) )
          {
            v10 = 0;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, 342LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"pfnDxgkEngGetWindowRect failed to get window rect from a window handle",
            342LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v22);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
        if ( !v21 )
        {
          return v10;
        }
        v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      }
      else
      {
        v10 = -1071775738;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = -1071775738LL;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
        if ( !v21 )
        {
          return v10;
        }
        LOBYTE(v11) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      }
      if ( v18 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v19);
      }
      return v10;
    }
    WdLogSingleEntry1(3LL, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_21:
      if ( v17 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
      }
    }
  }
  else
  {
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_21;
    }
  }
  return 3221225485LL;
}
