/*
 * XREFs of NtfsInitializeIndexContext @ 0x1C02433F4
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005A850 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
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
