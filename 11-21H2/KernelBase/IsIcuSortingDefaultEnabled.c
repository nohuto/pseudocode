/*
 * XREFs of IsIcuSortingDefaultEnabled @ 0x18004A320
 * Callers:
 *     StrCmpNW @ 0x18004A380 (StrCmpNW.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180051C20 (StrCmpIW.c)
 * Callees:
 *     GetNLSVersionEx @ 0x18007C4B0 (GetNLSVersionEx.c)
 */

__int64 IsIcuSortingDefaultEnabled()
{
  signed __int32 v1[8]; // [rsp+0h] [rbp-48h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+20h] [rbp-28h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    VersionInformation.dwNLSVersionInfoSize = 32;
    if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
    {
      if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v1, 0);
      }
      `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
    }
  }
  return (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
}
