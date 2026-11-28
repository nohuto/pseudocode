/*
 * XREFs of ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x1801E40B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x18005253C (--1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::LockScreenWidgetsSingleton *__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
