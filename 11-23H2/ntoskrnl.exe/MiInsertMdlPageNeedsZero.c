/*
 * XREFs of MiInsertMdlPageNeedsZero
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 * Callees:
 *     FatalListEntryError_28
 */

unsigned __int64 __fastcall MiInsertMdlPageNeedsZero(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // r8
  unsigned __int64 result; // rax

  v4 = a1[7] % a1[6];
  ++a1[7];
  v6 = 5LL * v4;
  v7 = (__int64)&a1[2 * v6 + 32];
  v8 = *(_QWORD **)(v7 + 8);
  if ( *v8 != v7 )
  {
    FatalListEntryError_28(a1, (PVOID)v6, v8);
  }
  *(_QWORD *)a2 = v7;
  *(_QWORD *)(a2 + 8) = v8;
  *v8 = a2;
  *(_QWORD *)(v7 + 8) = a2;
  *(_QWORD *)&a1[2 * v6 + 30] += a3;
  result = (unsigned __int64)*(unsigned __int8 *)(a2 + 34) >> 6;
  *(_QWORD *)&a1[2 * result + 8] += a3;
  return result;
}
