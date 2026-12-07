/*
 * XREFs of SfnINSIZECLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall SfnINSIZECLIPBRD(__int64 *a1, int a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // r14
  __int64 v14; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int128 v19; // xmm6
  __int64 v20; // xmm7_8
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 *v28; // rbx
  _BYTE v30[4]; // [rsp+30h] [rbp-108h] BYREF
  _DWORD v31[5]; // [rsp+34h] [rbp-104h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-E0h]
  __int128 v34; // [rsp+60h] [rbp-D8h]
  __int64 v35; // [rsp+70h] [rbp-C8h]
  __int128 v36; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-98h]
  __int64 v38; // [rsp+A8h] [rbp-90h] BYREF
  int v39; // [rsp+B0h] [rbp-88h]
  int v40; // [rsp+B4h] [rbp-84h]
  __int64 v41; // [rsp+B8h] [rbp-80h]
  __int128 v42; // [rsp+C0h] [rbp-78h]
  __int64 v43; // [rsp+D0h] [rbp-68h]
  __int64 v44; // [rsp+D8h] [rbp-60h]

  v10 = 0LL;
  v32 = 0LL;
  v31[0] = 0;
  v33 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v11 = PtiCurrentShared();
  v13 = v11;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v14 = 0LL;
  }
  v40 = 0;
  v42 = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( RtlAreAllAccessesGranted(*(_DWORD *)(v16 + 680), 4u) )
  {
    v38 = v14;
    v39 = a2;
    v41 = a3;
    v42 = *a4;
    v43 = a5;
    v44 = a6;
    ThreadLock((__int64)a1, (__int64)&v36);
    v18 = *((_QWORD *)v13 + 61);
    v19 = *(_OWORD *)(v18 + 64);
    v34 = v19;
    v20 = *(_QWORD *)(v18 + 80);
    v35 = v20;
    *(_QWORD *)(v18 + 72) = v14;
    v21 = 0LL;
    if ( a1 )
    {
      v21 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v21;
    if ( a1 )
    {
      v22 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v22 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v22;
    LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30, v17);
    EtwTraceBeginCallback(24LL);
    v23 = KeUserModeCallback(24LL, (__int64)&v38, 56LL, (__int64)&v32, (__int64)v31);
    EtwTraceEndCallback(24LL);
    LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30);
    ThreadUnlock1(v25, v24, v26);
    v27 = *((_QWORD *)v13 + 61);
    *(_OWORD *)(v27 + 64) = v19;
    *(_QWORD *)(v27 + 80) = v20;
    if ( v23 < 0 || v31[0] != 24 )
    {
      return 0LL;
    }
    v28 = (__int64 *)v32;
    if ( v32 + 8 < v32 || v32 + 8 > MmUserProbeAddress )
    {
      v28 = (__int64 *)MmUserProbeAddress;
    }
    v10 = *v28;
    v33 = v10;
  }
  return v10;
}
