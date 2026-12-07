/*
 * XREFs of SfnGESTURE
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall SfnGESTURE(_QWORD *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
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
  _DWORD v24[6]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+58h] [rbp-B0h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  int v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+7Ch] [rbp-8Ch]
  __int64 v31; // [rsp+80h] [rbp-88h]
  __int64 v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  __int128 v36; // [rsp+C0h] [rbp-48h]
  __int128 v37; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-28h]
  char v39; // [rsp+110h] [rbp+8h] BYREF

  v25 = 0LL;
  v24[0] = 0;
  v37 = 0LL;
  v38 = 0LL;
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
  v30 = 0;
  if ( !HMValidateHandle(a4, 0x15u) )
  {
    return 0LL;
  }
  v28 = v12;
  v29 = a2;
  v31 = a3;
  v32 = a4;
  v33 = a5;
  v34 = a6;
  ThreadLock((__int64)a1, (__int64)&v37);
  v14 = *((_QWORD *)v11 + 61);
  v36 = *(_OWORD *)(v14 + 64);
  v26 = v36;
  v27 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(v14 + 72) = v12;
  v15 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v15;
  v16 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v16;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v39, v13);
  EtwTraceBeginCallback(113LL);
  v17 = KeUserModeCallback(113LL, (__int64)&v28, 48LL, (__int64)&v25, (__int64)v24);
  EtwTraceEndCallback(113LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v39);
  ThreadUnlock1(v19, v18, v20);
  v21 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v21 + 64) = v36;
  *(_QWORD *)(v21 + 80) = v27;
  if ( v17 < 0 || v24[0] != 24 )
  {
    return 0LL;
  }
  v22 = (__int64 *)v25;
  if ( v25 + 8 < v25 || v25 + 8 > MmUserProbeAddress )
  {
    v22 = (__int64 *)MmUserProbeAddress;
  }
  result = *v22;
  v35 = *v22;
  return result;
}
