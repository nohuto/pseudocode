/*
 * XREFs of ??_EViewEventArgsForWindowingSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewEventArgsForWindowingSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ViewEventArgsForWindowingSettings *__fastcall ViewEventArgsForWindowingSettings::`vector deleting destructor'(
        ViewEventArgsForWindowingSettings *this,
        char a2)
{
  ViewEventArgsForWindowingSettings::~ViewEventArgsForWindowingSettings(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
