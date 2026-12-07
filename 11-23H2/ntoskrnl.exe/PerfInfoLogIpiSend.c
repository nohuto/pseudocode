/*
 * XREFs of PerfInfoLogIpiSend
 * Callers:
 *     KiIpiSendRequest
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall PerfInfoLogIpiSend(__int64 a1, int a2, __int64 a3, int a4, unsigned __int16 *a5)
{
  int v6; // edx
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v13; // ecx
  __int64 v14; // [rsp+38h] [rbp-9h] BYREF
  int v15; // [rsp+40h] [rbp-1h]
  int v16; // [rsp+44h] [rbp+3h]
  int v17; // [rsp+48h] [rbp+7h]
  __int64 v18; // [rsp+50h] [rbp+Fh] BYREF
  int v19; // [rsp+58h] [rbp+17h]
  int v20; // [rsp+5Ch] [rbp+1Bh]
  __int64 *v21; // [rsp+60h] [rbp+1Fh]
  int v22; // [rsp+68h] [rbp+27h]
  int v23; // [rsp+6Ch] [rbp+2Bh]
  unsigned __int16 *v24; // [rsp+70h] [rbp+2Fh]
  int v25; // [rsp+78h] [rbp+37h]
  int v26; // [rsp+7Ch] [rbp+3Bh]

  v23 = 0;
  v15 = a2;
  v14 = a3;
  v6 = *a5;
  v26 = 0;
  v24 = a5 + 4;
  v16 = a4;
  v17 = v6;
  v25 = 8 * v6;
  result = EtwpHostSiloState;
  v21 = &v14;
  v22 = 20;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4248);
  while ( _BitScanForward(&v13, v8) )
  {
    v8 &= v8 - 1;
    v9 = v13;
    result = 32LL * v13;
    v10 = result + EtwpHostSiloState + 4284;
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 8) & 0x400000) != 0 )
      {
        v11 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v9 + 4233);
        v20 = 0;
        v19 = 8;
        v18 = a1 + 8 * (v11 - 1);
        result = EtwpLogKernelEvent(
                   (unsigned int)&v18,
                   EtwpHostSiloState,
                   *(unsigned __int8 *)(EtwpHostSiloState + 2 * v9 + 4232),
                   3,
                   3952,
                   4200962);
      }
    }
  }
  return result;
}
