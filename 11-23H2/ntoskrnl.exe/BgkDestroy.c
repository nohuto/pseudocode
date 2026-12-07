/*
 * XREFs of BgkDestroy
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgConsoleDestroyInterface
 *     BgDisplayBackgroundUpdate
 *     BgDisplayProgressIndicator
 *     BgkpDisableConsole
 *     BgLibraryDestroy
 */

__int64 BgkDestroy()
{
  if ( !byte_140C6AC40 )
  {
    return 0LL;
  }
  BgkpDisableConsole();
  byte_140C6AC42 = 0;
  byte_140C6AC40 = 0;
  BgDisplayProgressIndicator(0);
  byte_140C6AC41 = 0;
  BgDisplayBackgroundUpdate(0);
  byte_140C6AC39 = 0;
  byte_140C6AC38 = 0;
  if ( qword_140C6AC28 )
  {
    BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140C6AC28);
    qword_140C6AC28 = 0LL;
  }
  return BgLibraryDestroy();
}
