/*
 * XREFs of SfnOUTLPTITLEBARINFOEX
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

__int64 __fastcall SfnOUTLPTITLEBARINFOEX(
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
  ULONG64 v27; // rdx
  _BYTE v29[4]; // [rsp+30h] [rbp-218h] BYREF
  _DWORD v30[5]; // [rsp+34h] [rbp-214h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-200h] BYREF
  __int128 v32; // [rsp+58h] [rbp-1F0h]
  __int64 v33; // [rsp+68h] [rbp-1E0h]
  __int64 v34; // [rsp+70h] [rbp-1D8h]
  __int128 v35; // [rsp+98h] [rbp-1B0h]
  __int128 v36; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-190h]
  __int128 v38; // [rsp+C0h] [rbp-188h]
  __int128 v39; // [rsp+D0h] [rbp-178h]
  __int128 v40; // [rsp+E0h] [rbp-168h]
  __int128 v41; // [rsp+F0h] [rbp-158h]
  __int128 v42; // [rsp+100h] [rbp-148h]
  __int128 v43; // [rsp+110h] [rbp-138h]
  __int128 v44; // [rsp+120h] [rbp-128h]
  __int128 v45; // [rsp+130h] [rbp-118h]
  __int64 v46; // [rsp+140h] [rbp-108h]
  int v47; // [rsp+148h] [rbp-100h]
  __int64 v48; // [rsp+150h] [rbp-F8h] BYREF
  int v49; // [rsp+158h] [rbp-F0h]
  __int64 v50; // [rsp+160h] [rbp-E8h]
  __int128 v51; // [rsp+168h] [rbp-E0h]
  __int128 v52; // [rsp+178h] [rbp-D0h]
  __int128 v53; // [rsp+188h] [rbp-C0h]
  __int128 v54; // [rsp+198h] [rbp-B0h]
  __int128 v55; // [rsp+1A8h] [rbp-A0h]
  __int128 v56; // [rsp+1B8h] [rbp-90h]
  __int128 v57; // [rsp+1C8h] [rbp-80h]
  __int128 v58; // [rsp+1D8h] [rbp-70h]
  __int64 v59; // [rsp+1E8h] [rbp-60h]
  int v60; // [rsp+1F0h] [rbp-58h]
  __int64 v61; // [rsp+1F8h] [rbp-50h]
  __int64 v62; // [rsp+200h] [rbp-48h]

  v31 = 0LL;
  v30[0] = 0;
  v36 = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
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
  memset_0(&v48, 0, 0xB8uLL);
  v48 = v14;
  v49 = a2;
  v50 = a3;
  v51 = *a4;
  v52 = a4[1];
  v53 = a4[2];
  v54 = a4[3];
  v55 = a4[4];
  v56 = a4[5];
  v57 = a4[6];
  v58 = a4[7];
  v59 = *((_QWORD *)a4 + 16);
  v60 = *((_DWORD *)a4 + 34);
  v61 = a5;
  v62 = a6;
  ThreadLock((__int64)a1, (__int64)&v36);
  v16 = *((_QWORD *)v13 + 61);
  v35 = *(_OWORD *)(v16 + 64);
  v32 = v35;
  v33 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29, v15);
  EtwTraceBeginCallback(111LL);
  v19 = KeUserModeCallback(111LL, (__int64)&v48, 184LL, (__int64)&v31, (__int64)v30);
  EtwTraceEndCallback(111LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v35;
  *(_QWORD *)(v23 + 80) = v33;
  if ( v19 >= 0 && v30[0] == 24 )
  {
    v24 = (__int64 *)v31;
    if ( v31 + 8 < v31 || v31 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v34 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
    {
      v27 = *(_QWORD *)(v31 + 16);
      if ( v27 + 140 < v27 || v27 + 140 > MmUserProbeAddress )
      {
        v27 = MmUserProbeAddress;
      }
      v38 = *(_OWORD *)v27;
      v39 = *(_OWORD *)(v27 + 16);
      v40 = *(_OWORD *)(v27 + 32);
      v41 = *(_OWORD *)(v27 + 48);
      v42 = *(_OWORD *)(v27 + 64);
      v43 = *(_OWORD *)(v27 + 80);
      v44 = *(_OWORD *)(v27 + 96);
      v45 = *(_OWORD *)(v27 + 112);
      v46 = *(_QWORD *)(v27 + 128);
      v47 = *(_DWORD *)(v27 + 136);
      *a4 = v38;
      a4[1] = v39;
      a4[2] = v40;
      a4[3] = v41;
      a4[4] = v42;
      a4[5] = v43;
      a4[6] = v44;
      a4[7] = v45;
      *((_QWORD *)a4 + 16) = v46;
      *((_DWORD *)a4 + 34) = v47;
      return v25;
    }
  }
  return 0LL;
}
