/*
 * XREFs of EnumTimeZones @ 0x180275770
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x180134EE4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     SetSystemTimeZone @ 0x180275CD8 (SetSystemTimeZone.c)
 *     FindMatchingTimeZone @ 0x1802766D8 (FindMatchingTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     GetTimeZonesRoot @ 0x180275308 (GetTimeZonesRoot.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumTimeZones(__int64 (__fastcall *a1)(WCHAR *, __int64), __int64 a2)
{
  int TimeZonesRoot; // ebx
  DWORD v5; // edi
  LSTATUS v6; // eax
  int v7; // eax
  DWORD cchName; // [rsp+40h] [rbp-148h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-140h] BYREF
  WCHAR Name[128]; // [rsp+60h] [rbp-128h] BYREF

  TimeZonesRoot = -2147024809;
  if ( a1 )
  {
    hKey = 0LL;
    TimeZonesRoot = GetTimeZonesRoot(&hKey);
    if ( TimeZonesRoot >= 0 )
    {
      v5 = 0;
      cchName = 128;
      while ( 1 )
      {
        v6 = RegEnumKeyExW(hKey, v5, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v6 )
          break;
        v7 = a1(Name, a2);
        ++v5;
        cchName = 128;
        if ( !v7 )
          return (unsigned int)TimeZonesRoot;
      }
      if ( v6 != 259 || !v5 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)TimeZonesRoot;
}
