/*
 * XREFs of ?HampSystemPowerIsStandbyCapable@@YAKXZ
 * Callers:
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 HampSystemPowerIsStandbyCapable(void)
{
  NTSTATUS v0; // eax
  unsigned int v1; // ecx
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(OutputBuffer, 0, 0x4CuLL);
  v0 = NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
  v1 = 0;
  if ( v0 >= 0 )
  {
    return OutputBuffer[20];
  }
  return v1;
}
