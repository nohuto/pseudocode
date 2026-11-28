/*
 * XREFs of ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801B2F06
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801B1762 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18055F590 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1DEC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SetLCITEM(struct IItem *a1, int a2, struct tagLCITEM *a3)
{
  SafeRelease<IItem>((__int64 *)a3);
  *((_DWORD *)a3 + 2) = -1;
  *(_QWORD *)a3 = a1;
  if ( a1 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a1 + 8LL))(a1);
  *((_DWORD *)a3 + 2) = a2;
}
