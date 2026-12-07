/*
 * XREFs of ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleHost@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CReadingPaneModuleHost *__fastcall CReadingPaneModuleHost::`scalar deleting destructor'(
        CReadingPaneModuleHost *this,
        char a2)
{
  CReadingPaneModuleHost::~CReadingPaneModuleHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
