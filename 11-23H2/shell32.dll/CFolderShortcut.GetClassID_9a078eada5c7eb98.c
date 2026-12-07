/*
 * XREFs of ?GetClassID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z
 *     ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z
 *     ?GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetClassID(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[13];
  return result;
}
