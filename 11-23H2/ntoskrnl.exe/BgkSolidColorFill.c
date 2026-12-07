/*
 * XREFs of BgkSolidColorFill
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     BgkpAcquireConsole
 *     ExReleaseRundownProtection_0
 */

void __fastcall BgkSolidColorFill(int a1, int a2, int a3, int a4, unsigned int a5)
{
  if ( !a1 && !a2 && a3 == 639 && a4 == 479 && a5 < 0x10 && BgkpAcquireConsole() )
  {
    (*(void (__fastcall **)(_QWORD, char *))(qword_140C6AC28 + 16))(0LL, (char *)Palette + 4 * a5);
    (*(void (**)(void))(qword_140C6AC28 + 8))();
    ExReleaseRundownProtection_0(&stru_140C0BD48);
  }
}
