/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(COperationStatusTile *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  CopyTileAnimationUtils *v5; // rcx
  struct DirectUI::Element *v6; // r8
  int v7; // ebx
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  struct DirectUI::Element *v11; // r8

  v1 = *((_QWORD *)this + 19);
  v3 = StrToID((__int64)L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  LOBYTE(v5) = 1;
  v7 = CopyTileAnimationUtils::ShowAnimationElement(v5, Descendent, v6);
  if ( v7 >= 0 )
  {
    v8 = *((_QWORD *)this + 19);
    v9 = StrToID((__int64)L"eltProgressBarContainer");
    v10 = DirectUI::Element::FindDescendent(v8, v9);
    v7 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v11);
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 160) )
      {
        COperationStatusTileRateChart::_RefreshCore(
          *((HWND **)this + 22),
          *(_BYTE *)(*((_QWORD *)this + 22) + 2029LL) != 0 ? 2 : 0);
      }
    }
  }
  return (unsigned int)v7;
}
