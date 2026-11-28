/*
 * XREFs of EnumTimeZones @ 0x1801F2ED4
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800DF25C (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 *     FindMatchingTimeZone @ 0x1801F3E00 (FindMatchingTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     GetTimeZonesRoot @ 0x1801F2C0C (GetTimeZonesRoot.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumTimeZones(__int64 (__fastcall *a1)(WCHAR *, __int64), __int64 a2)
{
  int TimeZonesRoot; // ebx
  DWORD v5; // edi
  LSTATUS v6; // eax
  int v7; // eax
  DWORD cchName; // [rsp+40h] [rbp-138h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-130h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-128h] BYREF

  TimeZonesRoot = -2147024809;
  if ( a1 )
  {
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
