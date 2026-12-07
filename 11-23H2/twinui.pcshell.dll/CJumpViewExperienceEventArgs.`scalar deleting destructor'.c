/*
 * XREFs of ??_GCJumpViewExperienceEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1StateChangedEventArgsImpl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HSTRING *__fastcall CJumpViewExperienceEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  StateChangedEventArgsImpl::~StateChangedEventArgsImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
