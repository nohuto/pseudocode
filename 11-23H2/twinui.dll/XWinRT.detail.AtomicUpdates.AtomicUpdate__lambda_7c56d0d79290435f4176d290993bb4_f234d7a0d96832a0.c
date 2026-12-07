/*
 * XREFs of ??$AtomicUpdate@V_lambda_7c56d0d79290435f4176d290993bb4ae_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7c56d0d79290435f4176d290993bb4ae_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z
 * Callers:
 *     ??$Do@V_lambda_e429cb83b18db050e318dd0b626cb0f2_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@?$InvalidationChecker@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e429cb83b18db050e318dd0b626cb0f2_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z
 * Callees:
 *     ??R_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7c56d0d79290435f4176d290993bb4ae_,_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _QWORD **a3)
{
  unsigned __int32 v3; // ebx
  int v7; // edx
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    if ( v7 < 0 )
    {
      break;
    }
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
    {
      break;
    }
    _lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator()(a3);
  }
  return (unsigned int)v7;
}
