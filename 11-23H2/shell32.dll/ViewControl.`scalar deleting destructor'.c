/*
 * XREFs of ??_GViewControl@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewControl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ViewControl *__fastcall ViewControl::`scalar deleting destructor'(ViewControl *this, char a2)
{
  ViewControl::~ViewControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
