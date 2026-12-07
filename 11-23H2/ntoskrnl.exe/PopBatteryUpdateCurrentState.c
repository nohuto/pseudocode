/*
 * XREFs of PopBatteryUpdateCurrentState
 * Callers:
 *     PopCurrentPowerStatePrecise
 * Callees:
 *     ExBlockOnAddressPushLock
 *     PopBatteryQueueWork
 */

__int64 __fastcall PopBatteryUpdateCurrentState(LARGE_INTEGER *a1)
{
  unsigned int v1; // edx
  __int64 i; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  for ( i = qword_140C3D0A8;
        (unsigned __int64)(qword_140C3D0A8 + 50000000) <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        i = qword_140C3D0A8 )
  {
    PopBatteryQueueWork(0x20u);
    v1 = ExBlockOnAddressPushLock(&qword_140C3D0B0, &qword_140C3D0A8, &i, 8uLL, a1);
    if ( v1 == 258 )
    {
      break;
    }
  }
  return v1;
}
