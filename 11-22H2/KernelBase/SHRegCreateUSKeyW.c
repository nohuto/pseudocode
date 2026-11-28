/*
 * XREFs of SHRegCreateUSKeyW @ 0x180082340
 * Callers:
 *     SHRegSetUSValueW @ 0x180004530 (SHRegSetUSValueW.c)
 *     SHRegCreateUSKeyA @ 0x180134960 (SHRegCreateUSKeyA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_1800823EC @ 0x1800823EC (sub_1800823EC.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyW(
        LPCWSTR pwzPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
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
  if ( (dwFlags & 0xF) == 0 )
    return 87;
  v9 = LocalAlloc(0, 0x228uLL);
  v10 = v9;
  if ( !v9 )
    return 8;
  if ( hRelativeUSKey )
    v11 = sub_1801344F8((int)hRelativeUSKey, (int)pwzPath, dwFlags, samDesired, v9);
  else
    v11 = sub_1800823EC(pwzPath, dwFlags, samDesired, v9);
  v12 = v11;
  if ( v11 )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v12;
}
