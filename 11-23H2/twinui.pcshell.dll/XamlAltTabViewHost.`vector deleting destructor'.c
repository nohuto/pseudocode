/*
 * XREFs of ??_EXamlAltTabViewHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1XamlAltTabViewHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

XamlAltTabViewHost *__fastcall XamlAltTabViewHost::`vector deleting destructor'(XamlAltTabViewHost *this, char a2)
{
  XamlAltTabViewHost::~XamlAltTabViewHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
