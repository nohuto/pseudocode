/*
 * XREFs of ??_EXamlLauncher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1XamlLauncher@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

XamlLauncher *__fastcall XamlLauncher::`vector deleting destructor'(XamlLauncher *this, char a2)
{
  XamlLauncher::~XamlLauncher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
