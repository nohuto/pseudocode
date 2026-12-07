/*
 * XREFs of InbvCheckDisplayOwnership
 * Callers:
 *     HaliHaltSystem
 *     HalpCheckPowerButton
 *     InbvRotateGuiBootDisplay
 * Callees:
 *     _guard_dispatch_icall
 */

char InbvCheckDisplayOwnership()
{
  __int64 (*v0)(void); // rax

  if ( qword_140C6AC18 && (v0 = *(__int64 (**)(void))(qword_140C6AC18 + 64)) != 0LL )
  {
    return v0();
  }
  else
  {
    return 0;
  }
}
