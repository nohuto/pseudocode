/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z
 * Callers:
 *     ??_EShellDropTarget@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ShellDropTarget@@UEAA@XZ
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
