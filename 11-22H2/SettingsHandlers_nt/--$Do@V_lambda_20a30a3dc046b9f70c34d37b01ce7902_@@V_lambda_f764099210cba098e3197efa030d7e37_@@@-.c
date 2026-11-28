/*
 * XREFs of ??$Do@V_lambda_20a30a3dc046b9f70c34d37b01ce7902_@@V_lambda_f764099210cba098e3197efa030d7e37_@@@?$InvalidationChecker@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_20a30a3dc046b9f70c34d37b01ce7902_@@AEBV_lambda_f764099210cba098e3197efa030d7e37_@@@Z @ 0x180231214
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180239E70 (-MoveNext@-$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIAppInfo@D.c)
 * Callees:
 *     ??R_lambda_0290210570f9b3e31a689195f89f759f_@@QEBAJIPEAI@Z @ 0x1802340A0 (--R_lambda_0290210570f9b3e31a689195f89f759f_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>,XWinRT::IntVersionTag>::Do<_lambda_20a30a3dc046b9f70c34d37b01ce7902_,_lambda_f764099210cba098e3197efa030d7e37_>(
        int *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE ***a4)
{
  int v4; // ebx
  __int64 v8; // rax
  _BYTE ***v9; // r12
  bool v10; // zf
  volatile signed __int32 *v11; // r14
  unsigned __int32 v12; // edi
  __int64 v13; // rdx
  unsigned __int32 v14; // eax
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v17[3]; // [rsp+28h] [rbp-40h] BYREF
  signed __int32 v18; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *a1 >= 0 )
  {
    v8 = a3[1];
    v9 = (_BYTE ***)a3[2];
    v16 = *a3;
    v10 = *(_BYTE *)(v16 + 56) == 0;
    v11 = (volatile signed __int32 *)(v16 + 40);
    v12 = *(_DWORD *)(v16 + 40);
    v17[0] = v8;
    v13 = v12;
    v17[1] = &v16;
    if ( v10 )
    {
      while ( 1 )
      {
        v4 = _lambda_0290210570f9b3e31a689195f89f759f_::operator()(v17, v13, &v18);
        if ( v4 < 0 )
          break;
        v14 = _InterlockedCompareExchange(v11, v18, v12);
        v10 = v12 == v14;
        v12 = v14;
        if ( v10 )
          break;
        v13 = v14;
        ***v9 = 0;
      }
    }
    else
    {
      v4 = _lambda_0290210570f9b3e31a689195f89f759f_::operator()(v17, v12, v16 + 40);
    }
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v4 < 0 )
      {
        RoTransformError((unsigned int)v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
