/*
 * XREFs of SfnSHELLWINDOWMANAGEMENTCALLOUT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnSHELLWINDOWMANAGEMENTCALLOUT(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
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
  ULONG64 v27; // rcx
  __int128 v28; // xmm3
  __int128 v29; // xmm4
  __int128 v30; // xmm5
  __int128 v31; // xmm6
  __int128 v32; // xmm7
  __int64 v33; // xmm0_8
  _BYTE v35[4]; // [rsp+30h] [rbp-178h] BYREF
  _DWORD v36[5]; // [rsp+34h] [rbp-174h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-160h] BYREF
  __int128 v38; // [rsp+58h] [rbp-150h]
  __int64 v39; // [rsp+68h] [rbp-140h]
  __int64 v40; // [rsp+70h] [rbp-138h]
  __int128 v41; // [rsp+98h] [rbp-110h]
  __int128 v42; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-F0h]
  __int64 v44; // [rsp+C0h] [rbp-E8h] BYREF
  int v45; // [rsp+C8h] [rbp-E0h]
  __int64 v46; // [rsp+D0h] [rbp-D8h]
  __int128 v47; // [rsp+D8h] [rbp-D0h]
  __int128 v48; // [rsp+E8h] [rbp-C0h]
  __int128 v49; // [rsp+F8h] [rbp-B0h]
  __int128 v50; // [rsp+108h] [rbp-A0h]
  __int128 v51; // [rsp+118h] [rbp-90h]
  __int128 v52; // [rsp+128h] [rbp-80h]
  __int64 v53; // [rsp+138h] [rbp-70h]
  __int64 v54; // [rsp+140h] [rbp-68h]
  __int64 v55; // [rsp+148h] [rbp-60h]

  v37 = 0LL;
  v36[0] = 0;
  v42 = 0LL;
  v43 = 0LL;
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
  memset_0(&v44, 0, 0x90uLL);
  v44 = v14;
  v45 = a2 & 0x1FFFF;
  v46 = a3;
  v47 = *a4;
  v48 = a4[1];
  v49 = a4[2];
  v50 = a4[3];
  v51 = a4[4];
  v52 = a4[5];
  v53 = *((_QWORD *)a4 + 12);
  v54 = a5;
  v55 = a6;
  ThreadLock((__int64)a1, (__int64)&v42);
  v16 = *((_QWORD *)v13 + 61);
  v41 = *(_OWORD *)(v16 + 64);
  v38 = v41;
  v39 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v35, v15);
  EtwTraceBeginCallback(53LL);
  v19 = KeUserModeCallback(53LL, (__int64)&v44, 144LL, (__int64)&v37, (__int64)v36);
  EtwTraceEndCallback(53LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v35);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v41;
  *(_QWORD *)(v23 + 80) = v39;
  if ( v19 >= 0 && v36[0] == 24 )
  {
    v24 = (__int64 *)v37;
    if ( v37 + 8 < v37 || v37 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v40 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
    {
      v27 = *(_QWORD *)(v37 + 16);
      if ( v27 + 104 < v27 || v27 + 104 > MmUserProbeAddress )
      {
        v27 = MmUserProbeAddress;
      }
      v28 = *(_OWORD *)(v27 + 16);
      v29 = *(_OWORD *)(v27 + 32);
      v30 = *(_OWORD *)(v27 + 48);
      v31 = *(_OWORD *)(v27 + 64);
      v32 = *(_OWORD *)(v27 + 80);
      v33 = *(_QWORD *)(v27 + 96);
      *a4 = *(_OWORD *)v27;
      a4[1] = v28;
      a4[2] = v29;
      a4[3] = v30;
      a4[4] = v31;
      a4[5] = v32;
      *((_QWORD *)a4 + 12) = v33;
      return v25;
    }
  }
  return 0LL;
}
