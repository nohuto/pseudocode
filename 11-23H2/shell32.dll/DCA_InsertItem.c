/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z
 *     SHOpenPropSheetW
 * Callees:
 *     DCA_IsItemPresent
 *     DSA_InsertItem
 */

__int64 __fastcall DCA_InsertItem(HDSA hdsa, int i, struct _GUID *pitem)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)DCA_IsItemPresent(hdsa, pitem) )
  {
    LOBYTE(v6) = DSA_InsertItem(hdsa, i, pitem) != -1;
  }
  return v6;
}
