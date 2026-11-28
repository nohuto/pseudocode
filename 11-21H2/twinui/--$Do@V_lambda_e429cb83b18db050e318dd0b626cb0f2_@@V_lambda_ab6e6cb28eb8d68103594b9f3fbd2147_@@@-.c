/*
 * XREFs of ??$Do@V_lambda_e429cb83b18db050e318dd0b626cb0f2_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@?$InvalidationChecker@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e429cb83b18db050e318dd0b626cb0f2_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x180295C84
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x180299700 (-GetMany@-$SimpleVectorIterator@PEAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PEAVJumpListI.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_7c56d0d79290435f4176d290993bb4ae_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7c56d0d79290435f4176d290993bb4ae_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x1802957CC (--$AtomicUpdate@V_lambda_7c56d0d79290435f4176d290993bb4ae_@@V_lambda_ab6e6cb28eb8d68103594b9f3fb.c)
 *     ??R_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@QEBAXXZ @ 0x1802974E8 (--R_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_e429cb83b18db050e318dd0b626cb0f2_,_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_>(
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
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7c56d0d79290435f4176d290993bb4ae_,_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_>(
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
        _lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator()(a4, v12, v13);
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
