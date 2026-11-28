/*
 * XREFs of ??_EInstalledVoicesCollection@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C3270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800C3128 (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::InstalledVoicesCollection *__fastcall SystemSettings::Speech::InstalledVoicesCollection::`vector deleting destructor'(
        SystemSettings::Speech::InstalledVoicesCollection *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesCollection::~InstalledVoicesCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
