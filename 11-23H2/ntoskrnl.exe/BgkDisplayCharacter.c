/*
 * XREFs of BgkDisplayCharacter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     BgDisplayFade
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkDisplayCharacter(unsigned __int16 a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v10; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  if ( byte_140C6AC41 || byte_140C6AC39 )
  {
    byte_140C6AC41 = 0;
    byte_140C6AC39 = 0;
    BgDisplayFade();
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(qword_140C6AC28 + 32))(a1, a2, a3, a4, a5);
  BgkpReleaseConsole();
  return v10;
}
