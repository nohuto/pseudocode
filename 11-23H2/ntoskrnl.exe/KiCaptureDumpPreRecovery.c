/*
 * XREFs of KiCaptureDumpPreRecovery
 * Callers:
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     IoCapturePristineTriageDump
 *     IoDemoteToTriageDump
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 */

__int64 __fastcall KiCaptureDumpPreRecovery(__int64 a1, _BYTE *a2)
{
  bool v2; // zf

  v2 = KiPristineTriageDump == 0;
  *a2 = 0;
  if ( v2 || (KiBugcheckRecoveryDumpPolicy & 0xF) == 1 )
  {
    if ( !IoDemoteToTriageDump() )
    {
      return 3221225473LL;
    }
    *a2 = 1;
  }
  if ( !byte_140C488A1 )
  {
    KiInvokeBugCheckAddTriageDumpDataCallbacks(0);
  }
  return IoCapturePristineTriageDump(
           KiBugCheckData,
           qword_140C42848,
           (_QWORD *)xmmword_140C42850,
           *((__int64 *)&xmmword_140C42850 + 1),
           qword_140C42860,
           (_QWORD *)KiCrashDumpContext,
           (_KTHREAD *)qword_140C48888,
           qword_140C48890 == 0);
}
