/*
 * XREFs of VslDeleteSecureSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

NTSTATUS VslDeleteSecureSection(HANDLE GlobalHandle)
{
  _QWORD v3[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v3, 0, 0x68uLL);
  v3[1] = GlobalHandle;
  return VslpEnterIumSecureMode(2u, 66, 0, (ULONGLONG)v3);
}
