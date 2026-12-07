/*
 * XREFs of ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z
 * Callers:
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall _AllocStringWithREGSAM(HKEY a1, const unsigned __int16 *a2, int a3, unsigned __int16 **a4)
{
  LSTATUS v5; // eax
  int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v5 = RegOpenKeyExW(a1, a2, 0, a3 | 0x20019, &hKey);
  v6 = v5;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
  }
  if ( v6 >= 0 )
  {
    v6 = SHRegAllocData(hKey, 0LL, 0LL, 2u, (void **)a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
