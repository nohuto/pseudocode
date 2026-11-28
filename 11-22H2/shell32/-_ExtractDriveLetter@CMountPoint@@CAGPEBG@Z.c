/*
 * XREFs of ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800B2F3C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1803282DC (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328B10 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_ExtractDriveLetter(WCHAR *a1)
{
  unsigned __int16 v1; // r8
  WCHAR v2; // dx
  WCHAR sz; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *a1;
    if ( *(_DWORD *)a1 == 6029404 && a1[2] == 63 && a1[3] == 92 )
    {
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
