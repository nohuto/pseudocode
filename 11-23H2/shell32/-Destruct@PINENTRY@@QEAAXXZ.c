/*
 * XREFs of ?Destruct@PINENTRY@@QEAAXXZ @ 0x180407F08
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596688 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     <none>
 */

void __fastcall PINENTRY::Destruct(PINENTRY *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IShellLinkW>((__int64 *)this + 1);
}
