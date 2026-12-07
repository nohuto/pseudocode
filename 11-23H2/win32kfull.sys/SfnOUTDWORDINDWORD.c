/*
 * XREFs of SfnOUTDWORDINDWORD
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SfnOUTDWORDINDWORD(
        __int64 *a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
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
  __int64 v25; // r8
  _DWORD *v26; // rdx
  __int64 v28; // [rsp+68h] [rbp-B0h]
  __int64 v29; // [rsp+70h] [rbp-A8h] BYREF
  int v30; // [rsp+78h] [rbp-A0h]
  __int64 v31; // [rsp+7Ch] [rbp-9Ch]
  int v32; // [rsp+84h] [rbp-94h]
  __int64 v33; // [rsp+88h] [rbp-90h]
  __int64 v34; // [rsp+90h] [rbp-88h]
  __int64 v35; // [rsp+98h] [rbp-80h]
  __int64 v36; // [rsp+A0h] [rbp-78h]
  __int128 v37; // [rsp+C8h] [rbp-50h]
  __int128 v38; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-30h]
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
  v31 = 0LL;
  v32 = 0;
  v29 = v14;
  v30 = a2;
  v33 = a4;
  v34 = a5;
  v35 = a6;
  ThreadLock((__int64)a1, (__int64)&v38);
  v16 = *((_QWORD *)v13 + 61);
  v37 = *(_OWORD *)(v16 + 64);
  v28 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v41, v15);
  EtwTraceBeginCallback(33LL);
  v19 = KeUserModeCallback(33LL, (__int64)&v29, 48LL, (__int64)&v42, (__int64)&v40);
  EtwTraceEndCallback(33LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v41);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v37;
  *(_QWORD *)(v23 + 80) = v28;
  if ( v19 < 0 || v40 != 24 )
  {
    return 0LL;
  }
  v24 = (__int64 *)v42;
  if ( v42 + 8 < v42 || v42 + 8 > MmUserProbeAddress )
  {
    v24 = (__int64 *)MmUserProbeAddress;
  }
  v25 = *v24;
  v36 = *v24;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v26 = *(_DWORD **)(v42 + 16);
    if ( (unsigned __int64)v26 >= MmUserProbeAddress )
    {
      v26 = (_DWORD *)MmUserProbeAddress;
    }
    *a3 = *v26;
  }
  return v25;
}
