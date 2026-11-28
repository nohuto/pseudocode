/*
 * XREFs of ??_GCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E7010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E6F28 (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollection *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollection::~CCustomAppToolCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
