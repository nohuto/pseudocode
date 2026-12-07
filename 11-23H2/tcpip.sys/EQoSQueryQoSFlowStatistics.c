/*
 * XREFs of EQoSQueryQoSFlowStatistics
 * Callers:
 *     EQoSpCounterSetCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSQueryQoSFlowStatistics(__int64 a1, _DWORD *a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ebx
  _QWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  if ( RoReferenceEx(&dword_1C021EE80, a2, a1) )
  {
    v8 = *(_QWORD *)(qword_1C021EE78 + 8);
    v12[0] = 0;
    v11[1] = v12;
    v12[1] = 40;
    v11[0] = v7;
    v9 = (*(__int64 (__fastcall **)(_QWORD *))(v8 + 96))(v11);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    if ( v9 >= 0 )
    {
      *a2 = DWORD2(v13);
      *a3 = v15;
      *a4 = v13;
    }
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
