/*
 * XREFs of SfnINLPUAHNCPAINTMENUPOPUP
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _ServerFixupMenuDC
 *     UserSetLastError
 */

__int64 __fastcall SfnINLPUAHNCPAINTMENUPOPUP(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  HDC v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rax
  __int128 v18; // xmm6
  __int64 v19; // xmm7_8
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 *v27; // rcx
  HDC v28; // rdx
  __int64 v29; // rbx
  __int64 v31; // [rsp+50h] [rbp-E8h] BYREF
  int v32; // [rsp+58h] [rbp-E0h]
  int v33; // [rsp+5Ch] [rbp-DCh]
  __int64 v34; // [rsp+60h] [rbp-D8h]
  _BYTE v35[24]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-B8h]
  __int64 v37; // [rsp+88h] [rbp-B0h]
  __int128 v38; // [rsp+90h] [rbp-A8h]
  __int64 v39; // [rsp+A0h] [rbp-98h]
  __int64 v40; // [rsp+A8h] [rbp-90h]
  __int128 v41; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-60h]
  int v43; // [rsp+140h] [rbp+8h] BYREF
  char v44; // [rsp+148h] [rbp+10h] BYREF
  unsigned __int64 v45; // [rsp+150h] [rbp+18h] BYREF
  __int64 v46; // [rsp+158h] [rbp+20h]

  v45 = 0LL;
  v43 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v12 = PtiCurrentShared();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 60);
  }
  else
  {
    v14 = 0LL;
  }
  v33 = 0;
  memset(v35, 0, sizeof(v35));
  v46 = 0LL;
  v15 = ServerFixupMenuDC(*(__int64 **)(a4 + 8), *(_QWORD *)a4, 0, 0);
  if ( v15 )
  {
    v46 = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v15;
  }
  v31 = v14;
  v32 = a2 & 0x1FFFF;
  v34 = a3;
  *(_DWORD *)(a4 + 20) = 0;
  *(_OWORD *)v35 = *(_OWORD *)a4;
  *(_QWORD *)&v35[16] = *(_QWORD *)(a4 + 16);
  v36 = a5;
  v37 = a6;
  ThreadLock((__int64)a1, (__int64)&v41);
  v17 = *((_QWORD *)v13 + 61);
  v18 = *(_OWORD *)(v17 + 64);
  v38 = v18;
  v19 = *(_QWORD *)(v17 + 80);
  v39 = v19;
  *(_QWORD *)(v17 + 72) = v14;
  if ( a1 )
  {
    v20 = *a1;
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v21;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v44, v16);
  EtwTraceBeginCallback(110LL);
  v22 = KeUserModeCallback(110LL, (__int64)&v31, 64LL, (__int64)&v45, (__int64)&v43);
  EtwTraceEndCallback(110LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v44);
  ThreadUnlock1(v24, v23, v25);
  v26 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v26 + 64) = v18;
  *(_QWORD *)(v26 + 80) = v19;
  if ( v22 < 0 || v43 != 24 )
  {
    return 0LL;
  }
  v27 = (__int64 *)v45;
  v28 = (HDC)(v45 + 8);
  if ( v45 + 8 < v45 || (unsigned __int64)v28 > MmUserProbeAddress )
  {
    v27 = (__int64 *)MmUserProbeAddress;
  }
  v29 = *v27;
  v40 = *v27;
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v28);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *(_QWORD *)(a4 + 8) = v46;
    }
  }
  return v29;
}
