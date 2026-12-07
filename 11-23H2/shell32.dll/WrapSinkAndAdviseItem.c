/*
 * XREFs of WrapSinkAndAdviseItem
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 * Callees:
 *     ??0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CItemEventSink@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
