/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_390188adbf404955b299be6cedef1a9e___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

_QWORD *__fastcall FlowUIBase::_PostSimpleEvent(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( result )
  {
    result[1] = a2;
    return (_QWORD *)DirectUI::Element::_PostEvent(a1, (__int64)result, 33784LL);
  }
  return result;
}
