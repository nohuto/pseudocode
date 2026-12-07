/*
 * XREFs of ?QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCategoryEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCategoryEnum::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCategoryEnum::QueryInterface((CCategoryEnum *)(a1 - 16), a2, a3);
}
