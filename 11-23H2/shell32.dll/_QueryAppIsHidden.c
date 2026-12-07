/*
 * XREFs of ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z
 * Callers:
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     SHRegOpenKeyMergeWow64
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
