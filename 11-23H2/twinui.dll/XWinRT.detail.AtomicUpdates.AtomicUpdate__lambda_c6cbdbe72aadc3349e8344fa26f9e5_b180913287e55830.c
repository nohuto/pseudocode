/*
 * XREFs of ??$AtomicUpdate@V_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z
 * Callers:
 *     ??$Do@V_lambda_a27d4a28a69e609d8a656dd547179c8e_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_a27d4a28a69e609d8a656dd547179c8e_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z
 * Callees:
 *     ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_,_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_>(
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
    _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(a3);
  }
  return (unsigned int)v7;
}
