/*
 * XREFs of ??$Do@V_lambda_37f8e55cac169f35c05f4038b38dd8dc_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_37f8e55cac169f35c05f4038b38dd8dc_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x1801D0570
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1801D4580 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultE_ea_1801D4580.c)
 * Callees:
 *     ??R_lambda_fcb9782b489225423b04378b715972e1_@@QEBA@XZ @ 0x1800F7D94 (--R_lambda_fcb9782b489225423b04378b715972e1_@@QEBA@XZ.c)
 *     ??$AtomicUpdate@V_lambda_ffda54a3db958b4bf4848f917282cbe1_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_ffda54a3db958b4bf4848f917282cbe1_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x1801D00E0 (--$AtomicUpdate@V_lambda_ffda54a3db958b4bf4848f917282cbe1_@@V_lambda_9dfba9af7cc45261ed6c8b6351a.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_37f8e55cac169f35c05f4038b38dd8dc_,_lambda_9dfba9af7cc45261ed6c8b6351a31a78_>(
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
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v13[0] = &v14;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v14 = v8;
    v13[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_ffda54a3db958b4bf4848f917282cbe1_,_lambda_9dfba9af7cc45261ed6c8b6351a31a78_>(
            (volatile signed __int32 *)(v8 + 72),
            (__int64)v13,
            v10);
    v4 = v11;
    if ( a1[1] != *(_DWORD *)(a2 + 136) )
    {
      *a1 = -2147483636;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_fcb9782b489225423b04378b715972e1_::operator()(a4);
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
