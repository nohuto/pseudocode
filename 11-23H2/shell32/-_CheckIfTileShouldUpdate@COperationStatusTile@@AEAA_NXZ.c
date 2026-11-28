/*
 * XREFs of ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1803FC4D8
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BD378 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1803FB580 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTile::_CheckIfTileShouldUpdate(COperationStatusTile *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *((_DWORD *)this + 54);
  result = 1;
  if ( v1 <= 0xD )
  {
    v2 = 10501;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
