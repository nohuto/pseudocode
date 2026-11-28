/*
 * XREFs of ??R_lambda_0290210570f9b3e31a689195f89f759f_@@QEBAJIPEAI@Z @ 0x1802340A0
 * Callers:
 *     ??$Do@V_lambda_167a267be1c44481a15097fe43b32323_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@?$InvalidationChecker@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_167a267be1c44481a15097fe43b32323_@@AEBV_lambda_301d9409c244e8db6a807f8977f57eca_@@@Z @ 0x180231024 (--$Do@V_lambda_167a267be1c44481a15097fe43b32323_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@-.c)
 *     ??$Do@V_lambda_20a30a3dc046b9f70c34d37b01ce7902_@@V_lambda_f764099210cba098e3197efa030d7e37_@@@?$InvalidationChecker@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_20a30a3dc046b9f70c34d37b01ce7902_@@AEBV_lambda_f764099210cba098e3197efa030d7e37_@@@Z @ 0x180231214 (--$Do@V_lambda_20a30a3dc046b9f70c34d37b01ce7902_@@V_lambda_f764099210cba098e3197efa030d7e37_@@@-.c)
 *     ??$Do@V_lambda_7c202f04ffad2d335c1aded8526e7543_@@V_lambda_8b00dbd3802a848642db034bd2f926c0_@@@?$InvalidationChecker@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7c202f04ffad2d335c1aded8526e7543_@@AEBV_lambda_8b00dbd3802a848642db034bd2f926c0_@@@Z @ 0x180231938 (--$Do@V_lambda_7c202f04ffad2d335c1aded8526e7543_@@V_lambda_8b00dbd3802a848642db034bd2f926c0_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_0290210570f9b3e31a689195f89f759f_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  bool **v3; // r9
  __int64 *v4; // rax
  __int64 v5; // rcx

  v3 = *(bool ***)a1;
  ***(_BYTE ***)a1 = 0;
  v4 = *(__int64 **)(a1 + 8);
  v5 = *v4;
  if ( a2 >= *(_DWORD *)(*v4 + 44) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    **v3 = a2 + 1 < *(_DWORD *)(v5 + 44);
    return 0LL;
  }
}
