/*
 * XREFs of KiBugCheckWriteCrashDump
 * Callers:
 *     KeBugCheck2
 *     KiCaptureDumpPostRecovery
 * Callees:
 *     IoSaveBugCheckProgress
 *     IoWriteCrashDump
 */

bool __fastcall KiBugCheckWriteCrashDump(__int64 a1)
{
  bool v1; // bl

  v1 = IoWriteCrashDump(
         KiBugCheckData,
         qword_140C42848,
         (_QWORD *)qword_140C42850,
         qword_140C42858,
         qword_140C42860,
         *(_QWORD **)a1,
         *(_KTHREAD **)(a1 + 8),
         *(_QWORD *)(a1 + 16),
         *(_BYTE *)(a1 + 32));
  IoSaveBugCheckProgress(3);
  return v1;
}
