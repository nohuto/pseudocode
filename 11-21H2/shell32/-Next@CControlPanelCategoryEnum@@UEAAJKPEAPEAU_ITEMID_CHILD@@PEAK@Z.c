/*
 * XREFs of ?Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180104C40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180104CA4 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryEnum::Next(
        CControlPanelCategoryEnum *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *((_DWORD *)this + 4) >= 9u )
    return 1LL;
  result = CControlPanelCategoryFolder::CreateIDList(dword_180692188[*((int *)this + 4)], a3);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  ++*((_DWORD *)this + 4);
  return result;
}
