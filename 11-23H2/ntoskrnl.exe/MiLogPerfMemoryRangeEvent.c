/*
 * XREFs of MiLogPerfMemoryRangeEvent
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiCommitPoolMemory
 *     MiDecommitLargePoolVa
 *     MiDeleteVad
 *     MiLogSectionCreate
 *     MiMapSystemImageWithLargePage
 *     MiMapUserLargePages
 *     MiUnloadSystemImage
 *     MmFreeContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogPerfMemoryRangeEvent(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // r10
  int v6; // r9d
  _QWORD v8[3]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]

  v5 = 0LL;
  v6 = (unsigned __int16)a3;
  if ( (a3 & 0x1E) == 0x1A )
  {
    v5 = 16 * (a2 & 0xFFFFFFFFFFFFLL);
  }
  v11 = 0;
  v8[1] = a1;
  v8[2] = a4;
  v10 = 24;
  v8[0] = ((unsigned __int8)v5 ^ (unsigned __int8)((unsigned __int64)a3 >> 1)) & 0xF ^ (unsigned __int64)v5;
  v9 = v8;
  LOWORD(v6) = ((a3 & 1) == 0) | 0x278;
  return EtwTraceKernelEvent((unsigned int)&v9, 1, 536870913, v6, 289413892);
}
