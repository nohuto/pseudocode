/*
 * XREFs of SfnOPTOUTLPDWORDOPTOUTLPDWORD
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SfnOPTOUTLPDWORDOPTOUTLPDWORD(
        __int64 *a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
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
  _DWORD *v27; // rdx
  __int64 v29; // [rsp+68h] [rbp-A0h]
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+7Ch] [rbp-8Ch]
  __int64 v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  __int128 v36; // [rsp+B8h] [rbp-50h]
  __int128 v37; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-30h]
  int v39; // [rsp+110h] [rbp+8h] BYREF
  char v40; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v41; // [rsp+120h] [rbp+18h] BYREF

  v41 = 0LL;
  v39 = 0;
  v37 = 0LL;
  v38 = 0LL;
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
  v33 = a5;
  v34 = a6;
  ThreadLock((__int64)a1, (__int64)&v37);
  v16 = *((_QWORD *)v13 + 61);
  v36 = *(_OWORD *)(v16 + 64);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v40, v15);
  EtwTraceBeginCallback(31LL);
  v19 = KeUserModeCallback(31LL, (__int64)&v30, 32LL, (__int64)&v41, (__int64)&v39);
  EtwTraceEndCallback(31LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v40);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v36;
  *(_QWORD *)(v23 + 80) = v29;
  if ( v19 < 0 || v39 != 24 )
  {
    return 0LL;
  }
  v24 = (__int64 *)v41;
  if ( v41 + 8 < v41 || v41 + 8 > MmUserProbeAddress )
  {
    v24 = (__int64 *)MmUserProbeAddress;
  }
  v25 = *v24;
  v35 = *v24;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    if ( a3 )
    {
      v26 = *(_DWORD **)(v41 + 16);
      if ( (unsigned __int64)v26 >= MmUserProbeAddress )
      {
        v26 = (_DWORD *)MmUserProbeAddress;
      }
      *a3 = *v26;
    }
    if ( a4 )
    {
      v27 = (_DWORD *)(*(_QWORD *)(v41 + 16) + 4LL);
      if ( (unsigned __int64)v27 >= MmUserProbeAddress )
      {
        v27 = (_DWORD *)MmUserProbeAddress;
      }
      *a4 = *v27;
    }
  }
  return v25;
}
