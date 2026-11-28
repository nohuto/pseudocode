/*
 * XREFs of ?GetClassID@CFolderItem@@UEAAJPEAU_GUID@@@Z @ 0x1800ED760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::GetClassID(CFolderItem *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147500033LL;
  *a2 = CLSID_ShellFolderItem;
  return result;
}
