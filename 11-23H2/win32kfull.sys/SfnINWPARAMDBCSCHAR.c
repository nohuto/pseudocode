/*
 * XREFs of SfnINWPARAMDBCSCHAR
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     RtlWCSMessageWParamCharToMB
 *     UserSetLastError
 */

__int64 __fastcall SfnINWPARAMDBCSCHAR(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7)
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
  __int64 *v22; // rcx
  __int64 result; // rax
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  int v26; // [rsp+68h] [rbp-A0h]
  int v27; // [rsp+6Ch] [rbp-9Ch]
  __int64 v28; // [rsp+70h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+90h] [rbp-78h]
  int v33; // [rsp+94h] [rbp-74h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int128 v35; // [rsp+B8h] [rbp-50h]
  __int128 v36; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v38; // [rsp+110h] [rbp+8h] BYREF
  int v39; // [rsp+118h] [rbp+10h] BYREF
  __int64 v40; // [rsp+120h] [rbp+18h] BYREF

  v40 = a3;
  v38 = 0LL;
  v39 = 0;
  v36 = 0LL;
  v37 = 0LL;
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
  v27 = 0;
  v33 = 0;
  v25 = v12;
  v26 = a2;
  v32 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    RtlWCSMessageWParamCharToMB(a2, (unsigned __int16 *)&v40);
  }
  v28 = v40;
  v29 = a4;
  v30 = a5;
  v31 = a6;
  ThreadLock((__int64)a1, (__int64)&v36);
  v14 = *((_QWORD *)v11 + 61);
  v35 = *(_OWORD *)(v14 + 64);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&a7, v13);
  EtwTraceBeginCallback(95LL);
  v17 = KeUserModeCallback(95LL, (__int64)&v25, 56LL, (__int64)&v38, (__int64)&v39);
  EtwTraceEndCallback(95LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&a7);
  ThreadUnlock1(v19, v18, v20);
  v21 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v21 + 64) = v35;
  *(_QWORD *)(v21 + 80) = v24;
  if ( v17 < 0 || v39 != 24 )
  {
    return 0LL;
  }
  v22 = (__int64 *)v38;
  if ( v38 + 8 < v38 || v38 + 8 > MmUserProbeAddress )
  {
    v22 = (__int64 *)MmUserProbeAddress;
  }
  result = *v22;
  v34 = *v22;
  return result;
}
