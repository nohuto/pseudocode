/*
 * XREFs of ??_GWDFDEVICE_INIT@@QEAAPEAXI@Z
 * Callers:
 *     ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     imp_WdfDeviceInitFree
 * Callees:
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

WDFDEVICE_INIT *__fastcall WDFDEVICE_INIT::`scalar deleting destructor'(WDFDEVICE_INIT *this)
{
  WDFDEVICE_INIT::~WDFDEVICE_INIT(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
