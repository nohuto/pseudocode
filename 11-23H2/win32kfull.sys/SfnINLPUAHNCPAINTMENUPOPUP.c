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
  __int64 v16; // rax
  __int128 v17; // xmm6
  __int64 v18; // xmm7_8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 *v26; // rcx
  HDC v27; // rdx
  __int64 v28; // rbx
  __int64 v30; // [rsp+50h] [rbp-E8h] BYREF
  int v31; // [rsp+58h] [rbp-E0h]
  int v32; // [rsp+5Ch] [rbp-DCh]
  __int64 v33; // [rsp+60h] [rbp-D8h]
  _BYTE v34[24]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-B8h]
  __int64 v36; // [rsp+88h] [rbp-B0h]
  __int128 v37; // [rsp+90h] [rbp-A8h]
  __int64 v38; // [rsp+A0h] [rbp-98h]
  __int64 v39; // [rsp+A8h] [rbp-90h]
  __int128 v40; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-60h]
  int v42; // [rsp+140h] [rbp+8h] BYREF
  char v43; // [rsp+148h] [rbp+10h] BYREF
  unsigned __int64 v44; // [rsp+150h] [rbp+18h] BYREF
  __int64 v45; // [rsp+158h] [rbp+20h]

  v44 = 0LL;
  v42 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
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
  v32 = 0;
  memset(v34, 0, sizeof(v34));
  v45 = 0LL;
  v15 = ServerFixupMenuDC(*(__int64 **)(a4 + 8), *(_QWORD *)a4, 0, 0);
  if ( v15 )
  {
    v45 = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v15;
  }
  v30 = v14;
  v31 = a2 & 0x1FFFF;
  v33 = a3;
  *(_DWORD *)(a4 + 20) = 0;
  *(_OWORD *)v34 = *(_OWORD *)a4;
  *(_QWORD *)&v34[16] = *(_QWORD *)(a4 + 16);
  v35 = a5;
  v36 = a6;
  ThreadLock((__int64)a1, (__int64)&v40);
  v16 = *((_QWORD *)v13 + 61);
  v17 = *(_OWORD *)(v16 + 64);
  v37 = v17;
  v18 = *(_QWORD *)(v16 + 80);
  v38 = v18;
  *(_QWORD *)(v16 + 72) = v14;
  if ( a1 )
  {
    v19 = *a1;
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v20;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v43);
  EtwTraceBeginCallback(110LL);
  v21 = KeUserModeCallback(110LL, (__int64)&v30, 64LL, (__int64)&v44, (__int64)&v42);
  EtwTraceEndCallback(110LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v43);
  ThreadUnlock1(v23, v22, v24);
  v25 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v25 + 64) = v17;
  *(_QWORD *)(v25 + 80) = v18;
  if ( v21 < 0 || v42 != 24 )
  {
    return 0LL;
  }
  v26 = (__int64 *)v44;
  v27 = (HDC)(v44 + 8);
  if ( v44 + 8 < v44 || (unsigned __int64)v27 > MmUserProbeAddress )
  {
    v26 = (__int64 *)MmUserProbeAddress;
  }
  v28 = *v26;
  v39 = *v26;
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v27);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *(_QWORD *)(a4 + 8) = v45;
    }
  }
  return v28;
}
