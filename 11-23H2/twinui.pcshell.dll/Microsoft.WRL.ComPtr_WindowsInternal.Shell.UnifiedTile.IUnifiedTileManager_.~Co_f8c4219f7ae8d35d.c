/*
 * XREFs of ??1?$ComPtr@UIUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _PenWorkspaceDiscoverBroker::GetAumid_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager>::~ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager>::InternalRelease(a1);
}
