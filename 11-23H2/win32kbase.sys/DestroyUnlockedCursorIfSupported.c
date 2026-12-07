/*
 * XREFs of ?DestroyUnlockedCursorIfSupported@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DestroyUnlockedCursorIfSupported(void *a1)
{
  if ( qword_1C028DB68 && (int)qword_1C028DB68() >= 0 )
  {
    if ( qword_1C028DB70 )
    {
      qword_1C028DB70(a1);
    }
  }
}
