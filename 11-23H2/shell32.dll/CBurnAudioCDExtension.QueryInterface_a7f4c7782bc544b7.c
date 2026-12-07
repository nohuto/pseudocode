/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBurnAudioCDExtension@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBurnAudioCDExtension::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBurnAudioCDExtension::QueryInterface((CBurnAudioCDExtension *)(a1 - 32), a2, a3);
}
