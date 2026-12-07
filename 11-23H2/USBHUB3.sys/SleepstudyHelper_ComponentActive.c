/*
 * XREFs of SleepstudyHelper_ComponentActive
 * Callers:
 *     HUBFDO_EvtDeviceD0Entry
 *     HUBFDO_PowerSettingCallback
 *     HUBPDO_EvtDeviceD0Entry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelper_ComponentActive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C006DD40 )
  {
    v1 = qword_1C006DD40();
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
