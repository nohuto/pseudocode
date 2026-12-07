/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        COperationStatusTile *this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v6; // rbx
  COperationStatusTileProgressTimer *v7; // rax
  COperationStatusTileProgressTimer *v8; // rax
  COperationStatusTileProgressTimer *v9; // rbx
  int v10; // edi

  v4 = StrToID((__int64)L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v4);
  *((_QWORD *)this + 23) = 0LL;
  v6 = (struct DirectUI::Element *)Descendent;
  v7 = (COperationStatusTileProgressTimer *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v7, v6), (v9 = v8) != 0LL) )
  {
    v10 = COperationStatusTileProgressTimer::_Initialize(v8);
    if ( v10 < 0 )
    {
      operator delete(v9);
    }
    else
    {
      *((_QWORD *)this + 23) = v9;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
