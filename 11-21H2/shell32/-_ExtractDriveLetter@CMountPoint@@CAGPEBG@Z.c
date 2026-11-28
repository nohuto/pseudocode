/*
 * XREFs of ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x180074674
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18010872C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1802CF734 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_ExtractDriveLetter(WCHAR *a1)
{
  unsigned __int16 v1; // dx
  WCHAR v2; // r8
  WCHAR sz; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 == 92 )
    {
      if ( a1[1] != 92 || a1[2] != 63 || a1[3] != 92 )
        return v1;
      a1 += 4;
      v2 = *a1;
    }
    if ( ((unsigned __int16)(v2 - 97) <= 0x19u || (unsigned __int16)(v2 - 65) <= 0x19u)
      && a1[1] == 58
      && (!a1[2] || a1[2] == 92 && !a1[3]) )
    {
      sz = v2;
      CharLowerBuffW(&sz, 1u);
      return sz;
    }
  }
  return v1;
}
