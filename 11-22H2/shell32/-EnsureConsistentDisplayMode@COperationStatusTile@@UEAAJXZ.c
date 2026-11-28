/*
 * XREFs of ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x1801B7AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803FBFE0 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::EnsureConsistentDisplayMode(COperationStatusTile *this)
{
  char v2; // al

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 63) + 32LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 63) + 32LL));
  if ( v2 != *((_BYTE *)this + 136) )
    COperationStatusTile::SetTileDisplayMode(this, v2);
  return 0LL;
}
