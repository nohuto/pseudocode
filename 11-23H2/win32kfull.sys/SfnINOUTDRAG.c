/*
 * XREFs of SfnINOUTDRAG
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTDRAG(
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
  __int128 v29; // xmm2
  __int64 v31; // [rsp+58h] [rbp-E0h]
  __int128 v32; // [rsp+88h] [rbp-B0h]
  __int128 v33; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-90h]
  __int64 v35; // [rsp+B0h] [rbp-88h] BYREF
  int v36; // [rsp+B8h] [rbp-80h]
  __int64 v37; // [rsp+C0h] [rbp-78h]
  __int64 v38; // [rsp+C8h] [rbp-70h]
  __int64 v39; // [rsp+D0h] [rbp-68h]
  __int128 v40; // [rsp+D8h] [rbp-60h]
  __int128 v41; // [rsp+E8h] [rbp-50h]
  __int128 v42; // [rsp+F8h] [rbp-40h]
  int v43; // [rsp+140h] [rbp+8h] BYREF
  char v44; // [rsp+148h] [rbp+10h] BYREF
  unsigned __int64 v45; // [rsp+150h] [rbp+18h] BYREF

  v45 = 0LL;
  v43 = 0;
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
  memset_0(&v35, 0, 0x58uLL);
  v35 = v14;
  v36 = a2;
  v37 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 11) = 0;
  v40 = *a4;
  v41 = a4[1];
  v42 = a4[2];
  v38 = a5;
  v39 = a6;
  ThreadLock((__int64)a1, (__int64)&v33);
  v16 = *((_QWORD *)v13 + 61);
  v32 = *(_OWORD *)(v16 + 64);
  v31 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v44, v15);
  EtwTraceBeginCallback(5LL);
  v19 = KeUserModeCallback(5LL, (__int64)&v35, 88LL, (__int64)&v45, (__int64)&v43);
  EtwTraceEndCallback(5LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v44);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v32;
  *(_QWORD *)(v23 + 80) = v31;
  if ( v19 >= 0 && v43 == 24 )
  {
    v24 = (__int64 *)v45;
    if ( v45 + 8 < v45 || v45 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
    {
      v27 = *(__int128 **)(v45 + 16);
      if ( v27 + 3 < v27 || (unsigned __int64)(v27 + 3) > MmUserProbeAddress )
      {
        v27 = (__int128 *)MmUserProbeAddress;
      }
      v28 = v27[1];
      v29 = v27[2];
      *a4 = *v27;
      a4[1] = v28;
      a4[2] = v29;
      return v25;
    }
  }
  return 0LL;
}
