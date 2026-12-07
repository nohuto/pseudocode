/*
 * XREFs of DxgkQueryVidPnExclusiveOwnership
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AdjustRequiredPermission@DXGPROCESSMUTEXBYHANDLE@@QEAAXK@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkQueryVidPnExclusiveOwnership(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 v7; // rcx
  __int64 v8; // r8
  _OWORD *v10; // rax
  void *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  struct DXGGLOBAL *Global; // rax
  int v17; // eax
  _QWORD *v18; // rdx
  _DWORD *v19; // rdx
  _DWORD *v20; // rdx
  int v21; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-F0h]
  char v23; // [rsp+60h] [rbp-E8h]
  struct DXGPROCESS *Process; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-D8h]
  int v26; // [rsp+78h] [rbp-D0h]
  __int64 v27; // [rsp+7Ch] [rbp-CCh]
  int v28; // [rsp+84h] [rbp-C4h]
  _BYTE v29[24]; // [rsp+88h] [rbp-C0h] BYREF
  void *v30[2]; // [rsp+A0h] [rbp-A8h]
  __int128 v31; // [rsp+B0h] [rbp-98h]
  __int128 v32; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v33[80]; // [rsp+D0h] [rbp-78h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2126;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2126);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v21, 2126);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v10 = (_OWORD *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)v30 = *v10;
    v31 = v10[1];
    v25 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v26 = -1;
    v11 = v30[0];
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v33, v30[0], 4096);
    LODWORD(v12) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v33, 1);
    if ( (_DWORD)v12 == -1073741790 )
    {
      DXGPROCESSMUTEXBYHANDLE::AdjustRequiredPermission((DXGPROCESSMUTEXBYHANDLE *)v33);
      LODWORD(v12) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v33, 1);
    }
    if ( (int)v12 >= 0 )
    {
      Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v33);
      v15 = *((_QWORD *)Current + 11);
      DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v29, Current);
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v29, 1u);
      v32 = 0LL;
      if ( (*(unsigned int (__fastcall **)(void *, __int128 *))(v15 + 360))(v30[1], &v32) )
      {
        LODWORD(v25) = (DWORD2(v32) + (int)v32) / 2;
        HIDWORD(v25) = (DWORD1(v32) + HIDWORD(v32)) / 2;
        Global = DXGGLOBAL::GetGlobal();
        v17 = DXGGLOBAL::IterateAdaptersWithCallback(
                (__int64)Global,
                (__int64 (__fastcall *)(_QWORD *, __int64))QueryVidPnExclusiveOwnershipCallBack,
                (__int64)&Process,
                4);
        v12 = v17;
        if ( v17 < 0 )
        {
          if ( (*((_DWORD *)DXGGLOBAL::GetGlobal() + 420) & 2) != 0 )
          {
            WdLogSingleEntry5(0LL, 275LL, 33LL, v12, 0LL, 0LL);
          }
        }
        else
        {
          v18 = (_QWORD *)(a1 + 20);
          if ( a1 + 20 >= MmUserProbeAddress )
          {
            v18 = (_QWORD *)MmUserProbeAddress;
          }
          *v18 = v27;
          v19 = (_DWORD *)(a1 + 16);
          if ( a1 + 16 >= MmUserProbeAddress )
          {
            v19 = (_DWORD *)MmUserProbeAddress;
          }
          *v19 = v26;
          v20 = (_DWORD *)(a1 + 28);
          if ( a1 + 28 >= MmUserProbeAddress )
          {
            v20 = (_DWORD *)MmUserProbeAddress;
          }
          *v20 = v28;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, 10543LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"pfnDxgkEngGetWindowRect failed to get window rect from a window handle",
          10543LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v29);
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)v11);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find DxgProcess for process handle 0x%I64x",
        (__int64)v11,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v21);
    }
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, 10499LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10499LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v21);
      }
    }
    return 3221225485LL;
  }
}
