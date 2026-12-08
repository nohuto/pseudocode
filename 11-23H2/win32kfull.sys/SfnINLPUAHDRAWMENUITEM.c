/*
 * XREFs of SfnINLPUAHDRAWMENUITEM
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _ServerFixupMenuDC
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnINLPUAHDRAWMENUITEM(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // r12
  HDC v15; // rax
  HWND v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 *v25; // rcx
  HDC v26; // rdx
  __int64 v27; // rdi
  _BYTE v29[4]; // [rsp+30h] [rbp-188h] BYREF
  int v30; // [rsp+34h] [rbp-184h] BYREF
  int v31; // [rsp+38h] [rbp-180h]
  unsigned __int64 v32; // [rsp+50h] [rbp-168h] BYREF
  __int128 v33; // [rsp+60h] [rbp-158h]
  __int64 v34; // [rsp+70h] [rbp-148h]
  __int64 v35; // [rsp+78h] [rbp-140h]
  __int128 v36; // [rsp+98h] [rbp-120h]
  __int128 v37; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-100h]
  __int64 v39; // [rsp+C0h] [rbp-F8h] BYREF
  int v40; // [rsp+C8h] [rbp-F0h]
  __int64 v41; // [rsp+D0h] [rbp-E8h]
  __int128 v42; // [rsp+D8h] [rbp-E0h]
  __int128 v43; // [rsp+E8h] [rbp-D0h]
  __int128 v44; // [rsp+F8h] [rbp-C0h]
  __int128 v45; // [rsp+108h] [rbp-B0h]
  __int128 v46; // [rsp+118h] [rbp-A0h]
  __int128 v47; // [rsp+128h] [rbp-90h]
  __int128 v48; // [rsp+138h] [rbp-80h]
  __int128 v49; // [rsp+148h] [rbp-70h]
  __int128 v50; // [rsp+158h] [rbp-60h]
  __int64 v51; // [rsp+168h] [rbp-50h]
  __int64 v52; // [rsp+170h] [rbp-48h]

  v31 = a2;
  v32 = 0LL;
  v30 = 0;
  v37 = 0LL;
  v38 = 0LL;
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
  memset_0(&v39, 0, 0xB8uLL);
  v14 = 0LL;
  v15 = ServerFixupMenuDC(*((__int64 **)a4 + 4), *((_QWORD *)a4 + 8), *((_DWORD *)a4 + 22), 1);
  v16 = (HWND)v15;
  if ( v15 )
  {
    v14 = *((_QWORD *)a4 + 4);
    *((_QWORD *)a4 + 4) = v15;
    *((_QWORD *)a4 + 9) = v15;
  }
  v39 = v13;
  v40 = v31;
  v41 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 21) = 0;
  v42 = *a4;
  v43 = a4[1];
  v44 = a4[2];
  v45 = a4[3];
  v46 = a4[4];
  v47 = a4[5];
  v48 = a4[6];
  v49 = a4[7];
  v50 = a4[8];
  v51 = a5;
  v52 = a6;
  ThreadLock((__int64)a1, (__int64)&v37);
  v17 = *((_QWORD *)v12 + 61);
  v36 = *(_OWORD *)(v17 + 64);
  v33 = v36;
  v34 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v13;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v19;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  EtwTraceBeginCallback(107LL);
  v20 = KeUserModeCallback(107LL, (__int64)&v39, 184LL, (__int64)&v32, (__int64)&v30);
  EtwTraceEndCallback(107LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  ThreadUnlock1(v22, v21, v23);
  v24 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v24 + 64) = v36;
  *(_QWORD *)(v24 + 80) = v34;
  if ( v20 < 0 || v30 != 24 )
  {
    return 0LL;
  }
  v25 = (__int64 *)v32;
  v26 = (HDC)(v32 + 8);
  if ( v32 + 8 < v32 || (unsigned __int64)v26 > MmUserProbeAddress )
  {
    v25 = (__int64 *)MmUserProbeAddress;
  }
  v27 = *v25;
  v35 = *v25;
  if ( v16 )
  {
    _ReleaseDC(v16, v26);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 4) = v14;
      *((_QWORD *)a4 + 9) = v14;
    }
  }
  return v27;
}
