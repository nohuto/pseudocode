/*
 * XREFs of ??_GVirtualDesktop@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktop@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktop *__fastcall VirtualDesktop::`scalar deleting destructor'(VirtualDesktop *this, char a2)
{
  VirtualDesktop::~VirtualDesktop(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
