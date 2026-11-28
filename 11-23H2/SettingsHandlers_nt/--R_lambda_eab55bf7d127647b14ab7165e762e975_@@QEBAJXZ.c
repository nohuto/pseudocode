/*
 * XREFs of ??R_lambda_eab55bf7d127647b14ab7165e762e975_@@QEBAJXZ @ 0x180234624
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_eab55bf7d127647b14ab7165e762e975_@@V_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@@?$SimpleVectorIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_eab55bf7d127647b14ab7165e762e975_@@AEBV_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@@Z @ 0x1802324F4 (--$_DoWithInvalidationCheck@V_lambda_eab55bf7d127647b14ab7165e762e975_@@V_lambda_797cdb2f1abf75e.c)
 * Callees:
 *     ??R_lambda_316f4c10363a35932c0cde081234bf31_@@QEBAJIPEAI@Z @ 0x180234194 (--R_lambda_316f4c10363a35932c0cde081234bf31_@@QEBAJIPEAI@Z.c)
 *     ??R_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@QEBA@XZ @ 0x18023442C (--R_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@QEBA@XZ.c)
 */

__int64 __fastcall _lambda_eab55bf7d127647b14ab7165e762e975_::operator()(__int64 *a1)
{
  __int64 v1; // rdx
  _QWORD **v2; // rsi
  __int64 v3; // rax
  volatile signed __int32 *v4; // rdi
  unsigned __int32 v5; // ebx
  bool v6; // zf
  __int64 v7; // rdx
  int v8; // edx
  signed __int32 v9; // eax
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  signed __int32 v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF

  v1 = *a1;
  v2 = (_QWORD **)a1[4];
  v11[0] = &v13;
  v3 = a1[1];
  v13 = v1;
  v4 = (volatile signed __int32 *)(v1 + 40);
  v5 = *(_DWORD *)(v1 + 40);
  v6 = *(_BYTE *)(v1 + 56) == 0;
  v7 = v5;
  v11[1] = v3;
  v11[2] = a1[2];
  v11[3] = a1[3];
  if ( v6 )
  {
    while ( 1 )
    {
      v8 = _lambda_316f4c10363a35932c0cde081234bf31_::operator()((__int64)v11, v7, &v12);
      if ( v8 < 0 )
        break;
      v9 = _InterlockedCompareExchange(v4, v12, v5);
      v6 = v5 == v9;
      v5 = v9;
      if ( v6 )
        break;
      _lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_::operator()(v2);
      v7 = v5;
    }
  }
  else
  {
    return (unsigned int)_lambda_316f4c10363a35932c0cde081234bf31_::operator()((__int64)v11, v5, v4);
  }
  return (unsigned int)v8;
}
