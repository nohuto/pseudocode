/*
 * XREFs of EtwpLogGroupMask
 * Callers:
 *     EtwpLogKernelTraceRundown
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpLogGroupMask(int a1, int a2, __int128 *a3, __int16 a4)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _QWORD v7[2]; // [rsp+30h] [rbp-48h] BYREF
  __m256i v8; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-18h]

  v4 = a3[1];
  *(_OWORD *)&v8.m256i_u64[1] = 0LL;
  v9 = 85;
  v5 = *a3;
  v7[0] = &v8;
  v7[1] = 36LL;
  *(_OWORD *)v8.m256i_i8 = v5;
  *(_OWORD *)&v8.m256i_u64[2] = v4;
  return EtwpLogKernelEvent((unsigned int)v7, a1, a2, 1, a4, 4200450);
}
