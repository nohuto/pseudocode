/*
 * XREFs of ?GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z
 */

__int64 __fastcall CFolderShortcut::GetRealLocations(WCHAR *this, struct IShellItemArray **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CFolderShortcut::_GetTargetIDList(this - 56, 0);
  if ( (int)result >= 0 )
  {
    return STORAGE_SHCreateShellItemArrayFromIDLists(1LL, (__int64)(this + 16), (__int64)a2);
  }
  return result;
}
