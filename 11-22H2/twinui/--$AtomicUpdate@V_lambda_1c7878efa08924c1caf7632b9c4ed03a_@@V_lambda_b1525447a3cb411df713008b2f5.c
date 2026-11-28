/*
 * XREFs of ??$AtomicUpdate@V_lambda_1c7878efa08924c1caf7632b9c4ed03a_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_1c7878efa08924c1caf7632b9c4ed03a_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x1803CD6F4
 * Callers:
 *     ??$Do@V_lambda_be9391b21ddea3d81276de10f1f5109a_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_be9391b21ddea3d81276de10f1f5109a_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x1803CDC60 (--$Do@V_lambda_be9391b21ddea3d81276de10f1f5109a_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R_lambda_e86ec6ab8258526a6d2461c576f8b329_@@QEBA@XZ @ 0x180331974 (--R_lambda_e86ec6ab8258526a6d2461c576f8b329_@@QEBA@XZ.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_1c7878efa08924c1caf7632b9c4ed03a_,_lambda_b1525447a3cb411df713008b2f581e93_>(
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
      break;
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(a3);
  }
  return (unsigned int)v7;
}
