/*
 * XREFs of ??_GCMagnifierModeDependentText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CMagnifierModeDependentText@DataModel@SystemSettings@@UEAA@XZ @ 0x1800724A8 (--1CMagnifierModeDependentText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMagnifierModeDependentText::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierModeDependentText::~CMagnifierModeDependentText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
