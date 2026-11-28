/*
 * XREFs of ??1MonitorData@PaintBatch@@QEAA@XZ @ 0x1800C3330
 * Callers:
 *     _PaintBatch::PaintMonitor_::_1_::dtor$2 @ 0x180188C34 (_PaintBatch--PaintMonitor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall PaintBatch::MonitorData::~MonitorData(PaintBatch::MonitorData *this)
{
  winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(this);
}
