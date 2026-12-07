/*
 * XREFs of SfnINOUTLPMEASUREITEMSTRUCT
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

__int64 __fastcall SfnINOUTLPMEASUREITEMSTRUCT(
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
  __int128 *v27; // rcx
  __int128 v28; // xmm1
  _BYTE v30[4]; // [rsp+30h] [rbp-118h] BYREF
  _DWORD v31[5]; // [rsp+34h] [rbp-114h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-100h] BYREF
  __int128 v33; // [rsp+58h] [rbp-F0h]
  __int64 v34; // [rsp+68h] [rbp-E0h]
  __int64 v35; // [rsp+70h] [rbp-D8h]
  __int128 v36; // [rsp+98h] [rbp-B0h]
  __int128 v37; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-90h]
  __int64 v39; // [rsp+C0h] [rbp-88h] BYREF
  int v40; // [rsp+C8h] [rbp-80h]
  __int64 v41; // [rsp+D0h] [rbp-78h]
  __int128 v42; // [rsp+D8h] [rbp-70h]
  __int128 v43; // [rsp+E8h] [rbp-60h]
  __int64 v44; // [rsp+F8h] [rbp-50h]
  __int64 v45; // [rsp+100h] [rbp-48h]

  v32 = 0LL;
  v31[0] = 0;
  v37 = 0LL;
  v38 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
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
  memset_0(&v39, 0, 0x48uLL);
  v39 = v14;
  v40 = a2 & 0x1FFFF;
  v41 = a3;
  *((_DWORD *)a4 + 5) = 0;
  v42 = *a4;
  v43 = a4[1];
  v44 = a5;
  v45 = a6;
  ThreadLock((__int64)a1, (__int64)&v37);
  v16 = *((_QWORD *)v13 + 61);
  v36 = *(_OWORD *)(v16 + 64);
  v33 = v36;
  v34 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30, v15);
  EtwTraceBeginCallback(16LL);
  v19 = KeUserModeCallback(16LL, (__int64)&v39, 72LL, (__int64)&v32, (__int64)v31);
  EtwTraceEndCallback(16LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v36;
  *(_QWORD *)(v23 + 80) = v34;
  if ( v19 >= 0 && v31[0] == 24 )
  {
    v24 = (__int64 *)v32;
    if ( v32 + 8 < v32 || v32 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v35 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
    {
      v27 = *(__int128 **)(v32 + 16);
      if ( v27 + 2 < v27 || (unsigned __int64)(v27 + 2) > MmUserProbeAddress )
      {
        v27 = (__int128 *)MmUserProbeAddress;
      }
      v28 = v27[1];
      *a4 = *v27;
      a4[1] = v28;
      return v25;
    }
  }
  return 0LL;
}
