/*
 * XREFs of DxgkGetProcessSchedulingPriorityBand
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkGetProcessSchedulingPriorityBand(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  unsigned int *v12; // rax
  size_t v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  const void *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  struct DXGPROCESS *Process; // r14
  int ProcessSchedulingPriorityBand; // edx
  _DWORD *v22; // rcx
  int v23; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+28h] [rbp-A0h]
  char v25; // [rsp+30h] [rbp-98h]
  unsigned int v26; // [rsp+38h] [rbp-90h]
  int v27; // [rsp+3Ch] [rbp-8Ch]
  void *v28[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v29; // [rsp+50h] [rbp-78h]
  _BYTE v30[80]; // [rsp+60h] [rbp-68h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2143;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2143);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 2143);
  if ( !CheckTokenForResourceManagerAccess() )
  {
    Current = DXGPROCESS::GetCurrent(v5, v4);
    v7 = -1073741790;
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    goto LABEL_7;
  }
  if ( !*((_DWORD *)DXGGLOBAL::GetGlobal() + 424) )
  {
    v7 = -1073741823;
    WdLogSingleEntry1(3LL, -1073741823LL);
    goto LABEL_7;
  }
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v12 = (unsigned int *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (unsigned int *)MmUserProbeAddress;
  }
  v26 = *v12;
  v13 = v26;
  if ( v26 >= 0x18 )
  {
    if ( v26 > 0x18 )
    {
      v13 = 24LL;
    }
    v26 = v13;
    v16 = (const void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v16 = (const void *)MmUserProbeAddress;
    }
    memmove(v28, v16, v13);
    if ( !HIDWORD(v28[0]) )
    {
      DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v30, v28[1], 0x2000);
      v19 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v30, 0);
      v7 = v19;
      if ( v19 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v30);
        ProcessSchedulingPriorityBand = DXGPROCESS::GetProcessSchedulingPriorityBand((__int64)Process);
        v27 = ProcessSchedulingPriorityBand;
        if ( ProcessSchedulingPriorityBand == 3 )
        {
          v7 = -1073741595;
          WdLogSingleEntry2(3LL, (__int64)Process, -1073741595LL);
          DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v30);
LABEL_7:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
          if ( v25 )
          {
            LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
            v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
            goto LABEL_9;
          }
          return v7;
        }
        v22 = (_DWORD *)(a1 + 16);
        if ( a1 + 20 > MmUserProbeAddress || a1 + 20 <= (unsigned __int64)v22 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *v22 = ProcessSchedulingPriorityBand;
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)v28[1], v19);
      }
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v30);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 )
      {
        v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_9:
        if ( v10 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v23);
        }
      }
      return v7;
    }
    WdLogSingleEntry1(3LL, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
    }
    return 3221225485LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, 4980LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v23);
    }
    return 3221225485LL;
  }
}
