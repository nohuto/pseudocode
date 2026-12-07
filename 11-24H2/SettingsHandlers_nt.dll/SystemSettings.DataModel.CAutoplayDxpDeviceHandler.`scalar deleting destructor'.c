/*
 * XREFs of ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HSTRING *__fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayDxpDeviceHandler::~CAutoplayDxpDeviceHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
