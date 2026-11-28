/*
 * XREFs of WrapSinkAndAdviseItem @ 0x1800A83A8
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800A5830 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B5648 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1801D1F08 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1805607E4 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18056375C (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     ??0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z @ 0x1800A8450 (--0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z.c)
 *     ?Release@CItemEventSink@@UEAAKXZ @ 0x1800A84C0 (-Release@CItemEventSink@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WrapSinkAndAdviseItem(__int64 a1, struct IItemEventSink *a2, HWND a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  CItemEventSink *v9; // rax
  CItemEventSink *v10; // rdi

  *a4 = 0;
  v8 = -2147024882;
  v9 = (CItemEventSink *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CItemEventSink::CItemEventSink(v9, a2, a3);
    if ( v10 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, CItemEventSink *, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v10, a4);
      CItemEventSink::Release(v10);
    }
  }
  return v8;
}
