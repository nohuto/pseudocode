/*
 * XREFs of VslFlushSecureAddressSpace
 * Callers:
 *     HvlpSlowFlushListTb
 *     HvlpSlowFlushListTbEx
 *     KeFlushTb
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 VslFlushSecureAddressSpace()
{
  _QWORD v1[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v1, 0, 0x68uLL);
  if ( KeGetCurrentIrql() > 2u )
  {
    return 255LL;
  }
  v1[1] = KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle;
  return VslpEnterIumSecureMode(2u, 240, 0, (ULONGLONG)v1);
}
