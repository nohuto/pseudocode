/*
 * XREFs of ??R_lambda_7695d039132672c038dd06cc47048a15_@@QEBA@XZ @ 0x18003637C
 * Callers:
 *     ??$AtomicUpdate@V_lambda_d08c9b3e2bcdef680f125b74f6edbbc9_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_d08c9b3e2bcdef680f125b74f6edbbc9_@@AEBV_lambda_7695d039132672c038dd06cc47048a15_@@@Z @ 0x18002B108 (--$AtomicUpdate@V_lambda_d08c9b3e2bcdef680f125b74f6edbbc9_@@V_lambda_7695d039132672c038dd06cc470.c)
 *     ??$Do@V_lambda_0911a1fc6d144428e96e4de4a06db5da_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@?$InvalidationChecker@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_0911a1fc6d144428e96e4de4a06db5da_@@AEBV_lambda_7695d039132672c038dd06cc47048a15_@@@Z @ 0x18002B948 (--$Do@V_lambda_0911a1fc6d144428e96e4de4a06db5da_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@-.c)
 * Callees:
 *     ??$Destroy@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002B828 (--$Destroy@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIS.c)
 */

_DWORD **__fastcall _lambda_7695d039132672c038dd06cc47048a15_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::ISettingItem>((__int64 *)(*a1[1] + 8 * v2));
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
