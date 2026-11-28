/*
 * XREFs of ?GetStorageProviderData@CFileAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1800F14E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileAssocList::GetStorageProviderData(CFileAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 5);
  return 0LL;
}
