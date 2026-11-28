/*
 * XREFs of ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ @ 0x1801BC334
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801B87B0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusTile::_ShouldUpdateTextFields(COperationStatusTile *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rcx
  char v4; // r8

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 52);
  v4 = 0;
  if ( v3 < TickCount64 && TickCount64 - v3 >= 0xFA )
  {
    v4 = 1;
    *((_QWORD *)this + 52) = TickCount64;
  }
  return v4;
}
