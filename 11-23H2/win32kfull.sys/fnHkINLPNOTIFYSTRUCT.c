/*
 * XREFs of fnHkINLPNOTIFYSTRUCT
 * Callers:
 *     ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     memset_0
 */

__int64 __fastcall fnHkINLPNOTIFYSTRUCT(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 v8; // rdx
  int v9; // ebx
  _QWORD *v10; // rcx
  int v12; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int64 v14; // [rsp+50h] [rbp-58h]
  __int64 v15; // [rsp+58h] [rbp-50h]
  int v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+68h] [rbp-40h]
  int v18; // [rsp+70h] [rbp-38h]
  __int64 v19; // [rsp+78h] [rbp-30h]
  __int64 v20; // [rsp+80h] [rbp-28h]
  int v21; // [rsp+88h] [rbp-20h]
  char v22; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int64 v23; // [rsp+B8h] [rbp+10h] BYREF
  int v24; // [rsp+C8h] [rbp+20h] BYREF
  int v25; // [rsp+CCh] [rbp+24h]

  v25 = HIDWORD(a4);
  v23 = 0LL;
  v24 = 0;
  memset_0(&v12, 0, 0x60uLL);
  v12 = a1;
  v13 = 0LL;
  v17 = *(_QWORD *)(a3 + 32);
  v18 = *(_DWORD *)(a3 + 48);
  v19 = *(int *)(a3 + 40);
  v20 = *(int *)(a3 + 44);
  v21 = *(_DWORD *)(a3 + 52);
  v14 = 0LL;
  v15 = a5;
  v16 = *a6;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v22, v8);
  EtwTraceBeginCallback(127LL);
  v9 = KeUserModeCallback(127LL, (__int64)&v12, 96LL, (__int64)&v23, (__int64)&v24);
  EtwTraceEndCallback(127LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v22);
  if ( v9 < 0 || v24 != 24 )
  {
    return 0LL;
  }
  v10 = (_QWORD *)v23;
  if ( v23 + 8 < v23 || v23 + 8 > MmUserProbeAddress )
  {
    v10 = (_QWORD *)MmUserProbeAddress;
  }
  return (unsigned int)*v10;
}
