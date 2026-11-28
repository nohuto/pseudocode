/*
 * XREFs of FlIfStart @ 0x1C00D04E0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpRegisterNdisIfProvider @ 0x1C00D0550 (FlIfpRegisterNdisIfProvider.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00D05A4 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01BFF6C (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  int IsolationInterfaceInfo; // ebx

  qword_1C021CE90 = (__int64)&qword_1C021CE88;
  qword_1C021CE88 = &qword_1C021CE88;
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
