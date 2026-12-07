/*
 * XREFs of VslPrepareDriverForPatch
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslPrepareDriverForPatch(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rcx
  _QWORD v5[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v5, 0, 0x68uLL);
  _InterlockedIncrement(&dword_140C5F2F8);
  v5[1] = a1;
  LOBYTE(v2) = 2;
  result = VslpEnterIumSecureMode(v2, 74LL, 0LL, v5);
  v4 = (volatile signed __int32 *)&unk_140C5F2FC;
  if ( (int)result < 0 )
  {
    v4 = (volatile signed __int32 *)&unk_140C5F300;
  }
  _InterlockedIncrement(v4);
  return result;
}
