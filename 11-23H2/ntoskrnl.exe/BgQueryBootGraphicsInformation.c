/*
 * XREFs of BgQueryBootGraphicsInformation
 * Callers:
 *     BgkQueryBootGraphicsInformation
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryBootGraphicsInformation
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgQueryBootGraphicsInformation(int a1, __int64 a2)
{
  unsigned int BootGraphicsInformation; // ebx

  if ( KeGetCurrentIrql() )
  {
    return 3221225473LL;
  }
  if ( !a2 || a1 >= 4 )
  {
    return 3221225485LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140C0E4B0 & 1) != 0 )
  {
    BootGraphicsInformation = BgpFwQueryBootGraphicsInformation(a1, a2);
  }
  else
  {
    BootGraphicsInformation = -1073741823;
  }
  BgpFwReleaseLock();
  return BootGraphicsInformation;
}
