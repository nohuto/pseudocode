/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z @ 0x180308F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x180308B5C (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 */

ComponentUIHostedActivationManager *__fastcall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        char a2)
{
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
