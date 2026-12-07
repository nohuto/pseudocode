/*
 * XREFs of SfnOUTLPRECT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SfnOUTLPRECT(
        __int64 *a1,
        int a2,
        __int64 a3,
        _OWORD *a4,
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
  _OWORD *v29; // rcx
  __int64 v31; // [rsp+60h] [rbp-B8h] BYREF
  int v32; // [rsp+68h] [rbp-B0h]
  int v33; // [rsp+6Ch] [rbp-ACh]
  __int64 v34; // [rsp+70h] [rbp-A8h]
  __int64 v35; // [rsp+78h] [rbp-A0h]
  __int64 v36; // [rsp+80h] [rbp-98h]
  __int64 v37; // [rsp+88h] [rbp-90h]
  __int128 v38; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-58h]
  int v40; // [rsp+120h] [rbp+8h] BYREF
  char v41; // [rsp+128h] [rbp+10h] BYREF
  unsigned __int64 v42; // [rsp+130h] [rbp+18h] BYREF

  v42 = 0LL;
  v40 = 0;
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
  v31 = v14;
  v32 = a2;
  v34 = a3;
  v35 = a5;
  v36 = a6;
  ThreadLock((__int64)a1, (__int64)&v38);
  v16 = *((_QWORD *)v13 + 61);
  v17 = *(_OWORD *)(v16 + 64);
  v18 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v41, v15);
  EtwTraceBeginCallback(34LL);
  v21 = KeUserModeCallback(34LL, (__int64)&v31, 40LL, (__int64)&v42, (__int64)&v40);
  EtwTraceEndCallback(34LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v41);
  ThreadUnlock1(v23, v22, v24);
  v25 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v25 + 64) = v17;
  *(_QWORD *)(v25 + 80) = v18;
  if ( v21 >= 0 && v40 == 24 )
  {
    v26 = (__int64 *)v42;
    if ( v42 + 8 < v42 || v42 + 8 > MmUserProbeAddress )
    {
      v26 = (__int64 *)MmUserProbeAddress;
    }
    v27 = *v26;
    v37 = *v26;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v27;
    }
    v28 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v28 || (*(_DWORD *)(v28 + 84) & 1) == 0 || *(_OWORD **)(v28 + 96) != a4 )
    {
      v29 = *(_OWORD **)(v42 + 16);
      if ( v29 + 1 < v29 || (unsigned __int64)(v29 + 1) > MmUserProbeAddress )
      {
        v29 = (_OWORD *)MmUserProbeAddress;
      }
      *a4 = *v29;
      return v27;
    }
  }
  return 0LL;
}
