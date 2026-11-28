/*
 * XREFs of sub_1800331B0 @ 0x1800331B0
 * Callers:
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180077DA0 (StrCmpIW.c)
 * Callees:
 *     GetNLSVersionEx @ 0x1800802B0 (GetNLSVersionEx.c)
 */

__int64 sub_1800331B0()
{
  signed __int32 v1[8]; // [rsp+0h] [rbp-48h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+20h] [rbp-28h] BYREF

  if ( !dword_18038350C )
  {
    VersionInformation.dwNLSVersionInfoSize = 32;
    if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
    {
      if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
      {
        dword_180383510 = 1;
        _InterlockedOr(v1, 0);
      }
      dword_18038350C = 1;
    }
  }
  return (unsigned int)dword_180383510;
}
