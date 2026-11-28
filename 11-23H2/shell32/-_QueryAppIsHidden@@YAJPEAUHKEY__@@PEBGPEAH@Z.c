/*
 * XREFs of ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x180340A7C
 * Callers:
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801AE2B6 (-EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringA.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1801DFEE8 (SHRegOpenKeyMergeWow64.c)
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
