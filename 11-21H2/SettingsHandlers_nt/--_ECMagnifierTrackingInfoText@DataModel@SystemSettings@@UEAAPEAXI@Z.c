/*
 * XREFs of ??_ECMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x18007253C (--1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierTrackingInfoText::~CMagnifierTrackingInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
