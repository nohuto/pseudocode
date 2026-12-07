/*
 * XREFs of NtUserGetThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

HDESK NtUserGetThreadDesktop(ULONG ThreadId)
{
  HDESK v1; // rbx

  v1 = 0LL;
  if ( qword_1C028D2B0 && (int)qword_1C028D2B0() >= 0 && qword_1C028D2B8 )
  {
    return (HDESK)qword_1C028D2B8(ThreadId);
  }
  return v1;
}
