/*
 * XREFs of ??_GViewEventArgsForSwitch@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewEventArgsForSwitch@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ViewEventArgsForSwitch *__fastcall ViewEventArgsForSwitch::`scalar deleting destructor'(
        ViewEventArgsForSwitch *this,
        char a2)
{
  ViewEventArgsForSwitch::~ViewEventArgsForSwitch(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
