/*
 * XREFs of ??R_lambda_9716054904f2028e761ff0f140a1a224_@@QEBA@XZ @ 0x1801EB0E4
 * Callers:
 *     ??$AtomicUpdate@V_lambda_a7b9c27482ffc794fcacd4fec793a857_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_a7b9c27482ffc794fcacd4fec793a857_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z @ 0x1801E8728 (--$AtomicUpdate@V_lambda_a7b9c27482ffc794fcacd4fec793a857_@@V_lambda_9716054904f2028e761ff0f140a.c)
 *     ??$Do@V_lambda_3bab27b523b8bdd88a1481efbb879010_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_3bab27b523b8bdd88a1481efbb879010_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z @ 0x1801E89F8 (--$Do@V_lambda_3bab27b523b8bdd88a1481efbb879010_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@-.c)
 *     ??$Do@V_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@V_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@AEBV_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@Z @ 0x1801E8C80 (--$Do@V_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@V_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@-.c)
 * Callees:
 *     ??$Destroy@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E88F4 (--$Destroy@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetime.c)
 */

_DWORD **__fastcall _lambda_9716054904f2028e761ff0f140a1a224_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>((__int64 *)(*a1[1] + 8 * v2));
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
