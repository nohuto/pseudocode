/*
 * XREFs of VslSendDebugAttachNotifications
 * Callers:
 *     DbgkpPostModuleMessages
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslSendDebugAttachNotifications(_KPROCESS *a1, __int64 a2, __int64 a3)
{
  _QWORD v7[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v7, 0, 0x68uLL);
  v7[1] = a1->SecureState.SecureHandle;
  v7[2] = a2;
  v7[3] = a3;
  return VslpEnterIumSecureMode(2u, 16, 0, (ULONGLONG)v7);
}
