/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x180412C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$Do@V_lambda_b12ba08c562c4b5acc4b26e2f9b68639_@@V_lambda_5c8cc6928c0ee0437c70af0759116c7a_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_b12ba08c562c4b5acc4b26e2f9b68639_@@AEBV_lambda_5c8cc6928c0ee0437c70af0759116c7a_@@@Z @ 0x1804107E0 (--$Do@V_lambda_b12ba08c562c4b5acc4b26e2f9b68639_@@V_lambda_5c8cc6928c0ee0437c70af0759116c7a_@@@-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::IndexOf(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  __int64 v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v7[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE *v8; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+18h] BYREF

  v10 = a2;
  v8 = a4;
  v9 = a3;
  *a3 = 0;
  v7[0] = (_QWORD *)a1;
  *v8 = 0;
  v4 = *(_QWORD *)(a1 + 72);
  v6[0] = &v9;
  v6[1] = &v8;
  v7[1] = &v10;
  v7[2] = &v9;
  v7[3] = &v8;
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_b12ba08c562c4b5acc4b26e2f9b68639_,_lambda_5c8cc6928c0ee0437c70af0759116c7a_>(
           (unsigned int *)(a1 + 80),
           v4,
           v7,
           (__int64)v6);
}
