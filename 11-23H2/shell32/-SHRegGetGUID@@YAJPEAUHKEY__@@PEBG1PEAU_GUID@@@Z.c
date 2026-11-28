/*
 * XREFs of ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1801B7526
 * Callers:
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x1801D4726 (-GetKnownFolderTarget@CKnownFoldersFilter@@QEAA-AU_GUID@@AEBU2@@Z.c)
 *     ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18069EAE0 (-CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

LSTATUS __fastcall SHRegGetGUID(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, LPCLSID pclsid)
{
  LSTATUS result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  result = SHRegGetStringEx(a1, a2, a3, 2u, sz, 0x27u);
  if ( result >= 0 )
    return CLSIDFromString(sz, pclsid);
  return result;
}
