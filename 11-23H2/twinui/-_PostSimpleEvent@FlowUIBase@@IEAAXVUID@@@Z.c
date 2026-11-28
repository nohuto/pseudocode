/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x18038D4FC
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x18038A5D0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___::DoInvoke @ 0x1803926B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___::DoInvoke @ 0x180392710 (DirectUI--SimpleTimer--InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_390188adbf404955b299be6cedef1a9e___::DoInvoke @ 0x180392770 (DirectUI--SimpleTimer--InvokeHelper__lambda_390188adbf404955b299be6cedef1a9e___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180100DD6 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Event *v4; // rax

  v4 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = a2;
    DirectUI::Element::_PostEvent(a1, v4, 33784);
  }
}
