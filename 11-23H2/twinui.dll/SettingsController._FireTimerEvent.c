/*
 * XREFs of ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___::DoInvoke
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 )
  {
    v5 = a2;
    return DirectUI::Element::FireEvent(v2, (__int64)v4, 0LL, 0LL);
  }
  return result;
}
