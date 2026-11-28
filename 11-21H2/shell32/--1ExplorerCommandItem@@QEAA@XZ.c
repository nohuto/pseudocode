/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x1803CFC88
 * Callers:
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0 @ 0x1803D32AE (_CCommandModuleInner--_UpdateButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
