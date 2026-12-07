/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLibraryLocationCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  CLibraryLocationCommand::~CLibraryLocationCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
