/*
 * XREFs of ??$AtomicUpdate@V_lambda_193cdf5b7850d759724adeedd3e28aac_@@V_lambda_e4bebcfd8cff58714fd0d0cc226c9862_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_193cdf5b7850d759724adeedd3e28aac_@@AEBV_lambda_e4bebcfd8cff58714fd0d0cc226c9862_@@@Z
 * Callers:
 *     ??$Do@V_lambda_c89f9fe7f4bfe274f2b6e74df24dd1f2_@@V_lambda_e4bebcfd8cff58714fd0d0cc226c9862_@@@?$InvalidationChecker@V?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$VectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@$0A@$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$VectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@$0A@$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_c89f9fe7f4bfe274f2b6e74df24dd1f2_@@AEBV_lambda_e4bebcfd8cff58714fd0d0cc226c9862_@@@Z
 * Callees:
 *     ??R_lambda_e4bebcfd8cff58714fd0d0cc226c9862_@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_193cdf5b7850d759724adeedd3e28aac_,_lambda_e4bebcfd8cff58714fd0d0cc226c9862_>(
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
    _lambda_e4bebcfd8cff58714fd0d0cc226c9862_::operator()(a3);
  }
  return (unsigned int)v7;
}
