/*
 * XREFs of ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBAXXZ @ 0x1801DF534
 * Callers:
 *     ??$AtomicUpdate@V_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x1801DB5C0 (--$AtomicUpdate@V_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1.c)
 *     ??$Do@V_lambda_a27d4a28a69e609d8a656dd547179c8e_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_a27d4a28a69e609d8a656dd547179c8e_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x1801DBA20 (--$Do@V_lambda_a27d4a28a69e609d8a656dd547179c8e_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@-.c)
 *     ??$Do@V_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@V_lambda_eaea52b35fc4badf50dac0140a051521_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@AEBV_lambda_eaea52b35fc4badf50dac0140a051521_@@@Z @ 0x1801DBD7C (--$Do@V_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@V_lambda_eaea52b35fc4badf50dac0140a051521_@@@-.c)
 * Callees:
 *     ??$Destroy@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801DB788 (--$Destroy@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLife.c)
 */

_DWORD **__fastcall _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>((__int64 *)(*a1[1] + 8 * v2));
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
