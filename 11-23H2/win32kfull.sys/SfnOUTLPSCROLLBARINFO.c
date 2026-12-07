/*
 * XREFs of SfnOUTLPSCROLLBARINFO
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnOUTLPSCROLLBARINFO(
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
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  ULONG64 v27; // rcx
  __int128 v28; // xmm3
  __int128 v29; // xmm4
  __int64 v30; // xmm0_8
  int v31; // eax
  _BYTE v33[4]; // [rsp+30h] [rbp-138h] BYREF
  _DWORD v34[5]; // [rsp+34h] [rbp-134h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-120h] BYREF
  __int128 v36; // [rsp+58h] [rbp-110h]
  __int64 v37; // [rsp+68h] [rbp-100h]
  __int64 v38; // [rsp+70h] [rbp-F8h]
  __int128 v39; // [rsp+98h] [rbp-D0h]
  __int128 v40; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-B0h]
  __int64 v42; // [rsp+C0h] [rbp-A8h] BYREF
  int v43; // [rsp+C8h] [rbp-A0h]
  __int64 v44; // [rsp+D0h] [rbp-98h]
  __int128 v45; // [rsp+D8h] [rbp-90h]
  __int128 v46; // [rsp+E8h] [rbp-80h]
  __int128 v47; // [rsp+F8h] [rbp-70h]
  __int64 v48; // [rsp+108h] [rbp-60h]
  int v49; // [rsp+110h] [rbp-58h]
  __int64 v50; // [rsp+118h] [rbp-50h]
  __int64 v51; // [rsp+120h] [rbp-48h]

  v35 = 0LL;
  v34[0] = 0;
  v40 = 0LL;
  v41 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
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
  memset_0(&v42, 0, 0x68uLL);
  v42 = v14;
  v43 = a2;
  v44 = a3;
  v45 = *a4;
  v46 = a4[1];
  v47 = a4[2];
  v48 = *((_QWORD *)a4 + 6);
  v49 = *((_DWORD *)a4 + 14);
  v50 = a5;
  v51 = a6;
  ThreadLock((__int64)a1, (__int64)&v40);
  v16 = *((_QWORD *)v13 + 61);
  v39 = *(_OWORD *)(v16 + 64);
  v36 = v39;
  v37 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33, v15);
  EtwTraceBeginCallback(105LL);
  v19 = KeUserModeCallback(105LL, (__int64)&v42, 104LL, (__int64)&v35, (__int64)v34);
  EtwTraceEndCallback(105LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v39;
  *(_QWORD *)(v23 + 80) = v37;
  if ( v19 >= 0 && v34[0] == 24 )
  {
    v24 = (__int64 *)v35;
    if ( v35 + 8 < v35 || v35 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v38 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
    {
      v27 = *(_QWORD *)(v35 + 16);
      if ( v27 + 60 < v27 || v27 + 60 > MmUserProbeAddress )
      {
        v27 = MmUserProbeAddress;
      }
      v28 = *(_OWORD *)(v27 + 16);
      v29 = *(_OWORD *)(v27 + 32);
      v30 = *(_QWORD *)(v27 + 48);
      v31 = *(_DWORD *)(v27 + 56);
      *a4 = *(_OWORD *)v27;
      a4[1] = v28;
      a4[2] = v29;
      *((_QWORD *)a4 + 6) = v30;
      *((_DWORD *)a4 + 14) = v31;
      return v25;
    }
  }
  return 0LL;
}
