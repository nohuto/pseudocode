/*
 * XREFs of ?Destruct@PINENTRY@@QEAAXXZ
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z
 */

void __fastcall PINENTRY::Destruct(PINENTRY *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IShellLinkW>((__int64 *)this + 1);
}
