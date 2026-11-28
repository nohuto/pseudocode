/*
 * XREFs of ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800902A0
 * Callers:
 *     ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800902B0 (-QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
        __int64 this,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>>(
           this,
           a2,
           a3);
}
