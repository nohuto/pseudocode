/*
 * XREFs of SfnINOUTLPSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTLPSIZE(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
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
  __int64 *v27; // rcx
  __int64 v29; // [rsp+58h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  int v31; // [rsp+68h] [rbp-A0h]
  int v32; // [rsp+6Ch] [rbp-9Ch]
  __int64 v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-78h]
  __int128 v38; // [rsp+B8h] [rbp-50h]
  __int128 v39; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+110h] [rbp+8h] BYREF
  char v42; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v43; // [rsp+120h] [rbp+18h] BYREF

  v43 = 0LL;
  v41 = 0;
  v39 = 0LL;
  v40 = 0LL;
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
  v30 = v14;
  v31 = a2;
  v33 = a3;
  v34 = *a4;
  v35 = a5;
  v36 = a6;
  ThreadLock((__int64)a1, (__int64)&v39);
  v16 = *((_QWORD *)v13 + 61);
  v38 = *(_OWORD *)(v16 + 64);
  v29 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v42, v15);
  EtwTraceBeginCallback(126LL);
  v19 = KeUserModeCallback(126LL, (__int64)&v30, 48LL, (__int64)&v43, (__int64)&v41);
  EtwTraceEndCallback(126LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v42);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v38;
  *(_QWORD *)(v23 + 80) = v29;
  if ( v19 >= 0 && v41 == 24 )
  {
    v24 = (__int64 *)v43;
    if ( v43 + 8 < v43 || v43 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v37 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int64 **)(v26 + 96) != a4 )
    {
      v27 = *(__int64 **)(v43 + 16);
      if ( v27 + 1 < v27 || (unsigned __int64)(v27 + 1) > MmUserProbeAddress )
      {
        v27 = (__int64 *)MmUserProbeAddress;
      }
      *a4 = *v27;
      return v25;
    }
  }
  return 0LL;
}
