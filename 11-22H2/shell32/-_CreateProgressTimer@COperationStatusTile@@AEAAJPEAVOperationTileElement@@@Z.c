/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803FDA84
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803FDC40 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z @ 0x1803F4330 (--0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z.c)
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180400240 (-_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        COperationStatusTile *this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // rbx
  COperationStatusTileProgressTimer *v7; // rax
  COperationStatusTileProgressTimer *v8; // rax
  COperationStatusTileProgressTimer *v9; // rbx
  int v10; // edi

  v4 = StrToID(L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  *((_QWORD *)this + 23) = 0LL;
  v6 = Descendent;
  v7 = (COperationStatusTileProgressTimer *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v7, v6), (v9 = v8) != 0LL) )
  {
    v10 = COperationStatusTileProgressTimer::_Initialize(v8);
    if ( v10 < 0 )
      operator delete(v9);
    else
      *((_QWORD *)this + 23) = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
