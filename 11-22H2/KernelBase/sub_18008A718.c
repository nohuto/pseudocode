/*
 * XREFs of sub_18008A718 @ 0x18008A718
 * Callers:
 *     sub_1800435C8 @ 0x1800435C8 (sub_1800435C8.c)
 *     sub_180073464 @ 0x180073464 (sub_180073464.c)
 *     sub_180073600 @ 0x180073600 (sub_180073600.c)
 *     sub_180073A90 @ 0x180073A90 (sub_180073A90.c)
 *     sub_180073B80 @ 0x180073B80 (sub_180073B80.c)
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 *     sub_180079DC4 @ 0x180079DC4 (sub_180079DC4.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EFBC0 @ 0x1800EFBC0 (sub_1800EFBC0.c)
 *     sub_1800F03A8 @ 0x1800F03A8 (sub_1800F03A8.c)
 *     sub_1800F0518 @ 0x1800F0518 (sub_1800F0518.c)
 *     sub_1800F10E4 @ 0x1800F10E4 (sub_1800F10E4.c)
 *     sub_180138344 @ 0x180138344 (sub_180138344.c)
 *     sub_180138368 @ 0x180138368 (sub_180138368.c)
 *     sub_1801383F0 @ 0x1801383F0 (sub_1801383F0.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 *     sub_18013861C @ 0x18013861C (sub_18013861C.c)
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     TryCreatePackageDependency @ 0x1801582B0 (TryCreatePackageDependency.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

BOOLEAN __fastcall sub_18008A718(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return RtlFreeHeap(ProcessHeap, 0, a1);
}
