/*
 * XREFs of ?QueryInterface@CMCEnumJob@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMCEnumJob@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMCEnumJob::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMCEnumJob::QueryInterface((CMCEnumJob *)(a1 - 16), a2, a3);
}
