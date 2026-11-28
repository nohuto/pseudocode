/*
 * XREFs of ?Release@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAKXZ @ 0x18020C010
 * Callers:
 *     ?Release@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAKXZ @ 0x18020C020 (-Release@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(this);
}
