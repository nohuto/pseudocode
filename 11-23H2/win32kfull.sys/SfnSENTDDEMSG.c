/*
 * XREFs of SfnSENTDDEMSG
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxDDETrackGetMessageHook
 */

__int64 __fastcall SfnSENTDDEMSG(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // rdi
  signed int v14; // esi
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
  __int64 result; // rax
  unsigned __int64 v28; // [rsp+40h] [rbp-118h] BYREF
  __int64 v29; // [rsp+50h] [rbp-108h] BYREF
  int v30; // [rsp+58h] [rbp-100h]
  int v31; // [rsp+5Ch] [rbp-FCh]
  __int64 v32; // [rsp+60h] [rbp-F8h]
  __int64 v33; // [rsp+68h] [rbp-F0h]
  __int128 v34; // [rsp+70h] [rbp-E8h]
  __int64 v35; // [rsp+80h] [rbp-D8h] BYREF
  signed int v36; // [rsp+88h] [rbp-D0h]
  int v37; // [rsp+8Ch] [rbp-CCh]
  __int64 v38; // [rsp+90h] [rbp-C8h]
  __int64 v39; // [rsp+98h] [rbp-C0h]
  __int64 v40; // [rsp+A0h] [rbp-B8h]
  __int64 v41; // [rsp+A8h] [rbp-B0h]
  BOOL v42; // [rsp+B0h] [rbp-A8h]
  int v43; // [rsp+B4h] [rbp-A4h]
  __int128 v44; // [rsp+B8h] [rbp-A0h]
  __int64 v45; // [rsp+C8h] [rbp-90h]
  __int64 v46; // [rsp+D0h] [rbp-88h]
  __int128 v47; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v48; // [rsp+100h] [rbp-58h]
  int v49; // [rsp+160h] [rbp+8h] BYREF
  char v50; // [rsp+168h] [rbp+10h] BYREF

  v31 = 0;
  v34 = 0LL;
  v28 = 0LL;
  v49 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v11 = PtiCurrentShared();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v13 = 0LL;
  }
  v37 = 0;
  v43 = 0;
  v14 = a2 & 0xBFFFFFFF;
  ThreadLock((__int64)a1, (__int64)&v47);
  v16 = *((_QWORD *)v12 + 61);
  v17 = *(_OWORD *)(v16 + 64);
  v44 = v17;
  v18 = *(_QWORD *)(v16 + 80);
  v45 = v18;
  *(_QWORD *)(v16 + 72) = v13;
  if ( a1 )
  {
    v19 = *a1;
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v20;
  if ( v14 >= 0 )
  {
    v35 = v13;
    v36 = v14;
    v38 = a3;
    v39 = a4;
  }
  else
  {
    if ( a1 )
    {
      v29 = *a1;
    }
    else
    {
      v29 = 0LL;
    }
    v30 = v14 & 0x7FFFFFFF;
    v32 = a3;
    v33 = a4;
    xxxDDETrackGetMessageHook((__int64)&v29);
    v35 = _HMObjectFromHandle(v29) - *((_QWORD *)v12 + 60);
    v36 = v30;
    v38 = v32;
    v39 = v33;
  }
  v40 = a5;
  v41 = a6;
  v42 = (a7 & 1) == 0;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v50, v15);
  EtwTraceBeginCallback(38LL);
  v21 = KeUserModeCallback(38LL, (__int64)&v35, 56LL, (__int64)&v28, (__int64)&v49);
  EtwTraceEndCallback(38LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v50);
  ThreadUnlock1(v23, v22, v24);
  v25 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v25 + 64) = v17;
  *(_QWORD *)(v25 + 80) = v18;
  if ( v21 < 0 || v49 != 24 )
  {
    return 0LL;
  }
  v26 = (__int64 *)v28;
  if ( v28 + 8 < v28 || v28 + 8 > MmUserProbeAddress )
  {
    v26 = (__int64 *)MmUserProbeAddress;
  }
  result = *v26;
  v46 = *v26;
  return result;
}
