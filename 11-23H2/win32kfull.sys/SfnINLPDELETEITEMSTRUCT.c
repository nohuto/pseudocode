/*
 * XREFs of SfnINLPDELETEITEMSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnINLPDELETEITEMSTRUCT(__int64 *a1, int a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  ULONG64 v22; // rcx
  __int64 v24; // [rsp+58h] [rbp-D0h]
  __int128 v25; // [rsp+80h] [rbp-A8h]
  __int128 v26; // [rsp+90h] [rbp-98h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-88h]
  __int64 v28; // [rsp+B0h] [rbp-78h] BYREF
  int v29; // [rsp+B8h] [rbp-70h]
  __int64 v30; // [rsp+C0h] [rbp-68h]
  __int128 v31; // [rsp+C8h] [rbp-60h]
  __int128 v32; // [rsp+D8h] [rbp-50h]
  __int64 v33; // [rsp+E8h] [rbp-40h]
  __int64 v34; // [rsp+F0h] [rbp-38h]
  int v35; // [rsp+130h] [rbp+8h] BYREF
  char v36; // [rsp+138h] [rbp+10h] BYREF
  unsigned __int64 v37; // [rsp+140h] [rbp+18h] BYREF

  v37 = 0LL;
  v35 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v10 = PtiCurrentShared();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 60);
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(&v28, 0, 0x48uLL);
  v28 = v12;
  v29 = a2;
  v30 = a3;
  *((_DWORD *)a4 + 3) = 0;
  v31 = *a4;
  v32 = a4[1];
  v33 = a5;
  v34 = a6;
  ThreadLock((__int64)a1, (__int64)&v26);
  v14 = *((_QWORD *)v11 + 61);
  v25 = *(_OWORD *)(v14 + 64);
  v24 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(v14 + 72) = v12;
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v15;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v16;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v36, v13);
  EtwTraceBeginCallback(11LL);
  v17 = KeUserModeCallback(11LL, (__int64)&v28, 72LL, (__int64)&v37, (__int64)&v35);
  EtwTraceEndCallback(11LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v36);
  ThreadUnlock1(v19, v18, v20);
  v21 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v21 + 64) = v25;
  *(_QWORD *)(v21 + 80) = v24;
  if ( v17 < 0 || v35 != 24 )
  {
    return 0LL;
  }
  v22 = v37;
  if ( v37 + 8 < v37 || v37 + 8 > MmUserProbeAddress )
  {
    v22 = MmUserProbeAddress;
  }
  return *(_QWORD *)v22;
}
