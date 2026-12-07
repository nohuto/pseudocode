/*
 * XREFs of ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z
 *     DSA_DeleteItem
 */

__int64 __fastcall CZOrderManager::RemoveWindowFromZOrder(HDSA *this, HWND a2)
{
  int Window; // eax

  Window = CZOrderManager::_FindWindow((CZOrderManager *)this, a2);
  if ( Window != -1 )
  {
    DSA_DeleteItem(this[2], Window);
  }
  return 0LL;
}
