/*
 * XREFs of MiPageListCollision
 * Callers:
 *     MiReplenishPageSlist
 *     MiScrubLargePage
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkHugeRange
 *     MiUnlinkNodeLargePageHelper
 * Callees:
 *     MiStopPageAccessor
 *     MiZeroPageWorkMapping
 */

char __fastcall MiPageListCollision(__int64 a1, int a2, int a3)
{
  _QWORD *v4; // rax
  _BYTE *v5; // rdx

  v4 = MiStopPageAccessor(a1, a3);
  v5 = (_BYTE *)v4[4];
  if ( v5 && (*v5 & 1) != 0 )
  {
    LOBYTE(v4) = MiZeroPageWorkMapping(*((_DWORD *)v4 + 16), (unsigned __int64)v5, a2 == 0 ? 2 : 0);
  }
  return (char)v4;
}
