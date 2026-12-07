/*
 * XREFs of PoFxNotifySurprisePowerOn
 * Callers:
 *     DifPoFxNotifySurprisePowerOnWrapper
 * Callees:
 *     KeSetEvent
 *     PopDirectedDripsStartDisengageTimer
 *     PopFxLockDevice
 *     PopPepSurprisePowerOn
 */

void PoFxNotifySurprisePowerOn(PDEVICE_OBJECT Pdo)
{
  struct _DEVOBJ_EXTENSION **p_DeviceObjectExtension; // rbx
  PDEVICE_OBJECT v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  _DWORD *DeviceNode; // rdx

  p_DeviceObjectExtension = &Pdo->DeviceObjectExtension;
  v2 = Pdo;
  if ( Pdo )
  {
    Pdo = (PDEVICE_OBJECT)(*p_DeviceObjectExtension)->DeviceNode;
  }
  v3 = PopFxLockDevice((__int64)Pdo, 1);
  v4 = v3;
  if ( v3 )
  {
    PopPepSurprisePowerOn(*(_QWORD *)(v3 + 56));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 244), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 248), 0, 0);
    }
    if ( v2 )
    {
      DeviceNode = (*p_DeviceObjectExtension)->DeviceNode;
      if ( DeviceNode )
      {
        if ( (DeviceNode[190] & 0x30000) != 0 )
        {
          PopDirectedDripsStartDisengageTimer(1);
        }
      }
    }
  }
}
