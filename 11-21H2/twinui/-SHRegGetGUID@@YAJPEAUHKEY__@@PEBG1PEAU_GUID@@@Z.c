/*
 * XREFs of ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x18034C2A8
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x18034BE60 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18034FB0C (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180387840 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18017E038 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

LSTATUS __fastcall SHRegGetGUID(HKEY a1, const WCHAR *a2, const WCHAR *a3, LPCLSID pclsid)
{
  LSTATUS result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  result = SHRegGetStringEx(a1, a2, a3, 2u, (unsigned __int16 *)sz, 0x27u);
  if ( result >= 0 )
    return CLSIDFromString(sz, pclsid);
  return result;
}
