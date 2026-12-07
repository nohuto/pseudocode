/*
 * XREFs of InbvGetDisplayState
 * Callers:
 *     FinalizeBootLogo
 *     InbvRotateGuiBootDisplay
 *     RotBarUpdate
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 InbvGetDisplayState()
{
  __int64 (*v0)(void); // rax

  if ( qword_140C6AC18 && (v0 = *(__int64 (**)(void))(qword_140C6AC18 + 144)) != 0LL )
  {
    return v0();
  }
  else
  {
    return 2LL;
  }
}
