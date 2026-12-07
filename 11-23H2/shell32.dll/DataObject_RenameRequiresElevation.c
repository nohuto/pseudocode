/*
 * XREFs of ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z
 * Callees:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z
 */

__int64 __fastcall DataObject_RenameRequiresElevation(struct IDataObject *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v1 = 1;
  if ( (int)SHGetAttributesRequiringElevationFromDataObject(0LL, 1, a1, 16, &v3, 0LL) < 0 || (v3 & 0x10) == 0 )
  {
    return 0;
  }
  return v1;
}
