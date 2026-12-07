/*
 * XREFs of VslDetermineHotPatchUndoTableSize
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiUnapplyDriverHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDetermineHotPatchUndoTableSize(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _QWORD v6[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v6, 0, 0x68uLL);
  v6[1] = a1;
  LOBYTE(v4) = 2;
  result = VslpEnterIumSecureMode(v4, 70LL, 0LL, v6);
  if ( (int)result >= 0 )
  {
    *a2 = v6[2];
  }
  return result;
}
