/*
 * XREFs of BgpConsoleClearScreen
 * Callers:
 *     <none>
 * Callees:
 *     BgpConsoleClearScreenEx
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 BgpConsoleClearScreen()
{
  unsigned int v0; // ebx

  BgpFwAcquireLock();
  if ( qword_140CF7BA8 )
  {
    v0 = BgpConsoleClearScreenEx();
  }
  else
  {
    v0 = -1073741823;
  }
  BgpFwReleaseLock();
  return v0;
}
