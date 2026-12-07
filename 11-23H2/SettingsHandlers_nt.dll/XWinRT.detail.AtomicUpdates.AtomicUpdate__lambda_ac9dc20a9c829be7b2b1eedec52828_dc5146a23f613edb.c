/*
 * XREFs of ??$AtomicUpdate@V_lambda_ac9dc20a9c829be7b2b1eedec52828f6_@@V_lambda_fcb9782b489225423b04378b715972e1_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_ac9dc20a9c829be7b2b1eedec52828f6_@@AEBV_lambda_fcb9782b489225423b04378b715972e1_@@@Z
 * Callers:
 *     ??$Do@V_lambda_4251aca52d77e72b4febcc41ca8bf0a7_@@V_lambda_fcb9782b489225423b04378b715972e1_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_4251aca52d77e72b4febcc41ca8bf0a7_@@AEBV_lambda_fcb9782b489225423b04378b715972e1_@@@Z
 * Callees:
 *     ??R_lambda_fcb9782b489225423b04378b715972e1_@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_ac9dc20a9c829be7b2b1eedec52828f6_,_lambda_fcb9782b489225423b04378b715972e1_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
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
    _lambda_fcb9782b489225423b04378b715972e1_::operator()(a3);
  }
  return (unsigned int)v7;
}
