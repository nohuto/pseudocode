/*
 * XREFs of SfnSHELLSYNCDISPLAYCHANGED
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

__int64 __fastcall SfnSHELLSYNCDISPLAYCHANGED(
        __int64 *a1,
        int a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r14
  __int64 v14; // rsi
  _OWORD *v15; // rax
  char *v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 *v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rcx
  _OWORD *v31; // rcx
  _OWORD *v32; // rdx
  __int64 v33; // rax
  _OWORD *v34; // rax
  _BYTE v36[4]; // [rsp+30h] [rbp-A68h] BYREF
  _DWORD v37[5]; // [rsp+34h] [rbp-A64h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-A50h] BYREF
  __int128 v39; // [rsp+58h] [rbp-A40h]
  __int64 v40; // [rsp+68h] [rbp-A30h]
  __int64 v41; // [rsp+70h] [rbp-A28h]
  __int128 v42; // [rsp+98h] [rbp-A00h]
  __int128 v43; // [rsp+A8h] [rbp-9F0h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-9E0h]
  _BYTE v45[1216]; // [rsp+C0h] [rbp-9D8h] BYREF
  __int64 v46; // [rsp+580h] [rbp-518h] BYREF
  int v47; // [rsp+588h] [rbp-510h]
  __int64 v48; // [rsp+590h] [rbp-508h]
  char v49; // [rsp+598h] [rbp-500h] BYREF
  __int64 v50; // [rsp+A50h] [rbp-48h]
  __int64 v51; // [rsp+A58h] [rbp-40h]

  v38 = 0LL;
  v37[0] = 0;
  v43 = 0LL;
  v44 = 0LL;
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
  memset_0(&v46, 0, 0x4E0uLL);
  v46 = v14;
  v47 = a2 & 0x1FFFF;
  v48 = a3;
  v15 = a4;
  v16 = &v49;
  v17 = 9LL;
  v18 = 9LL;
  do
  {
    *(_OWORD *)v16 = *v15;
    *((_OWORD *)v16 + 1) = v15[1];
    *((_OWORD *)v16 + 2) = v15[2];
    *((_OWORD *)v16 + 3) = v15[3];
    *((_OWORD *)v16 + 4) = v15[4];
    *((_OWORD *)v16 + 5) = v15[5];
    *((_OWORD *)v16 + 6) = v15[6];
    v16 += 128;
    *((_OWORD *)v16 - 1) = v15[7];
    v15 += 8;
    --v18;
  }
  while ( v18 );
  *(_OWORD *)v16 = *v15;
  *((_OWORD *)v16 + 1) = v15[1];
  *((_OWORD *)v16 + 2) = v15[2];
  *((_DWORD *)v16 + 12) = *((_DWORD *)v15 + 12);
  v50 = a5;
  v51 = a6;
  ThreadLock((__int64)a1, (__int64)&v43);
  v20 = *((_QWORD *)v13 + 61);
  v42 = *(_OWORD *)(v20 + 64);
  v39 = v42;
  v40 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(v20 + 72) = v14;
  if ( a1 )
  {
    v21 = *a1;
  }
  else
  {
    v21 = 0LL;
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v36, v19);
  EtwTraceBeginCallback(129LL);
  v23 = KeUserModeCallback(129LL, (__int64)&v46, 1248LL, (__int64)&v38, (__int64)v37);
  EtwTraceEndCallback(129LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v36);
  ThreadUnlock1(v25, v24, v26);
  v27 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v27 + 64) = v42;
  *(_QWORD *)(v27 + 80) = v40;
  if ( v23 >= 0 && v37[0] == 24 )
  {
    v28 = (__int64 *)v38;
    if ( v38 + 8 < v38 || v38 + 8 > MmUserProbeAddress )
    {
      v28 = (__int64 *)MmUserProbeAddress;
    }
    v29 = *v28;
    v41 = *v28;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v29;
    }
    v30 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(_OWORD **)(v30 + 96) != a4 )
    {
      v31 = *(_OWORD **)(v38 + 16);
      if ( (_OWORD *)((char *)v31 + 1204) < v31 || (unsigned __int64)v31 + 1204 > MmUserProbeAddress )
      {
        v31 = (_OWORD *)MmUserProbeAddress;
      }
      v32 = v45;
      v33 = 9LL;
      do
      {
        *v32 = *v31;
        v32[1] = v31[1];
        v32[2] = v31[2];
        v32[3] = v31[3];
        v32[4] = v31[4];
        v32[5] = v31[5];
        v32[6] = v31[6];
        v32 += 8;
        *(v32 - 1) = v31[7];
        v31 += 8;
        --v33;
      }
      while ( v33 );
      *v32 = *v31;
      v32[1] = v31[1];
      v32[2] = v31[2];
      *((_DWORD *)v32 + 12) = *((_DWORD *)v31 + 12);
      v34 = v45;
      do
      {
        *a4 = *v34;
        a4[1] = v34[1];
        a4[2] = v34[2];
        a4[3] = v34[3];
        a4[4] = v34[4];
        a4[5] = v34[5];
        a4[6] = v34[6];
        a4 += 8;
        *(a4 - 1) = v34[7];
        v34 += 8;
        --v17;
      }
      while ( v17 );
      *a4 = *v34;
      a4[1] = v34[1];
      a4[2] = v34[2];
      *((_DWORD *)a4 + 12) = *((_DWORD *)v34 + 12);
      return v29;
    }
  }
  return 0LL;
}
