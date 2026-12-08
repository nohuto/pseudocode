/*
 * XREFs of SfnINOUTLPUAHMEASUREMENUITEM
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

__int64 __fastcall SfnINOUTLPUAHMEASUREMENUITEM(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r14
  __int64 v14; // rsi
  HDC v15; // r12
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rcx
  HDC v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int128 *v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int128 v32; // xmm4
  __int128 v33; // xmm5
  __int128 v34; // xmm6
  _BYTE v36[4]; // [rsp+30h] [rbp-188h] BYREF
  _DWORD v37[5]; // [rsp+34h] [rbp-184h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-170h] BYREF
  __int64 v39; // [rsp+50h] [rbp-168h]
  __int128 v40; // [rsp+60h] [rbp-158h]
  __int64 v41; // [rsp+70h] [rbp-148h]
  __int64 v42; // [rsp+78h] [rbp-140h]
  __int128 v43; // [rsp+A0h] [rbp-118h]
  __int128 v44; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-F8h]
  __int64 v46; // [rsp+D0h] [rbp-E8h] BYREF
  int v47; // [rsp+D8h] [rbp-E0h]
  __int64 v48; // [rsp+E0h] [rbp-D8h]
  __int128 v49; // [rsp+E8h] [rbp-D0h]
  __int128 v50; // [rsp+F8h] [rbp-C0h]
  __int128 v51; // [rsp+108h] [rbp-B0h]
  __int128 v52; // [rsp+118h] [rbp-A0h]
  __int128 v53; // [rsp+128h] [rbp-90h]
  __int128 v54; // [rsp+138h] [rbp-80h]
  __int128 v55; // [rsp+148h] [rbp-70h]
  __int64 v56; // [rsp+158h] [rbp-60h]
  __int64 v57; // [rsp+160h] [rbp-58h]

  v38 = 0LL;
  v37[0] = 0;
  v44 = 0LL;
  v45 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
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
  memset_0(&v46, 0, 0x98uLL);
  v39 = 0LL;
  v15 = ServerFixupMenuDC(*((__int64 **)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v39 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v46 = v14;
  v47 = a2 & 0x1FFFF;
  v48 = a3;
  v49 = *a4;
  v50 = a4[1];
  v51 = a4[2];
  v52 = a4[3];
  v53 = a4[4];
  v54 = a4[5];
  v55 = a4[6];
  DWORD1(v50) = 0;
  DWORD1(v52) = 0;
  v56 = a5;
  v57 = a6;
  ThreadLock((__int64)a1, (__int64)&v44);
  v16 = *((_QWORD *)v13 + 61);
  v43 = *(_OWORD *)(v16 + 64);
  v40 = v43;
  v41 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v18;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v36);
  EtwTraceBeginCallback(109LL);
  v19 = KeUserModeCallback(109LL, (__int64)&v46, 152LL, (__int64)&v38, (__int64)v37);
  EtwTraceEndCallback(109LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v36);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v43;
  *(_QWORD *)(v23 + 80) = v41;
  if ( v19 < 0 || v37[0] != 24 )
  {
    return 0LL;
  }
  v24 = (__int64 *)v38;
  v25 = (HDC)(v38 + 8);
  if ( v38 + 8 < v38 || (unsigned __int64)v25 > MmUserProbeAddress )
  {
    v24 = (__int64 *)MmUserProbeAddress;
  }
  v26 = *v24;
  v42 = *v24;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_27;
  }
  v27 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v27 )
  {
    if ( (*(_DWORD *)(v27 + 84) & 1) != 0 && *(__int128 **)(v27 + 96) == a4 )
    {
      return 0LL;
    }
  }
  v28 = *(__int128 **)(v38 + 16);
  v25 = (HDC)(v28 + 7);
  if ( v28 + 7 < v28 || (unsigned __int64)v25 > MmUserProbeAddress )
  {
    v28 = (__int128 *)MmUserProbeAddress;
  }
  v29 = v28[1];
  v30 = v28[2];
  v31 = v28[3];
  v32 = v28[4];
  v33 = v28[5];
  v34 = v28[6];
  *a4 = *v28;
  a4[1] = v29;
  a4[2] = v30;
  a4[3] = v31;
  a4[4] = v32;
  a4[5] = v33;
  a4[6] = v34;
LABEL_27:
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v25);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v39;
    }
  }
  return v26;
}
