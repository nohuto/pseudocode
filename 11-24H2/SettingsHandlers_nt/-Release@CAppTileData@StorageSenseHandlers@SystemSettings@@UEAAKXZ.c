/*
 * XREFs of ?Release@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAKXZ @ 0x180288470
 * Callers:
 *     ?Release@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAKXZ @ 0x180288480 (-Release@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(this);
}
