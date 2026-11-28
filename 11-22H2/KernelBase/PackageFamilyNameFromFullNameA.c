/*
 * XREFs of PackageFamilyNameFromFullNameA @ 0x18015E530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     PackageFamilyNameFromIdA_0 @ 0x18016146C (PackageFamilyNameFromIdA_0.c)
 *     sub_180161778 @ 0x180161778 (sub_180161778.c)
 */

__int64 __fastcall PackageFamilyNameFromFullNameA(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 result; // rax
  int v8[4]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v9[144]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v9, 0, sizeof(v9));
  v8[0] = 144;
  result = ((__int64 (__fastcall *)(__int64, __int64, int *, _BYTE *))sub_180161778)(a1, v6, v8, v9);
  if ( !(_DWORD)result )
    return PackageFamilyNameFromIdA_0(v9, a2, a3);
  return result;
}
