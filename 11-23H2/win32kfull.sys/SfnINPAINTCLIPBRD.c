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
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  HDC v26; // rdx
  __int64 v27; // rax
  __int64 *v28; // rbx
  _BYTE v30[4]; // [rsp+30h] [rbp-138h] BYREF
  _DWORD v31[5]; // [rsp+34h] [rbp-134h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-120h] BYREF
  __int64 v33; // [rsp+58h] [rbp-110h]
  __int128 v34; // [rsp+60h] [rbp-108h]
  __int64 v35; // [rsp+70h] [rbp-F8h]
  __int128 v36; // [rsp+90h] [rbp-D8h]
  __int128 v37; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-B8h]
  __int64 v39; // [rsp+C0h] [rbp-A8h] BYREF
  int v40; // [rsp+C8h] [rbp-A0h]
  __int64 v41; // [rsp+D0h] [rbp-98h]
  HWND hWnd[2]; // [rsp+D8h] [rbp-90h]
  __int128 v43; // [rsp+E8h] [rbp-80h]
  __int128 v44; // [rsp+F8h] [rbp-70h]
  __int128 v45; // [rsp+108h] [rbp-60h]
  __int64 v46; // [rsp+118h] [rbp-50h]
  __int64 v47; // [rsp+120h] [rbp-48h]
  __int64 v48; // [rsp+128h] [rbp-40h]

  v10 = 0LL;
  v32 = 0LL;
  v31[0] = 0;
  v33 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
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
  memset_0(&v39, 0, 0x70uLL);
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
  v39 = v13;
  v40 = a2;
  v41 = a3;
  *(_DWORD *)(a4 + 68) = 0;
  *(_OWORD *)hWnd = *(_OWORD *)a4;
  v43 = *(_OWORD *)(a4 + 16);
  v44 = *(_OWORD *)(a4 + 32);
  v45 = *(_OWORD *)(a4 + 48);
  v46 = *(_QWORD *)(a4 + 64);
  v47 = a5;
  v48 = a6;
  v17 = WindowFromDC(*(__int64 **)a4);
  hWnd[0] = (HWND)_GetDC((HWND)v17);
  ThreadLock((__int64)a1, (__int64)&v37);
  v19 = *((_QWORD *)v12 + 61);
  v36 = *(_OWORD *)(v19 + 64);
  v34 = v36;
  v35 = *(_QWORD *)(v19 + 80);
  *(_QWORD *)(v19 + 72) = v13;
  v20 = 0LL;
  if ( a1 )
  {
    v20 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v21;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30, v18);
  EtwTraceBeginCallback(23LL);
  v22 = KeUserModeCallback(23LL, (__int64)&v39, 112LL, (__int64)&v32, (__int64)v31);
  EtwTraceEndCallback(23LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30);
  ThreadUnlock1(v24, v23, v25);
  v27 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v27 + 64) = v36;
  *(_QWORD *)(v27 + 80) = v35;
  if ( v22 >= 0 && v31[0] == 24 )
  {
    v28 = (__int64 *)v32;
    if ( v32 + 8 < v32 || v32 + 8 > MmUserProbeAddress )
    {
      v28 = (__int64 *)MmUserProbeAddress;
    }
    v10 = *v28;
    v33 = v10;
    _ReleaseDC(hWnd[0], v26);
    return v10;
  }
  return 0LL;
}
