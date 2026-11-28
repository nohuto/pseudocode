/*
 * XREFs of ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x18006A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18006A904 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::`scalar deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
