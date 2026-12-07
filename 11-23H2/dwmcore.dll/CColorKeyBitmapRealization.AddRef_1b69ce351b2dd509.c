/*
 * XREFs of ?AddRef@CColorKeyBitmapRealization@@WIA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 */

__int64 __fastcall CColorKeyBitmapRealization::AddRef(__int64 a1)
{
  return CProjectedShadowReceiver::AddRef((CProjectedShadowReceiver *)(a1 - 128));
}
