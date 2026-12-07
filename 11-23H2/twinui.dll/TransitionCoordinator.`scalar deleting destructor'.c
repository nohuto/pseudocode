/*
 * XREFs of ??_GTransitionCoordinator@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETransitionCoordinator@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TransitionCoordinator@@UEAA@XZ
 */

TransitionCoordinator *__fastcall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // bl

  v4 = a2;
  TransitionCoordinator::~TransitionCoordinator(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
