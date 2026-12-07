/*
 * XREFs of CTxtPreviewHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CTxtPreviewHandler_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRTFPreviewHandler::CreateInstance(0, a2, a3);
}
