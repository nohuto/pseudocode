/*
 * XREFs of ?GetGroupByProperty@CCDBurnFolderViewCB@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1800F3B20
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
