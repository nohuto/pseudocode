/*
 * XREFs of ??$AtomicUpdate@V_lambda_a7b9c27482ffc794fcacd4fec793a857_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_a7b9c27482ffc794fcacd4fec793a857_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z
 * Callers:
 *     ??$Do@V_lambda_3bab27b523b8bdd88a1481efbb879010_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_3bab27b523b8bdd88a1481efbb879010_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z
 * Callees:
 *     ??R_lambda_9716054904f2028e761ff0f140a1a224_@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_a7b9c27482ffc794fcacd4fec793a857_,_lambda_9716054904f2028e761ff0f140a1a224_>(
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
    _lambda_9716054904f2028e761ff0f140a1a224_::operator()(a3);
  }
  return (unsigned int)v7;
}
