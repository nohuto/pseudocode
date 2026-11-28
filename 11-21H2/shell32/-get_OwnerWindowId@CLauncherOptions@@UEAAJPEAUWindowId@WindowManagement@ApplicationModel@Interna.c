/*
 * XREFs of ?get_OwnerWindowId@CLauncherOptions@@UEAAJPEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z @ 0x1800F1840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_OwnerWindowId(
        CLauncherOptions *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::WindowId *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 18);
  return 0LL;
}
