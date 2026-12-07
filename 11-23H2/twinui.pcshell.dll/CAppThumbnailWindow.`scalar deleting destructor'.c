/*
 * XREFs of ??_GCAppThumbnailWindow@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Temporary_owner@VCAppThumbnailWindow@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count@VCAppThumbnailWindow@@@std@@EEAAXXZ
 * Callees:
 *     ??1CAppThumbnailWindow@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAppThumbnailWindow *__fastcall CAppThumbnailWindow::`scalar deleting destructor'(CAppThumbnailWindow *this)
{
  CAppThumbnailWindow::~CAppThumbnailWindow(this);
  operator delete(this);
  return this;
}
