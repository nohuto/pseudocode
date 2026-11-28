/*
 * XREFs of ?GetStorageProviderData@CAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1800E4E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocList::GetStorageProviderData(CAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 0;
  result = 2147500033LL;
  *((_DWORD *)a2 + 1) = 0;
  return result;
}
