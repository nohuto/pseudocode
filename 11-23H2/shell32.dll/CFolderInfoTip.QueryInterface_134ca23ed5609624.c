/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFolderInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolderInfoTip::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderInfoTip::QueryInterface((CFolderInfoTip *)(a1 - 32), a2, a3);
}
