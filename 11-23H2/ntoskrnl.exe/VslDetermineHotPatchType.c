/*
 * XREFs of VslDetermineHotPatchType
 * Callers:
 *     MiLoadHotPatch
 *     MmRegisterHotPatches
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDetermineHotPatchType(unsigned int a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  char v8; // cl
  _QWORD v9[14]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a2;
  v5 = a1;
  memset(v9, 0, 0x68uLL);
  v9[1] = v5;
  v9[2] = v3;
  LOBYTE(v6) = 2;
  result = VslpEnterIumSecureMode(v6, 69LL, 0LL, v9);
  if ( (int)result >= 0 )
  {
    v8 = v9[2];
    *a3 = v9[2];
    if ( (v8 & 1) != 0 )
    {
      _InterlockedIncrement(&dword_140C5F304);
    }
    if ( (*a3 & 2) != 0 )
    {
      _InterlockedIncrement(&dword_140C5F308);
    }
  }
  return result;
}
