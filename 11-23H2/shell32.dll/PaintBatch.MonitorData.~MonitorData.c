/*
 * XREFs of ??1MonitorData@PaintBatch@@QEAA@XZ
 * Callers:
 *     _PaintBatch::PaintMonitor_::_1_::dtor$2
 * Callees:
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall PaintBatch::MonitorData::~MonitorData(__int64 *this)
{
  winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(this);
}
