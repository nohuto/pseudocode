/*
 * XREFs of ?GetIids@CLaunchActivatedEventArgs@@WBAA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18021F050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetIids(__int64 a1, _DWORD *a2, GUID **a3)
{
  return CLaunchActivatedEventArgs::GetIids(a1 - 256, a2, a3);
}
