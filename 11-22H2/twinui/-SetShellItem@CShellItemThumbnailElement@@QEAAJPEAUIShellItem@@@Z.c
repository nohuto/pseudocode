/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18040F0C8
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1801102BA (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x180378674 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetShellItem(CShellItemThumbnailElement *this, struct IShellItem *a2)
{
  (*(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 27) + 16LL) + 32LL))(
    *(_QWORD *)(*((_QWORD *)this + 27) + 16LL),
    &GUID_NULL,
    *((_QWORD *)this + 27),
    0LL);
  return CShellItemThumbnailElement::_AsyncPopulateListIcon(this, a2);
}
