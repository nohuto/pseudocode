/*
 * XREFs of NtUserCloseDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

BOOL NtUserCloseDesktop(HDESK DesktopHandle)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( qword_1C028D2A0 && (int)qword_1C028D2A0() >= 0 && qword_1C028D2A8 )
  {
    return qword_1C028D2A8(DesktopHandle);
  }
  return v1;
}
