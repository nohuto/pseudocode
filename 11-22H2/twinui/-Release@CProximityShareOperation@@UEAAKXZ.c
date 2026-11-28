/*
 * XREFs of ?Release@CProximityShareOperation@@UEAAKXZ @ 0x180439770
 * Callers:
 *     ?Release@CProximityShareOperation@@W7EAAKXZ @ 0x1800F5FC0 (-Release@CProximityShareOperation@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProximityShareOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Release(this);
}
