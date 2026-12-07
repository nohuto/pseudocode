/*
 * XREFs of SfnINOUTNEXTMENU
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTNEXTMENU(
        __int64 *a1,
        int a2,
        __int64 a3,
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
  ULONG64 v29; // rcx
  __int64 v30; // xmm0_8
  __int64 v32; // [rsp+50h] [rbp-E8h] BYREF
  int v33; // [rsp+58h] [rbp-E0h]
  int v34; // [rsp+5Ch] [rbp-DCh]
  __int64 v35; // [rsp+60h] [rbp-D8h]
  _BYTE v36[24]; // [rsp+68h] [rbp-D0h]
  __int64 v37; // [rsp+80h] [rbp-B8h]
  __int64 v38; // [rsp+88h] [rbp-B0h]
  __int128 v39; // [rsp+90h] [rbp-A8h]
  __int64 v40; // [rsp+A0h] [rbp-98h]
  __int64 v41; // [rsp+A8h] [rbp-90h]
  __int128 v42; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-58h]
  int v44; // [rsp+140h] [rbp+8h] BYREF
  char v45; // [rsp+148h] [rbp+10h] BYREF
  unsigned __int64 v46; // [rsp+150h] [rbp+18h] BYREF

  v46 = 0LL;
  v44 = 0;
  v42 = 0LL;
  v43 = 0LL;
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
  v34 = 0;
  *(_OWORD *)&v36[8] = 0LL;
  v32 = v14;
  v33 = a2;
  v35 = a3;
  v37 = a5;
  v38 = a6;
  *(_OWORD *)v36 = *(_OWORD *)a4;
  *(_QWORD *)&v36[16] = *(_QWORD *)(a4 + 16);
  ThreadLock((__int64)a1, (__int64)&v42);
  v16 = *((_QWORD *)v13 + 61);
  v17 = *(_OWORD *)(v16 + 64);
  v39 = v17;
  v18 = *(_QWORD *)(v16 + 80);
  v40 = v18;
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v45, v15);
  EtwTraceBeginCallback(30LL);
  v21 = KeUserModeCallback(30LL, (__int64)&v32, 64LL, (__int64)&v46, (__int64)&v44);
  EtwTraceEndCallback(30LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v45);
  ThreadUnlock1(v23, v22, v24);
  v25 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v25 + 64) = v17;
  *(_QWORD *)(v25 + 80) = v18;
  if ( v21 >= 0 && v44 == 24 )
  {
    v26 = (__int64 *)v46;
    if ( v46 + 8 < v46 || v46 + 8 > MmUserProbeAddress )
    {
      v26 = (__int64 *)MmUserProbeAddress;
    }
    v27 = *v26;
    v41 = *v26;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v27;
    }
    v28 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v28 || (*(_DWORD *)(v28 + 84) & 1) == 0 || *(_QWORD *)(v28 + 96) != a4 )
    {
      v29 = *(_QWORD *)(v46 + 16);
      if ( v29 + 24 < v29 || v29 + 24 > MmUserProbeAddress )
      {
        v29 = MmUserProbeAddress;
      }
      v30 = *(_QWORD *)(v29 + 16);
      *(_OWORD *)a4 = *(_OWORD *)v29;
      *(_QWORD *)(a4 + 16) = v30;
      return v27;
    }
  }
  return 0LL;
}
