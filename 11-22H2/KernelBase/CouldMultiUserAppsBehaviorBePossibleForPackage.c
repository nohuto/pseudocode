/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180085930
 * Callers:
 *     sub_18015DAB0 @ 0x18015DAB0 (sub_18015DAB0.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(WCHAR *lpString1, _DWORD *a2)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7[4]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v8[240]; // [rsp+30h] [rbp-108h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+0h]

  if ( !lpString1 || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
    *a2 = 0;
    return 0LL;
  }
  *a2 = 1;
  memset(v8, 0, sizeof(v8));
  v7[0] = 240;
  v6 = sub_18001FC10(lpString1, v5, v7, (__int64)v8);
  if ( !v6 )
    return 0LL;
  return sub_180012D84((int)retaddr, 67, (int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp", v6);
}
