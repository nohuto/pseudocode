/*
 * XREFs of ApiSetCheckCursorClipAccess
 * Callers:
 *     NtUserClipCursor
 *     NtUserGetClipCursor
 *     NtUserLockCursor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetCheckCursorClipAccess(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028ED88 && (int)qword_1C028ED88() >= 0 && qword_1C028ED90 )
  {
    return (unsigned int)qword_1C028ED90(a1, a2);
  }
  return v2;
}
