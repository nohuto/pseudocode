/*
 * XREFs of ??_EInstalledVoicesCollection@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C43F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800C431C (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Speech::InstalledVoicesCollection::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesCollection::~InstalledVoicesCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
