/*
 * XREFs of NtfsInitializeIndexContext
 * Callers:
 *     NtfsRepairRecoverOrphanFile
 *     TxfClearDir
 * Callees:
 *     memset
 */

__int64 __fastcall NtfsInitializeIndexContext(__int64 a1)
{
  __int64 result; // rax

  memset((void *)a1, 0, 0x170uLL);
  *(_QWORD *)(a1 + 96) = a1 + 112;
  result = 3LL;
  *(_WORD *)(a1 + 328) = 3;
  return result;
}
