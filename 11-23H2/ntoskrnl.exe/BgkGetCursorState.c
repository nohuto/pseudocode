/*
 * XREFs of BgkGetCursorState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkGetCursorState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v7; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(qword_140C6AC28 + 48))(a1, a2, a3);
  BgkpReleaseConsole();
  return v7;
}
