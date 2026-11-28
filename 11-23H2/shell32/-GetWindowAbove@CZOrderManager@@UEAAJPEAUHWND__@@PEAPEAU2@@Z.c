/*
 * XREFs of ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180058CC0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051710 (DSA_GetItem.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x180058D2C (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CZOrderManager::GetWindowAbove(HDSA *this, HWND a2, HWND *a3)
{
  unsigned int v3; // ebx
  int Window; // eax

  v3 = 0;
  *a3 = 0LL;
  Window = CZOrderManager::_FindWindow((CZOrderManager *)this, a2);
  if ( Window == -1 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( Window )
  {
    if ( DSA_GetItem(this[2], Window - 1, a3) == -1 )
      return (unsigned int)-2147467259;
  }
  else
  {
    *a3 = (HWND)this[3];
  }
  return v3;
}
