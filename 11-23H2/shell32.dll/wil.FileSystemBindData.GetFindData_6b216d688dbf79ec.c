/*
 * XREFs of ?GetFindData@FileSystemBindData@wil@@W7EAAJPEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFindData@FileSystemBindData@wil@@UEAAJPEAU_WIN32_FIND_DATAW@@@Z
 */

__int64 __fastcall wil::FileSystemBindData::GetFindData(__int64 a1, struct _WIN32_FIND_DATAW *a2)
{
  return wil::FileSystemBindData::GetFindData((wil::FileSystemBindData *)(a1 - 8), a2);
}
