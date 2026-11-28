/*
 * XREFs of ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802BE1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18006B498 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DCA_IsItemPresent @ 0x18006B4F4 (DCA_IsItemPresent.c)
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 */

__int64 __fastcall CDefFolderMenu::SetHandlerClsid(CDefFolderMenu *this, struct _GUID *a2)
{
  int IsItemPresent; // esi

  *((_DWORD *)this + 323) |= 0x120u;
  IsItemPresent = DCA_IsItemPresent(*((HDSA *)this + 19), a2);
  DSA_DeleteAllItems(*((HDSA *)this + 18));
  DSA_DeleteAllItems(*((HDSA *)this + 19));
  if ( (unsigned int)DCA_InsertItem(*((HDSA *)this + 18), 0x7FFFFFFF, a2) && IsItemPresent )
    DCA_InsertItem(*((HDSA *)this + 19), 0x7FFFFFFF, a2);
  return 0LL;
}
