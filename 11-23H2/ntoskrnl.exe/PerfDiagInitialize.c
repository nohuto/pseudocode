/*
 * XREFs of PerfDiagInitialize
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwRegister
 *     EtwUnregister
 *     EtwWriteStartScenario
 */

int PerfDiagInitialize()
{
  int result; // eax
  ULONGLONG RegHandle; // [rsp+30h] [rbp-20h] BYREF
  GUID OutputBuffer; // [rsp+38h] [rbp-18h] BYREF

  RegHandle = 0LL;
  qword_140C327C0 = 0LL;
  dword_140C327C8 = 0;
  EtwRegister(&MS_Kernel_BootDiagnostics_SystemProxy_Provider, PerfDiagpBootSystemProxyCallback, 0LL, &PerfDiagGlobals);
  EtwRegister(&MS_Kernel_BootDiagnostics_UserProxy_Provider, PerfDiagpBootUserProxyCallback, 0LL, &qword_140C327A8);
  EtwRegister(
    &MS_Kernel_SecondaryLogonDiagnostics_Proxy_Provider,
    PerfDiagpSecondaryLogonProxyCallback,
    0LL,
    &qword_140C327B0);
  EtwRegister(&MS_Kernel_ShutdownDiagnostics_Proxy_Provider, PerfDiagpShutdownProxyCallback, 0LL, &qword_140C327B8);
  result = EtwRegister(&MS_Kernel_BootDiagnostics_Provider, 0LL, 0LL, &RegHandle);
  if ( result >= 0 )
  {
    OutputBuffer.Data1 = 1729382729;
    *(_DWORD *)&OutputBuffer.Data2 = 1213813042;
    *(_DWORD *)OutputBuffer.Data4 = 933705344;
    *(_DWORD *)&OutputBuffer.Data4[4] = -668649292;
    EtwWriteStartScenario(
      (ULONG_PTR *)RegHandle,
      (EVENT_DESCRIPTOR *)&KMBootEvt_SystemBoot_Start,
      &OutputBuffer,
      0,
      0LL);
    return EtwUnregister(RegHandle);
  }
  return result;
}
