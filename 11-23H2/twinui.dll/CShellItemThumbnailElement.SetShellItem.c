/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 * Callees:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellItemThumbnailElement::SetShellItem(CShellItemThumbnailElement *this, IUnknown *a2)
{
  (*(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 27) + 16LL) + 32LL))(
    *(_QWORD *)(*((_QWORD *)this + 27) + 16LL),
    &GUID_NULL,
    *((_QWORD *)this + 27),
    0LL);
  return CShellItemThumbnailElement::_AsyncPopulateListIcon(this, a2);
}
