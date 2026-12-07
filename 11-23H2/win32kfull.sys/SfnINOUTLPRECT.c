/*
 * XREFs of SfnINOUTLPRECT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTLPRECT(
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
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int128 *v29; // rcx
  _BYTE v31[4]; // [rsp+30h] [rbp-108h] BYREF
  _DWORD v32[5]; // [rsp+34h] [rbp-104h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+58h] [rbp-E0h]
  __int64 v35; // [rsp+68h] [rbp-D0h]
  __int64 v36; // [rsp+70h] [rbp-C8h]
  __int128 v37; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-90h]
  __int64 v39; // [rsp+B0h] [rbp-88h] BYREF
  int v40; // [rsp+B8h] [rbp-80h]
  int v41; // [rsp+BCh] [rbp-7Ch]
  __int64 v42; // [rsp+C0h] [rbp-78h]
  __int128 v43; // [rsp+C8h] [rbp-70h]
  __int64 v44; // [rsp+D8h] [rbp-60h]
  __int64 v45; // [rsp+E0h] [rbp-58h]

  v33 = 0LL;
  v32[0] = 0;
  v37 = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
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
  v41 = 0;
  v39 = v14;
  v40 = a2;
  v42 = a3;
  v43 = *a4;
  v44 = a5;
  v45 = a6;
  ThreadLock((__int64)a1, (__int64)&v37);
  v16 = *((_QWORD *)v13 + 61);
  v17 = *(_OWORD *)(v16 + 64);
  v34 = v17;
  v18 = *(_QWORD *)(v16 + 80);
  v35 = v18;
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v31, v15);
  EtwTraceBeginCallback(20LL);
  v21 = KeUserModeCallback(20LL, (__int64)&v39, 56LL, (__int64)&v33, (__int64)v32);
  EtwTraceEndCallback(20LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v31);
  ThreadUnlock1(v23, v22, v24);
  v25 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v25 + 64) = v17;
  *(_QWORD *)(v25 + 80) = v18;
  if ( v21 >= 0 && v32[0] == 24 )
  {
    v26 = (__int64 *)v33;
    if ( v33 + 8 < v33 || v33 + 8 > MmUserProbeAddress )
    {
      v26 = (__int64 *)MmUserProbeAddress;
    }
    v27 = *v26;
    v36 = *v26;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v27;
    }
    v28 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v28 || (*(_DWORD *)(v28 + 84) & 1) == 0 || *(__int128 **)(v28 + 96) != a4 )
    {
      v29 = *(__int128 **)(v33 + 16);
      if ( v29 + 1 < v29 || (unsigned __int64)(v29 + 1) > MmUserProbeAddress )
      {
        v29 = (__int128 *)MmUserProbeAddress;
      }
      v34 = *v29;
      *a4 = v34;
      return v27;
    }
  }
  return 0LL;
}
