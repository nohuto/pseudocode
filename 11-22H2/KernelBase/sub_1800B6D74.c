/*
 * XREFs of sub_1800B6D74 @ 0x1800B6D74
 * Callers:
 *     sub_1800B80F0 @ 0x1800B80F0 (sub_1800B80F0.c)
 * Callees:
 *     EqualSid @ 0x180008A50 (EqualSid.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180026928 @ 0x180026928 (sub_180026928.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

bool sub_1800B6D74()
{
  int v0; // eax
  PVOID v2; // rbx
  bool v3; // di
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  _DWORD pSid2[4]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]

  P = 0LL;
  v0 = sub_180026928(&P, -6LL);
  if ( v0 >= 0 )
  {
    v2 = P;
    pSid2[0] = 257;
    pSid2[1] = 83886080;
    pSid2[2] = 18;
    v3 = EqualSid(*(PSID *)P, pSid2);
    AppXFreeMemory_0(v2);
    return v3;
  }
  else
  {
    sub_180015C60((int)retaddr, 711, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v0);
    if ( P )
      AppXFreeMemory_0(P);
    return 0;
  }
}
