/*
 * XREFs of ??_GCFallbackWindow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFallbackWindow@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CFallbackWindow@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFallbackWindow *__fastcall CFallbackWindow::`scalar deleting destructor'(CFallbackWindow *this, char a2)
{
  CFallbackWindow::~CFallbackWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
