/*
 * XREFs of SfnINPAINTCLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _WindowFromDC
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnINPAINTCLIPBRD(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // r8
  const struct tagWND *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  HDC v25; // rdx
  __int64 v26; // rax
  __int64 *v27; // rbx
  _BYTE v29[4]; // [rsp+30h] [rbp-138h] BYREF
  _DWORD v30[5]; // [rsp+34h] [rbp-134h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-120h] BYREF
  __int64 v32; // [rsp+58h] [rbp-110h]
  __int128 v33; // [rsp+60h] [rbp-108h]
  __int64 v34; // [rsp+70h] [rbp-F8h]
  __int128 v35; // [rsp+90h] [rbp-D8h]
  __int128 v36; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-B8h]
  __int64 v38; // [rsp+C0h] [rbp-A8h] BYREF
  int v39; // [rsp+C8h] [rbp-A0h]
  __int64 v40; // [rsp+D0h] [rbp-98h]
  HWND hWnd[2]; // [rsp+D8h] [rbp-90h]
  __int128 v42; // [rsp+E8h] [rbp-80h]
  __int128 v43; // [rsp+F8h] [rbp-70h]
  __int128 v44; // [rsp+108h] [rbp-60h]
  __int64 v45; // [rsp+118h] [rbp-50h]
  __int64 v46; // [rsp+120h] [rbp-48h]
  __int64 v47; // [rsp+128h] [rbp-40h]

  v10 = 0LL;
  v31 = 0LL;
  v30[0] = 0;
  v32 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v11 = PtiCurrentShared();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v13 = 0LL;
  }
  memset_0(&v38, 0, 0x70uLL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( !RtlAreAllAccessesGranted(*(_DWORD *)(v16 + 680), 4u) )
  {
    return v10;
  }
  v38 = v13;
  v39 = a2;
  v40 = a3;
  *(_DWORD *)(a4 + 68) = 0;
  *(_OWORD *)hWnd = *(_OWORD *)a4;
  v42 = *(_OWORD *)(a4 + 16);
  v43 = *(_OWORD *)(a4 + 32);
  v44 = *(_OWORD *)(a4 + 48);
  v45 = *(_QWORD *)(a4 + 64);
  v46 = a5;
  v47 = a6;
  v17 = WindowFromDC(*(__int64 **)a4);
  hWnd[0] = (HWND)_GetDC((HWND)v17);
  ThreadLock((__int64)a1, (__int64)&v36);
  v18 = *((_QWORD *)v12 + 61);
  v35 = *(_OWORD *)(v18 + 64);
  v33 = v35;
  v34 = *(_QWORD *)(v18 + 80);
  *(_QWORD *)(v18 + 72) = v13;
  v19 = 0LL;
  if ( a1 )
  {
    v19 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v20;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  EtwTraceBeginCallback(23LL);
  v21 = KeUserModeCallback(23LL, (__int64)&v38, 112LL, (__int64)&v31, (__int64)v30);
  EtwTraceEndCallback(23LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  ThreadUnlock1(v23, v22, v24);
  v26 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v26 + 64) = v35;
  *(_QWORD *)(v26 + 80) = v34;
  if ( v21 >= 0 && v30[0] == 24 )
  {
    v27 = (__int64 *)v31;
    if ( v31 + 8 < v31 || v31 + 8 > MmUserProbeAddress )
    {
      v27 = (__int64 *)MmUserProbeAddress;
    }
    v10 = *v27;
    v32 = v10;
    _ReleaseDC(hWnd[0], v25);
    return v10;
  }
  return 0LL;
}
