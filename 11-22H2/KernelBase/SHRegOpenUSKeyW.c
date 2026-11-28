/*
 * XREFs of SHRegOpenUSKeyW @ 0x180021190
 * Callers:
 *     SHRegGetUSValueW @ 0x180057240 (SHRegGetUSValueW.c)
 *     SHRegOpenUSKeyA @ 0x180057590 (SHRegOpenUSKeyA.c)
 * Callees:
 *     sub_1800210AC @ 0x1800210AC (sub_1800210AC.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_18006CDE0 @ 0x18006CDE0 (sub_18006CDE0.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyW(
        LPCWSTR pwzPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  HLOCAL v9; // rax
  void *v10; // rdi
  LSTATUS v11; // eax
  LSTATUS v12; // ebx

  if ( !phNewUSKey )
    return 87;
  *phNewUSKey = 0LL;
  if ( hRelativeUSKey )
  {
    if ( !*(_QWORD *)hRelativeUSKey && !*((_QWORD *)hRelativeUSKey + 2) )
      return 87;
  }
  v9 = LocalAlloc(0, 0x228uLL);
  v10 = v9;
  if ( !v9 )
    return 8;
  if ( hRelativeUSKey )
    v11 = sub_18006CDE0(hRelativeUSKey, pwzPath, samDesired, fIgnoreHKCU, v9);
  else
    v11 = sub_1800210AC(pwzPath, samDesired, fIgnoreHKCU, (__int64)v9);
  v12 = v11;
  if ( v11 )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v12;
}
