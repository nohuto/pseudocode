/*
 * XREFs of ??$Do@V_lambda_83ff678c2061d8e8b97e98258ce50d41_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_83ff678c2061d8e8b97e98258ce50d41_@@AEBV_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@Z @ 0x18012AFCC
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIStorageItem@Storage@Windows@@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x18012E8F0 (-GetMany@-$SimpleVectorIterator@PEAUIStorageItem@Storage@Windows@@V-$Vector@PEAUIStorageItem@Sto.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_20fe710989b421f1e91e2d307dab00a0_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_20fe710989b421f1e91e2d307dab00a0_@@AEBV_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@Z @ 0x18012ADB0 (--$AtomicUpdate@V_lambda_20fe710989b421f1e91e2d307dab00a0_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cf.c)
 *     ??R_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@QEBAXXZ @ 0x18012C9A8 (--R_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_83ff678c2061d8e8b97e98258ce50d41_,_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v15[0] = &v16;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v16 = v8;
    v15[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_20fe710989b421f1e91e2d307dab00a0_,_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_>(
            (volatile signed __int32 *)(v8 + 72),
            (__int64)v15,
            v10);
    v4 = v11;
    if ( a1[1] != *(_DWORD *)(a2 + 120) )
    {
      *a1 = -2147483636;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator()(a4, v12, v13);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
