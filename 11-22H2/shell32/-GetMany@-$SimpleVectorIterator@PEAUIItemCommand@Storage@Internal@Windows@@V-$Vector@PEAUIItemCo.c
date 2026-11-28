/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIItemCommand@Storage@25@PEAI@Z @ 0x1805B9690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??R_lambda_1819a87255fdcbd9deaf7ebfe6e7f4cd_@@QEBA@XZ @ 0x1805B8374 (--R_lambda_1819a87255fdcbd9deaf7ebfe6e7f4cd_@@QEBA@XZ.c)
 *     ??R_lambda_4c93378113b8b8fa4ec0cf3bb3cb72d1_@@QEBAJIPEAI@Z @ 0x1805B8520 (--R_lambda_4c93378113b8b8fa4ec0cf3bb3cb72d1_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // r15
  bool v8; // zf
  volatile signed __int32 *v9; // rsi
  unsigned __int32 v10; // r14d
  signed __int32 v11; // eax
  signed __int32 v13; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v18[2]; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+6Fh] BYREF

  v19 = a2;
  v15 = a3;
  v4 = 0LL;
  v16 = a4;
  for ( *a4 = 0; (unsigned int)v4 < v19; v4 = (unsigned int)(v4 + 1) )
    *(_QWORD *)(v15 + 8 * v4) = 0LL;
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 32);
  v18[0] = &v16;
  v18[1] = &v15;
  if ( v6 >= 0 )
  {
    v8 = *(_BYTE *)(a1 + 56) == 0;
    v14[0] = &v17;
    v9 = (volatile signed __int32 *)(a1 + 40);
    v10 = *(_DWORD *)(a1 + 40);
    v14[1] = &v19;
    v14[2] = &v15;
    v14[3] = &v16;
    v17 = a1;
    if ( v8 )
    {
      while ( 1 )
      {
        v6 = _lambda_4c93378113b8b8fa4ec0cf3bb3cb72d1_::operator()((__int64)v14, v10, &v13);
        if ( v6 < 0 )
          break;
        v11 = _InterlockedCompareExchange(v9, v13, v10);
        v8 = v10 == v11;
        v10 = v11;
        if ( v8 )
          break;
        _lambda_1819a87255fdcbd9deaf7ebfe6e7f4cd_::operator()(v18);
      }
    }
    else
    {
      v6 = _lambda_4c93378113b8b8fa4ec0cf3bb3cb72d1_::operator()((__int64)v14, v10, (_DWORD *)(a1 + 40));
    }
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v7 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_1819a87255fdcbd9deaf7ebfe6e7f4cd_::operator()(v18);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v6, 0LL);
  }
  return (unsigned int)v6;
}
