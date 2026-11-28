/*
 * XREFs of FlIfStart @ 0x1C00D0E10
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpRegisterNdisIfProvider @ 0x1C00D0E80 (FlIfpRegisterNdisIfProvider.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00D0ED4 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01C0E1C (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  int IsolationInterfaceInfo; // ebx

  qword_1C021DE90 = (__int64)&qword_1C021DE88;
  qword_1C021DE88 = &qword_1C021DE88;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    IsolationInterfaceInfo = FlIfpRegisterNdisIfProvider(&FlIsolationState);
    if ( IsolationInterfaceInfo >= 0 )
    {
      IsolationInterfaceInfo = FlIfpQueryIsolationInterfaceInfo();
      if ( IsolationInterfaceInfo >= 0 )
      {
        FlStartedModules |= 0x200uLL;
        return 0;
      }
      FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    }
    ExDeleteResourceLite(&Resource);
    return IsolationInterfaceInfo;
  }
  return result;
}
