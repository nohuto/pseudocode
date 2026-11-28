/*
 * XREFs of ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z @ 0x18041A2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTaskbandPin::v_SetPinStreamVersion(CTaskbandPin *this, int a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesVersion",
           a2);
}
