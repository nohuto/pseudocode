/*
 * XREFs of ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::`scalar deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
