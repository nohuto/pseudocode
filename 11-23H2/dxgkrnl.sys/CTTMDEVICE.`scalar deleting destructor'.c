/*
 * XREFs of ??_GCTTMDEVICE@@QEAAPEAXI@Z
 * Callers:
 *     ?CloseCallback@CTTMDEVICE@@CAX_K@Z
 *     ?DestroyTtmDeviceWorker@DXGSESSIONMGR@@CAXPEAX@Z
 * Callees:
 *     <none>
 */

CTTMDEVICE *__fastcall CTTMDEVICE::`scalar deleting destructor'(CTTMDEVICE *this)
{
  if ( this )
  {
    ExFreePoolWithTag(this, 0);
  }
  return this;
}
