/*
 * XREFs of ?clear@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAXXZ @ 0x180090738
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800906E0 (-UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1801AB014 (--1-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x1801AB0A4 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::list<ViewSizeConstraintsPair>::clear(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
