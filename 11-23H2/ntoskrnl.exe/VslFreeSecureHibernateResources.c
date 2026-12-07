/*
 * XREFs of VslFreeSecureHibernateResources
 * Callers:
 *     PopFreeHiberContext
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 VslFreeSecureHibernateResources()
{
  _BYTE v1[112]; // [rsp+20h] [rbp-88h] BYREF

  memset(v1, 0, 0x68uLL);
  return VslpEnterIumSecureMode(2u, 37, 0, (ULONGLONG)v1);
}
