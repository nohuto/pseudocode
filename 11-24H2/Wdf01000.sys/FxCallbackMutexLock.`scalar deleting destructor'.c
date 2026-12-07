/*
 * XREFs of ??_GFxCallbackMutexLock@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxCallbackMutexLock@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxCallbackMutexLock *__fastcall FxCallbackMutexLock::`scalar deleting destructor'(FxCallbackMutexLock *this, char a2)
{
  FxCallbackMutexLock::~FxCallbackMutexLock(this);
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
