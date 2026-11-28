/*
 * XREFs of ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180097C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180097B64 (--1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
