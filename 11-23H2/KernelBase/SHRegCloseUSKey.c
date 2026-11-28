/*
 * XREFs of SHRegCloseUSKey @ 0x180057260
 * Callers:
 *     SHRegSetUSValueW @ 0x180004530 (SHRegSetUSValueW.c)
 *     SHRegGetUSValueA @ 0x180056CB0 (SHRegGetUSValueA.c)
 *     SHRegGetUSValueW @ 0x180057130 (SHRegGetUSValueW.c)
 *     SHRegSetUSValueA @ 0x1801472A0 (SHRegSetUSValueA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

LSTATUS __stdcall SHRegCloseUSKey(HUSKEY hUSKey)
{
  LSTATUS v1; // ebx
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v1 = 0;
  if ( !hUSKey )
    return 87;
  if ( *(_QWORD *)hUSKey )
  {
    RegCloseKey(*(HKEY *)hUSKey);
    goto LABEL_4;
  }
  if ( !*((_QWORD *)hUSKey + 2) )
    return 87;
LABEL_4:
  v3 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( v3 && v3 != HKEY_CURRENT_USER )
    RegCloseKey(v3);
  v4 = (HKEY)*((_QWORD *)hUSKey + 2);
  if ( v4 )
    RegCloseKey(v4);
  v5 = (HKEY)*((_QWORD *)hUSKey + 3);
  if ( v5 && v5 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v5);
  LocalFree(hUSKey);
  return v1;
}
