/*
 * XREFs of NtUserOpenInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

HDESK NtUserOpenInputDesktop(ULONG Flags, BOOL Inherit, ACCESS_MASK DesiredAccess)
{
  HDESK v3; // rbx

  v3 = 0LL;
  if ( qword_1C028D290 && (int)qword_1C028D290() >= 0 && qword_1C028D298 )
  {
    return (HDESK)qword_1C028D298(Flags, Inherit, DesiredAccess);
  }
  return v3;
}
