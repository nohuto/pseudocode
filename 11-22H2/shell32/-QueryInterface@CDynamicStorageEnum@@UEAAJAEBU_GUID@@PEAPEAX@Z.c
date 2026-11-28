/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049D8B0
 * Callers:
 *     ?QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176BD0 (-QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorageEnum::QueryInterface(CDynamicStorageEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1BD0, a2, a3);
}
