/*
 * XREFs of ??R_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@QEBA@XZ @ 0x1802AFD20
 * Callers:
 *     ??$AtomicUpdate@V_lambda_7c56d0d79290435f4176d290993bb4ae_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7c56d0d79290435f4176d290993bb4ae_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x1802AE018 (--$AtomicUpdate@V_lambda_7c56d0d79290435f4176d290993bb4ae_@@V_lambda_ab6e6cb28eb8d68103594b9f3fb.c)
 *     ??$Do@V_lambda_e429cb83b18db050e318dd0b626cb0f2_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@?$InvalidationChecker@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e429cb83b18db050e318dd0b626cb0f2_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x1802AE4D4 (--$Do@V_lambda_e429cb83b18db050e318dd0b626cb0f2_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@-.c)
 *     ?GetMany@?$SimpleVectorView@PEAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1802B20F0 (-GetMany@-$SimpleVectorView@PEAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PEAVJumpListItem@.c)
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18000E764 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJu.c)
 */

_DWORD **__fastcall _lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>((__int64 *)(*a1[1] + 8 * v2));
      result = (_DWORD **)*a1;
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      v4 = *result;
    }
    while ( (unsigned int)v2 < **result );
  }
  *v4 = 0;
  return result;
}
