/*
 * XREFs of ??_EVirtualDesktopsApi@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopsApi@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopsApi *__fastcall VirtualDesktopsApi::`vector deleting destructor'(VirtualDesktopsApi *this, char a2)
{
  VirtualDesktopsApi::~VirtualDesktopsApi(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
