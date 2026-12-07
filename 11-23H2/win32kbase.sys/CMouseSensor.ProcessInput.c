/*
 * XREFs of ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     RIMRefreshDeviceAttributes
 */

__int64 __fastcall CMouseSensor::ProcessInput(
        CMouseSensor *this,
        struct _MOUSE_INPUT_DATA *a2,
        __int64 a3,
        unsigned int a4,
        char *a5)
{
  unsigned __int8 v8; // bp
  struct DEVICEINFO *DeviceInfo; // rax
  struct DEVICEINFO *v10; // rdi

  v8 = a2->UnitId == 0xFFFE;
  DeviceInfo = CBaseInput::FindDeviceInfo(this, a5, v8);
  v10 = DeviceInfo;
  if ( DeviceInfo
    && (unsigned int)CMouseProcessor::ProcessInput(*((LARGE_INTEGER **)this + 168), (__int64)DeviceInfo, a2, a4, v8) == 1 )
  {
    RIMRefreshDeviceAttributes(*((char **)this + 1), *((char **)v10 + 2));
  }
  return 0LL;
}
