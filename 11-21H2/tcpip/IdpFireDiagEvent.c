/*
 * XREFs of IdpFireDiagEvent @ 0x1C0268398
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02697F0 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C02698F0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IdpPopulateIdpDrop @ 0x1C02684C8 (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v9[28]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v10[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v11; // [rsp+120h] [rbp+20h]
  int v12; // [rsp+128h] [rbp+28h]

  memset(v9, 0, 0xD8uLL);
  v11 = 0LL;
  v12 = 0;
  memset(v10, 0, sizeof(v10));
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL);
  if ( (_DWORD)result )
  {
    if ( !a1 || *a1 != 8 )
      HIDWORD(v9[1]) = 1;
    LODWORD(v9[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v10);
    v9[18] = v10;
    LODWORD(v9[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, v9, a4, 0LL);
  }
  return result;
}
