/*
 * XREFs of ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x18018C290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x18018C244 (--1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ.c)
 */

volatile signed __int32 **__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
