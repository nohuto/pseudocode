/*
 * XREFs of SleepstudyHelper_ComponentInactive
 * Callers:
 *     HUBFDO_EvtDeviceD0Exit
 *     HUBFDO_PowerSettingCallback
 *     HUBPDO_EvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelper_ComponentInactive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C006DD48 )
  {
    v1 = qword_1C006DD48();
  }
  else
  {
    v1 = -1073741637;
  }
  if ( v1 != -1073741637 )
  {
    return v1;
  }
  return v0;
}
