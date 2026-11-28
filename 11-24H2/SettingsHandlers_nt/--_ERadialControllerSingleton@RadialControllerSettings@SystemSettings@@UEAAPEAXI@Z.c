/*
 * XREFs of ??_ERadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18024EE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18002DC84 (--1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerSingleton *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::~RadialControllerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
