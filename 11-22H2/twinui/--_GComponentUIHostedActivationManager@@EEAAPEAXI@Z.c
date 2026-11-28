/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z @ 0x1803094E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x1803090CC (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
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
