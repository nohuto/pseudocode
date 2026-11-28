/*
 * XREFs of ?GetTiles@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollection@UICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x180148260
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801421CC (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollection<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection>::GetTiles(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 96LL))(v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a2 = v6;
  return a2;
}
