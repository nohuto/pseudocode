/*
 * XREFs of fnHkINLPCHARHOOKSTRUCT
 * Callers:
 *     xxxCallCtfHook
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 */

__int64 __fastcall fnHkINLPCHARHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int128 *v13; // rcx
  __int128 v14; // xmm1
  int v16; // [rsp+50h] [rbp-68h] BYREF
  __int64 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+60h] [rbp-58h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  __int128 v20; // [rsp+70h] [rbp-48h]
  __int128 v21; // [rsp+80h] [rbp-38h]
  int v22; // [rsp+90h] [rbp-28h]
  char v23; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int64 v24; // [rsp+C8h] [rbp+10h] BYREF
  int v25; // [rsp+D8h] [rbp+20h] BYREF
  int v26; // [rsp+DCh] [rbp+24h]

  v26 = HIDWORD(a4);
  v24 = 0LL;
  v25 = 0;
  memset_0(&v16, 0, 0x48uLL);
  v16 = a1;
  v17 = a2;
  v20 = *a3;
  v21 = a3[1];
  v22 = 0;
  v18 = 0LL;
  v19 = a5;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v23, v8);
  EtwTraceBeginCallback(130LL);
  v9 = KeUserModeCallback(130LL, (__int64)&v16, 72LL, (__int64)&v24, (__int64)&v25);
  EtwTraceEndCallback(130LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v23);
  if ( v9 < 0 || v25 != 24 )
  {
    return 0LL;
  }
  v10 = (__int64 *)v24;
  if ( v24 + 8 < v24 || v24 + 8 > MmUserProbeAddress )
  {
    v10 = (__int64 *)MmUserProbeAddress;
  }
  v11 = *v10;
  v12 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v12 )
  {
    if ( (*(_DWORD *)(v12 + 84) & 1) != 0 && *(__int128 **)(v12 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v13 = *(__int128 **)(v24 + 16);
  if ( v13 + 2 < v13 || (unsigned __int64)(v13 + 2) > MmUserProbeAddress )
  {
    v13 = (__int128 *)MmUserProbeAddress;
  }
  v14 = v13[1];
  *a3 = *v13;
  a3[1] = v14;
  return v11;
}
