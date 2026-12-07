/*
 * XREFs of ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDrawPropertyControlFlags@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CListViewHost::BeginSubItemEdit(
        __int64 a1,
        signed int a2,
        unsigned int a3,
        char a4,
        GUID *a5,
        __int64 *a6)
{
  CListViewHost *v6; // rdi
  int v9; // ebx
  __int64 v10; // r9
  struct _tagpropertykey v12; // [rsp+30h] [rbp-48h] BYREF

  v6 = (CListViewHost *)(a1 - 24);
  *a6 = 0LL;
  v9 = CListViewHost::_MapSubItemToKey((CListViewHost *)(a1 - 24), a3, &v12);
  if ( v9 >= 0 )
  {
    v9 = -2147467259;
    if ( (a4 & 1) != 0 && (CListViewHost::_GetDrawPropertyControlFlags(v6, &v12) & 6) == 6 )
    {
      return (unsigned int)CListViewHost::_OnBeginPropertyEdit(v6, a2, &v12, v10, a5, a6);
    }
  }
  return (unsigned int)v9;
}
