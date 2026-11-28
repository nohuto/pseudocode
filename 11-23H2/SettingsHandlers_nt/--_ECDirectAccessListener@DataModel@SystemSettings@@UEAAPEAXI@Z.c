/*
 * XREFs of ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009FC70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CDirectAccessListener@DataModel@SystemSettings@@UEAA@XZ @ 0x18009FBE4 (--1CDirectAccessListener@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessListener *__fastcall SystemSettings::DataModel::CDirectAccessListener::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessListener *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessListener::~CDirectAccessListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
