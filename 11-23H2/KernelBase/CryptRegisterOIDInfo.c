/*
 * XREFs of CryptRegisterOIDInfo @ 0x1801868A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptRegisterOIDInfo(PCCRYPT_OID_INFO pInfo, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
