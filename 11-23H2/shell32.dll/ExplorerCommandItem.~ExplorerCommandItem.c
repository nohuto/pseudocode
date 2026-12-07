/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ
 * Callers:
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
