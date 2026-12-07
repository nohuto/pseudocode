/*
 * XREFs of ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CFolderShortcut::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFolderShortcut::GetClassID((struct _GUID *)(a1 - 24), a2);
}
