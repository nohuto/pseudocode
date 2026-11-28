/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180497E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R_lambda_9b9de0b91d69c796d27e696c2ae86be7_@@QEBA@XZ @ 0x1804968F0 (--R_lambda_9b9de0b91d69c796d27e696c2ae86be7_@@QEBA@XZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 v6; // r10
  int v8; // ebx
  _DWORD *v9; // rsi
  int v10; // eax
  _QWORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF

  v5 = a5;
  v6 = 0LL;
  v14 = a4;
  v13 = (__int64)a5;
  if ( (_DWORD)a3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 8 * v6) = 0LL;
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= (unsigned int)a3 )
        break;
      a4 = v14;
    }
    v5 = (_DWORD *)v13;
  }
  *v5 = 0;
  v8 = *(_DWORD *)(a1 + 80);
  v9 = *(_DWORD **)(a1 + 72);
  v12[0] = &v13;
  v12[1] = &v14;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 128LL))(
            v9,
            a2,
            a3,
            v14,
            v13);
    v8 = v10;
    if ( *(_DWORD *)(a1 + 84) != v9[30] )
    {
      *(_DWORD *)(a1 + 80) = -2147483636;
      if ( v10 < 0 )
      {
        RoTransformError((unsigned int)v10, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_9b9de0b91d69c796d27e696c2ae86be7_::operator()((__int64)v12);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v8, 0LL);
  }
  return (unsigned int)v8;
}
