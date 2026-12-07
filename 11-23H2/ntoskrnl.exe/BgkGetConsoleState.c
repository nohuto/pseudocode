/*
 * XREFs of BgkGetConsoleState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkGetConsoleState(__int64 a1)
{
  unsigned int v3; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(qword_140C6AC28 + 40))(a1);
  BgkpReleaseConsole();
  return v3;
}
