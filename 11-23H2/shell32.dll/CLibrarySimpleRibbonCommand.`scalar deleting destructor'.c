/*
 * XREFs of ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLibrarySimpleRibbonCommand *__fastcall CLibrarySimpleRibbonCommand::`scalar deleting destructor'(
        CLibrarySimpleRibbonCommand *this,
        char a2)
{
  CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
