/*
 * XREFs of ??R_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@QEBA@XZ @ 0x1800781F0
 * Callers:
 *     ??$AtomicUpdate@V_lambda_c3cdcae6e1a24ad54fd39ad384b06b43_@@V_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_c3cdcae6e1a24ad54fd39ad384b06b43_@@AEBV_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@Z @ 0x1800701F4 (--$AtomicUpdate@V_lambda_c3cdcae6e1a24ad54fd39ad384b06b43_@@V_lambda_f77ab955f90b3a970b305f5cd2c.c)
 *     ??$Do@V_lambda_979916a88a2d88b4ab98a430d1b12d68_@@V_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@?$InvalidationChecker@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEBV_lambda_979916a88a2d88b4ab98a430d1b12d68_@@AEBV_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@Z @ 0x180071114 (--$Do@V_lambda_979916a88a2d88b4ab98a430d1b12d68_@@V_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@-.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18005B454 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 */

_DWORD **__fastcall _lambda_f77ab955f90b3a970b305f5cd2c7e9a4_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64 *)(*a1[1] + 8 * v2));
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
