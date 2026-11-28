/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x180450284
 * Callers:
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0 @ 0x180453A22 (_CCommandModuleInner--_UpdateButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
