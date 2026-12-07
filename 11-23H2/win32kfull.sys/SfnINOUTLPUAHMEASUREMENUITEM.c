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
  __int64 v16; // rdx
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
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int128 *v29; // rcx
  __int128 v30; // xmm1
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 v33; // xmm4
  __int128 v34; // xmm5
  __int128 v35; // xmm6
  _BYTE v37[4]; // [rsp+30h] [rbp-188h] BYREF
  _DWORD v38[5]; // [rsp+34h] [rbp-184h] BYREF
  unsigned __int64 v39; // [rsp+48h] [rbp-170h] BYREF
  __int64 v40; // [rsp+50h] [rbp-168h]
  __int128 v41; // [rsp+60h] [rbp-158h]
  __int64 v42; // [rsp+70h] [rbp-148h]
  __int64 v43; // [rsp+78h] [rbp-140h]
  __int128 v44; // [rsp+A0h] [rbp-118h]
  __int128 v45; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-F8h]
  __int64 v47; // [rsp+D0h] [rbp-E8h] BYREF
  int v48; // [rsp+D8h] [rbp-E0h]
  __int64 v49; // [rsp+E0h] [rbp-D8h]
  __int128 v50; // [rsp+E8h] [rbp-D0h]
  __int128 v51; // [rsp+F8h] [rbp-C0h]
  __int128 v52; // [rsp+108h] [rbp-B0h]
  __int128 v53; // [rsp+118h] [rbp-A0h]
  __int128 v54; // [rsp+128h] [rbp-90h]
  __int128 v55; // [rsp+138h] [rbp-80h]
  __int128 v56; // [rsp+148h] [rbp-70h]
  __int64 v57; // [rsp+158h] [rbp-60h]
  __int64 v58; // [rsp+160h] [rbp-58h]

  v39 = 0LL;
  v38[0] = 0;
  v45 = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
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
  memset_0(&v47, 0, 0x98uLL);
  v40 = 0LL;
  v15 = ServerFixupMenuDC(*((__int64 **)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v40 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v47 = v14;
  v48 = a2 & 0x1FFFF;
  v49 = a3;
  v50 = *a4;
  v51 = a4[1];
  v52 = a4[2];
  v53 = a4[3];
  v54 = a4[4];
  v55 = a4[5];
  v56 = a4[6];
  DWORD1(v51) = 0;
  DWORD1(v53) = 0;
  v57 = a5;
  v58 = a6;
  ThreadLock((__int64)a1, (__int64)&v45);
  v17 = *((_QWORD *)v13 + 61);
  v44 = *(_OWORD *)(v17 + 64);
  v41 = v44;
  v42 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v14;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v19;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v37, v16);
  EtwTraceBeginCallback(109LL);
  v20 = KeUserModeCallback(109LL, (__int64)&v47, 152LL, (__int64)&v39, (__int64)v38);
  EtwTraceEndCallback(109LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v37);
  ThreadUnlock1(v22, v21, v23);
  v24 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v24 + 64) = v44;
  *(_QWORD *)(v24 + 80) = v42;
  if ( v20 < 0 || v38[0] != 24 )
  {
    return 0LL;
  }
  v25 = (__int64 *)v39;
  v26 = (HDC)(v39 + 8);
  if ( v39 + 8 < v39 || (unsigned __int64)v26 > MmUserProbeAddress )
  {
    v25 = (__int64 *)MmUserProbeAddress;
  }
  v27 = *v25;
  v43 = *v25;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_27;
  }
  v28 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v28 )
  {
    if ( (*(_DWORD *)(v28 + 84) & 1) != 0 && *(__int128 **)(v28 + 96) == a4 )
    {
      return 0LL;
    }
  }
  v29 = *(__int128 **)(v39 + 16);
  v26 = (HDC)(v29 + 7);
  if ( v29 + 7 < v29 || (unsigned __int64)v26 > MmUserProbeAddress )
  {
    v29 = (__int128 *)MmUserProbeAddress;
  }
  v30 = v29[1];
  v31 = v29[2];
  v32 = v29[3];
  v33 = v29[4];
  v34 = v29[5];
  v35 = v29[6];
  *a4 = *v29;
  a4[1] = v30;
  a4[2] = v31;
  a4[3] = v32;
  a4[4] = v33;
  a4[5] = v34;
  a4[6] = v35;
LABEL_27:
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v26);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v40;
    }
  }
  return v27;
}
