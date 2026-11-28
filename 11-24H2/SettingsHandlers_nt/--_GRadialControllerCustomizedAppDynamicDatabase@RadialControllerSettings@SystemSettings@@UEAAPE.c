/*
 * XREFs of ??_GRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1802380A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180237CE0 (--1RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::~RadialControllerCustomizedAppDynamicDatabase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
