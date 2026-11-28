/*
 * XREFs of ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x1801BAC6C
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803FBFE0 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D3F18 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_HideDetails(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  unsigned __int8 Descendent; // al
  struct DirectUI::Element *v5; // r8
  __int64 result; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int8 v9; // al
  CopyTileAnimationUtils *v10; // rcx
  struct DirectUI::Element *v11; // r8

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v3 = StrToID(L"eltDetails");
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(v1, v3);
  result = CopyTileAnimationUtils::ShowAnimationElement(0LL, Descendent, v5);
  if ( (int)result >= 0 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v8 = StrToID(L"eltProgressBarContainer");
    v9 = (unsigned __int8)DirectUI::Element::FindDescendent(v7, v8);
    LOBYTE(v10) = 1;
    return CopyTileAnimationUtils::ShowAnimationElement(v10, v9, v11);
  }
  return result;
}
