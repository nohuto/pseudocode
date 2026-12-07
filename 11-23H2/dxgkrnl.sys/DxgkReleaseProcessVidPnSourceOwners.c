/*
 * XREFs of DxgkReleaseProcessVidPnSourceOwners
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkReleaseProcessVidPnSourceOwners(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned int v5; // ebx
  struct _KTHREAD **Process; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-79h] BYREF
  __int64 v11; // [rsp+28h] [rbp-71h]
  char v12; // [rsp+30h] [rbp-69h]
  _BYTE v13[8]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14; // [rsp+48h] [rbp-51h]
  __int64 v15; // [rsp+50h] [rbp-49h]
  int v16; // [rsp+58h] [rbp-41h]
  __int16 v17; // [rsp+5Ch] [rbp-3Dh]
  char v18; // [rsp+5Eh] [rbp-3Bh]
  _QWORD v19[10]; // [rsp+90h] [rbp-9h] BYREF

  memset(v19, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v19[1]);
  v10 = -1;
  v11 = 0LL;
  v19[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v19[3]) = 42;
  LOBYTE(v19[6]) = -1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v12 = 1;
    v10 = 2033;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2033);
    }
  }
  else
  {
    v12 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v10, 2033);
  v15 = 0LL;
  v17 = 0;
  v14 = a1;
  v16 = 512;
  v18 = 0;
  if ( (int)DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v13, 1) >= 0 )
  {
    Process = (struct _KTHREAD **)DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v13);
    DXGPROCESS::ReleaseVidPnSourceOwners(Process, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v19);
    DXGPROCESSMUTEXBYHANDLE::Release((DXGPROCESSMUTEXBYHANDLE *)v13);
    v5 = 0;
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v4) + 24) = a1;
    v5 = -1073741811;
  }
  if ( (_BYTE)v17 )
  {
    DXGPROCESSMUTEXBYHANDLE::Release((DXGPROCESSMUTEXBYHANDLE *)v13);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
  if ( v12 )
  {
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v10);
    }
  }
  return v5;
}
