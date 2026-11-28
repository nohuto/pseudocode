/*
 * XREFs of ??$Do@V_lambda_27e95974efc0885216481d3b75afcc24_@@V_lambda_741a680451304bec29dc70609604352a_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_27e95974efc0885216481d3b75afcc24_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z @ 0x180244974
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@PEAI@Z @ 0x180246480 (-GetMany@-$SimpleVectorIterator@PEAUIUnknown@@V-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_10b41875233deb4ac14fe791d3fb68bb_@@V_lambda_741a680451304bec29dc70609604352a_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_10b41875233deb4ac14fe791d3fb68bb_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z @ 0x180244890 (--$AtomicUpdate@V_lambda_10b41875233deb4ac14fe791d3fb68bb_@@V_lambda_741a680451304bec29dc7060960.c)
 *     ??R_lambda_1c843a226581ef40e7941feac8366515_@@QEBAXXZ @ 0x180245A60 (--R_lambda_1c843a226581ef40e7941feac8366515_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_27e95974efc0885216481d3b75afcc24_,_lambda_741a680451304bec29dc70609604352a_>(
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
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_10b41875233deb4ac14fe791d3fb68bb_,_lambda_741a680451304bec29dc70609604352a_>(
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
        _lambda_1c843a226581ef40e7941feac8366515_::operator()(a4, v12, v13);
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
