/*
 * XREFs of ?GetGroupByProperty@CCDBurnFolderViewCB@@UEAAJPEAU_tagpropertykey@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::GetGroupByProperty(
        CCDBurnFolderViewCB *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  __int64 result; // rax

  *a2 = PKEY_WhichFolder;
  result = 0LL;
  *a3 = 1;
  return result;
}
