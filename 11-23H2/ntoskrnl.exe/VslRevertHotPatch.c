/*
 * XREFs of VslRevertHotPatch
 * Callers:
 *     MiUnapplyDriverHotPatch
 *     MiUnloadHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslRevertHotPatch(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 result; // rax
  volatile signed __int32 *v8; // rcx
  _QWORD v9[14]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a2;
  v5 = a3;
  memset(v9, 0, 0x68uLL);
  _InterlockedIncrement(&dword_140C5F2EC);
  v9[1] = a1;
  v9[2] = v3;
  v9[3] = v5;
  LOBYTE(v6) = 2;
  result = VslpEnterIumSecureMode(v6, 73LL, 0LL, v9);
  v8 = (volatile signed __int32 *)&unk_140C5F2F0;
  if ( (int)result < 0 )
  {
    v8 = (volatile signed __int32 *)&unk_140C5F2F4;
  }
  _InterlockedIncrement(v8);
  return result;
}
