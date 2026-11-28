/*
 * XREFs of ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800902B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(a1 - 8, a2, a3);
}
