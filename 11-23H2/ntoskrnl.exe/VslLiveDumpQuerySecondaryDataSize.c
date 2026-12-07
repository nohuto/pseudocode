/*
 * XREFs of VslLiveDumpQuerySecondaryDataSize
 * Callers:
 *     HvlCalculateLivedumpSize
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslLiveDumpQuerySecondaryDataSize(char a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  _QWORD v8[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v8, 0, 0x68uLL);
  LOBYTE(v6) = 2;
  v8[1] = (-(__int64)((a1 & 2) != 0) & 0xFFFFFFFFFFFFFFF1uLL) + 16;
  result = VslpEnterIumSecureMode(v6, 55LL, 0LL, v8);
  if ( (int)result >= 0 )
  {
    *a2 = v8[2];
    *a3 = v8[3];
  }
  return result;
}
