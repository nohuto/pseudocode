/*
 * XREFs of fnHkOPTINLPEVENTMSG
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandle
 *     memset_0
 */

__int64 __fastcall fnHkOPTINLPEVENTMSG(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rax
  bool v11; // zf
  int v12; // eax
  int v13; // ebx
  __int64 *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  ULONG64 v17; // rcx
  __int64 v18; // xmm0_8
  int v20; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+58h] [rbp-60h]
  BOOL v22; // [rsp+60h] [rbp-58h]
  __int64 v23; // [rsp+68h] [rbp-50h]
  __int64 v24; // [rsp+70h] [rbp-48h]
  __int128 v25; // [rsp+78h] [rbp-40h]
  __int64 v26; // [rsp+88h] [rbp-30h]
  int v27; // [rsp+90h] [rbp-28h]
  char v28; // [rsp+C0h] [rbp+8h] BYREF
  int v29; // [rsp+C8h] [rbp+10h] BYREF
  unsigned __int64 v30; // [rsp+D0h] [rbp+18h] BYREF

  v30 = 0LL;
  v29 = 0;
  memset_0(&v20, 0, 0x48uLL);
  v20 = a1;
  v21 = a2;
  v22 = a3 != 0LL;
  if ( a3 )
  {
    v25 = *a3;
    v26 = *((_QWORD *)a3 + 2);
  }
  v23 = a4;
  v24 = a5;
  v27 = 0;
  if ( a2 )
  {
    v10 = HMValidateHandle(a2, 5u);
    if ( v10 )
    {
      v11 = (*(_BYTE *)(v10 + 64) & 4) == 0;
      v12 = v27;
      if ( !v11 )
      {
        v12 = 1;
      }
      v27 = v12;
    }
  }
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v28, v9);
  EtwTraceBeginCallback(49LL);
  v13 = KeUserModeCallback(49LL, (__int64)&v20, 72LL, (__int64)&v30, (__int64)&v29);
  EtwTraceEndCallback(49LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v28);
  if ( v13 >= 0 && v29 == 24 )
  {
    v14 = (__int64 *)v30;
    if ( v30 + 8 < v30 || v30 + 8 > MmUserProbeAddress )
    {
      v14 = (__int64 *)MmUserProbeAddress;
    }
    v15 = *v14;
    if ( !a3 )
    {
      return v15;
    }
    v16 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v16 || (*(_DWORD *)(v16 + 84) & 1) == 0 || *(__int128 **)(v16 + 96) != a3 )
    {
      v17 = *(_QWORD *)(v30 + 16);
      if ( v17 + 24 < v17 || v17 + 24 > MmUserProbeAddress )
      {
        v17 = MmUserProbeAddress;
      }
      v18 = *(_QWORD *)(v17 + 16);
      *a3 = *(_OWORD *)v17;
      *((_QWORD *)a3 + 2) = v18;
      return v15;
    }
  }
  return -1LL;
}
