/*
 * XREFs of ??$AtomicUpdate@V_lambda_7c56d0d79290435f4176d290993bb4ae_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7c56d0d79290435f4176d290993bb4ae_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x1802AE018
 * Callers:
 *     ??$Do@V_lambda_e429cb83b18db050e318dd0b626cb0f2_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@?$InvalidationChecker@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e429cb83b18db050e318dd0b626cb0f2_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x1802AE4D4 (--$Do@V_lambda_e429cb83b18db050e318dd0b626cb0f2_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@QEBA@XZ @ 0x1802AFD20 (--R_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@QEBA@XZ.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7c56d0d79290435f4176d290993bb4ae_,_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // ebx
  int v7; // eax
  __int64 v8; // rdx
  bool v9; // zf
  signed __int32 v10; // eax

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
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v10 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v9 = v3 == v10;
    v3 = v10;
    if ( v9 )
      break;
    _lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator()(a3, v8);
  }
  return (unsigned int)v8;
}
