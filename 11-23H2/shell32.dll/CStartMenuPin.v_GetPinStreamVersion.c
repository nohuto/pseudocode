/*
 * XREFs of ?v_GetPinStreamVersion@CStartMenuPin@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStartMenuPin::v_GetPinStreamVersion(CStartMenuPin *this)
{
  LSTATUS DWORD; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
            L"FavoritesVersion",
            &v4);
  v2 = v4;
  if ( DWORD < 0 )
  {
    return 0;
  }
  return v2;
}
