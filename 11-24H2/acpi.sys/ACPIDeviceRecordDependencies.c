/*
 * XREFs of ACPIDeviceRecordDependencies
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     __security_check_cookie
 *     ACPIDeviceDiscoverDependencies
 *     ACPIDeviceSetupDependencyFlags
 *     ACPIPowerNodeDiscoverDependencies
 */

void __fastcall ACPIDeviceRecordDependencies(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rcx
  __int64 *v4; // rbp
  _QWORD **v5; // rsi
  __int64 v6; // r14
  _QWORD v7[7]; // [rsp+20h] [rbp-58h] BYREF

  v1 = *a1;
  v7[0] = &AcpiPowerPhase0List;
  v7[1] = AcpiPowerBlockedOnDependencyList;
  v7[2] = &AcpiPowerPhase1List;
  v7[3] = &AcpiPowerPhase2List;
  v7[4] = &AcpiPowerPhase3List;
  v7[5] = &AcpiPowerPhase4List;
  v7[6] = &AcpiPowerPhase5List;
  ACPIDeviceSetupDependencyFlags(a1);
  if ( v1 != v3 )
  {
    do
    {
      v4 = (__int64 *)*v1;
      ACPIDeviceDiscoverDependencies(v1, a1);
      v5 = (_QWORD **)v7;
      v6 = 7LL;
      do
      {
        ACPIDeviceDiscoverDependencies(v1, *v5++);
        --v6;
      }
      while ( v6 );
      v1 = v4;
    }
    while ( v4 != (__int64 *)a1 );
  }
  ACPIPowerNodeDiscoverDependencies(a1);
}
