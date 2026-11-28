/*
 * XREFs of ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18014C34C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18014C418 (-_Refill_lower@-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPP.c)
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::operator()(
        unsigned int *a1)
{
  __int64 v1; // r9
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned int *v8; // r8
  unsigned __int64 v9; // rdx

  v1 = 312LL;
  if ( *a1 == 312 )
  {
    v8 = a1 + 4;
    do
    {
      v9 = *v8 ^ *(v8 - 2);
      v8 += 2;
      LODWORD(v9) = v9 & 0x7FFFFFFF;
      *((_QWORD *)v8 + 310) = ((*((_QWORD *)v8 - 2) ^ v9) >> 1) ^ *((_QWORD *)v8 + 154) ^ -(__int64)(((*((_BYTE *)v8 - 16) ^ (unsigned __int8)v9) & 1) != 0) & 0xB5026F5AA96619E9uLL;
      --v1;
    }
    while ( v1 );
  }
  else if ( *a1 >= 0x270 )
  {
    std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_lower();
  }
  v3 = *a1;
  v4 = *(_QWORD *)&a1[2 * v3 + 2];
  *a1 = v3 + 1;
  v5 = (v4 >> 29) & *((_QWORD *)a1 + 625) ^ v4;
  v6 = (((((v5 & 0x38EB3FFFF6D3LL) << 17) ^ v5) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v5 & 0x38EB3FFFF6D3LL) << 17) ^ v5;
  return v6 ^ (v6 >> 43);
}
