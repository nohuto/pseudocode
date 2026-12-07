/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTypeAheadFramework::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTypeAheadFramework::QueryInterface((CTypeAheadFramework *)(a1 - 16), a2, a3);
}
