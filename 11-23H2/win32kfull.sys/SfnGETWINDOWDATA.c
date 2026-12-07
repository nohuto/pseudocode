/*
 * XREFs of SfnGETWINDOWDATA
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall SfnGETWINDOWDATA(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // ebx
  ULONG64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]
  __int64 v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp-28h]
  __int64 v21; // [rsp+68h] [rbp-20h]
  int v22; // [rsp+90h] [rbp+8h] BYREF
  char v23; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp+18h] BYREF

  v24 = 0LL;
  v22 = 0;
  PtiCurrentShared();
  v17 = 0;
  if ( a1 )
  {
    v10 = *a1;
  }
  else
  {
    v10 = 0LL;
  }
  v15 = v10;
  v16 = a2;
  v18 = a3;
  v19 = a4;
  v20 = a5;
  if ( (*(_BYTE *)(a1[5] + 18) & 8) != 0 )
  {
    v11 = *(_QWORD *)(gpsi + 424LL);
  }
  else
  {
    v11 = *(_QWORD *)(gpsi + 616LL);
  }
  v21 = v11;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v23, v9);
  EtwTraceBeginCallback(125LL);
  v12 = KeUserModeCallback(125LL, (__int64)&v15, 48LL, (__int64)&v24, (__int64)&v22);
  EtwTraceEndCallback(125LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v23);
  if ( v12 < 0 || v22 != 24 )
  {
    return 0LL;
  }
  v13 = v24;
  if ( v24 + 8 < v24 || v24 + 8 > MmUserProbeAddress )
  {
    v13 = MmUserProbeAddress;
  }
  return *(_QWORD *)v13;
}
