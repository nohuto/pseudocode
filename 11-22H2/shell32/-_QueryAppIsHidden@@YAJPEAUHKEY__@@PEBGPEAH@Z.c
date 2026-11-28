/*
 * XREFs of ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x18034126C
 * Callers:
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801ADE46 (-EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringA.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1801DFA78 (SHRegOpenKeyMergeWow64.c)
 */

__int64 __fastcall _QueryAppIsHidden(HKEY a1, const unsigned __int16 *a2, int *a3)
{
  int BOOLWithREGSAM; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0;
  BOOLWithREGSAM = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( BOOLWithREGSAM >= 0 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(hKey, 0LL, L"Hidden", 0, a3);
    if ( BOOLWithREGSAM == -2147024894 )
    {
      *a3 = 0;
      BOOLWithREGSAM = 0;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)BOOLWithREGSAM;
}
