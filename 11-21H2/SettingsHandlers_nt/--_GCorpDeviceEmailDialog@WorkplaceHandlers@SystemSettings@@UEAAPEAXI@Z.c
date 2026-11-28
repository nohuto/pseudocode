/*
 * XREFs of ??_GCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180162F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180162AC8 (--1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::~CorpDeviceEmailDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
