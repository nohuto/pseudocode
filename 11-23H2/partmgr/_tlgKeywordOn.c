/*
 * XREFs of _tlgKeywordOn @ 0x1C0007BD0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00036C0 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSendTelemetry @ 0x1C00215E8 (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C0018058 & 0x400000000000LL) != 0 && (qword_1C0018060 & 0x400000000000LL) == qword_1C0018060;
}
