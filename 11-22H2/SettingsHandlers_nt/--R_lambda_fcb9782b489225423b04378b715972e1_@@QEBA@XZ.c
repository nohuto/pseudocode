/*
 * XREFs of ??R_lambda_fcb9782b489225423b04378b715972e1_@@QEBA@XZ @ 0x1800F7D94
 * Callers:
 *     ??$AtomicUpdate@V_lambda_ac9dc20a9c829be7b2b1eedec52828f6_@@V_lambda_fcb9782b489225423b04378b715972e1_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_ac9dc20a9c829be7b2b1eedec52828f6_@@AEBV_lambda_fcb9782b489225423b04378b715972e1_@@@Z @ 0x1800F4E6C (--$AtomicUpdate@V_lambda_ac9dc20a9c829be7b2b1eedec52828f6_@@V_lambda_fcb9782b489225423b04378b715.c)
 *     ??$Do@V_lambda_4251aca52d77e72b4febcc41ca8bf0a7_@@V_lambda_fcb9782b489225423b04378b715972e1_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_4251aca52d77e72b4febcc41ca8bf0a7_@@AEBV_lambda_fcb9782b489225423b04378b715972e1_@@@Z @ 0x1800F5278 (--$Do@V_lambda_4251aca52d77e72b4febcc41ca8bf0a7_@@V_lambda_fcb9782b489225423b04378b715972e1_@@@-.c)
 *     ??$AtomicUpdate@V_lambda_ffda54a3db958b4bf4848f917282cbe1_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_ffda54a3db958b4bf4848f917282cbe1_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x1801D00E0 (--$AtomicUpdate@V_lambda_ffda54a3db958b4bf4848f917282cbe1_@@V_lambda_9dfba9af7cc45261ed6c8b6351a.c)
 *     ??$Do@V_lambda_37f8e55cac169f35c05f4038b38dd8dc_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_37f8e55cac169f35c05f4038b38dd8dc_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x1801D0570 (--$Do@V_lambda_37f8e55cac169f35c05f4038b38dd8dc_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@-.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall _lambda_fcb9782b489225423b04378b715972e1_::operator()(__int64 a1)
{
  _DWORD **result; // rax
  __int64 v2; // rbp
  _DWORD *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbx

  result = *(_DWORD ***)a1;
  v2 = 0LL;
  v4 = **(_DWORD ***)a1;
  if ( *v4 )
  {
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v6 = *v5;
      WindowsDeleteString(*(HSTRING *)(*v5 + 8 * v2));
      *(_QWORD *)(v6 + 8 * v2) = 0LL;
      result = *(_DWORD ***)a1;
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      v4 = *result;
    }
    while ( (unsigned int)v2 < **result );
  }
  *v4 = 0;
  return result;
}
