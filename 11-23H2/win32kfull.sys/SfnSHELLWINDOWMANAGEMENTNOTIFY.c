/*
 * XREFs of SfnSHELLWINDOWMANAGEMENTNOTIFY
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

__int64 __fastcall SfnSHELLWINDOWMANAGEMENTNOTIFY(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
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
  _BYTE v24[4]; // [rsp+30h] [rbp-148h] BYREF
  _DWORD v25[5]; // [rsp+34h] [rbp-144h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-130h] BYREF
  __int128 v27; // [rsp+58h] [rbp-120h]
  __int64 v28; // [rsp+68h] [rbp-110h]
  __int64 v29; // [rsp+70h] [rbp-108h]
  __int128 v30; // [rsp+90h] [rbp-E8h]
  __int128 v31; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-C8h]
  __int64 v33; // [rsp+C0h] [rbp-B8h] BYREF
  int v34; // [rsp+C8h] [rbp-B0h]
  __int64 v35; // [rsp+D0h] [rbp-A8h]
  __int128 v36; // [rsp+D8h] [rbp-A0h]
  __int128 v37; // [rsp+E8h] [rbp-90h]
  __int128 v38; // [rsp+F8h] [rbp-80h]
  __int128 v39; // [rsp+108h] [rbp-70h]
  __int128 v40; // [rsp+118h] [rbp-60h]
  __int64 v41; // [rsp+128h] [rbp-50h]
  __int64 v42; // [rsp+130h] [rbp-48h]

  v26 = 0LL;
  v25[0] = 0;
  v31 = 0LL;
  v32 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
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
  memset_0(&v33, 0, 0x78uLL);
  v33 = v12;
  v34 = a2 & 0x1FFFF;
  v35 = a3;
  *((_DWORD *)a4 + 3) = 0;
  *((_DWORD *)a4 + 19) = 0;
  v36 = *a4;
  v37 = a4[1];
  v38 = a4[2];
  v39 = a4[3];
  v40 = a4[4];
  v41 = a5;
  v42 = a6;
  ThreadLock((__int64)a1, (__int64)&v31);
  v14 = *((_QWORD *)v11 + 61);
  v30 = *(_OWORD *)(v14 + 64);
  v27 = v30;
  v28 = *(_QWORD *)(v14 + 80);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v24, v13);
  EtwTraceBeginCallback(54LL);
  v17 = KeUserModeCallback(54LL, (__int64)&v33, 120LL, (__int64)&v26, (__int64)v25);
  EtwTraceEndCallback(54LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v24);
  ThreadUnlock1(v19, v18, v20);
  v21 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v21 + 64) = v30;
  *(_QWORD *)(v21 + 80) = v28;
  if ( v17 < 0 || v25[0] != 24 )
  {
    return 0LL;
  }
  v22 = (__int64 *)v26;
  if ( v26 + 8 < v26 || v26 + 8 > MmUserProbeAddress )
  {
    v22 = (__int64 *)MmUserProbeAddress;
  }
  result = *v22;
  v29 = *v22;
  return result;
}
