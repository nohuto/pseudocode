/*
 * XREFs of VslCollectLiveDumpInSk
 * Callers:
 *     HvlCollectLivedump
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCollectLiveDumpInSk(char a1)
{
  __int64 v2; // rcx
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v4, 0, 0x68uLL);
  LOBYTE(v2) = 2;
  v4[1] = (-(__int64)((a1 & 2) != 0) & 0xFFFFFFFFFFFFFFEBuLL) + 24;
  return VslpEnterIumSecureMode(v2, 251LL, 0LL, v4);
}
