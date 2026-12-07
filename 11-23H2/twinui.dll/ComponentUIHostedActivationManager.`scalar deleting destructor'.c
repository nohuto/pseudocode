/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ
 */

ComponentUIHostedActivationManager *__fastcall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        char a2)
{
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
