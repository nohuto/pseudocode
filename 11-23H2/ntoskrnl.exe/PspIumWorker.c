/*
 * XREFs of PspIumWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 PspIumWorker()
{
  _BYTE v1[112]; // [rsp+20h] [rbp-88h] BYREF

  memset(v1, 0, 0x68uLL);
  return VslpEnterIumSecureMode(2u, 210, 0, (ULONGLONG)v1);
}
