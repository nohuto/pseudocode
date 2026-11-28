/*
 * XREFs of ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1802FB9A4
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800B224C (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1802FB940 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x1802FA190 (-_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall _QueryStartMenuClient(HKEY a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = StringCchPrintfW(v6, 260LL, L"SOFTWARE\\Clients\\%s", a2);
  if ( (int)result >= 0 )
  {
    if ( a1 != HKEY_LOCAL_MACHINE )
      return _AllocStringWithREGSAM(a1, v6, 0, a3);
    result = _AllocStringWithREGSAM(HKEY_LOCAL_MACHINE, v6, 512, a3);
    if ( (int)result < 0 )
      return _AllocStringWithREGSAM(a1, v6, 0, a3);
  }
  return result;
}
